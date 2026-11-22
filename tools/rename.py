#!/usr/bin/env python3
# SPDX-License-Identifier: MIT
"""Rename functions and globals with evidence, in every file at once.

    tools/rename.py NAMES.tsv [--dry-run]

NAMES.tsv: one rename per line, tab separated: OLD, NEW, LEVEL, evidence. Blank lines and lines
starting with # are skipped. LEVEL is `game` (seen in an emulator run), `code` (the code proves it)
or `guess` (plausible, the evidence says what is missing); see docs/naming.md.

OLD is an executable symbol (func_80022144, D_8002593C, or a name of ours) or an overlay symbol
written `<ovl>/NAME` (musi/func_8007EFC4), the form tools/fmatch.py takes.

What it does, per line:
- an executable symbol is rewritten as a whole word in src/, include/ and docs/ (every .md but
  docs/progress/); its line in config/symbol_addrs.txt is renamed, or a line is added with the
  address read from the default name; every overlay whose sources use it gets the same line in
  config/ovl/<ovl>.syms.txt, since an overlay links executable symbols by those lines;
- an overlay symbol is rewritten in src/ovl/<ovl>/ only, and in docs/ only where it is written
  `<ovl>/NAME` or where no other overlay has a symbol of that name; its line goes in
  config/ovl/<ovl>.syms.txt;
- a loose rodata label (the NAME of an `INCLUDE_RODATA("asm/.../nonmatchings/UNIT", NAME);` line:
  strings, small tables) is renamed the same way: that line, every use in src/ and its symbol file
  line. An overlay's label must be written `<ovl>/NAME`. The next `make split` writes its asm label
  and its file as asm/.../nonmatchings/UNIT/NEW.s, which the renamed line includes, and
  tools/rodata.py places it by its symbol file address (it refuses the unit until that split);
- config/name_levels.tsv gets (or updates) the row NEW, KIND, FILE, LEVEL, evidence. FILE is the C
  unit under src/ that defines the symbol (its C definition, or the INCLUDE_ASM or INCLUDE_RODATA
  line of its generated asm), else the one that declares it extern (data defined in generated
  asm), else the first that uses it; `-` when no C unit names it;
- a function's rows in config/local_names.tsv (written by tools/local_rename.py) follow its new
  name in the FUNCTION column.

Binding an executable name in the overlays: when NEW is already the executable's name of OLD's
address (a Sony name of config/symbol_addrs.psyq.txt, or one of ours in config/symbol_addrs.txt),
the line binds it where the overlays still call it by its default name, `func_800533D8  DrawSync`:
every overlay whose sources use OLD (only <ovl> when OLD is written `<ovl>/NAME`) gets NEW's line in
its config/ovl/<ovl>.syms.txt and OLD rewritten in src/ovl/<ovl>/ only; docs/ and the executable's
sources are left alone (a note names one that still uses OLD), and config/name_levels.tsv gets no row (a Sony name is not ours; ours has
its row already). LEVEL and evidence may be left out on such a line; the evidence, when given, is
the symbol file comment.

It refuses a NEW that is not a C identifier or is already a word of the files it rewrites (or a
symbol of another address in a symbol file), an OLD it cannot find, and a LEVEL outside game, code,
guess. Evidence lands in a symbol file comment, so `;` becomes `,` and `:` becomes ` -` there
(splat reads `x:y` words as attributes).

Then: `make split && make -j3 check` (asm/ and linker/ are regenerated from the symbol files).
"""
import argparse
import pathlib
import re
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from progress_map import strip_comments  # noqa: E402

SYMS = ROOT / "config" / "symbol_addrs.txt"
PSYQ = ROOT / "config" / "symbol_addrs.psyq.txt"
OVL_SYMS = ROOT / "config" / "ovl"
LEVELS = ROOT / "config" / "name_levels.tsv"
LOCAL_NAMES = ROOT / "config" / "local_names.tsv"
IDENT = re.compile(r"^[A-Za-z_][A-Za-z0-9_]*$")
DEFAULT = re.compile(r"^(func|D|jtbl)_([0-9A-F]{8})$")
LEVEL_NAMES = ("game", "code", "guess")
NAMES_HEADER = "// Names with evidence (tools/rename.py)."
LEVELS_HEADER = "NAME\tKIND\tFILE\tLEVEL\tEVIDENCE\n"


def overlays():
    return sorted(p.name for p in (ROOT / "src" / "ovl").iterdir() if p.is_dir())


def ovl_header(o):
    return f"// Symbols of {o.upper()}.OVL and the executable symbols it reaches (read by splat)."


def files_under(*dirs, suffixes=(".c", ".h", ".inc")):
    for d in dirs:
        d = ROOT / d
        if d.is_file():
            yield d
        elif d.is_dir():
            for p in sorted(d.rglob("*")):
                if p.is_file() and p.suffix in suffixes:
                    yield p


def doc_files():
    for p in sorted((ROOT / "docs").rglob("*.md")):
        if "progress" not in p.relative_to(ROOT / "docs").parts:
            yield p
    yield ROOT / "README.md"


def word(name):
    return re.compile(r"(?<![A-Za-z0-9_])" + re.escape(name) + r"(?![A-Za-z0-9_])")


def sym_line_re(name):
    return re.compile(r"^(\s*)" + re.escape(name) + r"(\s*=\s*0x[0-9A-Fa-f]+\s*;.*)$", re.M)


def sym_entry(text, name):
    """(address, is_func) of NAME's line in a symbol file's TEXT, or None."""
    m = sym_line_re(name).search(text)
    if not m:
        return None
    a = re.search(r"=\s*(0x[0-9A-Fa-f]+)", m.group(2))
    return int(a.group(1), 16), "type:func" in m.group(2)


def address_of(old, sym_texts):
    m = DEFAULT.match(old)
    if m:
        return int(m.group(2), 16), m.group(1) == "func"
    for t in sym_texts:
        hit = sym_entry(t, old)
        if hit:
            return hit
    return None, None


def clean_evidence(ev):
    return ev.replace(";", ",").replace(":", " -").strip()


def put_sym(path, old, new, addr, is_func, evidence, header, pending=None):
    """Rename OLD's line in PATH, or add NEW's line under the names block.

    PENDING is PATH's text as earlier rows of the batch left it (None: read the file)."""
    text = pending if pending is not None else (path.read_text() if path.exists() else header + "\n")
    rx = sym_line_re(old)
    if rx.search(text):
        return rx.sub(lambda m: m.group(1) + new + m.group(2), text, count=1)
    if sym_line_re(new).search(text):
        return text
    attrs = "type:func " if is_func else ""
    line = f"{new} = 0x{addr:08X}; // {attrs}// {clean_evidence(evidence)}\n"
    if NAMES_HEADER in text:
        i = text.index(NAMES_HEADER) + len(NAMES_HEADER) + 1
        return text[:i] + line + text[i:]
    if not text.endswith("\n"):
        text += "\n"
    return text + NAMES_HEADER + "\n" + line


def unit_rank(code, name):
    """How a C unit's text names NAME: 0 defines it (C definition, INCLUDE_ASM or INCLUDE_RODATA of
    its asm), 1 declares it extern, 2 uses it otherwise, None not at all."""
    code = strip_comments(code)
    inc = re.compile(r"INCLUDE_(?:ASM|RODATA)\([^)]*\b" + re.escape(name) + r"\s*\)")
    if inc.search(code):
        return 0
    best = None
    depth, at = 0, 0
    for m in word(name).finditer(code):
        for ch in code[at:m.start()]:
            depth += {"{": 1, "}": -1}.get(ch, 0)
        at = m.start()
        rank = 2
        if depth == 0:
            start = max(code.rfind(c, 0, m.start()) for c in ";{}") + 1
            decl = code[start:m.start()]
            after = code[m.end():].lstrip()
            if re.search(r"\bextern\b", decl):
                rank = 1
            elif re.search(r"\btypedef\b", decl):
                rank = 2
            elif after.startswith("("):  # a function: a definition unless the declarator ends with ; or ,
                d, j = 0, code.index("(", m.end())
                while j < len(code):
                    d += {"(": 1, ")": -1}.get(code[j], 0)
                    j += 1
                    if d == 0:
                        break
                rank = 2 if code[j:].lstrip()[:1] in (";", ",") else 0
            else:
                rank = 0  # file-scope data defined in C
        best = rank if best is None else min(best, rank)
    return best


def unit_of(name, scope_files, text):
    """The C unit for config/name_levels.tsv's FILE, relative to src/ (see the docstring)."""
    hits = []
    for p in scope_files:
        if p.suffix != ".c" or ROOT / "src" not in p.parents:
            continue
        r = unit_rank(text(p), name)
        if r is not None:
            hits.append((r, "ovl" in p.relative_to(ROOT / "src").parts[:1], str(p.relative_to(ROOT / "src"))))
    return min(hits)[2] if hits else "-"


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("tsv")
    ap.add_argument("--dry-run", action="store_true")
    a = ap.parse_args()

    rows = []
    for n, line in enumerate(open(a.tsv, encoding="utf-8"), 1):
        line = line.rstrip("\n")
        if not line.strip() or line.startswith("#"):
            continue
        p = line.split("\t")
        if len(p) < 2:
            sys.exit(f"{a.tsv}:{n}: need OLD, NEW, LEVEL, evidence")
        p += [""] * (4 - len(p))
        rows.append((n, p[0].strip(), p[1].strip(), p[2].strip(), p[3].strip()))

    ovls = overlays()
    edits = {}  # path -> new text, so later rows see earlier renames

    def text(p):
        return edits.get(p, p.read_text(encoding="utf-8") if p.exists() else "")

    levels_text = text(LEVELS) or LEVELS_HEADER
    named = False  # a row of ours was written, so name_levels.tsv is rewritten
    for n, old, new, level, ev in rows:
        where = f"{a.tsv}:{n}"
        ovl = None
        if "/" in old:
            ovl, old = old.split("/", 1)
            if ovl not in ovls:
                sys.exit(f"{where}: no overlay {ovl}")
        if not IDENT.match(old) or not IDENT.match(new):
            sys.exit(f"{where}: {old!r} or {new!r} is not a C identifier")
        wo, wn = word(old), word(new)

        exe_paths = [SYMS, PSYQ]
        bound = next(((p, e) for p in exe_paths for e in [sym_entry(text(p), new)] if e), None)
        if bound:  # NEW is already the executable's name: bind it in the overlays
            path, (addr, is_func) = bound
            m = DEFAULT.match(old)
            if not m or int(m.group(2), 16) != addr:
                sys.exit(f"{where}: {new} is already the executable's name of 0x{addr:08X} "
                         f"({path.relative_to(ROOT)})")
            note = ev or f"the executable's name, from {path.relative_to(ROOT)}"
            done, nfiles = [], 0
            for o in ([ovl] if ovl else ovls):
                code = list(files_under(f"src/ovl/{o}"))
                users = [p for p in code if wo.search(text(p))]
                if not users:
                    continue
                sp = OVL_SYMS / f"{o}.syms.txt"
                own = sym_entry(text(sp), new)
                if own and own[0] != addr:
                    sys.exit(f"{where}: {o} already has its own {new} at 0x{own[0]:08X}")
                clash = [p for p in code if wn.search(text(p))]
                if clash and not own:
                    sys.exit(f"{where}: {new} is already used in {clash[0].relative_to(ROOT)}")
                for p in users:
                    edits[p] = wo.sub(new, text(p))
                edits[sp] = put_sym(sp, old, new, addr, is_func, note, ovl_header(o), edits.get(sp))
                done.append(o)
                nfiles += len(users)
            if not done:
                sys.exit(f"{where}: no overlay{' ' + ovl if ovl else ''} still calls {old}")
            print(f"{old} -> {new}: bound in {', '.join(done)}, {nfiles} source files, "
                  f"{'func' if is_func else 'data'} 0x{addr:08X}, no name_levels row")
            exe_users = [p for p in files_under("src", "include") if "ovl" not in p.relative_to(ROOT).parts
                         and wo.search(text(p))]
            if exe_users:
                print(f"note: {old} is still a word of {exe_users[0].relative_to(ROOT)} (left alone)")
            continue

        if DEFAULT.match(new) or new.startswith("unk_"):
            sys.exit(f"{where}: {new} looks like a default name")
        if level not in LEVEL_NAMES:
            sys.exit(f"{where}: level {level!r} is not one of {', '.join(LEVEL_NAMES)}")
        if not ev:
            sys.exit(f"{where}: no evidence")

        if ovl:
            code = list(files_under(f"src/ovl/{ovl}"))
            sym_paths = [OVL_SYMS / f"{ovl}.syms.txt"]
        else:
            code = list(files_under("src", "include"))
            sym_paths = [SYMS] + [OVL_SYMS / f"{o}.syms.txt" for o in ovls]
        users = [p for p in code if wo.search(text(p))]
        inc_ro = re.compile(r"^INCLUDE_RODATA\([^)]*\b" + re.escape(old) + r"\s*\);", re.M)
        ovl_ro = [p for p in users if not ovl and "ovl" in p.relative_to(ROOT).parts and inc_ro.search(text(p))]
        if ovl_ro:
            sys.exit(f"{where}: {old} is rodata of {ovl_ro[0].relative_to(ROOT)}: write it <ovl>/{old}")
        has_sym = any(sym_line_re(old).search(text(p)) for p in sym_paths if p.exists())
        if not users and not has_sym:
            sys.exit(f"{where}: {old} appears in no source and no symbol file of its scope")
        clash = [p for p in code if wn.search(text(p))]
        clash += [p for p in sym_paths + [PSYQ] if p.exists() and sym_line_re(new).search(text(p))]
        if clash:
            sys.exit(f"{where}: {new} is already used in {clash[0].relative_to(ROOT)}")
        addr, is_func = address_of(old, [text(p) for p in sym_paths if p.exists()])
        if addr is None:
            sys.exit(f"{where}: cannot find the address of {old}")

        kind = "func" if is_func else "data"
        deffile = unit_of(old, code, text)
        for p in users:
            edits[p] = wo.sub(new, text(p))
        for p in doc_files():
            t = text(p)
            if ovl:
                t2 = t.replace(f"{ovl}/{old}", f"{ovl}/{new}")
                others = [o for o in ovls if o != ovl and (ROOT / "asm" / "ovl" / o).exists()
                          and any(wo.search(q.read_text()) for q in files_under(f"src/ovl/{o}"))]
                if not others:
                    t2 = wo.sub(new, t2)
            else:
                t2 = wo.sub(new, t)
            if t2 != t:
                edits[p] = t2

        if ovl:
            p = sym_paths[0]
            edits[p] = put_sym(p, old, new, addr, is_func, ev, ovl_header(ovl), edits.get(p))
        else:
            edits[SYMS] = put_sym(SYMS, old, new, addr, is_func, ev, "", edits.get(SYMS))
            for o in ovls:
                p = OVL_SYMS / f"{o}.syms.txt"
                uses = any(wo.search(text(q)) or word(new).search(text(q)) for q in files_under(f"src/ovl/{o}"))
                if (p.exists() and sym_line_re(old).search(text(p))) or uses:
                    edits[p] = put_sym(p, old, new, addr, is_func, ev, ovl_header(o), edits.get(p))

        row = f"{new}\t{kind}\t{deffile}\t{level}\t{ev}\n"
        lines = [l for l in levels_text.splitlines(True)[1:] if l.split("\t")[0] not in (old, new)]
        levels_text = LEVELS_HEADER + "".join(sorted(lines + [row], key=str.lower))
        named = True
        if is_func and LOCAL_NAMES.exists():  # FILE, FUNCTION, OLD, NEW, evidence
            lt = text(LOCAL_NAMES).splitlines(True)
            mine = lambda f: f.startswith(f"ovl/{ovl}/") if ovl else not f.startswith("ovl/")
            body = [("\t".join([c[0], new] + c[2:]) if len(c) > 1 and c[1] == old and mine(c[0]) else l)
                    for l in lt[1:] for c in [l.split("\t")]]
            if body != lt[1:]:
                edits[LOCAL_NAMES] = lt[0] + "".join(sorted(body, key=str.lower))
        print(f"{(ovl + '/') if ovl else ''}{old} -> {new}: {len(users)} source files, {kind} 0x{addr:08X}, {deffile}")

    if named:
        edits[LEVELS] = levels_text
    for o in ovls:  # an overlay whose splat config reads no symbol file yet gets its own
        if OVL_SYMS / f"{o}.syms.txt" in edits:
            y = OVL_SYMS / f"{o}.yaml"
            t = text(y)
            if "symbol_addrs_path: []" in t:
                edits[y] = t.replace("symbol_addrs_path: []", f"symbol_addrs_path: [config/ovl/{o}.syms.txt]")
    changed = [p for p, t in edits.items() if not p.exists() or p.read_text(encoding="utf-8") != t]
    for p in changed:
        print(("would write " if a.dry_run else "wrote ") + str(p.relative_to(ROOT)))
        if not a.dry_run:
            p.write_text(edits[p], encoding="utf-8")
    if not a.dry_run:
        print("next: make split && make -j3 check")


if __name__ == "__main__":
    main()

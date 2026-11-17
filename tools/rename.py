#!/usr/bin/env python3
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
- config/name_levels.tsv gets (or updates) the row NEW, KIND, FILE, LEVEL, evidence.

It refuses a NEW that is not a C identifier or is already a word of the files it rewrites, an OLD
it cannot find, and a LEVEL outside game, code, guess. Evidence lands in a symbol file comment, so
`;` becomes `,` and `:` becomes ` -` there (splat reads `x:y` words as attributes).

Then: `make split && make -j3 check` (asm/ and linker/ are regenerated from the symbol files).
"""
import argparse
import pathlib
import re
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
SYMS = ROOT / "config" / "symbol_addrs.txt"
OVL_SYMS = ROOT / "config" / "ovl"
LEVELS = ROOT / "config" / "name_levels.tsv"
IDENT = re.compile(r"^[A-Za-z_][A-Za-z0-9_]*$")
DEFAULT = re.compile(r"^(func|D|jtbl)_([0-9A-F]{8})$")
LEVEL_NAMES = ("game", "code", "guess")
NAMES_HEADER = "// Names with evidence (tools/rename.py)."
LEVELS_HEADER = "NAME\tKIND\tFILE\tLEVEL\tEVIDENCE\n"


def overlays():
    return sorted(p.name for p in (ROOT / "src" / "ovl").iterdir() if p.is_dir())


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


def find_sym(path, name):
    if not path.exists():
        return None
    m = sym_line_re(name).search(path.read_text())
    return m


def address_of(old, sym_paths):
    m = DEFAULT.match(old)
    if m:
        return int(m.group(2), 16), m.group(1) == "func"
    for p in sym_paths:
        hit = find_sym(p, old)
        if hit:
            a = re.search(r"=\s*(0x[0-9A-Fa-f]+)", hit.group(2))
            return int(a.group(1), 16), "type:func" in hit.group(2)
    return None, None


def clean_evidence(ev):
    return ev.replace(";", ",").replace(":", " -").strip()


def put_sym(path, old, new, addr, is_func, evidence, header):
    """Rename OLD's line in PATH, or add NEW's line under the names block."""
    text = path.read_text() if path.exists() else header + "\n"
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


def defining_file(name, scope_files):
    """The src file whose text defines or includes the asm of NAME, for name_levels.tsv."""
    rx = re.compile(r"(INCLUDE_(?:ASM|RODATA)\([^)]*\b" + re.escape(name) + r"\)|^[^;\n]*\b"
                    + re.escape(name) + r"\s*\([^;]*$)", re.M)
    for p in scope_files:
        if p.suffix == ".c" and rx.search(p.read_text()):
            return str(p.relative_to(ROOT / "src"))
    return "-"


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
        if len(p) < 4:
            sys.exit(f"{a.tsv}:{n}: need OLD, NEW, LEVEL, evidence")
        rows.append((n, p[0].strip(), p[1].strip(), p[2].strip(), p[3].strip()))

    ovls = overlays()
    edits = {}  # path -> new text, so later rows see earlier renames

    def text(p):
        return edits.get(p, p.read_text(encoding="utf-8") if p.exists() else "")

    levels_text = text(LEVELS) or LEVELS_HEADER
    for n, old, new, level, ev in rows:
        where = f"{a.tsv}:{n}"
        ovl = None
        if "/" in old:
            ovl, old = old.split("/", 1)
            if ovl not in ovls:
                sys.exit(f"{where}: no overlay {ovl}")
        if not IDENT.match(old) or not IDENT.match(new):
            sys.exit(f"{where}: {old!r} or {new!r} is not a C identifier")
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
        wo, wn = word(old), word(new)
        users = [p for p in code if wo.search(text(p))]
        has_sym = any(sym_line_re(old).search(text(p)) for p in sym_paths if p.exists())
        if not users and not has_sym:
            sys.exit(f"{where}: {old} appears in no source and no symbol file of its scope")
        clash = [p for p in code if wn.search(text(p))]
        clash += [p for p in sym_paths if p.exists() and sym_line_re(new).search(text(p))]
        if clash:
            sys.exit(f"{where}: {new} is already used in {clash[0].relative_to(ROOT)}")
        addr, is_func = address_of(old, sym_paths)
        if addr is None:
            sys.exit(f"{where}: cannot find the address of {old}")

        kind = "func" if is_func else "data"
        deffile = defining_file(old, code)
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
            edits[p] = put_sym(p, old, new, addr, is_func, ev, f"// Symbols of {ovl.upper()}.OVL.")
        else:
            edits[SYMS] = put_sym(SYMS, old, new, addr, is_func, ev, "")
            for o in ovls:
                p = OVL_SYMS / f"{o}.syms.txt"
                uses = any(wo.search(text(q)) or word(new).search(text(q)) for q in files_under(f"src/ovl/{o}"))
                if (p.exists() and sym_line_re(old).search(text(p))) or uses:
                    edits[p] = put_sym(p, old, new, addr, is_func, ev, f"// Symbols of {o.upper()}.OVL.")

        row = f"{new}\t{kind}\t{(ovl + '/') if ovl and deffile == '-' else ''}{deffile}\t{level}\t{ev}\n"
        lines = [l for l in levels_text.splitlines(True)[1:] if l.split("\t")[0] not in (old, new)]
        levels_text = LEVELS_HEADER + "".join(sorted(lines + [row], key=str.lower))
        print(f"{(ovl + '/') if ovl else ''}{old} -> {new}: {len(users)} source files, {kind} 0x{addr:08X}")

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

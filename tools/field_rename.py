#!/usr/bin/env python3
# SPDX-License-Identifier: MIT
"""Rename struct fields, with the compiler finding every access.

    tools/field_rename.py FIELDS.tsv [--dry-run]

FIELDS.tsv: one rename per line, tab separated: FILE, STRUCT, OLD, NEW, evidence. FILE is the
src/ or include/ file that defines STRUCT (its typedef name or its tag), from the repository root
(src/ovl/musi/musi.c, include/common.h) or under src/ (ovl/musi/musi.c); OLD is a field of it.
Blank lines and lines starting with # are skipped.

Per line: the field is renamed in the definition, then every C unit that sees the definition
(the file itself, or every unit that includes the header) is compiled like the Makefile does and
each `has no member named OLD` error line gets its `->OLD` or `.OLD` rewritten. A line with
several such accesses is solved one access at a time: an access that belongs to another struct
gives `no member named NEW` and is put back. Any other compile error stops the tool and restores
every file it changed. With --dry-run the files are restored at the end and the edits listed.

Field names never change the emitted code: run `tools/unit_check.py` on the units it lists, then
`make -j3 check`.
"""
import argparse
import pathlib
import re
import subprocess
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
TMP = ROOT / "build" / "fieldrename"
IDENT = re.compile(r"^[A-Za-z_][A-Za-z0-9_]*$")
ERR = re.compile(r"^([^:\s]+):(\d+): (?:structure|union) has no member named `(\w+)'$")


def struct_span(text, name):
    """(body_start, body_end) of STRUCT's braces, for `typedef struct [tag] {...} NAME;` or `struct NAME {...}`."""
    out = []
    for m in re.finditer(r"\b(?:struct|union)\s*(\w+)?\s*\{", text):
        start = m.end() - 1
        depth, e = 0, start
        while e < len(text):
            depth += {"{": 1, "}": -1}.get(text[e], 0)
            if depth == 0:
                break
            e += 1
        tail = re.match(r"\s*(\w+)\s*;", text[e + 1:])
        prefix = text[max(0, m.start() - 8):m.start()]
        is_typedef = "typedef" in prefix
        if m.group(1) == name or (is_typedef and tail and tail.group(1) == name):
            out.append((start + 1, e))
    return out


def includes_of(path, seen=None):
    seen = set() if seen is None else seen
    for inc in re.findall(r'^\s*#\s*include\s+"([^"]+)"', path.read_text(encoding="utf-8", errors="replace"), re.M):
        for base in (path.parent, ROOT / "include"):
            p = (base / inc).resolve()
            if p.is_file() and p not in seen:
                seen.add(p)
                includes_of(p, seen)
                break
    return seen


def units_seeing(defpath):
    if defpath.suffix == ".c":
        return [defpath]
    return [p for p in sorted((ROOT / "src").rglob("*.c")) if defpath.resolve() in includes_of(p)]


def compile_unit(unit):
    rel = unit.relative_to(ROOT)
    target = TMP / (str(rel) + ".o")
    if target.exists():
        target.unlink()
    r = subprocess.run(["make", "-s", f"BUILD={TMP.relative_to(ROOT)}", str(target.relative_to(ROOT))],
                       cwd=ROOT, capture_output=True, text=True)
    errs, other = [], []
    for line in r.stderr.splitlines():
        m = ERR.match(line.strip())
        if m:
            errs.append((ROOT / m.group(1), int(m.group(2)), m.group(3)))
        elif re.match(r"^[^:\s]+:\d+: ", line) and "warning" not in line:
            other.append(line)
    if r.returncode and not errs and not other:
        other.append(r.stderr.strip()[-1500:])
    return errs, other


def access_rx(name):
    return re.compile(r"(->|\.)(\s*)" + re.escape(name) + r"(?![A-Za-z0-9_])")


class Files:
    def __init__(self):
        self.orig = {}

    def read(self, p):
        return p.read_text(encoding="utf-8")

    def write(self, p, text):
        if p not in self.orig:
            self.orig[p] = self.read(p)
        p.write_text(text, encoding="utf-8")

    def restore(self):
        for p, t in self.orig.items():
            p.write_text(t, encoding="utf-8")


def rewrite_line(files, path, lineno, old, new, skip):
    """Rewrite the first access of OLD on the line whose column is not in SKIP; return that column or None.
    Accesses are settled left to right, so a column in SKIP never moves afterwards."""
    lines = files.read(path).split("\n")
    line = lines[lineno - 1]
    for m in access_rx(old).finditer(line):
        col = m.end() - len(old)
        if col in skip:
            continue
        lines[lineno - 1] = line[:col] + new + line[m.end():]
        files.write(path, "\n".join(lines))
        return col
    return None


def undo_line(files, path, lineno, old, new, col):
    lines = files.read(path).split("\n")
    line = lines[lineno - 1]
    assert line[col:col + len(new)] == new
    lines[lineno - 1] = line[:col] + old + line[col + len(new):]
    files.write(path, "\n".join(lines))


def rename_one(files, defpath, struct, old, new, where):
    text = files.read(defpath)
    spans = struct_span(text, struct)
    if len(spans) != 1:
        raise SystemExit(f"{where}: {struct} is defined {len(spans)} times in {defpath.relative_to(ROOT)}")
    s, e = spans[0]
    body = text[s:e]
    decl = re.compile(r"(?<![A-Za-z0-9_.>])" + re.escape(old) + r"(?![A-Za-z0-9_])")
    hits = list(decl.finditer(body))
    if len(hits) != 1:
        raise SystemExit(f"{where}: {old} is declared {len(hits)} times in {struct}")
    if re.search(r"(?<![A-Za-z0-9_.>])" + re.escape(new) + r"(?![A-Za-z0-9_])", re.sub(r"/\*.*?\*/|//[^\n]*", "", body, flags=re.S)):
        raise SystemExit(f"{where}: {struct} already has a field {new}")
    h = hits[0]
    files.write(defpath, text[:s] + body[:h.start()] + new + body[h.end():] + text[e:])

    units = units_seeing(defpath)
    count = 0
    for unit in units:
        skip = {}      # (path, line) -> columns of OLD accesses that belong to another struct
        pending = {}   # (path, line) -> column of the last rewrite there, kept if NEW compiles
        for _ in range(400):
            errs, other = compile_unit(unit)
            if other:
                raise SystemExit(f"{where}: {unit.relative_to(ROOT)} does not compile:\n" + "\n".join(other[:8]))
            bad_new = {(p, l) for p, l, f in errs if f == new}
            for key, idx in list(pending.items()):
                if key in bad_new:
                    undo_line(files, key[0], key[1], old, new, idx)
                    skip.setdefault(key, set()).add(idx)
                    count -= 1
                del pending[key]
            todo = sorted({(p, l) for p, l, f in errs if f == old})
            if bad_new - set(skip) and not todo:
                raise SystemExit(f"{where}: {unit.relative_to(ROOT)} reports {new} missing at {sorted(bad_new)[0]}")
            if not todo and not bad_new:
                break
            if not todo:
                continue
            for key in todo:
                col = rewrite_line(files, key[0], key[1], old, new, skip.get(key, set()))
                if col is None:
                    raise SystemExit(f"{where}: {key[0].relative_to(ROOT)}:{key[1]} reports {old} but has no "
                                     f"access left to rewrite (a macro?)")
                count += 1
                pending[key] = col
        else:
            raise SystemExit(f"{where}: {unit.relative_to(ROOT)} still reports errors after 400 compiles")
    return units, count


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("tsv")
    ap.add_argument("--dry-run", action="store_true")
    a = ap.parse_args()
    files = Files()
    touched = set()
    try:
        for n, raw in enumerate(open(a.tsv, encoding="utf-8"), 1):
            raw = raw.rstrip("\n")
            if not raw.strip() or raw.startswith("#"):
                continue
            p = [x.strip() for x in raw.split("\t")]
            where = f"{a.tsv}:{n}"
            if len(p) < 4:
                raise SystemExit(f"{where}: need FILE, STRUCT, OLD, NEW, evidence")
            f, struct, old, new = p[:4]
            if not all(IDENT.match(x) for x in (struct, old, new)):
                raise SystemExit(f"{where}: {struct!r}, {old!r} or {new!r} is not a C identifier")
            defpath = ROOT / f
            if not defpath.is_file() and not f.startswith(("src/", "include/")):
                defpath = ROOT / "src" / f
            if not defpath.is_file():
                raise SystemExit(f"{where}: no file {f}")
            units, count = rename_one(files, defpath, struct, old, new, where)
            touched.update(units)
            print(f"{struct}.{old} -> {new}: {count} accesses in {len(units)} units")
    except SystemExit as e:
        files.restore()
        print(f"{e}\nrestored every file", file=sys.stderr)
        sys.exit(1)
    for p in sorted(files.orig):
        print(("would write " if a.dry_run else "wrote ") + str(p.relative_to(ROOT)))
    if a.dry_run:
        files.restore()
    else:
        print("next: tools/unit_check.py " + " ".join(str(u.relative_to(ROOT)) for u in sorted(touched)))


if __name__ == "__main__":
    main()

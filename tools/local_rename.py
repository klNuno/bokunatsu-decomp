#!/usr/bin/env python3
"""Rename the parameters and locals of one function.

    tools/local_rename.py LOCALS.tsv [--dry-run]

LOCALS.tsv: one rename per line, tab separated: FILE, FUNCTION, OLD, NEW, evidence (the evidence is
for the reviewer; local names stay out of config/). Blank lines and lines starting with # are
skipped. FILE is a path under src/ (m1.c, ovl/musi/musi.c).

A rename rewrites OLD as a whole word inside FUNCTION's definition only (parameter list, body,
comments), never after `->` or `.`, where a struct field may share the name. It refuses when
FUNCTION is not defined exactly once in FILE, when OLD is not a word of the definition, or when NEW
already is one (a local, a global, a call), outside member accesses.

Local names never change the emitted code; still run `make -j3 check` after a batch.
"""
import argparse
import pathlib
import re
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
IDENT = re.compile(r"^[A-Za-z_][A-Za-z0-9_]*$")


def definition_span(text, func):
    """(start, end) of FUNC's definition, from the start of its declarator line to its closing brace."""
    spans = []
    for m in re.finditer(r"^[A-Za-z_][^;{}#\n]*?\b" + re.escape(func) + r"\s*\(", text, re.M):
        j = m.end()
        depth = 1
        while j < len(text) and depth:
            depth += {"(": 1, ")": -1}.get(text[j], 0)
            j += 1
        k = j
        while k < len(text) and text[k] in " \t\n":
            k += 1
        if k >= len(text) or text[k] != "{":
            # K&R parameter declarations end at the body's brace; a prototype ends with ;
            semi, brace = text.find(";", j), text.find("{", j)
            if brace == -1 or (semi != -1 and semi < brace and not re.match(r"\s*[A-Za-z_]", text[j:])):
                continue
            k = brace
        depth = 0
        e = k
        while e < len(text):
            c = text[e]
            if c == "{":
                depth += 1
            elif c == "}":
                depth -= 1
                if depth == 0:
                    break
            e += 1
        spans.append((m.start(), e + 1))
    return spans


def words(name):
    return re.compile(r"(?<![A-Za-z0-9_])(?<!->)(?<!\.)" + re.escape(name) + r"(?![A-Za-z0-9_])")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("tsv")
    ap.add_argument("--dry-run", action="store_true")
    a = ap.parse_args()
    texts = {}
    count = 0
    for n, line in enumerate(open(a.tsv, encoding="utf-8"), 1):
        line = line.rstrip("\n")
        if not line.strip() or line.startswith("#"):
            continue
        p = line.split("\t")
        if len(p) < 4:
            sys.exit(f"{a.tsv}:{n}: need FILE, FUNCTION, OLD, NEW, evidence")
        f, func, old, new = (x.strip() for x in p[:4])
        where = f"{a.tsv}:{n}"
        path = ROOT / "src" / f
        if not path.is_file():
            sys.exit(f"{where}: no file src/{f}")
        if not IDENT.match(old) or not IDENT.match(new):
            sys.exit(f"{where}: {old!r} or {new!r} is not a C identifier")
        t = texts.get(path) or path.read_text(encoding="utf-8")
        spans = definition_span(t, func)
        if len(spans) != 1:
            sys.exit(f"{where}: {func} is defined {len(spans)} times in src/{f}")
        s, e = spans[0]
        body = t[s:e]
        if not words(old).search(body):
            sys.exit(f"{where}: {old} is not a word of {func}")
        if words(new).search(body):
            sys.exit(f"{where}: {new} is already a word of {func}")
        texts[path] = t[:s] + words(old).sub(new, body) + t[e:]
        count += 1
    for path, t in texts.items():
        print(("would write " if a.dry_run else "wrote ") + str(path.relative_to(ROOT)))
        if not a.dry_run:
            path.write_text(t, encoding="utf-8")
    print(f"{count} renames")


if __name__ == "__main__":
    main()

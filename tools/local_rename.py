#!/usr/bin/env python3
# SPDX-License-Identifier: MIT
"""Rename the parameters and locals of one function.

    tools/local_rename.py LOCALS.tsv [--dry-run]

LOCALS.tsv: one rename per line, tab separated: FILE, FUNCTION, OLD, NEW, evidence. Blank lines and
lines starting with # are skipped. FILE is the C unit, under src/ (m1.c, ovl/musi/musi.c) or from
the repository root (src/ovl/musi/musi.c).

A rename rewrites OLD as a whole word inside FUNCTION's definition only (parameter list, body,
comments), never after `->` or `.`, where a struct field may share the name, and in the parameter
lists of FUNCTION's prototypes in the same file (`void f(s32 arg0);`). It refuses when FUNCTION is
not defined exactly once in FILE, when OLD is not a word of the definition, or when NEW already is
one (a local, a global, a call), outside member accesses, or a parameter of a prototype it rewrites.

Each applied row is kept in config/local_names.tsv (FILE under src/, FUNCTION, OLD, NEW, evidence;
sorted), so the reasons survive; a row that renames a NEW of an earlier row replaces it and keeps
its first OLD. tools/rename.py keeps the FUNCTION column in step with function renames.

Local names never change the emitted code; still run `make -j3 check` after a batch.
"""
import argparse
import pathlib
import re
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
LOCAL_NAMES = ROOT / "config" / "local_names.tsv"
LOCAL_HEADER = "FILE\tFUNCTION\tOLD\tNEW\tEVIDENCE\n"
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


def prototype_params(text, func):
    """(start, end) of the parameter list of each prototype of FUNC (a declarator ending with `;`)."""
    spans = []
    for m in re.finditer(r"^[A-Za-z_][^;{}#\n=]*?\b" + re.escape(func) + r"\s*\(", text, re.M):
        j, depth = m.end(), 1
        while j < len(text) and depth:
            depth += {"(": 1, ")": -1}.get(text[j], 0)
            j += 1
        if text[j:].lstrip().startswith(";"):
            spans.append((m.end(), j - 1))
    return spans


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("tsv")
    ap.add_argument("--dry-run", action="store_true")
    a = ap.parse_args()
    texts = {}
    kept = LOCAL_NAMES.read_text(encoding="utf-8").splitlines()[1:] if LOCAL_NAMES.exists() else []
    kept = [l.split("\t") for l in kept if l.strip()]
    count = protos = 0
    for n, line in enumerate(open(a.tsv, encoding="utf-8"), 1):
        line = line.rstrip("\n")
        if not line.strip() or line.startswith("#"):
            continue
        p = line.split("\t")
        if len(p) < 5 or not p[4].strip():
            sys.exit(f"{a.tsv}:{n}: need FILE, FUNCTION, OLD, NEW, evidence")
        f, func, old, new, ev = (x.strip() for x in p[:5])
        f = f[len("src/"):] if f.startswith("src/") else f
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
        t = t[:s] + words(old).sub(new, body) + t[e:]
        for ps, pe in reversed(prototype_params(t, func)):
            params = t[ps:pe]
            if not words(old).search(params):
                continue
            if words(new).search(params):
                sys.exit(f"{where}: {new} is already a parameter of a prototype of {func}")
            t = t[:ps] + words(old).sub(new, params) + t[pe:]
            protos += 1
        texts[path] = t
        prev = [r for r in kept if r[:2] == [f, func] and len(r) > 3 and r[3] == old]
        first = prev[0][2] if prev else old
        kept = [r for r in kept if r not in prev] + [[f, func, first, new, ev]]
        count += 1
    for path, t in texts.items():
        print(("would write " if a.dry_run else "wrote ") + str(path.relative_to(ROOT)))
        if not a.dry_run:
            path.write_text(t, encoding="utf-8")
    if count:
        print(("would write " if a.dry_run else "wrote ") + str(LOCAL_NAMES.relative_to(ROOT)))
        if not a.dry_run:
            rows = sorted(("\t".join(r) + "\n" for r in kept), key=str.lower)
            LOCAL_NAMES.write_text(LOCAL_HEADER + "".join(rows), encoding="utf-8")
    print(f"{count} renames, {protos} prototypes")


if __name__ == "__main__":
    main()

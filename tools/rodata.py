#!/usr/bin/env python3
# SPDX-License-Identifier: MIT
"""Place a unit's read-only data in its C file: rodata.py UNIT... | --all [--check]

With `migrate_rodata_to_functions` and a `.rodata` subsegment, the unit's .rodata comes from its C
object only, in the order the C file emits it. splat moves rodata used by one asm function into that
function's .s (it comes with its INCLUDE_ASM) and writes the rest as separate files
(nonmatchings/UNIT/NAME.s: D_X.s, jtbl_X.s, or a name of ours from the symbol file). A C
function's jump tables are emitted by the compiler.

This script rewrites the unit's INCLUDE_RODATA lines so the emission order follows the addresses:
before each function that owns rodata, the loose items below that function's first rodata address;
after the last function, the rest. It refuses when the owners' order disagrees with the file order.
A label's address is its line in the symbol file splat named it from (config/symbol_addrs.txt for
the executable, config/ovl/OVL.syms.txt for an overlay), else its `_XXXXXXXX` suffix (D_X, jtbl_X),
so a label renamed by tools/rename.py is placed where its default name was. It refuses a unit whose
asm/ still holds a renamed label's old file (run make split first).
--check prints what would change and exits 1 when the file is out of date.
"""
import glob, os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DLABEL = re.compile(r"^dlabel (\w+)", re.M)
ADDR = re.compile(r"_([0-9A-F]{8})$")
SYM_LINE = re.compile(r"^\s*(\w+)\s*=\s*(0x[0-9A-Fa-f]+)\s*;", re.M)
FUNC_DEF = re.compile(r"^(?!typedef|extern|static\s+\w+\s*\()[A-Za-z_][\w \t\*]*?\b(\w+)\s*\([^;]*\)\s*\{?\s*$")
INC_ASM = re.compile(r'^INCLUDE_ASM\("([^"]+)",\s*(\w+)\);')
INC_RO = re.compile(r'^INCLUDE_RODATA\("([^"]+)",\s*(\w+)\);\s*$')


def symbol_file(cpath):
    """The symbol file of its splat config's symbol_addrs_path that names the unit's data labels
    (the executable's other one, config/symbol_addrs.psyq.txt, holds library code only)."""
    parts = cpath.split("/")
    return f"config/ovl/{parts[2]}.syms.txt" if parts[1] == "ovl" else "config/symbol_addrs.txt"


def read_syms(path):
    """name -> address of a symbol file's lines; {} when it does not exist."""
    p = os.path.join(ROOT, path)
    if not os.path.exists(p):
        return {}
    return {m.group(1): int(m.group(2), 16) for m in SYM_LINE.finditer(open(p, encoding="utf-8").read())}


def addr(sym, syms):
    """SYM's address: its symbol file line (SYMS), else its _XXXXXXXX suffix, else None."""
    if sym in syms:
        return syms[sym]
    m = ADDR.search(sym)
    return int(m.group(1), 16) if m else None


def unit_paths(unit):
    """src/UNIT.c with asm/main, or src/ovl/OVL/UNIT.c with asm/ovl/OVL (an overlay may hold several units)."""
    hits = glob.glob(os.path.join(ROOT, "src", unit + ".c")) + glob.glob(os.path.join(ROOT, "src/ovl/*", unit + ".c"))
    if len(hits) != 1:
        sys.exit(f"rodata.py: {len(hits)} C files for unit {unit}")
    c = os.path.relpath(hits[0], ROOT)
    parts = c.split("/")
    return c, (f"asm/ovl/{parts[2]}" if parts[1] == "ovl" else "asm/main")


def rodata_labels(path):
    """dlabels inside .rodata sections of an asm file."""
    out, sec = [], None
    for line in open(path, encoding="utf-8"):
        s = line.strip()
        if s.startswith(".section"):
            sec = s.split()[1]
        elif s.startswith("dlabel ") and sec == ".rodata":
            out.append(s.split()[1])
    return out


def write_loose(folder, sym, stext):
    """Copy SYM's block ([.align] nonmatching .. enddlabel) out of a function's .s into folder/SYM.s.

    The .align splat writes before an aligned item stays: C data before the item may end unaligned."""
    m = re.search(r"^(?:\.align \d+\n)?nonmatching " + sym + r"\b.*?^enddlabel " + sym + r"\b[^\n]*\n", stext, re.M | re.S)
    if not m:
        sys.exit(f"rodata.py: no block for {sym}")
    body = ".section .rodata\n\n" + m.group(0)
    p = os.path.join(folder, sym + ".s")
    if not os.path.exists(p) or open(p, encoding="utf-8").read() != body:
        os.makedirs(folder, exist_ok=True)  # a unit with no function left in asm has no folder from splat
        open(p, "w", encoding="utf-8").write(body)


KR_PARAMS = re.compile(r"\(\s*\w+(?:\s*,\s*\w+)*\s*\)\s*$")
KR_DECL = re.compile(r"^\s*[A-Za-z_][\w \t*,\[\]]*;\s*$")


def body_follows(lines, i, head):
    """The function body opens on a later line: right after the head, or, for a K&R head
    `s32 f(a, b)`, after its parameter declaration lines."""
    j = i + 1
    if KR_PARAMS.search(head):
        while j < len(lines) and KR_DECL.match(lines[j]):
            j += 1
    return j < len(lines) and lines[j].startswith("{")


def run(unit, check):
    cpath, apath = unit_paths(unit)
    nm = os.path.join(ROOT, apath, "nonmatchings", unit)
    mt = os.path.join(ROOT, apath, "matchings", unit)
    folder = f"{apath}/nonmatchings/{unit}"
    syms = read_syms(symbol_file(cpath))

    def loose_addr(name):
        a = addr(name, syms)
        if a is None:
            sys.exit(f"rodata.py: {unit}: no address for {name}: no _XXXXXXXX suffix and no line in {symbol_file(cpath)}")
        return a

    loose = {}  # symbol -> address, from files that hold no function
    owned = {}  # asm function -> first rodata address
    for p in glob.glob(os.path.join(nm, "*.s")):
        text = open(p, encoding="utf-8").read()
        name = os.path.basename(p)[:-2]
        if "glabel " in text:
            labs = [addr(s, syms) for s in rodata_labels(p) if addr(s, syms) is not None]
            if labs:
                owned[name] = min(labs)
        else:
            loose[name] = loose_addr(name)

    lines = open(os.path.join(ROOT, cpath), encoding="utf-8").read().split("\n")
    # A label renamed since the last split still has its old file: rewriting would bring the old name back.
    at = {a: s for s, a in loose.items()}
    for l in lines:
        m = INC_RO.match(l)
        if m and m.group(2) not in loose and at.get(addr(m.group(2), syms), m.group(2)) != m.group(2):
            sys.exit(f"rodata.py: {unit}: {m.group(2)} is {at[addr(m.group(2), syms)]} in asm/: run make split first")
    # Drop the INCLUDE_RODATA lines and the blank line left after each block of them.
    raw, lines, prev_ro = lines, [], False
    for l in raw:
        if INC_RO.match(l):
            prev_ro = True
            continue
        if prev_ro and l == "":
            prev_ro = False
            continue
        prev_ro = False
        lines.append(l)

    text_c = "\n".join(lines)
    # Top-level functions in file order, with their first rodata address when they own any.
    funcs = []  # (line index, name, anchor or None)
    depth = 0
    for i, l in enumerate(lines):
        if depth == 0:
            m = INC_ASM.match(l)
            if m:
                funcs.append((i, m.group(2), owned.get(m.group(2))))
            else:
                m = FUNC_DEF.match(l)
                if m and (l.rstrip().endswith("{") or body_follows(lines, i, l)):
                    name = m.group(1)
                    anchor = None
                    ms = os.path.join(mt, name + ".s")
                    if not os.path.exists(ms):  # integrated since the last split: still in nonmatchings
                        ms = os.path.join(nm, name + ".s")
                    if os.path.exists(ms):
                        stext = open(ms, encoding="utf-8").read()
                        labs = rodata_labels(ms)
                        refs = set(re.findall(r"%hi\((\w+)\)", stext))
                        # splat moved the rodata only this function uses into its .s. The compiler
                        # emits what the C does not name (jump tables, string literals, constants);
                        # a label the C names (`extern char D_X[];`) becomes a loose file.
                        own = []
                        for s in labs:
                            if s.startswith("jtbl_") or not re.search(r"\b" + s + r"\b", text_c):
                                own.append(s)
                            else:
                                loose[s] = loose_addr(s)
                                write_loose(nm, s, stext)
                        # Loose rodata the function uses unnamed is the compiler's too.
                        for s in refs:
                            if s in loose and s not in labs and (s.startswith("jtbl_") or not re.search(r"\b" + s + r"\b", text_c)):
                                own.append(s)
                                loose.pop(s)
                        if own:
                            anchor = min(loose_addr(s) for s in own)
                    funcs.append((i, name, anchor))
        depth += l.count("{") - l.count("}")

    anchors = [(n, a) for _, n, a in funcs if a is not None]
    for (n1, a1), (n2, a2) in zip(anchors, anchors[1:]):
        if a2 < a1:
            sys.exit(f"rodata.py: {unit}: {n2} owns rodata at {a2:#x} below {n1}'s {a1:#x}; file order disagrees")

    pending = sorted(loose.items(), key=lambda kv: kv[1])
    inserts = {}  # line index -> lines to put before it
    for i, name, a in funcs:
        if a is None:
            continue
        take = [s for s, sa in pending if sa < a]
        pending = [(s, sa) for s, sa in pending if sa >= a]
        if take:
            inserts[i] = [f'INCLUDE_RODATA("{folder}", {s});' for s in take]
    tail = [f'INCLUDE_RODATA("{folder}", {s});' for s, _ in pending]

    out = []
    for i, l in enumerate(lines):
        if i in inserts:
            out += inserts[i] + [""]
        out.append(l)
    while out and out[-1] == "":
        out.pop()
    if tail:
        out += [""] + tail
    out.append("")
    new = "\n".join(out)
    old = open(os.path.join(ROOT, cpath), encoding="utf-8").read()
    if check:
        if new != old:
            print(f"{cpath}: INCLUDE_RODATA lines out of date")
            return 1
        return 0
    if new != old:
        open(os.path.join(ROOT, cpath), "w", encoding="utf-8").write(new)
    n = sum(len(v) for v in inserts.values()) + len(tail)
    if n or anchors:
        print(f"{cpath}: {n} INCLUDE_RODATA, {len(anchors)} functions own rodata")
    return 0


def main():
    check = "--check" in sys.argv
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    if "--all" in sys.argv:
        args = sorted(os.path.basename(p)[:-2] for p in glob.glob(os.path.join(ROOT, "src/**/*.c"), recursive=True))
    sys.exit(max([run(u, check) for u in args] or [0]))


if __name__ == "__main__":
    main()

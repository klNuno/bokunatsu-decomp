#!/usr/bin/env python3
"""Find addresses the build still holds as fixed numbers (the build is not shiftable yet).

    tools/rawscan.py [--max N] [--list]

After `make check`, links the executable's objects a second time with `.main` 0x10000 higher
(build/rawscan/), then compares the two binaries word by word over the code and data of `.main`.
A word that points into the executable (0x80010000 up to the end of its bss), or a `jal` into it, or
a `lui` of its upper half, and that kept its value in the shifted link, is a fixed address: the
linker could not move it because the source names a number instead of a symbol.

Prints the count per kind and per source file (from build/boku.map); --list prints every word.
Exit 1 when the count is above --max (default: no limit). Overlays are not scanned: they load at
the fixed 0x80079A08 and reach the executable through config/ovl/*.syms.txt.
"""
import argparse
import bisect
import collections
import pathlib
import re
import subprocess
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
BIN = ROOT / "tools" / "bin"
OUT = ROOT / "build" / "rawscan"
SHIFT = 0x10000
BASE = 0x80010000


def sh(cmd):
    r = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True)
    if r.returncode:
        sys.exit(f"{' '.join(cmd)} failed:\n{r.stderr[-2000:]}")
    return r.stdout


def map_objects():
    """(address, object) for every input section of .main in build/boku.map."""
    out = []
    for line in open(ROOT / "build" / "boku.map", encoding="utf-8", errors="replace"):
        m = re.match(r"^ \.(?:text|rodata|data|sdata|bss|sbss)\s+0x([0-9a-f]+)\s+0x([0-9a-f]+)\s+(\S+)", line)
        if m and int(m.group(2), 16):
            out.append((int(m.group(1), 16), m.group(3)))
    out.sort()
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--max", type=int)
    ap.add_argument("--list", action="store_true")
    a = ap.parse_args()

    OUT.mkdir(parents=True, exist_ok=True)
    ld = (ROOT / "linker" / "boku.ld").read_text()
    if ".main 0x80010000" not in ld:
        sys.exit("linker/boku.ld: no `.main 0x80010000`")
    (OUT / "boku.ld").write_text(ld.replace(".main 0x80010000", f".main 0x{BASE + SHIFT:08X}"))
    sh([str(BIN / "mipsel-linux-gnu-ld"), "-nostdlib", "--no-check-sections", "-T", str(OUT / "boku.ld"),
        "-T", "linker/undefined_syms_auto.txt", "-T", "linker/undefined_funcs_auto.txt",
        "-Map", str(OUT / "boku.map"), "-o", str(OUT / "boku.elf")])
    sh([str(BIN / "mipsel-linux-gnu-objcopy"), "-O", "binary", str(OUT / "boku.elf"), str(OUT / "boku.bin")])
    sh([str(BIN / "mipsel-linux-gnu-objcopy"), "-O", "binary", "build/boku.elf", str(OUT / "base.bin")])
    syms = sh([str(BIN / "mipsel-linux-gnu-nm"), "build/boku.elf"])
    end = max(int(l.split()[0], 16) for l in syms.splitlines() if l.split()[-1] == "main_VRAM_END")
    text_end = max(int(l.split()[0], 16) for l in syms.splitlines() if l.split()[-1] in ("main_TEXT_END",))
    text_start = min(int(l.split()[0], 16) for l in syms.splitlines() if l.split()[-1] in ("main_TEXT_START",))

    base = (OUT / "base.bin").read_bytes()
    moved = (OUT / "boku.bin").read_bytes()
    hdr = 0x800
    objs = map_objects()
    addrs = [x for x, _ in objs]
    hits = []
    for off in range(hdr, min(len(base), len(moved)) - 3, 4):
        w = int.from_bytes(base[off:off + 4], "little")
        w2 = int.from_bytes(moved[off:off + 4], "little")
        if w != w2:
            continue
        vaddr = BASE + off - hdr
        in_text = text_start <= vaddr < text_end
        kind = None
        if BASE <= w < end:
            kind = "word"
        elif in_text and w >> 26 == 3 and BASE <= ((w & 0x3FFFFFF) << 2 | 0x80000000) < end:
            kind = "jal"
        elif in_text and w >> 26 == 0xF and BASE >> 16 <= (w & 0xFFFF) <= (end - 1) >> 16:
            kind = "lui"
        if kind:
            i = bisect.bisect_right(addrs, vaddr) - 1
            hits.append((vaddr, kind, w, objs[i][1] if i >= 0 else "?"))

    by_kind = collections.Counter(k for _, k, _, _ in hits)
    by_obj = collections.Counter(o for _, _, _, o in hits)
    print(f"{len(hits)} fixed addresses" + (": " + ", ".join(f"{n} {k}" for k, n in by_kind.most_common()) if hits else ""))
    for o, n in by_obj.most_common():
        print(f"  {n:5d} {o}")
    if a.list:
        for v, k, w, o in hits:
            print(f"0x{v:08X} {k:4s} 0x{w:08X} {o}")
    if a.max is not None and len(hits) > a.max:
        sys.exit(1)


if __name__ == "__main__":
    main()

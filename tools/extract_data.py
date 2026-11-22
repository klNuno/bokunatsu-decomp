#!/usr/bin/env python3
# SPDX-License-Identifier: MIT
"""Unpack the game's hidden _DATA files from extract/BOKU.BIN.

The ISO directory lists only BOKU.BIN; the game reaches its files through a table built into the
executable (305 entries: name pointer, start sector, byte size). BOKU.BIN covers the sectors of the
\\_DATA directory, so a file at sector L sits at (L - first sector of \\_DATA) * 2048 in BOKU.BIN.

  tools/extract_data.py [--list]   writes extract/_DATA/<name> (or prints the table)
"""
import os
import struct
import sys

EXE = "extract/SCPS_100.88"
BIN = "extract/BOKU.BIN"
OUT = "extract/_DATA"
VRAM = 0x80010000
COUNT_ADDR = 0x80024698   # s32 count (0x131), the name pointer array ends right before it
LBA_ADDR = 0x8002384C     # u32 start sector per entry
SIZE_ADDR = 0x80023D10    # u32 byte size per entry


def off(addr):
    return addr - VRAM + 0x800


def table(exe):
    n = struct.unpack_from("<I", exe, off(COUNT_ADDR))[0]
    names = struct.unpack_from("<%dI" % n, exe, off(COUNT_ADDR) - 4 * n)
    lbas = struct.unpack_from("<%dI" % n, exe, off(LBA_ADDR))
    sizes = struct.unpack_from("<%dI" % n, exe, off(SIZE_ADDR))
    rows = []
    for p, lba, size in zip(names, lbas, sizes):
        o = off(p)
        rows.append((exe[o:exe.index(b"\0", o)].decode("ascii"), lba, size))
    return rows


def main():
    exe = open(EXE, "rb").read()
    rows = table(exe)
    if "--list" in sys.argv:
        for name, lba, size in rows:
            print("%s\t%d\t%d" % (name, lba, size))
        return
    base = next(lba for name, lba, size in rows if name == "\\_DATA")
    blob = open(BIN, "rb").read()
    os.makedirs(OUT, exist_ok=True)
    count = 0
    for name, lba, size in rows:
        if not name.startswith("\\_DATA\\"):
            continue
        start = (lba - base) * 2048
        if start + size > len(blob):
            sys.exit("%s: sector %d past the end of BOKU.BIN" % (name, lba))
        with open(os.path.join(OUT, name[len("\\_DATA\\"):]), "wb") as f:
            f.write(blob[start:start + size])
        count += 1
    print("%d files in %s" % (count, OUT))


if __name__ == "__main__":
    main()

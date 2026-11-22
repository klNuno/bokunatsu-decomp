#!/usr/bin/env python3
# SPDX-License-Identifier: MIT
"""Instruction patterns per code block, to tell compilers and assembler versions apart.

  tools/codestats.py        one row per block of the executable and per overlay

Columns: li small constants as `ori rt,$zero,k` against `addiu rt,$zero,k` (ASPSX 2.34 and older
write ori); loads and stores through $gp (-G8 against -G0); `break 7` (divide by zero check) against
`tge`; mult/div results read by mflo/mfhi; jal count. Reads extract/ only.
"""
import struct

EXE = "extract/SCPS_100.88"
VRAM = 0x80010000
BLOCKS = [("m1", 0x80011A50, 0x800236BC), ("m2", 0x8002A3A4, 0x80035788), ("m3", 0x80036780, 0x8003D200),
          ("m4", 0x8003E5E4, 0x800459B0), ("psyq", 0x8004914C, 0x80068AF0)]
# overlay text bounds, from config/ovl/*.yaml
OVLS = [("BUMPER", 0x4, 0x734), ("ENDOTI", 0x18, 0x6BC), ("HHON", 0x30, 0x4E48), ("MUSI", 0x141C, 0x1544C),
        ("TAKO", 0x6F8, 0x7194), ("TITLE", 0x4B4, 0x79B4), ("ZUKAN", 0x64C, 0x3280)]


def stats(words):
    c = dict(ori=0, addiu=0, gp=0, brk7=0, tge=0, jal=0, bytes=4 * len(words))
    for w in words:
        op, rs, rt = w >> 26, (w >> 21) & 31, (w >> 16) & 31
        if op == 0x0D and rs == 0 and rt and (w & 0xFFFF) < 0x100:
            c["ori"] += 1
        elif op == 0x09 and rs == 0 and rt and (w & 0xFFFF) < 0x100:
            c["addiu"] += 1
        if op in (0x20, 0x21, 0x23, 0x24, 0x25, 0x28, 0x29, 0x2B) and rs == 28:
            c["gp"] += 1
        if w == 0x0007000D:
            c["brk7"] += 1
        if op == 0 and (w & 0x3F) == 0x34:
            c["tge"] += 1
        if op == 3:
            c["jal"] += 1
    return c


def main():
    exe = open(EXE, "rb").read()
    rows = []
    for name, a, b in BLOCKS:
        o = a - VRAM + 0x800
        rows.append((name, stats(struct.unpack_from("<%dI" % ((b - a) // 4), exe, o))))
    for name, a, b in OVLS:
        d = open("extract/_DATA/%s.OVL" % name, "rb").read()
        rows.append((name, stats(struct.unpack_from("<%dI" % ((b - a) // 4), d, a))))
    keys = ["bytes", "jal", "ori", "addiu", "gp", "brk7", "tge"]
    print("block\t" + "\t".join(keys))
    for name, c in rows:
        print(name + "\t" + "\t".join(str(c[k]) for k in keys))


if __name__ == "__main__":
    main()

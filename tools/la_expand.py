#!/usr/bin/env python3
# SPDX-License-Identifier: MIT
"""Expand `la $r,sym` into `lui $r,%hi(sym)` + `addiu $r,$r,%lo(sym)` (stdin to stdout).

The -G8 middleware units (cont, repeat, pcfile) are assembled with `as -G8`, which would emit a
$gp-relative `addiu $r,$gp,sym` for a small symbol. Sony's ASPSX never takes an address through
$gp, so the original code holds the full lui/addiu pair: this filter writes it out before `as`.
Only an `la` of a plain symbol (with an optional +offset) is expanded; loads and stores keep their
$gp form, which the original does use.
"""
import re
import sys

LA = re.compile(r"^(\s*)la\s+(\$\w+)\s*,\s*([A-Za-z_.$][\w.$]*(?:[+-](?:0x[0-9A-Fa-f]+|\d+))?)\s*(#.*)?$")


def main():
    for line in sys.stdin:
        m = LA.match(line.rstrip("\n"))
        if m:
            ind, reg, sym, _ = m.groups()
            sys.stdout.write(f"{ind}lui\t{reg},%hi({sym})\n{ind}addiu\t{reg},{reg},%lo({sym})\n")
        else:
            sys.stdout.write(line)


if __name__ == "__main__":
    main()

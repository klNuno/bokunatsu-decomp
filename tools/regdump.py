#!/usr/bin/env python3
# SPDX-License-Identifier: MIT
"""Show how GCC 2.8.0's global allocator ranks the pseudo registers of a C file.

    tools/regdump.py FILE.c [OUTDIR]

Runs cpp and cc1 (-O2 -G0 -funsigned-char, the game's flags) with -dlgS, keeps the RTL dumps
in OUTDIR (default build/regdump/<file stem>/) and prints, in the order global-alloc handles
them: pseudo number, the hard register it got (MEM when spilled), its use count and the number
of insns it lives across. A register swap against the target usually means two pseudos sit in
the wrong order here: an extra use, a longer or shorter live range or a merged variable moves
a pseudo up or down this list. The pseudos are listed per function in the file, so give it a
file that holds the function being matched and as little else as possible.
"""
import pathlib
import re
import subprocess
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
GCC = ROOT / "tools" / "gcc" / "2.8.0-psx"
NAMES = ("zero at v0 v1 a0 a1 a2 a3 t0 t1 t2 t3 t4 t5 t6 t7 s0 s1 s2 s3 s4 s5 s6 s7 t8 t9 k0 k1 gp sp fp ra").split()
DEFS = ["-Dmips", "-D__mips__", "-D__mips", "-D__GNUC__=2", "-D__OPTIMIZE__", "-Dpsx", "-D__psx__", "-D__psx",
        "-D_PSYQ", "-D__EXTENSIONS__", "-D_MIPSEL", "-D_LANGUAGE_C", "-DLANGUAGE_C"]


def split_funcs(text):
    """{function name: dump text} from a whole-file RTL dump."""
    parts = re.split(r"^;; Function (\S+)\s*$", text, flags=re.M)
    return {parts[i]: parts[i + 1] for i in range(1, len(parts), 2)}


def main():
    if len(sys.argv) < 2:
        sys.exit(__doc__)
    src = pathlib.Path(sys.argv[1]).resolve()
    out = pathlib.Path(sys.argv[2]) if len(sys.argv) > 2 else ROOT / "build" / "regdump" / src.stem
    out.mkdir(parents=True, exist_ok=True)
    i = out / "x.i"
    with open(i, "w") as f:
        subprocess.run([str(GCC / "cpp"), f"-I{ROOT / 'include'}", f"-I{src.parent}", "-undef", "-lang-c",
                        "-nostdinc", *DEFS, str(src)], stdout=f, check=True)
    subprocess.run([str(GCC / "cc1"), "-quiet", "-O2", "-G0", "-funsigned-char", "-w", "-dlgS", "x.i", "-o", "x.s"],
                   cwd=out, check=True)
    lregs = split_funcs((out / "x.i.lreg").read_text(errors="replace"))
    gregs = split_funcs((out / "x.i.greg").read_text(errors="replace"))
    for fn, greg in gregs.items():
        lreg = lregs.get(fn, "")
        m = re.search(r";; \d+ regs to allocate: ([\d ]+)", greg)
        order = m.group(1).split() if m else []
        disp_txt = greg.split(";; Register dispositions:")[1].split("\n\n")[0] if ";; Register dispositions:" in greg else ""
        disp = dict(re.findall(r"(\d+) in (\d+)", disp_txt))
        print(f"{fn}: pseudo hard uses insns")
        for r in order:
            u = re.search(rf"^Register {r} used (\d+) times across (\d+) insns", lreg, re.M)
            n = int(disp[r]) if r in disp else -1
            hard = "MEM" if n < 0 else NAMES[n] if n < len(NAMES) else f"r{n}"
            print(f"  {r:>4} {hard:<4} {u.group(1) if u else '?':>4} {u.group(2) if u else '?':>5}")
    print(f"dumps: {out.relative_to(ROOT) if out.is_relative_to(ROOT) else out}/x.i.lreg, x.i.greg, x.s")


if __name__ == "__main__":
    main()

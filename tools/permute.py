#!/usr/bin/env python3
# SPDX-License-Identifier: MIT
"""Run decomp-permuter on one near function, built exactly like the game.

  tools/permute.py FUNC FILE.c [--seconds 600] [-j 3]     FUNC may be <ovl>/FUNC

FILE.c has the fmatch layout (#include "common.h", declarations, the definition of FUNC).
The permuter folder is build/permute/<NAME>/: target.o from the original asm, base.c (FILE.c
through cpp), compile.sh (cpp, cc1, maspsx, as with the unit's flags) and settings.toml.
Candidates with a better score land in build/permute/<NAME>/output-*/source.c; a score of 0 is a
match, to confirm with tools/fmatch.py diff. Exit 0 when a score-0 candidate exists.
"""
import argparse
import glob
import os
import re
import shlex
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
import fmatch  # noqa: E402

PY = os.path.join(ROOT, ".venv", "bin", "python")
PERMUTER = os.path.join(ROOT, "tools", "src", "decomp-permuter", "permuter.py")


def paren_asm_operands(src):
    """Wrap each asm operand expression in one more pair of parentheses.

    The permuter's parser takes an asm operand as a unary expression, so `"r"(a + b)` from a
    gte.h macro is a syntax error; `"r"((a + b))` is the same code for GCC and parses."""
    out, i = [], 0
    for m in re.finditer(r'"[=+&%]*[a-zA-Z]+"\s*\(', src):
        if m.start() < i:
            continue
        depth, j = 1, m.end()
        while depth:
            depth += {"(": 1, ")": -1}.get(src[j], 0)
            j += 1
        out.append(src[i:m.end()] + "(" + src[m.end():j - 1] + "))")
        i = j
    return "".join(out) + src[i:]


def compile_pipe(func):
    """The fmatch pipe as a shell command reading $1 and writing $3."""
    v = {n: fmatch.make_var(n, []) for n in ("CPP", "CPPFLAGS", "CC1", "CFLAGS", "MASPSX", "MASPSXFLAGS", "AS", "ASFLAGS")}
    unit = os.path.basename(os.path.dirname(fmatch.find_asm(func)))
    for n in ("CFLAGS", "MASPSXFLAGS", "ASFLAGS"):
        extra = fmatch.make_var(f"{n}_{unit}", [])
        if extra:
            v[n] += " " + extra
    la = f"| {PY} -I tools/la_expand.py " if fmatch.make_var(f"LA_EXPAND_{unit}", []) else ""
    gcc = fmatch.make_var(f"GCC_VER_{unit}", [])
    if gcc:
        v["CC1"] = f"tools/gcc/{gcc}/cc1"
    return (f"{v['CPP']} {v['CPPFLAGS']} \"$IN\" | {v['CC1']} {v['CFLAGS']} | "
            f"{v['MASPSX']} {v['MASPSXFLAGS']} {la}| {PY} -I tools/sjis.py - | "
            # include_asm.h drops its macro.inc include under PERMUTER; GTE mnemonics need it
            f"{{ echo '.include \"include/macro.inc\"'; cat; }} | {v['AS']} {v['ASFLAGS']} -o \"$OUT\"")


def main():
    p = argparse.ArgumentParser()
    p.add_argument("func")
    p.add_argument("cfile")
    p.add_argument("--seconds", type=int, default=600)
    p.add_argument("-j", type=int, default=3)
    a = p.parse_args()
    func = a.func
    if "/" in func:
        fmatch.OVL, func = func.split("/", 1)
    name = a.func.replace("/", "__")
    work = os.path.join(ROOT, "build", "permute", name)
    os.makedirs(work, exist_ok=True)
    fmatch.build_target(func, work, [])
    cpp = fmatch.make_var("CPP", []) + " " + fmatch.make_var("CPPFLAGS", [])
    r = subprocess.run(["bash", "-o", "pipefail", "-c", f"{cpp} -P -DPERMUTER {shlex.quote(os.path.abspath(a.cfile))}"],
                       cwd=ROOT, capture_output=True, text=True)
    if r.returncode:
        sys.exit(f"cpp failed: {r.stderr}")
    open(os.path.join(work, "base.c"), "w").write(paren_asm_operands(r.stdout))
    sh = os.path.join(work, "compile.sh")
    open(sh, "w").write("#!/bin/bash\nset -o pipefail\nIN=$(realpath \"$1\"); OUT=$(realpath -m \"$3\")\n"
                        f"cd {shlex.quote(ROOT)}\n" + compile_pipe(func) + "\n")
    os.chmod(sh, 0o755)
    objdump = os.path.join(ROOT, "tools", "bin", "mipsel-linux-gnu-objdump")
    open(os.path.join(work, "settings.toml"), "w").write(
        f'func_name = "{func}"\ncompiler_type = "gcc"\nobjdump_command = "{objdump} -drz -m mips:4300"\n')
    try:
        subprocess.run(["timeout", str(a.seconds), PY, PERMUTER, work, "-j", str(a.j), "--stop-on-zero", "--best-only", "--quiet"],
                       cwd=ROOT)
    except KeyboardInterrupt:
        pass
    zero = [d for d in glob.glob(os.path.join(work, "output-0-*"))]
    best = sorted(glob.glob(os.path.join(work, "output-*")),
                  key=lambda d: int(os.path.basename(d).split("-")[1]))
    if best:
        print("best:", os.path.relpath(best[0], ROOT))
    sys.exit(0 if zero else 1)


if __name__ == "__main__":
    main()

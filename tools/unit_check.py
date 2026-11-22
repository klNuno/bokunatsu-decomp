#!/usr/bin/env python3
# SPDX-License-Identifier: MIT
"""Check that edited C units still compile to the same object, without a full build.

    tools/unit_check.py save              after a green `make check`: keep every unit object of
                                          build/ as the reference (build/ref/)
    tools/unit_check.py FILE.c [FILE.c]   compile each unit like the Makefile (into build/unitcheck/)
                                          and compare it with its reference

The comparison covers the bytes of every allocated section (.text, .rodata, .data, .sdata, .sbss
and .bss sizes) and the relocations as (section, offset, type); symbol names are left out, so a
rename passes while any change of code, data or layout fails. Prints OK or the first difference per
unit; exit 1 when one differs. `make -j3 check` stays the judge of the whole build.
"""
import pathlib
import shutil
import subprocess
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
BIN = ROOT / "tools" / "bin"
REF = ROOT / "build" / "ref"
TMP = ROOT / "build" / "unitcheck"


def run(cmd):
    return subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True)


def sections(obj):
    out = run([str(BIN / "mipsel-linux-gnu-readelf"), "-SW", str(obj)]).stdout
    res = {}
    for line in out.splitlines():
        p = line.replace("[ ", "[").split()
        if len(p) > 7 and p[0].startswith("[") and p[1].startswith(".") and "A" in p[7]:
            res[p[1]] = (p[2], int(p[5], 16))
    return res


def section_bytes(obj, name):
    out = TMP / "sec.bin"
    run([str(BIN / "mipsel-linux-gnu-objcopy"), "-O", "binary", f"--only-section={name}", str(obj), str(out)])
    return out.read_bytes() if out.exists() else b""


def relocs(obj):
    out = run([str(BIN / "mipsel-linux-gnu-readelf"), "-rW", str(obj)]).stdout
    res, sec = [], None
    for line in out.splitlines():
        if line.startswith("Relocation section"):
            sec = line.split("'")[1]
        elif sec and line[:1] in "0123456789abcdef" and len(line.split()) >= 3:
            p = line.split()
            res.append((sec, p[0], p[2]))
    return res


def compare(a, b):
    sa, sb = sections(a), sections(b)
    if sa.keys() != sb.keys():
        return f"sections differ: {sorted(sa)} vs {sorted(sb)}"
    for name, (typ, size) in sa.items():
        if sb[name][1] != size:
            return f"{name} size 0x{size:X} vs reference 0x{sb[name][1]:X}"
        if typ != "NOBITS":
            x, y = section_bytes(a, name), section_bytes(b, name)
            if x != y:
                i = next((i for i in range(min(len(x), len(y))) if x[i] != y[i]), min(len(x), len(y)))
                return f"{name} differs at 0x{i:X}"
    ra, rb = relocs(a), relocs(b)
    if ra != rb:
        i = next((i for i in range(min(len(ra), len(rb))) if ra[i] != rb[i]), min(len(ra), len(rb)))
        got = ra[i] if i < len(ra) else "none"
        want = rb[i] if i < len(rb) else "none"
        return f"relocation {i}: {got} vs reference {want}"
    return None


def main():
    args = sys.argv[1:]
    if not args:
        sys.exit(__doc__)
    if args == ["save"]:
        if REF.exists():
            shutil.rmtree(REF)
        n = 0
        for o in (ROOT / "build" / "src").rglob("*.c.o"):
            dst = REF / o.relative_to(ROOT / "build")
            dst.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(o, dst)
            n += 1
        print(f"saved {n} unit objects in {REF.relative_to(ROOT)}")
        return
    bad = 0
    TMP.mkdir(parents=True, exist_ok=True)
    for f in args:
        rel = pathlib.Path(f).resolve().relative_to(ROOT)
        target = TMP / (str(rel) + ".o")
        ref = REF / (str(rel) + ".o")
        if not ref.exists():
            print(f"{rel}: no reference (run `tools/unit_check.py save` after a green make check)")
            bad += 1
            continue
        if target.exists():
            target.unlink()
        r = run(["make", "-s", f"BUILD={TMP.relative_to(ROOT)}", str(target.relative_to(ROOT))])
        if r.returncode or not target.exists():
            print(f"{rel}: COMPILE ERROR\n{r.stderr.strip()[-2000:]}")
            bad += 1
            continue
        why = compare(target, ref)
        print(f"{rel}: " + ("OK" if why is None else f"DIFFERS, {why}"))
        bad += why is not None
    sys.exit(1 if bad else 0)


if __name__ == "__main__":
    main()

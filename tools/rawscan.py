#!/usr/bin/env python3
# SPDX-License-Identifier: MIT
"""Find addresses the build still holds as fixed numbers (words that would not follow a relink).

    tools/rawscan.py [--max N] [--list]

After `make check`, links everything a second time 0x10000 higher (build/rawscan/):
1. the executable, with `.main` at 0x80020000 instead of 0x80010000 (the header stays at file
   offset 0; its bss and the overlay area follow, so the overlay base moves by the same amount);
2. each of the 7 overlays, at its base in that shifted link (main_BSS_START + main_BSS_SIZE),
   with the names of its linker/ovl/<ovl>/undefined_*_auto.txt filtered as the Makefile does
   (build/ovl/<ovl>.syms.ld): a name the overlay's objects define is dropped, a name the
   executable defines takes its value in the shifted link, any other keeps splat's number.
Then compares each pair of binaries word by word (the header included). A word that kept its value
in the shifted link is a fixed address when it is
- `word`: a value inside the image, 0x80010000 up to the end of the overlay area (ovl_VRAM_END);
- `jal`: a call into the image, in text;
- `lui`: an upper half 0x8001..0x8008 in text.
A `name` is an overlay name left at a number inside the image (see below), counted once.

Words that are not addresses by their config are skipped, with the count printed per reason:
- `type:u16`, `s16`, `u8`, `s8`: halfword or byte data (glyph and index tables) whose two halves
  can read like an address; `type:u32`, `s32`: a word the config declares a number (each such
  symbol says why in its comment); `type:asciz`: text. A symbol's words run from its address to
  its `size:` or to the next symbol of the link.
- `lui/ori`: a `lui` whose register an `ori` of the next 4 instructions completes, a 32-bit
  constant (for example 0x80080081), not an address.

Prints the fixed addresses per binary, kind and object (from the .map files), then the skips, then
the overlay names step 2 left at a number inside the image (0x80010000 up to ovl_VRAM_END): a name
neither the executable nor the overlay defines, which no relink moves (an address inside an
executable symbol, or an overlay label splat did not emit). Each is counted as a fixed address.
The last line is the total (`0 fixed addresses` when the build is shiftable). --list prints every
word. Exit 1 when the total is above --max (default: no limit). tools/shift.py builds on the same
links, so a plain `make` with `.main` moved gives its bytes.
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
HEADER_VRAM = 0x8000F800
HEADER_SIZE = 0x800
OVLS = ["bumper", "endoti", "hhon", "musi", "tako", "title", "zukan"]
SKIP_TYPES = {"u16": "halfword data", "s16": "halfword data", "u8": "byte data", "s8": "byte data",
              "u32": "declared number", "s32": "declared number", "asciz": "text"}
TOOL = {t: str(BIN / f"mipsel-linux-gnu-{t}") for t in ("ld", "objcopy", "nm")}


def sh(cmd):
    r = subprocess.run([str(c) for c in cmd], cwd=ROOT, capture_output=True, text=True)
    if r.returncode:
        sys.exit(f"{' '.join(map(str, cmd))} failed:\n{r.stdout[-1000:]}{r.stderr[-2000:]}")
    return r.stdout


def nm(elf):
    """name -> value of every symbol of ELF (the last one wins, as in the link)."""
    out = {}
    for line in sh([TOOL["nm"], elf]).splitlines():
        p = line.split()
        if len(p) == 3:
            out[p[2]] = int(p[0], 16)
    return out


def objcopy(elf, dst):
    sh([TOOL["objcopy"], "-O", "binary", elf, dst])
    return pathlib.Path(dst).read_bytes()


def link_exe(out, delta):
    """Link the executable's built objects with `.main` DELTA higher into OUT/boku.elf."""
    out.mkdir(parents=True, exist_ok=True)
    ld = (ROOT / "linker" / "boku.ld").read_text()
    if ld.count(".main 0x80010000 ") != 1:
        sys.exit("linker/boku.ld: no single `.main 0x80010000`")
    (out / "boku.ld").write_text(ld.replace(".main 0x80010000 ", f".main 0x{BASE + delta:08X} "))
    elf = out / "boku.elf"
    sh([TOOL["ld"], "-nostdlib", "--no-check-sections", "-T", out / "boku.ld",
        "-T", "linker/undefined_syms_auto.txt", "-T", "linker/undefined_funcs_auto.txt",
        "-Map", out / "boku.map", "-o", elf])
    return elf


def bind(text, own, new, image_end):
    """Filter the `name = 0x...;` lines of TEXT as the Makefile does (build/ovl/<ovl>.syms.ld).

    OWN: the names the overlay's objects define (dropped); NEW: the shifted executable's symbols
    (a name it defines takes its value). Returns (text, numbers): the other names whose number
    lies inside the image, which no relink moves."""
    lines, numbers = [], []
    for line in text.splitlines():
        m = re.match(r"^(\S+) = 0x([0-9A-Fa-f]+);\s*$", line)
        if not m:
            lines.append(line)
            continue
        name, v = m.group(1), int(m.group(2), 16)
        if name in own:
            continue
        if name in new:
            v = new[name]
        elif BASE <= v < image_end:
            numbers.append((name, v))
        lines.append(f"{name} = 0x{v:08X};")
    return "\n".join(lines) + "\n", numbers


def ovl_objs(o):
    """The object files of overlay O as its linker script lists them."""
    return sorted({ROOT / f for f in re.findall(r"^\s*(build/\S+\.o)\(", (ROOT / "linker" / "ovl" / o / f"{o}.ld").read_text(), re.M)})


def link_ovl(o, out, old, new):
    """Link overlay O against the shifted executable NEW (OLD: the build's) into OUT/ovl/O/O.elf.

    Returns (elf, numbers), numbers as bind() gives them."""
    d = out / "ovl" / o
    d.mkdir(parents=True, exist_ok=True)
    own = defined_names(ovl_objs(o))
    numbers = []
    for f in ("undefined_syms_auto.txt", "undefined_funcs_auto.txt"):
        t, b = bind((ROOT / "linker" / "ovl" / o / f).read_text(), own, new, old["ovl_VRAM_END"])
        (d / f).write_text(t)
        numbers += b
    elf = d / f"{o}.elf"
    sh([TOOL["ld"], "-nostdlib", "--no-check-sections", "-T", f"linker/ovl/{o}/{o}.ld",
        "-T", d / "undefined_syms_auto.txt", "-T", d / "undefined_funcs_auto.txt",
        "-Map", d / f"{o}.map", "-o", elf])
    return elf, numbers


def defined_names(objs):
    """Names the object files OBJS define (global symbols only)."""
    out = set()
    for line in sh([TOOL["nm"], *objs]).splitlines():
        p = line.split()
        if len(p) == 3 and p[1].isupper():
            out.add(p[2])
    return out


def map_objects(path):
    """(address, object) for every input section in a .map file."""
    out = []
    for line in open(path, encoding="utf-8", errors="replace"):
        m = re.match(r"^ \.(?:text|rodata|data|sdata|bss|sbss)\s+0x([0-9a-f]+)\s+0x([0-9a-f]+)\s+(\S+)", line)
        if m and int(m.group(2), 16):
            out.append((int(m.group(1), 16), m.group(3)))
    out.sort()
    return out


def typed_ranges(sym_files, syms):
    """[(start, end, name, type)] of the config symbols whose type says they hold no address."""
    starts = sorted(set(syms.values()))
    out = []
    for f in sym_files:
        for line in f.read_text(encoding="utf-8").splitlines():
            m = re.match(r"^\s*(\w+)\s*=\s*0x([0-9A-Fa-f]+)\s*;\s*//([^/]*)", line)
            if not m:
                continue
            attrs = dict(a.split(":", 1) for a in m.group(3).split() if ":" in a)
            if attrs.get("type") not in SKIP_TYPES:
                continue
            a = int(m.group(2), 16)
            if "size" in attrs:
                e = a + int(attrs["size"], 0)
            else:
                i = bisect.bisect_right(starts, a)
                e = starts[i] if i < len(starts) else a + 4
            out.append((a, e, m.group(1), attrs["type"]))
    out.sort()
    return out


def scan(label, base, moved, vram_of, text, end, ranges, objs):
    """Fixed addresses and skips of one binary pair. vram_of(offset) -> address."""
    keys = [r[0] for r in ranges]
    oaddr = [x for x, _ in objs]
    hits, skips = [], []
    n = min(len(base), len(moved)) - 3
    for off in range(0, n, 4):
        w = int.from_bytes(base[off:off + 4], "little")
        if w != int.from_bytes(moved[off:off + 4], "little"):
            continue
        v = vram_of(off)
        in_text = text[0] <= v < text[1]
        kind = None
        if BASE <= w < end:
            kind = "word"
        elif in_text and w >> 26 == 3 and BASE <= ((w & 0x3FFFFFF) << 2 | 0x80000000) < end:
            kind = "jal"
        elif in_text and w >> 26 == 0xF and BASE >> 16 <= (w & 0xFFFF) <= (end - 1) >> 16:
            kind = "lui"
        if not kind:
            continue
        i = bisect.bisect_right(keys, v) - 1
        if i >= 0 and ranges[i][0] <= v < ranges[i][1]:
            skips.append((label, f"type:{ranges[i][3]}", ranges[i][2], v, w))
            continue
        if kind == "lui":
            rt = (w >> 16) & 31
            for k in range(1, 5):
                if off + 4 * k + 4 > n + 3:
                    break
                x = int.from_bytes(base[off + 4 * k:off + 4 * k + 4], "little")
                if x >> 26 == 0xD and (x >> 21) & 31 == rt:
                    skips.append((label, "lui/ori", f"0x{(w & 0xFFFF) << 16 | x & 0xFFFF:08X}", v, w))
                    kind = None
                    break
            if not kind:
                continue
        j = bisect.bisect_right(oaddr, v) - 1
        hits.append((label, v, kind, w, objs[j][1] if j >= 0 else "header"))
    return hits, skips


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--max", type=int)
    ap.add_argument("--list", action="store_true")
    a = ap.parse_args()

    old = nm(ROOT / "build" / "boku.elf")
    end = old["ovl_VRAM_END"]
    elf = link_exe(OUT, SHIFT)
    new = nm(elf)
    if new["main_BSS_START"] + new["main_BSS_SIZE"] != old["main_BSS_START"] + old["main_BSS_SIZE"] + SHIFT:
        sys.exit("the shifted link did not move the bss end by the shift")

    exe_cfg = [ROOT / "config" / "symbol_addrs.txt", ROOT / "config" / "symbol_addrs.psyq.txt"]
    hits, skips = scan("exe", objcopy(ROOT / "build" / "boku.elf", OUT / "base.bin"), objcopy(elf, OUT / "boku.bin"),
                       lambda off: HEADER_VRAM + off if off < HEADER_SIZE else BASE + off - HEADER_SIZE,
                       (old["main_TEXT_START"], old["main_TEXT_END"]), end, typed_ranges(exe_cfg, old),
                       map_objects(ROOT / "build" / "boku.map"))
    numbers = []
    for o in OVLS:
        oelf, nums = link_ovl(o, OUT, old, new)
        osy = nm(ROOT / "build" / "ovl" / f"{o}.elf")
        vram = osy[f"{o}_VRAM"]
        h, s = scan(o, objcopy(ROOT / "build" / "ovl" / f"{o}.elf", OUT / "ovl" / o / "base.bin"),
                    objcopy(oelf, OUT / "ovl" / o / f"{o}.bin"), lambda off, vram=vram: vram + off,
                    (osy.get(f"{o}_TEXT_START", vram), osy.get(f"{o}_TEXT_END", osy[f"{o}_VRAM_END"])), end,
                    typed_ranges([ROOT / "config" / "ovl" / f"{o}.syms.txt"], osy),
                    map_objects(ROOT / "build" / "ovl" / f"{o}.map"))
        hits += h
        skips += s
        numbers += [(o, n, v) for n, v in nums]
        hits += [(o, v, "name", v, "linker/ovl/" + o) for n, v in nums]

    by_bin = collections.Counter(b for b, *_ in hits)
    for b in ["exe"] + OVLS:
        mine = [h for h in hits if h[0] == b]
        kinds = collections.Counter(h[2] for h in mine)
        print(f"{b}: {len(mine)} fixed addresses" + (": " + ", ".join(f"{n} {k}" for k, n in kinds.most_common()) if mine else ""))
        for obj, n in collections.Counter(h[4] for h in mine).most_common():
            print(f"  {n:5d} {obj}")
    print(f"skipped {len(skips)} words that are not addresses by their config:")
    groups = collections.defaultdict(list)
    for b, why, name, v, w in skips:
        groups[(b, why)].append(name)
    for (b, why), names in sorted(groups.items()):
        reason = SKIP_TYPES.get(why[5:], "a 32-bit constant") if why.startswith("type:") else "a 32-bit constant"
        uniq = sorted(set(names))
        print(f"  {len(names):5d} {b} {why} ({reason}) in {len(uniq)}: {', '.join(uniq)}")
    print(f"overlay names left at a number inside the image: {len(numbers)}")
    for o, n, v in numbers:
        print(f"  {o}: {n} 0x{v:08X} (neither the executable nor {o} defines it)")
    if a.list:
        for b, v, k, w, obj in hits:
            print(f"{b} 0x{v:08X} {k:4s} 0x{w:08X} {obj}")
        for b, why, name, v, w in skips:
            print(f"skip {b} 0x{v:08X} 0x{w:08X} {why} {name}")
    print(f"{len(hits)} fixed addresses" + (" (" + ", ".join(f"{b} {n}" for b, n in by_bin.most_common()) + ")" if hits else ""))
    if a.max is not None and len(hits) > a.max:
        sys.exit(1)


if __name__ == "__main__":
    main()

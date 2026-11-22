#!/usr/bin/env python3
# SPDX-License-Identifier: MIT
"""Build the game moved by DELTA bytes and write it into a copy of the disc (a shift test).

    tools/shift.py [--delta 0x100] [--disc disks/bokunatsu.cue] [--no-disc]

Run it after a green `make -j3 check`: it relinks the objects of build/, it compiles nothing.
Everything goes to build/shift/ (ignored by git, like every other build output). Steps:
1. Check that build/SCPS_100.88 and the 7 build/ovl/*.OVL match config/*.sha1 (else stop).
2. Link the executable with `.main` at 0x80010000 + DELTA (tools/rawscan.py does the same link);
   its bss, the overlay area (g_ovlArea), the heap start (g_heapStart) and $gp follow. Write
   build/shift/SCPS_100.88, cut to the retail 524,288 bytes (the cut part must be zeros).
3. Check the PS-X header of that image: pc0 is __SN_ENTRY_POINT and t_addr the image start of the
   shifted link (both are symbols in asm/main/data/header.data.s, so the link writes them).
4. Link each overlay at main_BSS_START + main_BSS_SIZE of the shifted executable, $gp
   main_SDATA_START, with the names of linker/ovl/<ovl>/undefined_*_auto.txt filtered as the
   Makefile does: dropped when the overlay defines them, else the shifted executable's value when
   it defines them. A name left at a number inside the image would not move: stop. Write
   build/shift/<OVL>.OVL, cut to its retail size (from the Makefile, the cut part must be zeros).
   Steps 2 to 4 give the bytes of a plain `make` with `.main` moved in linker/boku.ld.
5. Unless --no-disc: copy the disc image (one MODE2/2352 track) to build/shift/, write the
   executable over SCPS_100.88 (found in the ISO root directory) and each overlay over its file
   (sectors and sizes from the file table of the retail executable: names before g_fileCount
   0x80024698, sectors 0x8002384C, sizes 0x80023D10), recompute EDC and ECC of every rewritten
   sector (Mode 2 Form 1), and write build/shift/<disc>.cue. The coder is first checked against
   untouched sectors of the source disc.
6. Print the sha1 of the 8 files. With --delta 0 they must be the retail ones (checked, exit 1 if
   not): the shift path itself changes nothing.

Play the result with BOKU_DISC=build/shift/<disc>.cue tools/emu/run.sh (see docs/layout.md).
"""
import argparse
import hashlib
import pathlib
import re
import shutil
import struct
import sys

sys.path.insert(0, str(pathlib.Path(__file__).resolve().parent))
import rawscan  # noqa: E402  (the shifted links)

ROOT = rawscan.ROOT
OUT = ROOT / "build" / "shift"
OVLS = rawscan.OVLS
SS = 2352
FILE_COUNT, FILE_LBAS, FILE_SIZES = 0x80024698, 0x8002384C, 0x80023D10


def sha1(b):
    return hashlib.sha1(b).hexdigest()


def want_sha1():
    """file name -> retail sha1, from config/."""
    out = {"SCPS_100.88": (ROOT / "config" / "SCPS_100.88.sha1").read_text().split()[0]}
    for o in OVLS:
        out[f"{o.upper()}.OVL"] = (ROOT / "config" / "ovl" / f"{o}.sha1").read_text().split()[0]
    return out


def make_var(name):
    m = re.search(rf"^{re.escape(name)}\s*:=\s*(\d+)\s*$", (ROOT / "Makefile").read_text(), re.M)
    if not m:
        sys.exit(f"Makefile: no {name}")
    return int(m.group(1))


def cut(data, size, what):
    if any(data[size:]):
        sys.exit(f"{what}: non-zero bytes past its retail size {size}")
    return data[:size].ljust(size, b"\0")


# --- CD-ROM Mode 2 Form 1 sectors -------------------------------------------------------------

# CD-ROM sector check bytes, written from ECMA-130 (14.3 and annexes A and B).
# EDC: a 32-bit CRC of the sector, polynomial (x^16 + x^15 + x^2 + 1)(x^16 + x^2 + x + 1),
# fed least significant bit first. P and Q: two Reed-Solomon parity bytes per vector over
# GF(2^8) with the field polynomial x^8 + x^4 + x^3 + x^2 + 1 and alpha = 2. The 2064 bytes from
# the header (sector offset 12) are 1032 words of two bytes; each byte plane (the low and the high
# byte of every word) is coded on its own. P covers 43 columns of 24 words, Q 26 diagonals of 43
# words taken over the 1118 words that end with P.
EDC_POLY = 0xD8018001  # the EDC polynomial, bits reversed


def _edc_byte_table():
    table = []
    for byte in range(256):
        crc = byte
        for _ in range(8):
            crc = (crc >> 1) ^ (EDC_POLY if crc & 1 else 0)
        table.append(crc)
    return table


EDC_TABLE = _edc_byte_table()


def edc_of(data):
    crc = 0
    for byte in data:
        crc = EDC_TABLE[(crc ^ byte) & 0xFF] ^ (crc >> 8)
    return crc


GF_EXP = [0] * 510
GF_LOG = [0] * 256
_x = 1
for _i in range(255):
    GF_EXP[_i] = GF_EXP[_i + 255] = _x
    GF_LOG[_x] = _i
    _x <<= 1
    if _x & 0x100:
        _x ^= 0x11D
del _x, _i


def gf_times_alpha(v):
    return GF_EXP[GF_LOG[v] + 1] if v else 0


def gf_div(a, b):
    return GF_EXP[GF_LOG[a] - GF_LOG[b] + 255] if a else 0


def parity_pair(symbols):
    """The two check bytes (c1, c0) appended to SYMBOLS, from the parity check matrix
    [[1, 1, ..., 1], [alpha^(n+1), ..., alpha, 1]]: c1 + c0 = S and alpha*c1 + c0 = T,
    with S the sum of the symbols and T their weighted sum, so (alpha + 1) * c1 = S + T."""
    s = t = 0
    for v in symbols:
        s ^= v
        t = gf_times_alpha(t) ^ v
    t = gf_times_alpha(gf_times_alpha(t))  # weights alpha^(n+1) down to alpha^2
    c1 = gf_div(s ^ t, 3)  # alpha + 1
    return c1, s ^ c1


P_COLUMNS, P_ROWS = 43, 24
Q_DIAGONALS, Q_LENGTH = 26, 43
P_WORDS = P_COLUMNS * P_ROWS        # 1032 words covered by P
Q_WORDS = P_WORDS + 2 * P_COLUMNS   # 1118 words covered by Q


def write_parity(words, plane):
    """Fill P then Q of byte PLANE (0 or 1) in WORDS, the bytes from sector offset 12."""
    for col in range(P_COLUMNS):
        vec = [words[2 * (col + P_COLUMNS * row) + plane] for row in range(P_ROWS)]
        c1, c0 = parity_pair(vec)
        words[2 * (P_WORDS + col) + plane] = c1
        words[2 * (P_WORDS + P_COLUMNS + col) + plane] = c0
    for diag in range(Q_DIAGONALS):
        vec = [words[2 * ((P_COLUMNS * diag + (P_COLUMNS + 1) * k) % Q_WORDS) + plane]
               for k in range(Q_LENGTH)]
        c1, c0 = parity_pair(vec)
        words[2 * (Q_WORDS + diag) + plane] = c1
        words[2 * (Q_WORDS + Q_DIAGONALS + diag) + plane] = c0


def is_form1(sec):
    return sec[15] == 2 and not (sec[18] & 0x20)


def fix_sector(sec):
    """SEC (2352 bytes, Mode 2 Form 1) with its EDC and ECC recomputed."""
    sec = bytearray(sec)
    if not is_form1(sec):
        sys.exit("not a Mode 2 Form 1 sector")
    sec[0x818:0x81C] = struct.pack("<I", edc_of(sec[0x10:0x818]))
    words = bytearray(sec[12:0x930])
    words[0:4] = b"\0\0\0\0"  # Mode 2 parity is computed with a zero header
    for plane in (0, 1):
        write_parity(words, plane)
    sec[0x81C:0x930] = words[0x81C - 12:]
    return bytes(sec)


def read_sector(f, lba):
    f.seek(lba * SS)
    return f.read(SS)


def find_root_file(f, wanted):
    pvd = read_sector(f, 16)[24:24 + 2048]
    if pvd[1:6] != b"CD001":
        sys.exit("no ISO 9660 volume descriptor at sector 16")
    root = pvd[156:156 + 34]
    lba, size = struct.unpack_from("<I", root, 2)[0], struct.unpack_from("<I", root, 10)[0]
    data = b"".join(read_sector(f, lba + i)[24:24 + 2048] for i in range((size + 2047) // 2048))
    o = 0
    while o < len(data):
        n = data[o]
        if n == 0:
            o = (o // 2048 + 1) * 2048
            continue
        rec = data[o:o + n]
        if rec[33:33 + rec[32]].decode("ascii", "replace").split(";")[0] == wanted:
            return struct.unpack_from("<I", rec, 2)[0], struct.unpack_from("<I", rec, 10)[0]
        o += n
    sys.exit(f"{wanted} not in the root directory of the disc")


def ovl_files(exe):
    """OVL name -> (sector, size) from the file table of the retail executable image EXE."""
    off = lambda a: a - 0x80010000 + 0x800
    n = struct.unpack_from("<I", exe, off(FILE_COUNT))[0]
    names = struct.unpack_from("<%dI" % n, exe, off(FILE_COUNT) - 4 * n)
    lbas = struct.unpack_from("<%dI" % n, exe, off(FILE_LBAS))
    sizes = struct.unpack_from("<%dI" % n, exe, off(FILE_SIZES))
    out = {}
    for p, lba, size in zip(names, lbas, sizes):
        o = off(p)
        name = exe[o:exe.index(b"\0", o)].decode("ascii")
        if name.endswith(".OVL"):
            out[name.split("\\")[-1]] = (lba, size)
    return out


def write_file(f, lba, payload):
    changed = 0
    for i in range((len(payload) + 2047) // 2048):
        sec = read_sector(f, lba + i)
        chunk = payload[i * 2048:(i + 1) * 2048]
        new = sec[:24] + chunk + sec[24 + len(chunk):]
        if new != sec:
            f.seek((lba + i) * SS)
            f.write(fix_sector(new))
            changed += 1
    return changed


def patch_disc(cue, files, retail_exe):
    cue = (ROOT / cue).resolve()
    m = re.search(r'^FILE "([^"]+)" BINARY', cue.read_text(), re.M)
    if not m or len(re.findall(r"^\s*TRACK", cue.read_text(), re.M)) != 1:
        sys.exit(f"{cue}: expected one FILE and one MODE2/2352 track")
    src = cue.parent / m.group(1)
    dst = OUT / src.name
    with open(src, "rb") as f:
        n = 0
        for lba in range(16, 16 + 64):
            s = read_sector(f, lba)
            if is_form1(s):
                if fix_sector(s) != s:
                    sys.exit(f"the EDC/ECC coder disagrees with the disc at sector {lba}")
                n += 1
    print(f"EDC/ECC coder agrees with {n} untouched sectors of {src.name}")
    shutil.copyfile(src, dst)
    table = ovl_files(retail_exe)
    with open(dst, "r+b") as f:
        lba, size = find_root_file(f, "SCPS_100.88")
        if size != len(files["SCPS_100.88"]):
            sys.exit(f"SCPS_100.88 is {size} bytes on the disc")
        print(f"SCPS_100.88: sector {lba}, {write_file(f, lba, files['SCPS_100.88'])} sectors rewritten")
        for name in sorted(n for n in files if n.endswith(".OVL")):
            lba, size = table[name]
            if size != len(files[name]):
                sys.exit(f"{name} is {size} bytes in the file table")
            print(f"{name}: sector {lba}, {write_file(f, lba, files[name])} sectors rewritten")
    (OUT / cue.name).write_text(f'FILE "{dst.name}" BINARY\n  TRACK 01 MODE2/2352\n    INDEX 01 00:00:00\n')
    print(f"disc: build/shift/{cue.name}")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--delta", type=lambda s: int(s, 0), default=0x100)
    ap.add_argument("--disc", default="disks/bokunatsu.cue")
    ap.add_argument("--no-disc", action="store_true")
    a = ap.parse_args()
    d = a.delta
    if d < 0 or d % 16:
        sys.exit("--delta must be a non-negative multiple of 0x10")

    # 1. a green build
    want = want_sha1()
    built = {"SCPS_100.88": ROOT / "build" / "SCPS_100.88"}
    built.update({f"{o.upper()}.OVL": ROOT / "build" / "ovl" / f"{o}.OVL" for o in OVLS})
    for name, p in built.items():
        if not p.exists() or sha1(p.read_bytes()) != want[name]:
            sys.exit(f"{p.relative_to(ROOT)} is missing or does not match config: run make -j3 check first")
    retail_exe = built["SCPS_100.88"].read_bytes()

    # 2. the executable
    OUT.mkdir(parents=True, exist_ok=True)
    old = rawscan.nm(ROOT / "build" / "boku.elf")
    elf = rawscan.link_exe(OUT, d)
    new = rawscan.nm(elf)
    files = {"SCPS_100.88": cut(rawscan.objcopy(elf, OUT / "boku.bin"), make_var("EXE_SIZE"), "SCPS_100.88")}
    base = new["main_BSS_START"] + new["main_BSS_SIZE"]
    if base != old["main_BSS_START"] + old["main_BSS_SIZE"] + d:
        sys.exit("the overlay area did not move by DELTA")

    # 3. the header
    exe = files["SCPS_100.88"]
    pc0, t_addr = struct.unpack_from("<II", exe, 0x10)[0], struct.unpack_from("<I", exe, 0x18)[0]
    if exe[:8] != b"PS-X EXE" or pc0 != new["__SN_ENTRY_POINT"] or t_addr != new["main_VRAM"]:
        sys.exit(f"header: pc0 0x{pc0:08X}, t_addr 0x{t_addr:08X} do not follow the link")
    print(f"exe: image 0x{t_addr:08X}, pc0 0x{pc0:08X}, $gp 0x{new['_gp']:08X}, "
          f"overlay area 0x{new['g_ovlArea']:08X}, heap 0x{new['g_heapStart']:08X} (delta 0x{d:X})")

    # 4. the overlays
    for o in OVLS:
        oelf, numbers = rawscan.link_ovl(o, OUT, old, new)
        if numbers:
            sys.exit(f"{o}: names left at a number inside the image (run tools/rawscan.py): "
                     + ", ".join(n for n, _ in numbers))
        osy = rawscan.nm(oelf)
        if osy[f"{o}_VRAM"] != base or osy["_gp"] != new["_gp"]:
            sys.exit(f"{o}: linked at 0x{osy[f'{o}_VRAM']:08X}, $gp 0x{osy['_gp']:08X}")
        name = f"{o.upper()}.OVL"
        files[name] = cut(rawscan.objcopy(oelf, OUT / "ovl" / o / f"{o}.bin"), make_var(f"OVL_SIZE_{o}"), name)
    for name, b in files.items():
        (OUT / name).write_bytes(b)

    # 5. the disc
    if not a.no_disc:
        patch_disc(a.disc, files, retail_exe)

    # 6. sha1
    bad = 0
    for name, b in files.items():
        h = sha1(b)
        same = h == want[name]
        bad += d == 0 and not same
        print(f"{h}  build/shift/{name}" + ("  retail" if same else ""))
    if bad:
        sys.exit(f"--delta 0: {bad} files differ from retail")


if __name__ == "__main__":
    main()

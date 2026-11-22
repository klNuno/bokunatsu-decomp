# bokunatsu-decomp

A matching decompilation of **Boku no Natsuyasumi** (PlayStation, Sony Computer Entertainment / Millennium Kitchen, 2000), retail release SCPS-10088 (the PlayStation the Best reprint SCPS-91232 is the same disc image, redump 4890).

The goal is C that rebuilds the retail executable `SCPS_100.88` and the seven overlays of `\_DATA\*.OVL` byte for byte, then readable code that explains how the game works.

## Status

Matching stage done: the build splits and relinks every file to the retail bytes, and all 1,384 non-Sony functions are C (390,392 bytes, 100 %). Reading done: all 1,384 functions read (the progress map below counts them), and `src/` and `include/` hold no default name (no `func_`, `D_`, `jtbl_` or `unk_`). The 41 records that several files share live in `include/` (`actor.h`, `event.h`, `game.h`, `gfx.h`, `insect.h`, `map.h`) and in one header each for MUSI and TITLE. [docs/layout.md](docs/layout.md) maps every source file to its address range, with the evidence for each file cut. The build is shiftable: its addresses come from symbols, so the game can be relinked at another address. `tools/rawscan.py` relinks the executable and the overlays 0x10000 higher and finds 0 addresses left as numbers; `tools/shift.py` builds the game moved by 0x100 into a copy of the disc, and that build played the same as retail in PCSX-Redux, from the boot logos and the title to the first field, six of the seven overlays (all but the ending), a save and a load. A plain `make` follows too: with `.main` moved in the linker script, it writes the same 8 files as `tools/shift.py`, since each overlay takes the executable's names from build/boku.elf. Left: 507 labels in the data that no C code names (most of them Sony's) (docs/layout.md, Moving the build).

- `SCPS_100.88` (524,288 bytes): four game modules (175,772 bytes of code, 820 functions), then 129,444 bytes of libraries: Sony's PSY-Q 4.6/4.7 and its anti-modchip check (88,884 bytes), plus 40,560 bytes of other code, mostly an HD/SQ sound driver that programs the SPU itself.
- Seven overlays loaded at 0x80079A08 (174,060 bytes of code, 441 functions): `BUMPER`, `ENDOTI`, `HHON`, `MUSI`, `TAKO`, `TITLE`, `ZUKAN`.
- C, compiled by GCC 2.8.0 at `-O2 -G0` and assembled by ASPSX 2.56 or later, for the executable and the overlays alike. The sound driver uses the same settings; the pad helpers and the host-file loader keep small data in $gp (`-G8`), the LZ unpacker was built by GCC 2.7.2.

## The game, read from its code

What players, the press, the developer and earlier projects already know, each claim with its status and source: [docs/community-knowledge.md](docs/community-knowledge.md). The questions the code and the emulator should settle, August 32nd first: [docs/mysteries.md](docs/mysteries.md). What the code has settled so far, each finding checked in an emulator or marked as read in the code only: [docs/discoveries.md](docs/discoveries.md); the first batch explains August 32nd, from the lamp cord to the freeze on the morning of day 37.

## Progress

[![Progress map: one rectangle per game function, sized by its code bytes](docs/progress/treemap.svg)](docs/progress/treemap.svg)

One rectangle per game function of the executable and the overlays, sized by its code bytes and grouped by source file. Grey is still assembly, mid green is matching C whose body still uses names we did not choose (`unk_` fields, m2c locals, `D_` globals, calls to `func_`), light green is C where every name is ours. The bar under the map places the game code beside Sony's PSY-Q libraries, which are linked as Sony shipped them and never decompiled. Open the map to hover each function; `docs/progress/progress.json` holds the same data. `tools/progress_map.py` regenerates both after a green `make check`.

## Building

You need Linux x86-64 with `make`, `git`, `curl`, `ar`, a C compiler (`gcc`), Python 3 with `venv` and stable Rust (for `mipsmatch`), about 1.5 GB of disk, plus your own dump of the game disc. MIPS binutils come from the system (`binutils-mipsel-linux-gnu`) or, when missing, from Debian's package that `tools/setup.sh` unpacks. In-game checks also need a Japanese PS1 BIOS. No game or BIOS file is provided here.

```sh
git config core.hooksPath tools/hooks
tools/setup.sh                  # pinned toolchain into tools/ and .venv/
# put bokunatsu.bin and bokunatsu.cue in disks/ (see disks/README.md)
make check-disk                 # extracts the disc and the hidden \_DATA files, checks the sha1s
make split                      # splits the executable and the overlays into asm/
make check                      # builds them and compares the 8 sha1s
```

`make check` must print `OK` for `build/SCPS_100.88` and for each `build/ovl/*.OVL`.

Where each subsystem lives in the source tree, how the files were cut and where new code, records and symbols go: [docs/layout.md](docs/layout.md).

## Legal

Fan project, not affiliated with Sony Interactive Entertainment or Millennium Kitchen. It ships no game asset: no executable, no disc data, no audio, no dump of the game's text or images. You need your own copy of the game to build anything.

## Credits

Built with splat, spimdisasm, maspsx, m2c, decomp-permuter, asm-differ, mipsmatch, objdiff, mkpsxiso, old-gcc and PCSX-Redux; Sony's library functions are identified with lab313ru's psx_psyq_signatures. `include/include_asm.h`, `macro.inc`, `labels.inc` and `gte_macros.inc` are splat's generated files (MIT, Copyright (c) 2021 Ethan Roseman).

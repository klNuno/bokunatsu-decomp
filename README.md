# bokunatsu-decomp

A matching decompilation of Boku no Natsuyasumi (PlayStation, Sony Computer Entertainment / Millennium Kitchen, 2000), retail release SCPS-10088 (the PlayStation the Best reprint SCPS-91232 is the same disc image, redump 4890).

<p>
<img src="docs/img/game/glitch-family-program-bytes.png" width="24%" alt="Breakfast on counter day 35: the family's bodies are covered in purple and red stripes made of program bytes">
<img src="docs/img/game/glitch-day255-calendar.png" width="24%" alt="Pause menu on counter day 255: red lines cross the calendar and run out over the desk">
<img src="docs/img/game/sumo-giant-mantis-255-wins.png" width="24%" alt="Sumo King tier: Guts' 255-win giant, a praying mantis, 80 mm, 255 wins 0 losses">
<img src="docs/img/game/unused-map-i11.png" width="24%" alt="Unused area I11: Boku hanging on a rope inside a stone well">
</p>
<p><sub>From left: breakfast on counter day 35, the family covered in stripes made of program bytes; the pause menu on counter day 255, red lines crossing the calendar; Guts' 255-win praying mantis in the King tier; unused area I11, Boku hanging on a rope inside a stone well</sub></p>

The goal is C that rebuilds the retail executable `SCPS_100.88` and the seven overlays of `\_DATA\*.OVL` byte for byte, then readable code that explains how the game works: August 32nd, the ★ and the endings, sumo, luck, fishing, the clock and the memory card. Each finding is written for players, with the functions and addresses that prove it.

What this repository is not: it includes no game file (see [Legal](#legal)), and Sony's PSY-Q libraries are linked as Sony shipped them, never decompiled.

## At a glance

- 1,384 of 1,384 non-Sony functions in C (390,392 bytes, 100 %), compiled by GCC 2.8.0 and ASPSX 2.56 or later (details below the list); `make check` relinks the executable and the seven overlays and compares their 8 sha1 with the retail bytes.
- Every function read: all 1,384 (the progress map below counts them), and `src/` and `include/` hold no default name (no `func_`, `D_`, `jtbl_` or `unk_`).
- Shared records: the 41 records that several files share live in `include/` (`actor.h`, `event.h`, `game.h`, `gfx.h`, `insect.h`, `map.h`) and in one header each for MUSI and TITLE.
- Layout: [docs/layout.md](docs/layout.md) maps every source file to its address range, with the evidence for each file cut.
- Shiftable: its addresses come from symbols, so the game can be relinked at another address. `tools/rawscan.py` relinks the executable and the overlays 0x10000 higher and finds 0 words that still hold a RAM address of the image as a number (fixed hardware addresses such as the SPU registers are not relocated and not counted); `tools/shift.py` builds the game moved by 0x100 into a copy of the disc, and that build played the same as retail in PCSX-Redux, from the boot logos and the title to the first field, all seven overlays (the ending up to its card prompt), sumo bouts, a kite flight, talks, a save and a load; 2 scenarios also ran moved by 0x1000. Some scenes were reached by writing the game's clock, map and event variables in memory; every overlay was entered by the game's own mode change.
- Plain `make` follows too: with `.main` moved in the linker script, it writes the same 8 files as `tools/shift.py`, since each overlay takes the executable's names from `build/boku.elf`.
- Left: 507 labels in the data that no C code names, most of them Sony's ([docs/layout.md, Moving the build](docs/layout.md#moving-the-build)).
- 30 findings in [docs/discoveries.md](docs/discoveries.md): 24 checked in an emulator, 6 partly.

What the binaries hold:

| Part | Size | Content |
|---|---|---|
| `SCPS_100.88` | 524,288 bytes | four game modules (175,772 bytes of code, 820 functions), then 129,444 bytes of libraries: Sony's PSY-Q 4.6/4.7 and its boot-time disc check (88,884 bytes), plus 40,560 bytes of other code, mostly an HD/SQ sound driver that programs the SPU itself |
| Seven overlays, loaded at 0x80079A08 | 174,060 bytes of code, 441 functions | `BUMPER`, `ENDOTI`, `HHON`, `MUSI`, `TAKO`, `TITLE`, `ZUKAN` |

The code is C, compiled by GCC 2.8.0 at `-O2 -G0` and assembled by ASPSX 2.56 or later, for the executable and the overlays alike. The sound driver uses the same settings; the pad helpers and the host-file loader keep small data in $gp (`-G8`), the LZ unpacker was built by GCC 2.7.2.

## Progress

[![Progress map: one rectangle per game function, sized by its code bytes](docs/progress/treemap.svg)](docs/progress/treemap.svg)

Matching stage done: the build splits and relinks every file to the retail bytes, and all 1,384 non-Sony functions are C (390,392 bytes, 100 %).

One rectangle per game function of the executable and the overlays, sized by its code bytes and grouped by source file. Grey is still assembly, mid green is matching C whose body still uses names we did not choose (`unk_` fields, m2c locals, `D_` globals, calls to `func_`), light green is C where every name is ours. The bar under the map places the game code beside Sony's PSY-Q libraries, which are linked as Sony shipped them and never decompiled. Open the map to hover each function; `docs/progress/progress.json` holds the same data. `tools/progress_map.py` regenerates both after a green `make check`.

## Highlights from the findings

- [The lamp cord: one cursor move forgets to check the hour](docs/discoveries.md#-the-lamp-cord-one-cursor-move-forgets-to-check-the-hour): "up" from Back always lands on the cord, drawn or not, the root of both daytime bedtime and August 32nd.
- [The freeze is not random: an outfit that does not exist](docs/discoveries.md#-the-freeze-is-not-random-an-outfit-that-does-not-exist): on counter day 37 a family member asks for a model the disc does not have, and the game stops for good right after the wake-up movie.
- [The family's noise skins are the game's own program](docs/discoveries.md#-the-familys-noise-skins-are-the-games-own-program): past the 31st the diary takes a picture header for an address and copies system code and the game's program over the family's skins.
- [Only the number of ★ picks the ending, and a 16th ★ was cut](docs/discoveries.md#-only-the-number-of--picks-the-ending-and-a-16th--was-cut): nothing else counts, and one of the 16 slots is set by nothing yet would count.
- [There are 60 insects; the 61st model is a sumo wrestler](docs/discoveries.md#-there-are-60-insects-the-61st-model-is-a-sumo-wrestler): every list holds 60 species; the extra model file is the 255-win praying mantis, loaded only by the sumo.
- [Four map areas no door and no event reaches](docs/discoveries.md#-four-map-areas-no-door-and-no-event-reaches): I11, I17, I30 and J00, each made of files found nowhere else; forced in, the I areas show a well, mountains and a house at night, and J00 stops the game.

## Where to read

| Page | What it holds |
| --- | --- |
| [docs/discoveries.md](docs/discoveries.md) | The 30 findings, for players first, with the proof folded under each one; the first batch explains August 32nd, from the lamp cord to the freeze on the morning of day 37 |
| [docs/mysteries.md](docs/mysteries.md) | The 22 questions the code and the emulator should settle, August 32nd first: 17 answered, 5 still open or partly open |
| [docs/community-knowledge.md](docs/community-knowledge.md) | What players, the press, the developer and earlier projects already know, each claim with its status and source |
| [docs/layout.md](docs/layout.md) | Where each subsystem lives in the source tree, how the files were cut and where new code, records and symbols go |
| [docs/naming.md](docs/naming.md) | How names enter the project: the default names, the form of our names, the evidence each one needs, and the glossary of subsystem prefixes |
| [disks/README.md](disks/README.md) | Where your own dump of the disc and of the BIOS go, and the names they need |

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

For in-game checks, `tools/emu/run.sh` boots the disc headless in PCSX-Redux with your BIOS (see [disks/README.md](disks/README.md)) and writes its captures to `captures/`:

```sh
BOKU_EMU_SHOTS=3600 BOKU_EMU_FRAMES=3600 tools/emu/run.sh
```

## How it was made

The C, the names, the docs and the emulator checks were written by AI agents, mostly Claude Opus 5.5. A change was kept only when `make check` still matched.

## Legal

Fan project, not affiliated with Sony Interactive Entertainment or Millennium Kitchen. No game file is included: no executable, no disc data, no audio, no dump of the game's text or images. What is published from the game: the emulator screenshots in `docs/img/game/` and short quotations in the findings, to illustrate them. You need your own copy of the game to build anything.

Licensing in short, with the file list in [LICENSING.md](LICENSING.md): the project's own tools and build scripts are under the MIT licence; four generated headers from splat and rabbitizer keep their own MIT licences ([THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md)); the reconstructed game code and game headers, the configuration, the docs and the screenshots carry no licence.

## Credits

Built with splat, spimdisasm, maspsx, m2c, decomp-permuter, asm-differ, mipsmatch, objdiff, mkpsxiso, old-gcc and PCSX-Redux; Sony's library functions are identified with lab313ru's psx_psyq_signatures; that database declares no licence and is not included here: `tools/psyq/` keeps only our match results (addresses, library, object and function names, version votes), no signature bytes. `include/include_asm.h`, `macro.inc`, `labels.inc` and `gte_macros.inc` are splat's generated files, `gte_macros.inc` taken from rabbitizer; both are MIT, full notices in [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md).

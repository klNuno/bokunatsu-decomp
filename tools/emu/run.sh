#!/usr/bin/env bash
# SPDX-License-Identifier: MIT
# Run the game headless in PCSX-Redux (no window, no sound) and drive it with Lua.
#   tools/emu/run.sh [extra.lua ...]
# tools/emu/probe.lua always runs first; it reads these variables:
#   BOKU_EMU_FRAMES  quit after this many vsyncs (default 1800, about 30 s)
#   BOKU_EMU_SHOTS   comma-separated vsync numbers to capture, e.g. 2700,3600
#   BOKU_EMU_REGS    print pc, gp, sp, ra every N vsyncs (default 0, off)
#   BOKU_EMU_OUT     capture folder (default captures, ignored by git)
# Also: BOKU_BIOS (default disks/bios.bin), BOKU_DISC (default disks/bokunatsu.cue), BOKU_EMU_TIMEOUT (seconds, default 300),
#   BOKU_EMU (emulator AppRun, default tools/src/pcsx-redux/AppRun).
# The game's boot-time anti-modchip check sends CD Test 19h,04h then 19h,05h. PCSX-Redux builds older than
# upstream commit 5666dad4 (2026-10-20), such as 9aa98a90, answer 19h,04h with INT5 error 10h; the check
# then restarts forever and the screen stays black. tools/versions.env pins a build with the fix.
set -euo pipefail
cd "$(dirname "$0")/../.."
emu=${BOKU_EMU:-tools/src/pcsx-redux/AppRun}
bios=${BOKU_BIOS:-disks/bios.bin}
disc=${BOKU_DISC:-disks/bokunatsu.cue}
[ -x "$emu" ] || { echo "no emulator: run tools/setup.sh"; exit 1; }
[ -f "$bios" ] || { echo "no BIOS: link your own dump of a Japanese BIOS as $bios (see disks/README.md)"; exit 1; }
[ -f "$disc" ] || { echo "no disc: see disks/README.md"; exit 1; }
export BOKU_EMU_OUT=${BOKU_EMU_OUT:-captures}
mkdir -p "$BOKU_EMU_OUT"
args=(-dofile tools/emu/probe.lua)
for s in "$@"; do args+=(-dofile "$s"); done
timeout -k 10 "${BOKU_EMU_TIMEOUT:-300}" nice -n 10 "$emu" -cli -stdout -lua_stdout -no-gui-log \
  -bios "$bios" -iso "$disc" -run "${args[@]}"
for raw in "$BOKU_EMU_OUT"/*.raw; do
  [ -e "$raw" ] || continue
  .venv/bin/python -I tools/emu/raw2png.py "$raw" && rm "$raw"
done

#!/usr/bin/env python3
# SPDX-License-Identifier: MIT
"""Progress map: one rectangle per game function of the executable and the overlays, sized by its bytes.

  tools/progress_map.py [--output docs/progress]
  tools/progress_map.py --source FILE.c [FILE.c]

Writes treemap.svg and progress.json. Run it after a green `make check`: it reads build/boku.map,
build/ovl/*.map and the ELF files beside them, and refuses a build whose sha1 is not the original.

--source is the read check, with no build: per function of each C unit, in source order, it
prints `read`, `asm` (an INCLUDE_ASM line) or `c` with the names that keep it there, by the same
rule as the map (body_level). It writes nothing and exits 1 when a function is not `read`.

Each game function is at one of three levels:
- asm: still assembly (an INCLUDE_ASM line in its C unit, or an asm-only unit);
- C: matching C, but its body still reads a name we did not choose: an unk_XX field, a local or
  parameter named by m2c (arg0, temp_s0, var_v0, sp10), a D_ global or type, or a call to a func_;
  a function still called func_8XXXXXXX stays here too;
- read: matching C where every name in its body is ours.
Sony's PSY-Q libraries (asm/main/psyq*.s) are not game code and are never decompiled: one bar below
the map shows their share of the code.
"""
import argparse
import hashlib
import html
import json
import pathlib
import re
import subprocess

ROOT = pathlib.Path(__file__).resolve().parent.parent
OVLS = ["bumper", "endoti", "hhon", "musi", "tako", "title", "zukan"]
LEVELS = [  # key, label, fill (an ordinal ramp on the dark surface)
    ("asm", "Assembly", "#4a4f57"),
    ("c", "C, names left to find", "#3fa35a"),
    ("read", "Read: every name ours", "#8fe0a0"),
]
SONY = ("sony", "Sony library, linked as is", "#5c5b57")
SURFACE, INK, INK2, INK3 = "#1a1a19", "#f0efec", "#c3c2b7", "#8f8d84"
UNKNOWN = {
    "unk_fields": re.compile(r"(?:->|\.)\s*unk_?[0-9A-Fa-f]+\b"),
    "m2c_names": re.compile(r"\b(?:arg[0-9]+|temp_[a-z0-9_]+|var_[a-z0-9_]+|sp[0-9A-F]+)\b"),
    "d_globals": re.compile(r"\bD_[0-9A-F]{8}(?:_t)?\b"),
    "func_calls": re.compile(r"\bfunc_[0-9A-F]{8}\b"),
}
INCLUDE_ASM = re.compile(r"INCLUDE_ASM\(\s*\"[^\"]+\",\s*(\w+)\)")


def body_level(name, body):
    """("c" or "read", {UNKNOWN key: the distinct matches in BODY}) for the C function NAME.

    A function is read when its own name is ours and its body matches none of UNKNOWN."""
    left = {key: sorted(set(rx.findall(body)) - {name}) for key, rx in UNKNOWN.items()}
    return ("c" if name.startswith("func_") or any(left.values()) else "read"), left


def nm_tool():
    local = ROOT / "tools/bin/mipsel-linux-gnu-nm"
    return str(local) if local.exists() else "mipsel-linux-gnu-nm"


def sh(*cmd):
    return subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True, check=True).stdout


def strip_comments(src):
    """Blank out comments and string literals, keeping offsets and newlines."""
    out = list(src)
    for m in re.finditer(r'/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', src, re.S):
        for i in range(m.start(), m.end()):
            if out[i] != "\n":
                out[i] = " "
    return "".join(out)


def c_functions(path):
    """Map function name -> body text (comments blanked) for every definition of a C unit.

    The declarator is the last line before a top-level brace that holds a parenthesis and does not
    end with a semicolon: K&R definitions are covered, prototypes, struct bodies and initializers are not."""
    code = strip_comments(path.read_text(encoding="utf-8", errors="surrogateescape"))
    funcs, depth, start, last, head = {}, 0, 0, 0, ""
    for i, ch in enumerate(code):
        if ch == "{":
            if depth == 0:
                head, start = code[last:i], i
            depth += 1
        elif ch == "}":
            depth -= 1
            if depth == 0:
                tail = head.rstrip().split("\n")[-1].rstrip()
                cands = [l for l in head.split("\n") if l[:1].strip() and "(" in l
                         and not l.rstrip().endswith(";") and "=" not in l.split("(")[0]]
                if cands and (tail.endswith(")") or tail.endswith(";")) and "=" not in tail.split("(")[0]:
                    m = re.search(r"(\w+)\s*\(", cands[-1])
                    if m:
                        funcs[m.group(1)] = code[start:i + 1]
                last = i + 1
    return funcs


def text_sections(mapfile):
    """(address, size, object path) of every non-empty .text input section of a link."""
    secs = []
    for line in mapfile.read_text().splitlines():
        m = re.match(r"^ \.text\s+0x([0-9a-f]+)\s+0x([0-9a-f]+)\s+build/(\S+)\.o$", line)
        if m and int(m.group(2), 16) and m.group(1).startswith("80"):
            secs.append((int(m.group(1), 16), int(m.group(2), 16), m.group(3)))
    return secs


def symbols(elf):
    syms = {}
    for line in sh(nm_tool(), "-n", "--defined-only", str(elf)).splitlines():
        a, t, name = line.split()[:3]
        # gcc2_compiled. and __gnu_compiled_c mark each C object; splat's .L labels are branch targets
        # <unit>_RODATA_END and the like are the linker script's segment bounds
        if t in "Tt" and "." not in name and not name.startswith("__gnu_compiled") \
                and not re.search(r"_(?:ROM|VRAM|TEXT|DATA|RODATA|BSS)_(?:START|END|SIZE)$", name):
            syms.setdefault(int(a, 16), name)
    return syms


def check_build():
    pairs = [("config/SCPS_100.88.sha1", "build/SCPS_100.88")]
    pairs += [(f"config/ovl/{o}.sha1", f"build/ovl/{o}.OVL") for o in OVLS]
    for want_f, got_f in pairs:
        want = (ROOT / want_f).read_text().split()[0]
        path = ROOT / got_f
        got = hashlib.sha1(path.read_bytes()).hexdigest() if path.exists() else "missing"
        if got != want:
            raise SystemExit(f"{got_f} is not the original ({got}): run make check first")


def squarify(items, x, y, w, h):
    """Squarified treemap (Bruls, Huizing, van Wijk). items: [(weight, payload)], weights > 0."""
    items = sorted(items, key=lambda it: -it[0])
    total = sum(it[0] for it in items)
    out = []
    if not items or w <= 0 or h <= 0:
        return out
    scale = w * h / total
    rest = [(wt * scale, p) for wt, p in items]

    def worst(row, side):
        s = sum(r[0] for r in row)
        return max(max(side * side * r[0] / (s * s), s * s / (side * side * r[0])) for r in row)

    while rest:
        side = min(w, h)
        row = [rest.pop(0)]
        while rest and worst(row + [rest[0]], side) <= worst(row, side):
            row.append(rest.pop(0))
        s = sum(r[0] for r in row)
        if w >= h:  # lay the row as a column on the left
            cw = s / h
            cy = y
            for a, p in row:
                ch = a / cw
                out.append((x, cy, cw, ch, p))
                cy += ch
            x, w = x + cw, w - cw
        else:
            rh = s / w
            cx = x
            for a, p in row:
                cw2 = a / rh
                out.append((cx, y, cw2, rh, p))
                cx += cw2
            y, h = y + rh, h - rh
    return out


def link_units(mapfile, elf, part):
    syms = symbols(elf)
    addrs = sorted(syms)
    units = []
    for start, size, obj in text_sections(mapfile):
        sony = re.fullmatch(r"asm/main/psyq\d*\.s", obj) is not None
        is_c = obj.endswith(".c")
        bodies, pending = {}, set()
        if is_c:
            src = ROOT / obj
            bodies = c_functions(src)
            pending = set(INCLUDE_ASM.findall(src.read_text(encoding="utf-8", errors="surrogateescape")))
        inside = [a for a in addrs if start <= a < start + size]
        funcs = []
        for k, a in enumerate(inside):
            end = inside[k + 1] if k + 1 < len(inside) else start + size
            name = syms[a]
            f = {"name": name, "address": f"0x{a:08X}", "bytes": end - a}
            if sony:
                f["level"] = "sony"
            elif not is_c or name in pending:
                f["level"] = "asm"
            else:
                if name not in bodies:
                    raise SystemExit(f"{obj}: no C definition found for {name}")
                level, left = body_level(name, bodies[name])
                for key in UNKNOWN:
                    f[key] = len(left[key])
                f["level"] = level
            funcs.append(f)
        units.append({"unit": obj, "part": part, "game": not sony, "bytes": size, "functions": funcs})
    return units


def source_check(paths):
    """The --source read check; returns the number of functions that are not read."""
    bad = 0
    for arg in paths:
        src = pathlib.Path(arg)
        text = src.read_text(encoding="utf-8", errors="surrogateescape")
        pending = set(INCLUDE_ASM.findall(text))
        counts = {"read": 0, "c": 0, "asm": 0}
        for name, body in c_functions(src).items():
            level, left = body_level(name, body)
            names = [f"{k}: " + ", ".join(dict.fromkeys(re.sub(r"^(?:->|\.)\s*", "", x) for x in v))
                     for k, v in left.items() if v]
            if name.startswith("func_"):
                names.insert(0, "own name")
            print(f"{arg} {name}: {level}" + (f" ({'; '.join(names)})" if names else ""))
            counts[level] += 1
        for name in sorted(pending):
            print(f"{arg} {name}: asm")
            counts["asm"] += 1
        print(f"{arg}: {counts['read']} read, {counts['c']} c, {counts['asm']} asm")
        bad += counts["c"] + counts["asm"]
    return bad


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--output", default="docs/progress")
    ap.add_argument("--source", nargs="+", metavar="FILE.c", help="read check of C units, no build needed")
    args = ap.parse_args()
    if args.source:
        raise SystemExit(1 if source_check(args.source) else 0)

    check_build()
    commit = sh("git", "rev-parse", "--short", "HEAD").strip()
    dirty = bool(sh("git", "status", "--porcelain", "--untracked-files=no", "src", "include", "config").strip())

    units = link_units(ROOT / "build/boku.map", ROOT / "build/boku.elf", "SCPS_100.88")
    for o in OVLS:
        units += link_units(ROOT / f"build/ovl/{o}.map", ROOT / f"build/ovl/{o}.elf", f"{o.upper()}.OVL")

    gfuncs = [f for u in units if u["game"] for f in u["functions"]]
    gbytes = sum(f["bytes"] for f in gfuncs)
    sony_bytes = sum(u["bytes"] for u in units if not u["game"])
    sony_funcs = sum(len(u["functions"]) for u in units if not u["game"])
    by_level = {k: {"functions": sum(1 for f in gfuncs if f["level"] == k),
                    "bytes": sum(f["bytes"] for f in gfuncs if f["level"] == k)} for k, _, _ in LEVELS}
    cfuncs = [f for f in gfuncs if f["level"] != "asm"]
    totals = {
        "game_functions": len(gfuncs), "game_bytes": gbytes, "levels": by_level,
        "unknowns": {k: sum(f.get(k, 0) for f in cfuncs) for k in UNKNOWN},
        "sony_symbols": sony_funcs, "sony_bytes": sony_bytes,
    }
    report = {
        "schema_version": 1, "commit": commit, "tracked_tree_dirty": dirty,
        "metric": "Code bytes of each function (.text of the link maps), executable and overlays. "
                  "asm: still assembly; c: matching C with names left to find; read: every name ours.",
        "totals": totals, "units": units,
    }
    out = ROOT / args.output
    out.mkdir(parents=True, exist_ok=True)
    (out / "progress.json").write_text(json.dumps(report, indent=1) + "\n")
    (out / "treemap.svg").write_text(svg(report))
    in_c = by_level["c"]["bytes"] + by_level["read"]["bytes"]
    print(f"{len(gfuncs)} game functions, {gbytes} bytes: in C {len(cfuncs)} ({100 * in_c / gbytes:.1f} % of bytes), "
          f"read {by_level['read']['functions']}, asm {by_level['asm']['functions']}; "
          f"{sony_funcs} Sony symbols, {sony_bytes} bytes; written to {args.output}/")


def svg(r):
    """The map of the game code, grouped by file, then a bar that places it beside Sony's libraries."""
    W, H, top, pad = 1200, 820, 124, 28
    t = r["totals"]
    lv = t["levels"]
    g = t["game_bytes"]
    sony = t["sony_bytes"]
    pct = lambda k: 100 * lv[k]["bytes"] / g
    in_c = pct("c") + pct("read")
    n_c = lv["c"]["functions"] + lv["read"]["functions"]
    fill = {k: c for k, _, c in LEVELS}
    e = html.escape
    parts = [
        f'<svg xmlns="http://www.w3.org/2000/svg" width="{W}" height="{H}" viewBox="0 0 {W} {H}" role="img">',
        "<title>Boku no Natsuyasumi decompilation progress map</title>",
        "<desc>Rectangle area is code bytes, executable and overlays. Grey: still assembly. Mid green: matching C "
        "with names left to find. Light green: every name in its body is ours. The bar below places the game "
        "code beside Sony's libraries. Open the file to hover each function.</desc>",
        "<defs><pattern id=\"hatch\" width=\"6\" height=\"6\" patternUnits=\"userSpaceOnUse\" "
        f"patternTransform=\"rotate(45)\"><rect width=\"6\" height=\"6\" fill=\"{SONY[2]}\"/>"
        "<line x1=\"0\" y1=\"0\" x2=\"0\" y2=\"6\" stroke=\"#4a4946\" stroke-width=\"2\"/></pattern></defs>",
        f'<rect width="{W}" height="{H}" rx="16" fill="{SURFACE}"/>',
        '<g font-family="system-ui, -apple-system, Segoe UI, sans-serif">',
        f'<text x="{pad}" y="44" font-size="25" font-weight="700" fill="{INK}">Boku no Natsuyasumi · decompilation</text>',
        f'<text x="{pad}" y="72" font-size="14" fill="{INK2}">SCPS_100.88 and 7 overlays rebuilt byte for byte · '
        f'{e(r["commit"])}{" + edits" if r["tracked_tree_dirty"] else ""} · {t["game_functions"]:,} game functions, '
        f'{g:,} code bytes</text>',
        f'<text x="{W - pad}" y="44" text-anchor="end" font-size="30" font-weight="700" fill="{INK}">'
        f'{in_c:.1f}% in C · {pct("read"):.1f}% read</text>',
        f'<text x="{W - pad}" y="72" text-anchor="end" font-size="14" fill="{INK2}">'
        f'{n_c:,} of {t["game_functions"]:,} functions are C</text>',
    ]
    lx = pad
    for k, lab, c in LEVELS:
        lab = f"{lab} {pct(k):.1f}%"
        parts.append(f'<rect x="{lx}" y="92" width="12" height="12" rx="2" fill="{c}"/>')
        parts.append(f'<text x="{lx + 19}" y="103" font-size="14" fill="{INK}">{e(lab)}</text>')
        lx += 19 + 7.6 * len(lab) + 26
    bar_h, foot = 30, 64
    bx, by, bw = pad, top, W - 2 * pad
    bh = H - top - foot - bar_h - 34
    placed = squarify([(u["bytes"], u) for u in r["units"] if u["game"]], bx, by, bw, bh)
    labels = []
    names = {k: l for k, l, _ in LEVELS}
    for ux, uy, uw, uh, u in placed:
        inner = [(f["bytes"], f) for f in u["functions"] if f["bytes"] > 0]
        ulab = pathlib.Path(u["unit"]).name
        if u["part"] != "SCPS_100.88":
            ulab = f'{u["part"]}: {ulab}'
        for fx, fy, fw, fh, f in squarify(inner, ux, uy, uw, uh):
            tip = f'{f["name"]} · {f["address"]} · {f["bytes"]} bytes · {ulab} · {names[f["level"]]}'
            if f["level"] != "asm":
                tip += (f' · unknown fields {f["unk_fields"]}, m2c names {f["m2c_names"]},'
                        f' D_ globals {f["d_globals"]}, func_ calls {f["func_calls"]}')
            parts.append(f'<rect x="{fx:.2f}" y="{fy:.2f}" width="{fw:.2f}" height="{fh:.2f}" fill="{fill[f["level"]]}" '
                         f'stroke="{SURFACE}" stroke-width="0.6"><title>{e(tip)}</title></rect>')
        parts.append(f'<rect x="{ux:.2f}" y="{uy:.2f}" width="{uw:.2f}" height="{uh:.2f}" fill="none" '
                     f'stroke="{SURFACE}" stroke-width="2.5"><title>{e(ulab)}</title></rect>')
        # the longest label that fits: "MUSI.OVL: musi.c", then the file name, then its stem
        for lab in (ulab, pathlib.Path(u["unit"]).name, pathlib.Path(u["unit"]).stem):
            if uw > 7.6 * len(lab) + 18 and uh > 30:
                labels.append((ux, uy, lab))
                break
    for ux, uy, ulab in labels:
        tw = 7.6 * len(ulab) + 14
        parts.append(f'<rect x="{ux + 5:.2f}" y="{uy + 5:.2f}" width="{tw:.0f}" height="21" rx="4" '
                     f'fill="{SURFACE}" fill-opacity="0.82"/>')
        parts.append(f'<text x="{ux + 12:.2f}" y="{uy + 20:.2f}" font-size="12.5" fill="{INK}">{e(ulab)}</text>')
    # all the code: the game code drawn above, then Sony's libraries
    yb = by + bh + 34
    gw = bw * g / (g + sony)
    parts.append(f'<text x="{pad}" y="{yb - 9}" font-size="13" fill="{INK2}">All the code, executable and overlays</text>')
    sx = bx
    for k, _, c in reversed(LEVELS):  # the game part of the bar, done first from the left
        sw = (gw - 2) * lv[k]["bytes"] / g
        if sw > 0:
            parts.append(f'<rect x="{sx:.2f}" y="{yb}" width="{sw:.2f}" height="{bar_h}" fill="{c}"/>')
        sx += sw
    glab = f"Game code {100 * g / (g + sony):.0f}%: mapped above"
    parts.append(f'<rect x="{bx + 6}" y="{yb + 5}" width="{7.4 * len(glab) + 14:.0f}" height="{bar_h - 10}" rx="3" '
                 f'fill="{SURFACE}" fill-opacity="0.82"/>')
    parts.append(f'<text x="{bx + 13}" y="{yb + 20}" font-size="13" fill="{INK}">{e(glab)}</text>')
    parts.append(f'<rect x="{bx + gw + 2:.2f}" y="{yb}" width="{bw - gw - 2:.2f}" height="{bar_h}" rx="4" fill="url(#hatch)">'
                 f'<title>Sony PSY-Q libraries linked as is</title></rect>')
    slab = f"Sony PSY-Q {100 * sony / (g + sony):.0f}%"
    parts.append(f'<rect x="{bx + gw + 8:.2f}" y="{yb + 5}" width="{7.4 * len(slab) + 14:.0f}" height="{bar_h - 10}" rx="3" '
                 f'fill="{SURFACE}" fill-opacity="0.82"/>')
    parts.append(f'<text x="{bx + gw + 15:.2f}" y="{yb + 20}" font-size="13" fill="{INK}">{e(slab)}</text>')
    u = t["unknowns"]
    parts.append(f'<text x="{pad}" y="{H - 34}" font-size="13" fill="{INK2}">Left to name in the C: '
                 f'{u["unk_fields"]:,} unk_ fields, {u["m2c_names"]:,} m2c locals, {u["d_globals"]:,} D_ globals, '
                 f'{u["func_calls"]:,} func_ calls (per function)</text>')
    parts.append(f'<text x="{pad}" y="{H - 15}" font-size="12" fill="{INK3}">Area = code bytes · open the file and '
                 f'hover each function · the overlays all load at 0x80079A08 · Sony\'s libraries stay as Sony '
                 f'shipped them</text>')
    parts.append("</g></svg>")
    return "\n".join(parts) + "\n"


if __name__ == "__main__":
    main()

#!/usr/bin/env python3
"""Reproducible Courtyard (0,10) extended graphics parity runner: Mednafen vs Windows AOT.

Starts from Courtyard entry (Windows f=3810, Mednafen f=4210), continues with
identical inputs across 4 checkpoints spaced 300 frames (~5s) apart, checks
room/coordinates, and saves paired PNGs + amplified diff images for matched states.
"""

from __future__ import annotations

import argparse
import json
import shutil
import struct
import subprocess
import sys
import tempfile
import zlib
from pathlib import Path
from typing import Any

REPO_ROOT = Path(__file__).resolve().parents[2]
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))

from tools.aot_windows_smoke import run_gameplay_suite as rgs

DEFAULT_IMG_DIR = Path(
    r"C:\Users\serji\.gemini\antigravity\brain\9fd97fa4-9be4-4ad5-bea7-67e94c595315\scratch\courtyard_gfx"
)


def to_wsl(p: Path) -> str:
    """Convert Windows path to WSL /mnt/<drive>/... path."""
    s = str(p.resolve()).replace("\\", "/")
    return f"/mnt/{s[0].lower()}{s[2:]}"


def read_ppm_rgb(path: Path) -> tuple[int, int, bytes]:
    """Read binary P6 PPM and return (width, height, rgb_bytes)."""
    data = path.read_bytes()
    hdr_end = data.find(b"\n255\n") + 5
    w, h = map(int, data[:hdr_end].splitlines()[1].split())
    return w, h, data[hdr_end:]


def write_png_rgb(path: Path, w: int, h: int, rgb: bytes) -> None:
    """Write 24-bit RGB PNG using standard library zlib."""
    raw = b"".join(b"\x00" + rgb[y * w * 3 : (y + 1) * w * 3] for y in range(h))

    def chunk(t: bytes, d: bytes) -> bytes:
        return struct.pack(">I", len(d)) + t + d + struct.pack(">I", zlib.crc32(t + d) & 0xFFFFFFFF)

    ihdr = struct.pack(">IIBBBBB", w, h, 8, 2, 0, 0, 0)
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_bytes(b"\x89PNG\r\n\x1a\n" + chunk(b"IHDR", ihdr) + chunk(b"IDAT", zlib.compress(raw, 6)) + chunk(b"IEND", b""))


def read_png_rgb(path: Path) -> tuple[int, int, bytes]:
    """Read 24-bit RGB or 32-bit RGBA PNG and return (width, height, rgb_bytes)."""
    data = path.read_bytes()
    pos, w, h, ctype, idat = 8, 0, 0, 0, bytearray()
    while pos < len(data):
        ln, typ = struct.unpack(">I4s", data[pos : pos + 8])
        chunk = data[pos + 8 : pos + 8 + ln]
        pos += 12 + ln
        if typ == b"IHDR":
            w, h, _, ctype = struct.unpack(">IIBB", chunk[:10])
        elif typ == b"IDAT":
            idat.extend(chunk)
        elif typ == b"IEND":
            break
    raw = zlib.decompress(bytes(idat))
    bpp = 4 if ctype == 6 else 3
    stride = w * bpp
    out, prev, p = bytearray(w * h * 3), bytearray(stride), 0
    for y in range(h):
        ft = raw[p]
        p += 1
        row = bytearray(raw[p : p + stride])
        p += stride
        for i in range(stride):
            a = row[i - bpp] if i >= bpp else 0
            b = prev[i]
            c = prev[i - bpp] if i >= bpp else 0
            if ft == 1:
                row[i] = (row[i] + a) & 0xFF
            elif ft == 2:
                row[i] = (row[i] + b) & 0xFF
            elif ft == 3:
                row[i] = (row[i] + ((a + b) >> 1)) & 0xFF
            elif ft == 4:
                pa, pb, pc = abs(b - c), abs(a - c), abs(a + b - 2 * c)
                row[i] = (row[i] + (a if (pa <= pb and pa <= pc) else (b if pb <= pc else c))) & 0xFF
        prev = row
        for x in range(w):
            si, di = x * bpp, (y * w + x) * 3
            out[di : di + 3] = row[si : si + 3]
    return w, h, bytes(out)


def diff_images(win_rgb: bytes, med_rgb: bytes, w: int, h: int, diff_out: Path) -> dict[str, Any]:
    """Compute raw 8-bit and 5-bit-quantized (& 0xF8) metrics, and write 4x-amplified diff PNG."""
    diff = bytearray(len(win_rgb))
    tot = len(win_rgb)
    abs_sum = 0
    q5_abs_sum = 0
    exact_px = 0
    q5_exact_px = 0
    q5_world_diff_px = 0
    for idx in range(w * h):
        i = idx * 3
        y = idx // w
        wr, wg, wb = win_rgb[i], win_rgb[i + 1], win_rgb[i + 2]
        mr, mg, mb = med_rgb[i], med_rgb[i + 1], med_rgb[i + 2]
        dr, dg, db = abs(wr - mr), abs(wg - mg), abs(wb - mb)
        abs_sum += dr + dg + db
        if dr == 0 and dg == 0 and db == 0:
            exact_px += 1
        qdr = abs((wr & 0xF8) - (mr & 0xF8))
        qdg = abs((wg & 0xF8) - (mg & 0xF8))
        qdb = abs((wb & 0xF8) - (mb & 0xF8))
        q5_abs_sum += qdr + qdg + qdb
        if qdr == 0 and qdg == 0 and qdb == 0:
            q5_exact_px += 1
        elif y >= 45:
            q5_world_diff_px += 1
        diff[i] = min(255, dr * 4)
        diff[i + 1] = min(255, dg * 4)
        diff[i + 2] = min(255, db * 4)
    write_png_rgb(diff_out, w, h, bytes(diff))
    px_cnt = w * h
    return {
        "mae": round(abs_sum / tot, 3),
        "exact_px_pct": round(100.0 * exact_px / px_cnt, 2),
        "diff_px": px_cnt - exact_px,
        "q5_mae": round(q5_abs_sum / tot, 3),
        "q5_exact_px_pct": round(100.0 * q5_exact_px / px_cnt, 2),
        "q5_diff_px": px_cnt - q5_exact_px,
        "q5_world_diff_px": q5_world_diff_px,
    }


def run_mednafen_courtyard(cue: Path, bios: Path, img_dir: Path, work_dir: Path) -> list[dict[str, Any]]:
    """Run Mednafen through Courtyard entry + 3x300f walk checkpoints."""
    home, ipc = work_dir / "home", work_dir / "ipc"
    (home / "firmware").mkdir(parents=True, exist_ok=True)
    (home / "sav").mkdir(parents=True, exist_ok=True)
    ipc.mkdir(parents=True, exist_ok=True)
    shutil.copy2(bios, home / "firmware" / "mpr-17933.bin")
    shutil.copy2(bios, home / "mpr-17933.bin")
    (home / "mednafen.cfg").write_text(
        "ss.bios_na_eu mpr-17933.bin\nss.region_autodetect 1\nss.region_default jp\nvideo.frameskip 0\n",
        newline="\n",
    )
    out_json = to_wsl(ipc / "out.json")
    py = work_dir / "run.py"
    py.write_text(
        f"""import sys, json
sys.path.insert(0, '/mnt/e/Github/SaturnAutoRE/mednafen')
from mednafen_bot import MednafenBot
bot = MednafenBot(ipc_dir='{to_wsl(ipc)}', cue_path='{to_wsl(cue)}', show=False, sound=False, home_dir='{to_wsl(home)}')
assert bot.start(timeout=45)
bot.send_and_wait("deterministic", "ok deterministic", timeout=10)
def step_btn(cur_f, n, btn):
    if btn:
        bot.send_and_wait(f"input {{btn}}", "ok input", timeout=10)
    nxt = cur_f + n
    bot.send_and_wait(f"run_to_frame {{nxt}}", f"done run_to_frame frame={{nxt}}", timeout=120)
    if btn:
        bot.send_and_wait("input_clear", "ok input_clear", timeout=10)
    return nxt
def snap(lbl, f):
    bot.send("dump_mem 06096A48 8")
    st_rm = bot.wait_ack("06096A48", timeout=10).splitlines()[1].split()[:6]
    bot.send("dump_mem 06088D24 8")
    xy = bot.wait_ack("06088D24", timeout=10).splitlines()[1].split()[:8]
    p = f"{to_wsl(img_dir)}/med_{{lbl}}.png"
    bot.send(f"screenshot {{p}}")
    bot.wait_ack("done", timeout=2)
    return {{"label": lbl, "frame": f, "st": int(st_rm[2]+st_rm[3],16), "rm": int(st_rm[4]+st_rm[5],16), "x": int("".join(xy[0:4]),16)>>16, "y": int("".join(xy[4:8]),16)>>16}}

f = 0
f = step_btn(f, 1250, None)
f = step_btn(f, 20, "START")
f = step_btn(f, 110, None)
f = step_btn(f, 20, "START")
f = step_btn(f, 800, None)
for _ in range(15):
    f = step_btn(f, 20, "C")
    f = step_btn(f, 100, None)
f = step_btn(f, 10, "RIGHT")
f = step_btn(f, 200, "DOWN")
cps = [snap("cp0_entry", f)]
for lbl, seq in [
    ("cp1_5s", [(40, "DOWN"), (80, "RIGHT"), (180, None)]),
    ("cp2_10s", [(80, "UP"), (40, "LEFT"), (180, None)]),
    ("cp3_15s", [(80, "LEFT"), (40, "DOWN"), (180, None)]),
]:
    for n, b in seq:
        f = step_btn(f, n, b)
    cps.append(snap(lbl, f))
bot.send("quit")
with open('{out_json}', 'w') as fp:
    json.dump(cps, fp, indent=2)
""",
        newline="\n",
    )
    r = subprocess.run(["wsl", "python3", to_wsl(py)], capture_output=True, text=True, timeout=240)
    if r.returncode != 0:
        raise RuntimeError(f"Mednafen failed:\n{r.stderr}\n{r.stdout}")
    return json.loads((ipc / "out.json").read_text(encoding="utf-8"))


def main() -> int:
    parser = argparse.ArgumentParser(description="Compare Courtyard 5s-stepped graphics in Windows AOT vs Mednafen.")
    parser.add_argument("--work-root", type=Path, default=rgs.DEFAULT_WORK_ROOT)
    parser.add_argument("--retail-dir", type=Path, default=rgs.DEFAULT_RETAIL_DIR)
    parser.add_argument("--img-dir", type=Path, default=DEFAULT_IMG_DIR)
    parser.add_argument("--out", type=Path, default=Path("pipeline/artifacts/gameplay/aot_windows_suite/courtyard_gfx_parity.json"))
    args = parser.parse_args()

    cue = REPO_ROOT / "The_Story_of_Thor_2_[RUS]_(NTSC).cue"
    bios = REPO_ROOT / "mpr-17933.bin"
    exe = args.work_root / "run" / "oth2_vertical_slice_probe.exe"
    iso = args.work_root / "oth2_disc.iso"
    bin_p = args.retail_dir / "0TH2.BIN"

    args.img_dir.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix="med_cgfx_") as td:
        med_cps = run_mednafen_courtyard(cue, bios, args.img_dir, Path(td))

    sc0 = rgs.build_default_scenarios()[0]
    walk_cmds = [
        "STEP 40 DF", "STEP 80 7F", "STEP 180 FF", f"SHOT {args.img_dir / 'win_cp1_5s.ppm'}",
        "STEP 80 EF", "STEP 40 BF", "STEP 180 FF", f"SHOT {args.img_dir / 'win_cp2_10s.ppm'}",
        "STEP 80 BF", "STEP 40 DF", "STEP 180 FF", f"SHOT {args.img_dir / 'win_cp3_15s.ppm'}",
        "QUIT",
    ]
    cmds = sc0["pipe_commands"][:-1] + [f"SHOT {args.img_dir / 'win_cp0_entry.ppm'}"] + walk_cmds
    win_res = rgs.run_once(exe, bin_p, iso, sc0["cli_args"], cmds)
    win_frames = [3810, 4110, 4410, 4710]

    report_cps = []
    for mc, wf in zip(med_cps, win_frames):
        lbl = mc["label"]
        ws = win_res["states"].get(wf)
        ppm_p = args.img_dir / f"win_{lbl}.ppm"
        win_png = args.img_dir / f"win_{lbl}.png"
        med_png = args.img_dir / f"med_{lbl}.png"
        diff_png = args.img_dir / f"diff_{lbl}.png"
        w, h, wrgb = read_ppm_rgb(ppm_p)
        write_png_rgb(win_png, w, h, wrgb)
        ppm_p.unlink(missing_ok=True)
        _, _, mrgb = read_png_rgb(med_png)
        room_match = ws is not None and (ws["st"] == mc["st"] and ws["rm"] == mc["rm"])
        xy_dist = abs(ws["x"] - mc["x"]) + abs(ws["y"] - mc["y"]) if ws else 9999
        gfx = diff_images(wrgb, mrgb, w, h, diff_png) if room_match else None
        entry = {
            "label": lbl,
            "mednafen": mc,
            "windows_aot": {"frame": wf, "st": ws["st"], "rm": ws["rm"], "x": ws["x"], "y": ws["y"]} if ws else None,
            "room_match": room_match,
            "xy_l1_dist": xy_dist,
            "gfx_diff": gfx,
            "files": {"win_png": str(win_png), "med_png": str(med_png), "diff_png": str(diff_png)},
        }
        report_cps.append(entry)
        print(f"[{lbl}] room_match={room_match} xy_dist={xy_dist} med=({mc['x']},{mc['y']}) win=({ws['x']},{ws['y']}) gfx={gfx}")

    args.out.parent.mkdir(parents=True, exist_ok=True)
    args.out.write_text(json.dumps({"checkpoints": report_cps, "replay_command": "python tools/aot_windows_smoke/compare_courtyard_gfx_mednafen.py"}, indent=2) + "\n", encoding="utf-8")
    print(f"Wrote {args.out}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

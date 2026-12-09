#!/usr/bin/env python3
"""Reproducible Windows AOT VDP2 Normal Shadow render check across 3 scenes.

Captures Sanctuary (6,3), Courtyard (0,10), and Stage 2 (2,0) frames via
oth2_vertical_slice_probe.exe and verifies that character/object shadows
(rendered via VDP1 LOOKUP_16 CLUT 0x23FE under SPCTL Type 6) are
semi-transparent rather than solid opaque black (0,0,0).
"""

from __future__ import annotations

import argparse
import json
import sys
import tempfile
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parents[2]
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))

from tools.aot_windows_smoke import run_gameplay_suite as rgs


def read_ppm(path: Path) -> tuple[int, int, bytes]:
    """Read binary P6 PPM and return (width, height, rgb_bytes)."""
    data = path.read_bytes()
    hdr_end = data.find(b"\n255\n") + 5
    w, h = map(int, data[:hdr_end].splitlines()[1].split())
    return w, h, data[hdr_end:]


def count_black_in_crop(w: int, rgb: bytes, crop: tuple[int, int, int, int]) -> int:
    """Count exact (0,0,0) pixels inside (x0, y0, x1, y1)."""
    x0, y0, x1, y1 = crop
    cnt = 0
    for y in range(y0, y1):
        for x in range(x0, x1):
            i = (y * w + x) * 3
            if rgb[i] == 0 and rgb[i + 1] == 0 and rgb[i + 2] == 0:
                cnt += 1
    return cnt


def main() -> int:
    parser = argparse.ArgumentParser(description="Verify VDP2 Normal Shadow render parity across 3 scenes.")
    parser.add_argument("--work-root", type=Path, default=rgs.DEFAULT_WORK_ROOT)
    parser.add_argument("--retail-dir", type=Path, default=rgs.DEFAULT_RETAIL_DIR)
    parser.add_argument("--out", type=Path, default=Path("pipeline/artifacts/gameplay/aot_windows_suite/shadow_render_parity.json"))
    args = parser.parse_args()

    exe = args.work_root / "run" / "oth2_vertical_slice_probe.exe"
    iso = args.work_root / "oth2_disc.iso"
    bin_p = args.retail_dir / "0TH2.BIN"
    for p in (exe, iso, bin_p):
        if not p.is_file():
            print(f"ERROR: Missing {p}", file=sys.stderr)
            return 2

    sc0 = rgs.build_default_scenarios()[0]
    sc1 = rgs.build_default_scenarios()[1]
    with tempfile.TemporaryDirectory(prefix="shadow_chk_") as td:
        td_p = Path(td)
        p_sanc = td_p / "sanctuary.ppm"
        p_court = td_p / "courtyard.ppm"
        p_st2 = td_p / "stage2.ppm"

        rgs.run_once(exe, bin_p, iso, sc0["cli_args"], sc0["pipe_commands"][:-3] + [f"SHOT {p_sanc}", "STEP 10 7F", "STEP 200 DF", f"SHOT {p_court}", "QUIT"])
        rgs.run_once(exe, bin_p, iso, sc1["cli_args"], sc1["pipe_commands"][:-5] + ["STEP 30 00", f"SHOT {p_st2}", "QUIT"])

        scenes = [
            {"scene": "sanctuary_6_3", "ppm": p_sanc, "crop": (110, 120, 180, 185), "max_black": 300},
            {"scene": "courtyard_0_10_guard_shadow", "ppm": p_court, "crop": (155, 92, 195, 108), "max_black": 5},
            {"scene": "stage2_2_0_control", "ppm": p_st2, "crop": (160, 100, 210, 128), "max_black": 15},
        ]
        results = []
        all_ok = True
        for sc in scenes:
            w, h, rgb = read_ppm(sc["ppm"])
            blk = count_black_in_crop(w, rgb, sc["crop"])
            ok = blk <= sc["max_black"]
            if not ok:
                all_ok = False
            results.append({"scene": sc["scene"], "crop": list(sc["crop"]), "black_px": blk, "max_black": sc["max_black"], "ok": ok})

    report = {
        "defect": "VDP2 Type-6 Normal Shadow (LOOKUP_16 CLUT dc==0x3FE) rendered as opaque black",
        "root_cause": "native_system_render.cpp skipped LOOKUP_16 when cmd.color_data>>12 had PRISA==0 and did not decode Type-6 dc==0x3FE as semi-transparent shadow",
        "status": "PASS" if all_ok else "FAIL",
        "scenes": results,
        "replay_command": "python tools/aot_windows_smoke/verify_shadow_render_parity.py",
    }
    args.out.parent.mkdir(parents=True, exist_ok=True)
    args.out.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    for r in results:
        print(f"[{'PASS' if r['ok'] else 'FAIL'}] {r['scene']}: black_px={r['black_px']} (max={r['max_black']})")
    print(f"Wrote {args.out}")
    return 0 if all_ok else 1


if __name__ == "__main__":
    raise SystemExit(main())

#!/usr/bin/env python3
"""Verify cross-process checkpoint continuity (SAVE_FILE -> exit -> LOAD_FILE).

Compares a continuous Route 1 run against a split run that saves at f=1800,
exits the process, loads the checkpoint in a fresh process, and continues with
identical inputs through f=3600 and f=3810.
"""

from __future__ import annotations

import subprocess
import sys
import tempfile
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parents[2]
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))

from tools.aot_windows_smoke import run_gameplay_suite


def main() -> int:
    exe = run_gameplay_suite.DEFAULT_WORK_ROOT / "run" / "oth2_vertical_slice_probe.exe"
    iso_p = run_gameplay_suite.DEFAULT_WORK_ROOT / "oth2_disc.iso"
    bin_p = run_gameplay_suite.DEFAULT_RETAIL_DIR / "0TH2.BIN"
    if not exe.is_file() or not iso_p.is_file() or not bin_p.is_file():
        print("Missing probe/iso/0TH2.BIN", file=sys.stderr)
        return 2

    dialogue_skip = []
    for _ in range(15):
        dialogue_skip.extend(["STEP 20 FD", "STEP 100 FF"])
    tail = dialogue_skip + ["STEP 10 7F", "STEP 200 DF", "QUIT"]
    cli = ["--press-start", "600", "--press-start", "760", "--pipe", "1800"]

    with tempfile.TemporaryDirectory(prefix="ckpt_cont_") as td:
        ckpt = Path(td) / "f1800.ckpt"
        p1 = run_gameplay_suite.run_once(exe, bin_p, iso_p, cli, [f"SAVE_FILE {ckpt}", "QUIT"])
        p2 = run_gameplay_suite.run_once(exe, bin_p, iso_p, cli, [f"LOAD_FILE {ckpt}"] + tail)
        p3 = run_gameplay_suite.run_once(exe, bin_p, iso_p, cli, tail)

    if p1["returncode"] != 0 or p2["returncode"] != 0 or p3["returncode"] != 0:
        print(f"FAIL: rc=({p1['returncode']}, {p2['returncode']}, {p3['returncode']})", file=sys.stderr)
        return 1

    for frame in (3600, 3610, 3810):
        s2, s3 = p2["states"].get(frame), p3["states"].get(frame)
        if s2 is None or s2 != s3:
            print(f"FAIL: mismatch at f={frame}: split={s2} cont={s3}", file=sys.stderr)
            return 1
    print(f"PASS: checkpoint continuity exact at f=3600, 3610, 3810 (hash={p2['states'][3810]['hash']})")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

#!/usr/bin/env python3
"""Compile and run L1+L2 SH-2 oracle verification for saturnkit.recomp SET00..SET07 modules."""

from __future__ import annotations

import argparse
import json
import subprocess
import sys
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parents[2]
DEFAULT_WORK_ROOT = Path(r"C:\Users\serji\AppData\Local\Temp\aot_oth2_boot_clean5")
DEFAULT_RETAIL_DIR = REPO_ROOT / ".private" / "rus"
DEFAULT_OUT_DIR = REPO_ROOT / "pipeline" / "artifacts" / "gameplay" / "aot_windows_suite" / "set_oracle_l1_l2"
MODULES = ["0TH2", "TH2_LOW", "SET00", "SET01", "SET02", "SET03", "SET04", "SET05", "SET06", "SET07"]


def build_verifier(work_root: Path) -> Path:
    """Compile verify_set_aot_oracle.cpp against SH-2 oracle sources and lifted vslice_obj/*.o."""
    obj_dir = work_root / "vslice_obj"
    gen_dir = work_root / "vslice_gen"
    exe = work_root / "run" / "verify_set_aot_oracle.exe"
    exe.parent.mkdir(parents=True, exist_ok=True)

    aot_objs = sorted(
        str(p)
        for p in obj_dir.glob("p_*.o")
        if p.name.startswith(("p_0th2_", "p_th2_low_", "p_set0"))
    )
    if not aot_objs:
        raise RuntimeError(f"No compiled p_*.o found in {obj_dir}; run run_0th2_vertical_slice.ps1 first.")

    oracle_srcs = [
        str(REPO_ROOT / "src" / "sh2" / f"{name}.cpp")
        for name in (
            "sh2_decoder",
            "sh2_decoder_ext",
            "sh2_decoder_ops",
            "sh2_executor",
            "sh2_executor_ext",
            "sh2_executor_ext2",
        )
    ]
    harness = str(REPO_ROOT / "tools" / "aot_windows_smoke" / "verify_set_aot_oracle.cpp")
    cmd = [
        "g++",
        "-std=c++20",
        "-O2",
        f"-I{REPO_ROOT / 'include'}",
        f"-I{REPO_ROOT / 'pipeline' / 'templates'}",
        f"-I{work_root / 'vendor' / 'saturnkit' / 'runtime'}",
        f"-I{gen_dir}",
        harness,
        *oracle_srcs,
        *aot_objs,
        "-o",
        str(exe),
    ]
    r = subprocess.run(cmd, capture_output=True, text=True, timeout=180)
    if r.returncode != 0:
        raise RuntimeError(f"g++ build failed:\n{r.stderr}\n{r.stdout}")
    return exe


def main() -> int:
    parser = argparse.ArgumentParser(description="Run L1+L2 SH-2 oracle verification on SET00..SET07.")
    parser.add_argument("--work-root", type=Path, default=DEFAULT_WORK_ROOT)
    parser.add_argument("--retail-dir", type=Path, default=DEFAULT_RETAIL_DIR)
    parser.add_argument("--out-dir", type=Path, default=DEFAULT_OUT_DIR)
    args = parser.parse_args()

    exe = build_verifier(args.work_root)
    args.out_dir.mkdir(parents=True, exist_ok=True)

    oth2_bin = args.retail_dir / "0TH2.BIN"
    th2_low = args.retail_dir / "TH2.LOW"
    summary_all: dict[str, dict] = {}
    any_mismatch = False

    for mod in MODULES:
        if mod == "0TH2":
            set_bin = oth2_bin
        elif mod == "TH2_LOW":
            set_bin = th2_low
        else:
            set_bin = args.retail_dir / f"{mod}.BIN"
        out_json = args.out_dir / f"{mod.lower()}_l1_l2.json"
        r = subprocess.run(
            [str(exe), mod, str(oth2_bin), str(th2_low), str(set_bin), str(out_json)],
            capture_output=True,
            text=True,
            timeout=120,
        )
        print(r.stdout.strip())
        if r.returncode not in (0, 1):
            raise RuntimeError(f"{mod} runner failed (rc={r.returncode}):\n{r.stderr}")
        data = json.loads(out_json.read_text(encoding="utf-8"))
        summary_all[mod] = {"total": data["total"], **data["summary"]}
        if data["summary"]["mismatch"] > 0:
            any_mismatch = True

    (args.out_dir / "summary.json").write_text(
        json.dumps({"modules": summary_all}, indent=2) + "\n", encoding="utf-8"
    )
    print(f"Wrote {args.out_dir / 'summary.json'}")
    return 1 if any_mismatch else 0


if __name__ == "__main__":
    raise SystemExit(main())

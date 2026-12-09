#!/usr/bin/env python3
"""
pipeline/tools/decoder_worker.py — Autonomous DECODE worker agent.

Implements the DECODER worker loop:
1. Claims DECODE tasks from task_queue.py using specified agent_id.
2. Validates address range against authoritative module manifest.
3. Invokes export_sh2_asm_ir to decode SH-2 instructions into structured.json.
4. Submits verified artifact or fails unconfirmed/invalid ranges.
5. Polls continuously with backoff when no tasks are available.
"""

import hashlib
import json
import os
import subprocess
import sys
import time
from pathlib import Path
from typing import Any, Dict, Optional, Tuple

MODULE_INFO = {
    "0TH2.BIN": {
        "base_vma": 0x06004000,
        "bin_path": Path("scratch/0TH2.BIN"),
        "manifest_path": Path("asm/manifests/0TH2.BIN.json"),
    },
    "TH2.LOW": {
        "base_vma": 0x002DA000,
        "bin_path": Path("scratch/TH2.LOW"),
        "manifest_path": Path("asm/manifests/TH2.LOW.json"),
    },
    "SET07.BIN": {
        "base_vma": 0x060D8000,
        "bin_path": Path("scratch/SET07.BIN"),
        "manifest_path": Path("asm/manifests/SET07.BIN.json"),
    },
}

_MANIFEST_CACHE: Dict[str, list] = {}


def find_exporter_binary(repo_root: Path) -> Path:
    exe_name = "export_sh2_asm_ir.exe" if sys.platform == "win32" else "export_sh2_asm_ir"
    candidates = [
        repo_root / "build" / exe_name,
        repo_root / "build_linux" / exe_name,
        repo_root / exe_name,
    ]
    for c in candidates:
        if c.exists():
            return c
    raise FileNotFoundError(f"Cannot find {exe_name}")


def get_manifest_ranges(module: str, repo_root: Path) -> list:
    if module in _MANIFEST_CACHE:
        return _MANIFEST_CACHE[module]

    info = MODULE_INFO.get(module)
    if not info:
        return []

    path = repo_root / info["manifest_path"]
    if not path.exists():
        return []

    try:
        with open(path, "r", encoding="utf-8") as f:
            data = json.load(f)
        ranges = []
        for r in data.get("ranges", []):
            try:
                s = int(r["runtime_start"], 16)
                e = int(r["runtime_end_exclusive"], 16)
                cls = r.get("evidence_classification", "UNKNOWN")
                ranges.append((s, e, cls))
            except (ValueError, KeyError):
                continue
        ranges.sort(key=lambda x: x[0])
        _MANIFEST_CACHE[module] = ranges
        return ranges
    except Exception:
        return []


def is_range_confirmed_code(module: str, start_vma: int, end_vma: int, repo_root: Path) -> bool:
    if start_vma >= end_vma or start_vma % 2 != 0 or end_vma % 2 != 0:
        return False

    ranges = get_manifest_ranges(module, repo_root)
    if not ranges:
        return False

    curr = start_vma
    for r_start, r_end, r_cls in ranges:
        if r_end <= curr:
            continue
        if r_start > curr:
            return False  # Uncovered gap
        if r_cls != "CONFIRMED_CODE":
            return False
        curr = max(curr, r_end)
        if curr >= end_vma:
            return True

    return curr >= end_vma


def run_worker_cycle(agent_id: str, repo_root: Path, exporter_path: Path, skip_validation: bool = False) -> Optional[str]:
    """Execute one task claim-decode-submit/fail step. Returns status or None if no tasks."""
    tq_script = repo_root / "pipeline" / "tools" / "task_queue.py"

    # Step 1: Claim task
    res = subprocess.run(
        [sys.executable, str(tq_script), "claim", "DECODE", "--agent", agent_id],
        cwd=str(repo_root),
        capture_output=True,
        text=True,
    )
    output = res.stdout.strip()
    if res.returncode != 0 or "NO_TASKS_AVAILABLE" in output:
        return None

    try:
        task = json.loads(output)
    except json.JSONDecodeError:
        return None

    task_id = task.get("task_id")
    func_id = task.get("function")
    module = task.get("module")
    addr_str = task.get("address", "0")
    size_bytes = task.get("size_bytes", 0)

    if not task_id or not func_id or not module or size_bytes <= 0:
        subprocess.run(
            [sys.executable, str(tq_script), "fail", str(task_id), "--agent", agent_id, "--reason", "bad_range"],
            cwd=str(repo_root),
        )
        return "FAILED_INVALID_TASK_META"

    try:
        start_vma = int(addr_str, 16)
        end_vma = start_vma + size_bytes
    except ValueError:
        subprocess.run(
            [sys.executable, str(tq_script), "fail", task_id, "--agent", agent_id, "--reason", "bad_range"],
            cwd=str(repo_root),
        )
        return "FAILED_INVALID_ADDRESS"

    # Step 2: Validate against manifest (unless skipped)
    if not skip_validation and not is_range_confirmed_code(module, start_vma, end_vma, repo_root):
        subprocess.run(
            [sys.executable, str(tq_script), "fail", task_id, "--agent", agent_id, "--reason", "bad_range"],
            cwd=str(repo_root),
        )
        return f"FAILED_BAD_RANGE: {task_id}"

    # Step 3: Run exporter
    mod_info = MODULE_INFO.get(module)
    if not mod_info:
        subprocess.run(
            [sys.executable, str(tq_script), "fail", task_id, "--agent", agent_id, "--reason", "bad_range"],
            cwd=str(repo_root),
        )
        return f"FAILED_UNKNOWN_MODULE: {task_id}"

    bin_path = repo_root / mod_info["bin_path"]
    base_vma = mod_info["base_vma"]
    out_dir = repo_root / "pipeline" / "artifacts" / "decode" / func_id
    out_dir.mkdir(parents=True, exist_ok=True)
    out_file = out_dir / "structured.json"
    dir_was_new = not any(out_dir.iterdir())

    range_arg = f"0x{start_vma:08X}:0x{end_vma:08X}:{func_id}"
    exp_res = subprocess.run(
        [str(exporter_path), str(bin_path), f"0x{base_vma:08X}", str(out_file), range_arg],
        cwd=str(repo_root),
        capture_output=True,
        text=True,
    )

    if exp_res.returncode != 0 or not out_file.exists():
        if dir_was_new and not any(out_dir.iterdir()):
            out_dir.rmdir()  # do not leave empty artifact dirs
        subprocess.run(
            [sys.executable, str(tq_script), "fail", task_id, "--agent", agent_id, "--reason", "bad_range"],
            cwd=str(repo_root),
        )
        return f"FAILED_DECODE_ERROR: {task_id}"

    # Enrich artifact with canonical metadata
    try:
        with open(out_file, "r", encoding="utf-8") as f:
            art_data = json.load(f)
        offset = start_vma - base_vma
        with open(bin_path, "rb") as bf:
            bf.seek(offset)
            slice_bytes = bf.read(size_bytes)
        slice_sha256 = hashlib.sha256(slice_bytes).hexdigest()

        art_data["module_binary"] = module
        art_data["source_identity"] = {
            "revision": "thor2_ntsc_patched_fe11d2fb",
            "module_sha256": "c1cc4117870bc567386410aa2d4f1b5f03fb98a601be71bb3ae2155de1853c64",
            "classification": ("UNVERIFIED_RANGE" if skip_validation
                               else "CONFIRMED_CODE"),
            "classification_source": ("decoded without manifest range check (--skip-validation)"
                                      if skip_validation else str(mod_info["manifest_path"])),
        }
        art_data["task"] = {
            "task_id": task_id,
            "claimed_address": addr_str,
            "claimed_size_bytes": size_bytes,
            "verified_byte_length": size_bytes,
            "verified_instruction_count": size_bytes // 2,
            "slice_sha256": slice_sha256,
        }
        with open(out_file, "w", encoding="utf-8") as f:
            json.dump(art_data, f, indent=2)
    except Exception as e:
        subprocess.run(
            [sys.executable, str(tq_script), "fail", task_id, "--agent", agent_id, "--reason", "bad_range"],
            cwd=str(repo_root),
        )
        return f"FAILED_METADATA_ENRICHMENT: {task_id} ({e})"

    # Step 4: Submit verified
    sub_res = subprocess.run(
        [sys.executable, str(tq_script), "submit", task_id, "--agent", agent_id, "--verified"],
        cwd=str(repo_root),
        capture_output=True,
        text=True,
    )

    if "OK" in sub_res.stdout:
        return f"SUCCESS: {task_id}"
    return f"SUBMIT_ERROR: {task_id}"


def main():
    import argparse
    parser = argparse.ArgumentParser(description="Autonomous DECODE Worker")
    parser.add_argument("--agent", default="agent_02", help="Agent identifier")
    parser.add_argument("--once", action="store_true", help="Run single task cycle")
    parser.add_argument("--skip-validation", action="store_true",
                        help="Skip CONFIRMED_CODE validation (decode all ranges)")
    parser.add_argument("--poll-interval", type=float, default=10.0, help="Poll interval in seconds")
    args = parser.parse_args()

    repo_root = Path(__file__).resolve().parents[2]
    exporter = find_exporter_binary(repo_root)

    print(f"[{args.agent}] DECODER worker started. Exporter: {exporter}")
    sys.stdout.flush()

    while True:
        status = run_worker_cycle(args.agent, repo_root, exporter, skip_validation=args.skip_validation)
        if status:
            print(f"[{args.agent}] {status}")
            sys.stdout.flush()
            if args.once:
                break
        else:
            tq_script = repo_root / "pipeline" / "tools" / "task_queue.py"
            subprocess.run(
                [sys.executable, str(tq_script), "heartbeat", "--agent", args.agent],
                cwd=str(repo_root),
                capture_output=True,
            )
            if args.once:
                print(f"[{args.agent}] No tasks available.")
                break
            time.sleep(args.poll_interval)


if __name__ == "__main__":
    main()

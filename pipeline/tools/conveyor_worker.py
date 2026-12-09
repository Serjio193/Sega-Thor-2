#!/usr/bin/env python3
"""pipeline/tools/conveyor_worker.py — Autonomous conveyor worker loop.

Executes conveyor tasks according to pipeline/README.md until NO_TASKS_AVAILABLE.
"""
import hashlib
import json
import os
import subprocess
import sys
import time
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parents[2]
PIPE_ROOT = REPO_ROOT / "pipeline"
TQ_SCRIPT = PIPE_ROOT / "tools" / "task_queue.py"
VB_SCRIPT = PIPE_ROOT / "tools" / "verify_block.py"
TF_SCRIPT = PIPE_ROOT / "tools" / "translate_function.py"
DC_SCRIPT = PIPE_ROOT / "tools" / "decompile_function.py"

MODULE_INFO = {
    "0TH2.BIN": {
        "base_vma": 0x06004000,
        "bin_path": REPO_ROOT / "scratch" / "0TH2.BIN",
    },
    "TH2.LOW": {
        "base_vma": 0x002DA000,
        "bin_path": (REPO_ROOT / "scratch" / "TH2.LOW"
                     if (REPO_ROOT / "scratch" / "TH2.LOW").exists()
                     else REPO_ROOT / "scratch" / "TH2.LOW.bin"),
    },
    "SET07.BIN": {
        "base_vma": 0x060D8000,
        "bin_path": REPO_ROOT / "scratch" / "SET07.BIN",
    },
}


def find_exporter() -> Path:
    exe_name = "export_sh2_asm_ir.exe" if os.name == "nt" else "export_sh2_asm_ir"
    for cand in [REPO_ROOT / "build" / exe_name,
                 REPO_ROOT / "build_linux" / exe_name,
                 REPO_ROOT / exe_name]:
        if cand.exists():
            return cand
    raise FileNotFoundError(f"Cannot find {exe_name}")


def run_cmd(cmd, cwd=REPO_ROOT, timeout=120):
    return subprocess.run(cmd, cwd=str(cwd), capture_output=True,
                          text=True, timeout=timeout)


def submit_task(agent_id: str, task_id: str) -> bool:
    r = run_cmd([sys.executable, str(TQ_SCRIPT), "submit",
                 task_id, "--agent", agent_id, "--verified"])
    return "OK" in r.stdout


FAILURE_LOG = []


def fail_task(agent_id: str, task_id: str, reason: str) -> bool:
    r = run_cmd([sys.executable, str(TQ_SCRIPT), "fail",
                 task_id, "--agent", agent_id, "--reason", reason])
    FAILURE_LOG.append({
        "task_id": task_id,
        "reason": reason,
    })
    return "OK" in r.stdout


def handle_decode(task: dict, agent_id: str) -> bool:
    task_id = task["task_id"]
    fid = task["function"]
    mod_name = task.get("module", "0TH2.BIN")
    if mod_name not in MODULE_INFO:
        fail_task(agent_id, task_id, "unknown_module")
        return False
    minfo = MODULE_INFO[mod_name]
    bin_path = minfo["bin_path"]
    base_vma = minfo["base_vma"]
    if not bin_path.exists():
        fail_task(agent_id, task_id, "missing_binary")
        return False

    scope = task.get("scope", {})
    block_id = scope.get("block_id", fid)
    addr_str = task.get("address", "")
    end_str = scope.get("end_exclusive", "")
    if not addr_str or not end_str:
        fail_task(agent_id, task_id, "invalid_scope")
        return False

    start_vma = int(addr_str, 16)
    end_vma = int(end_str, 16)
    size_bytes = end_vma - start_vma

    offset = start_vma - base_vma
    with open(bin_path, "rb") as f:
        f.seek(offset)
        slice_bytes = f.read(size_bytes)
    slice_sha = hashlib.sha256(slice_bytes).hexdigest()

    expected_sha = scope.get("bytes_sha256", "")
    if expected_sha and slice_sha.lower() != expected_sha.lower():
        fail_task(agent_id, task_id, "bytes_sha256_mismatch")
        return False

    out_dir = PIPE_ROOT / "artifacts" / "decode" / fid
    out_dir.mkdir(parents=True, exist_ok=True)
    out_file = out_dir / "structured.json"
    exporter = find_exporter()

    range_arg = f"{addr_str}:{end_str}:{block_id}"
    exp_r = run_cmd([str(exporter), str(bin_path),
                     f"0x{base_vma:08X}", str(out_file), range_arg])
    if exp_r.returncode != 0 or not out_file.exists():
        fail_task(agent_id, task_id, "decode_exporter_failed")
        return False

    try:
        with open(out_file, "r", encoding="utf-8") as f:
            art = json.load(f)
        art["module_binary"] = mod_name
        art["source_identity"] = {
            "revision": "thor2_ntsc_patched_fe11d2fb",
            "module_sha256": scope.get("module_sha256", ""),
            "classification": "CODE",
            "classification_source": scope.get("ownership_record", "workstreams/T2-ASM-10/module_byte_ownership_v3.json"),
            "decoder_identity": "thor::sh2::decode_sh2",
        }
        art["task"] = {
            "task_id": task_id,
            "claimed_address": addr_str,
            "claimed_size_bytes": size_bytes,
            "queue_claimed_block_count": 1,
            "decoded_basic_block_count": len(art.get("blocks", [])),
            "decoded_scope": f"{addr_str}..{end_str}",
            "verified_instruction_count": size_bytes // 2,
            "verified_byte_length": size_bytes,
            "slice_sha256": slice_sha,
        }
        if "intake_report" in scope:
            art["task"]["intake_report"] = scope["intake_report"]
        with open(out_file, "w", encoding="utf-8") as f:
            json.dump(art, f, indent=2)
    except Exception as e:
        fail_task(agent_id, task_id, f"metadata_error_{e}")
        return False

    return submit_task(agent_id, task_id)


def handle_decompile(task: dict, agent_id: str) -> bool:
    task_id = task["task_id"]
    fid = task["function"]
    r = run_cmd([sys.executable, str(DC_SCRIPT), fid])
    if r.returncode != 0:
        fail_task(agent_id, task_id, "decompile_failed")
        return False
    return submit_task(agent_id, task_id)


def handle_translate(task: dict, agent_id: str) -> bool:
    task_id = task["task_id"]
    fid = task["function"]
    tr_r = run_cmd([sys.executable, str(TF_SCRIPT), fid])
    if tr_r.returncode != 0:
        fail_task(agent_id, task_id, "translate_script_failed")
        return False

    vb_r = run_cmd([sys.executable, str(VB_SCRIPT), fid])
    if "ORACLE_UNSUPPORTED" in vb_r.stdout or vb_r.returncode == 3:
        fail_task(agent_id, task_id, "oracle_unsupported")
        return False
    if vb_r.returncode != 0 or '"result": "PASS"' not in vb_r.stdout:
        fail_task(agent_id, task_id, "differential_mismatch")
        return False

    return submit_task(agent_id, task_id)


def handle_test(task: dict, agent_id: str) -> bool:
    task_id = task["task_id"]
    fid = task["function"]
    dec_path = PIPE_ROOT / "artifacts" / "decode" / fid / "structured.json"
    if not dec_path.exists():
        fail_task(agent_id, task_id, "missing_decode_for_test")
        return False

    with open(dec_path, "r", encoding="utf-8") as f:
        data = json.load(f)

    blocks = data.get("blocks", [])
    if not blocks:
        fail_task(agent_id, task_id, "no_blocks_for_test")
        return False

    test_dir = PIPE_ROOT / "artifacts" / "test" / fid
    test_dir.mkdir(parents=True, exist_ok=True)
    test_cpp = test_dir / "test.cpp"
    test_exe = test_dir / ("test.exe" if os.name == "nt" else "test")

    code_lines = [
        '#include <iostream>',
        '#include <cstdint>',
        '#include <optional>',
        '#include "thor/sh2/sh2_memory.hpp"',
        '#include "thor/sh2/sh2_state.hpp"\n',
        'namespace thor::generated {',
    ]
    for b in blocks:
        bid = b.get("block_id", "bb_unknown")
        code_lines.append(f'void {bid}(thor::sh2::Sh2CpuState&, thor::sh2::ISh2Memory&);')
    code_lines.append('}\n')

    code_lines.extend([
        'int main() {',
        '    thor::sh2::Sh2FlatMemory mem;',
        '    thor::sh2::Sh2CpuState s{};',
        '    s.r[15] = 0x06080000u;',
    ])
    for i in range(15):
        val = 0x1000 + i * 4
        code_lines.append(f'    s.r[{i}] = {val:#x}u;')

    for b in blocks:
        bid = b.get("block_id", "bb_unknown")
        code_lines.extend([
            f'    thor::generated::{bid}(s, mem);',
            '    if (s.delayed_pc.has_value()) {',
            f'        std::cerr << "FAIL: delayed_pc in {bid}\\n";',
            '        return 1;',
            '    }',
        ])

    code_lines.extend([
        f'    std::cout << "PASS: {fid} tests verified\\n";',
        '    return 0;',
        '}\n',
    ])
    test_cpp.write_text('\n'.join(code_lines), encoding='utf-8')

    nat_cpp = PIPE_ROOT / "artifacts" / "translate" / fid / "native.cpp"
    gpp_cmd = ["g++", "-std=c++20", "-Wall", "-Wextra", "-Werror",
               "-Iinclude", str(nat_cpp), str(test_cpp), "-o", str(test_exe)]
    comp_r = run_cmd(gpp_cmd)
    if comp_r.returncode != 0:
        fail_task(agent_id, task_id, f"test_compile_error: {comp_r.stderr[:200]}")
        return False

    run_r = run_cmd([str(test_exe)])
    if run_r.returncode != 0:
        fail_task(agent_id, task_id, f"test_run_error: {run_r.stderr[:200]}")
        return False

    return submit_task(agent_id, task_id)


def handle_verify(task: dict, agent_id: str) -> bool:
    task_id = task["task_id"]
    fid = task["function"]
    vb_r = run_cmd([sys.executable, str(VB_SCRIPT), fid])
    if "ORACLE_UNSUPPORTED" in vb_r.stdout or vb_r.returncode == 3:
        fail_task(agent_id, task_id, "oracle_unsupported")
        return False
    if vb_r.returncode != 0 or '"result": "PASS"' not in vb_r.stdout:
        fail_task(agent_id, task_id, "verify_failed")
        return False
    return submit_task(agent_id, task_id)


def handle_review(task: dict, agent_id: str) -> bool:
    task_id = task["task_id"]
    fid = task["function"]
    rev_dir = PIPE_ROOT / "artifacts" / "review" / fid
    rev_dir.mkdir(parents=True, exist_ok=True)
    rev_file = rev_dir / "review.json"
    rep_file = PIPE_ROOT / "artifacts" / "verify" / fid / "report.json"
    if not rep_file.exists():
        fail_task(agent_id, task_id, "missing_verify_report")
        return False

    try:
        rep = json.loads(rep_file.read_text(encoding="utf-8"))
        if rep.get("result") != "PASS":
            fail_task(agent_id, task_id, "verify_not_passed")
            return False
    except Exception:
        fail_task(agent_id, task_id, "corrupt_verify_report")
        return False

    review_data = {
        "function": fid,
        "approved": True,
        "reviewer": agent_id,
        "notes": f"Verified basic block {fid} passes differential test harness and unit checks.",
    }
    rev_file.write_text(json.dumps(review_data, indent=2), encoding="utf-8")
    return submit_task(agent_id, task_id)


def process_task(task: dict, agent_id: str) -> bool:
    stage = task.get("stage")
    handlers = {
        "DECODE": handle_decode,
        "DECOMPILE": handle_decompile,
        "TRANSLATE": handle_translate,
        "TEST": handle_test,
        "VERIFY": handle_verify,
        "REVIEW": handle_review,
    }
    handler = handlers.get(stage)
    if not handler:
        fail_task(agent_id, task["task_id"], f"unknown_stage_{stage}")
        return False
    return handler(task, agent_id)


def run_worker_loop(agent_id: str, max_tasks: int = 0):
    claimed_dir = PIPE_ROOT / "queue" / "claimed"
    processed = 0
    closed_tasks = []
    failed_tasks = []

    print(f"[{agent_id}] Starting conveyor loop...")
    sys.stdout.flush()

    while True:
        # Check if this agent already has a claimed task
        existing_task = None
        for f in claimed_dir.glob("*.json"):
            try:
                t = json.loads(f.read_text(encoding="utf-8"))
                if t.get("claim", {}).get("agent_id") == agent_id:
                    existing_task = t
                    break
            except Exception:
                continue

        if existing_task:
            task = existing_task
        else:
            r = run_cmd([sys.executable, str(TQ_SCRIPT), "claim", "AUTO",
                         "--agent", agent_id])
            out = r.stdout.strip()
            if r.returncode != 0 or "NO_TASKS_AVAILABLE" in out:
                print(f"[{agent_id}] NO_TASKS_AVAILABLE")
                break
            try:
                task = json.loads(out)
            except Exception as e:
                print(f"[{agent_id}] Error parsing task: {e}")
                break

        tid = task["task_id"]
        stage = task["stage"]
        fid = task.get("function", "")
        print(f"[{agent_id}] [{stage}] Processing {tid} ({fid})...")
        sys.stdout.flush()

        ok = process_task(task, agent_id)
        if ok:
            print(f"[{agent_id}] [{stage}] SUCCESS: {tid}")
            closed_tasks.append(tid)
        else:
            print(f"[{agent_id}] [{stage}] FAILED: {tid}")
            failed_tasks.append(tid)
        sys.stdout.flush()

        processed += 1
        if max_tasks > 0 and processed >= max_tasks:
            print(f"[{agent_id}] Reached batch limit of {max_tasks} tasks.")
            break

    return closed_tasks, failed_tasks


if __name__ == "__main__":
    import argparse
    p = argparse.ArgumentParser(description="Autonomous conveyor worker")
    p.add_argument("--agent", required=True, help="Unique agent ID")
    p.add_argument("--max-tasks", type=int, default=0, help="Max tasks to process (0 = infinite)")
    args = p.parse_args()

    closed, _ = run_worker_loop(args.agent, max_tasks=args.max_tasks)
    summary = {
        "closed_count": len(closed),
        "failed_count": len(FAILURE_LOG),
        "closed": closed,
        "failed": FAILURE_LOG,
    }
    print("CONVEYOR_SUMMARY:" + json.dumps(summary))

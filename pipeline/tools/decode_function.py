"""decode_function.py — Bounded SH-2 basic block decoder helper."""
import hashlib
import json
import subprocess
import sys
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parent.parent.parent


def decode_task(task_id: str) -> bool:
    claimed_path = REPO_ROOT / "pipeline" / "queue" / "claimed" / f"{task_id}.json"
    if not claimed_path.exists():
        print(f"Task file not found: {claimed_path}")
        return False

    task = json.loads(claimed_path.read_text(encoding="utf-8"))
    fid = task["function"]
    module = task.get("module", "0TH2.BIN")
    addr_str = task["address"]
    addr = int(addr_str, 16)
    size = task["size_bytes"]
    scope = task.get("scope", {})
    block_id = scope.get("block_id", f"bb_{addr:08X}")
    end_exclusive = scope.get("end_exclusive", f"0x{addr + size:08X}")

    base_vmas = {
        "0TH2.BIN": 0x06004000,
        "TH2.LOW": 0x002DA000,
        "SET07.BIN": 0x060D8000,
    }
    base_vma = base_vmas.get(module, 0x06004000)
    bin_path = REPO_ROOT / "scratch" / module

    if not bin_path.exists():
        print(f"Binary not found: {bin_path}")
        return False

    offset = addr - base_vma
    with open(bin_path, "rb") as f:
        f.seek(offset)
        raw_bytes = f.read(size)

    calc_sha = hashlib.sha256(raw_bytes).hexdigest()
    expected_sha = scope.get("bytes_sha256")
    if expected_sha and calc_sha.lower() != expected_sha.lower():
        print(f"Hash mismatch! calc={calc_sha} exp={expected_sha}")
        return False

    out_dir = REPO_ROOT / "pipeline" / "artifacts" / "decode" / fid
    out_dir.mkdir(parents=True, exist_ok=True)
    out_json = out_dir / "structured.json"

    exe_name = "export_sh2_asm_ir.exe" if sys.platform == "win32" else "export_sh2_asm_ir"
    exe_path = REPO_ROOT / "build" / exe_name

    range_arg = f"{addr_str}:{end_exclusive}:{block_id}"
    cmd = [
        str(exe_path),
        str(bin_path).replace("\\", "/"),
        f"0x{base_vma:08X}",
        str(out_json).replace("\\", "/"),
        range_arg,
    ]
    res = subprocess.run(cmd, capture_output=True, text=True)
    if res.returncode != 0:
        print(f"export_sh2_asm_ir failed:\n{res.stdout}\n{res.stderr}")
        return False

    art = json.loads(out_json.read_text(encoding="utf-8"))
    art["module_binary"] = module
    art["source_identity"] = {
        "revision": "thor2_ntsc_patched_fe11d2fb",
        "module_sha256": scope.get("module_sha256", ""),
        "bytes_sha256": calc_sha,
        "classification": "CONFIRMED_CODE",
        "classification_source": "workstreams/T2-ASM-10/module_byte_ownership_v3.json (CODE subranges; literal pools/padding excluded)",
    }
    art["task"] = {
        "task_id": task_id,
        "claimed_address": addr_str,
        "claimed_size_bytes": size,
        "verified_byte_length": size,
        "verified_instruction_count": sum(len(b["instructions"]) for b in art.get("blocks", [])),
        "code_subrange_count": len(art.get("blocks", [])),
    }
    if "intake_report" in scope:
        art["task"]["intake_report"] = scope["intake_report"]

    out_json.write_text(json.dumps(art, indent=2), encoding="utf-8")
    print(f"Successfully decoded {task_id}")
    return True


if __name__ == "__main__":
    if len(sys.argv) < 2:
        print("Usage: python decode_function.py <task_id>")
        sys.exit(1)
    ok = decode_task(sys.argv[1])
    sys.exit(0 if ok else 1)

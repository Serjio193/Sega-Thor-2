#!/usr/bin/env python3
"""Independent gameplay scenario suite runner for Thor 2 Windows AOT vertical slice.

Runs each gameplay scenario in an isolated `oth2_vertical_slice_probe.exe --pipe`
process, records input/binary SHA-256 hashes, verifies expected events and
determinism (Run A vs Run B), continues past individual failures, and writes
`report.json` under `pipeline/artifacts/gameplay/aot_windows_suite/`.
"""

from __future__ import annotations

import argparse
import hashlib
import json
import re
import struct
import subprocess
import sys
import tempfile
from pathlib import Path
from typing import Any

REPO_ROOT = Path(__file__).resolve().parents[2]
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))

from tools.aot_windows_smoke.gameplay_scenarios import build_default_scenarios, overlay_room_scenario

PIPE_STATE_RE = re.compile(
    r"^PIPE_STATE\s+f=(\d+)\s+st=(-?\d+)\s+rm=(-?\d+)\s+x=(-?\d+)\s+y=(-?\d+)\s+"
    r"hp=(-?\d+)\s+v1=(\d+)\s+nz=(\d+)\s+uniq=(\d+)\s+tvmd=(0x[0-9A-Fa-f]+)\s+"
    r"slots=(\d+)\s+peak=(-?\d+)\s+pc=(0x[0-9A-Fa-f]+)\s+sp=(0x[0-9A-Fa-f]+)\s+"
    r"hash=(0x[0-9A-Fa-f]+)$"
)
PIPE_GAME_RE = re.compile(
    r"^PIPE_GAME\s+f=(\d+)\s+mp=(-?\d+)\s+keys=(\d+)\s+spr=(0x[0-9A-Fa-f]+)\s+"
    r"inv=(0x[0-9A-Fa-f]+)\s+flg=(0x[0-9A-Fa-f]+)(?:\s+en=(\d+)\s+ehp=(-?\d+))?$"
)
MODULE_EXEC_RE = re.compile(
    r"VSLICE_MODULE_EXEC f=(\d+) module=(0TH2|TH2_LOW|SET0[0-7]) "
    r"base=(0x[0-9a-fA-F]{8}) size=(\d+) crc=(0x[0-9a-fA-F]{8}) "
    r"pc=(0x[0-9a-fA-F]{8}) identity=CRC32_MATCH"
)

DEFAULT_WORK_ROOT = Path(r"C:\Users\serji\AppData\Local\Temp\aot_oth2_boot_clean5")
DEFAULT_RETAIL_DIR = Path(r"C:\Github\Sega-Thor-2\.private\rus")


def sha256_file(path: Path) -> str:
    """Return lowercase hex SHA-256 of a file, or MISSING if absent."""
    if not path.is_file():
        return "MISSING"
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(65536), b""):
            h.update(chunk)
    return h.hexdigest().lower()


def parse_pipe_states(stdout: str) -> dict[int, dict[str, Any]]:
    """Parse PIPE_STATE lines keyed by frame number."""
    states: dict[int, dict[str, Any]] = {}
    for line in stdout.splitlines():
        m = PIPE_STATE_RE.match(line.strip())
        if not m:
            continue
        frame = int(m.group(1))
        states[frame] = {
            "frame": frame,
            "st": int(m.group(2)),
            "rm": int(m.group(3)),
            "x": int(m.group(4)),
            "y": int(m.group(5)),
            "hp": int(m.group(6)),
            "v1": int(m.group(7)),
            "nz": int(m.group(8)),
            "uniq": int(m.group(9)),
            "tvmd": m.group(10).upper().replace("0X", "0x"),
            "slots": int(m.group(11)),
            "peak": int(m.group(12)),
            "pc": m.group(13).upper().replace("0X", "0x"),
            "sp": m.group(14).upper().replace("0X", "0x"),
            "hash": m.group(15).upper().replace("0X", "0x"),
        }
    for line in stdout.splitlines():
        gm = PIPE_GAME_RE.match(line.strip())
        if not gm:
            continue
        frame = int(gm.group(1))
        if frame in states:
            states[frame].update({
                "mp": int(gm.group(2)),
                "keys": int(gm.group(3)),
                "spr": gm.group(4).upper().replace("0X", "0x"),
                "inv": gm.group(5).upper().replace("0X", "0x"),
                "flg": gm.group(6).upper().replace("0X", "0x"),
                "en": int(gm.group(7)) if gm.group(7) is not None else -1,
                "ehp": int(gm.group(8)) if gm.group(8) is not None else -1,
            })
    return states


def parse_module_witnesses(stdout: str) -> dict[str, dict[str, Any]]:
    """Read the probe's first CRC-verified generated-function invocation per module."""
    witnesses = {}
    for line in stdout.splitlines():
        if not line.startswith("VSLICE_MODULE_EXEC "):
            continue
        match = MODULE_EXEC_RE.fullmatch(line.rstrip())
        if match is None:
            raise ValueError(f"malformed module witness: {line}")
        frame, name, base_hex, size_text, crc_hex, pc_hex = match.groups()
        pc, base, size = int(pc_hex, 16), int(base_hex, 16), int(size_text)
        if name in witnesses or pc % 2 or not base <= pc < base + size:
            raise ValueError(f"duplicate or invalid module witness: {line}")
        witnesses[name] = {
            "frame": int(frame), "pc": f"0x{pc:08X}", "base": f"0x{base:08X}",
            "size": size, "crc32": f"0x{int(crc_hex, 16):08X}", "identity": "CRC32_MATCH",
        }
    return witnesses


def check_modules(checks: list[dict[str, Any]], witnesses: dict[str, dict[str, Any]]) -> str | None:
    """Require actual invocations at the expected PCs and within the route's frame window."""
    for check in checks:
        module = check["module"]
        observed = witnesses.get(module)
        if observed is None:
            return f"missing AOT execution witness for {module}"
        if "pc" in check and observed["pc"] != check["pc"]:
            return f"{module}: expected entry {check['pc']}, got {observed['pc']}"
        if observed["frame"] < check.get("min_frame", 0) or (
            "max_frame" in check and observed["frame"] > check["max_frame"]
        ):
            return f"{module}: entry at frame {observed['frame']} outside expected window {check}"
    return None


def run_once(exe: Path, bin_p: Path, iso_p: Path, cli_args: list[str], pipe_cmds: list[str]) -> dict[str, Any]:
    """Execute one isolated probe run and return returncode, states, and raw summary."""
    cmd = [str(exe), str(bin_p), str(iso_p)] + cli_args
    proc = subprocess.Popen(
        cmd,
        stdin=subprocess.PIPE,
        stdout=subprocess.PIPE,
        stderr=subprocess.PIPE,
        text=True,
    )
    try:
        out, err = proc.communicate("\n".join(pipe_cmds) + "\n", timeout=120)
    except subprocess.TimeoutExpired:
        proc.kill()
        out, err = proc.communicate()
        err = f"probe timed out after 120 seconds\n{err}"
    try:
        witnesses = parse_module_witnesses(out)
        witness_error = None
    except ValueError as exc:
        witnesses, witness_error = {}, str(exc)
    states = parse_pipe_states(out)
    vslice_lines = [l.strip() for l in out.splitlines() if l.strip().startswith("VSLICE_")]
    return {
        "command": " ".join(cmd),
        "returncode": proc.returncode,
        "states": states,
        "module_witnesses": witnesses,
        "witness_error": witness_error,
        "vslice_lines": vslice_lines,
        "pipe_lines": [line.strip() for line in out.splitlines() if line.startswith("PIPE_")],
        "stderr": err.strip(),
    }


def evaluate_checks(checks: list[dict[str, Any]], states: dict[int, dict[str, Any]]) -> tuple[str | None, str | None]:
    """Evaluate ordered frame checks; return (last_matched_event, first_divergence)."""
    last_matched: str | None = None
    for chk in checks:
        name = chk["name"]
        f = int(chk["frame"])
        st = states.get(f)
        if st is None:
            return last_matched, f"{name}: missing PIPE_STATE at frame {f}"
        for key in ("st", "rm", "x", "y", "hp", "mp", "keys", "spr", "inv", "flg", "tvmd", "pc", "nz", "uniq", "en", "ehp"):
            if key in chk and st.get(key) != chk[key]:
                return last_matched, f"{name} @ f={f}: expected {key}={chk[key]}, got {st.get(key)}"
        if "ehp_max" in chk and st.get("ehp", -1) > chk["ehp_max"]:
            return last_matched, f"{name} @ f={f}: expected ehp<={chk['ehp_max']}, got {st.get('ehp')}"
        if "x_min" in chk and st["x"] < chk["x_min"]:
            return last_matched, f"{name} @ f={f}: expected x>={chk['x_min']}, got {st['x']}"
        if "nz_min" in chk and st["nz"] < chk["nz_min"]:
            return last_matched, f"{name} @ f={f}: expected nz>={chk['nz_min']}, got {st['nz']}"
        if "slots_min" in chk and st["slots"] < chk["slots_min"]:
            return last_matched, f"{name} @ f={f}: expected slots>={chk['slots_min']}, got {st['slots']}"
        last_matched = f"{name} (f={f}, st={st['st']}, rm={st['rm']}, x={st['x']}, y={st['y']}, hash={st['hash']})"
    return last_matched, None


def read_ckpt_hi_wram(ckpt_path: Path, bin_p: Path) -> bytes | None:
    """Extract 1 MiB High WRAM slice from a disposable checkpoint file."""
    if not ckpt_path.is_file():
        return None
    data = ckpt_path.read_bytes()
    head = bin_p.read_bytes()[:64]
    idx = data.find(head)
    if idx < 0x4000:
        return None
    hi_base = idx - 0x4000
    if hi_base + 0x100000 > len(data):
        return None
    return data[hi_base : hi_base + 0x100000]


def read_ckpt_player_hp(ckpt_path: Path, bin_p: Path) -> int | None:
    """Read player HP (uint16 BE at 0x06088D86 >> 4) from a disposable checkpoint file."""
    hi = read_ckpt_hi_wram(ckpt_path, bin_p)
    if hi is None:
        return None
    return struct.unpack(">H", hi[0x88D86:0x88D88])[0] >> 4


def evaluate_ckpt_mem_checks(checks: list[dict[str, Any]], bin_p: Path) -> tuple[str | None, str | None]:
    """Verify High WRAM values across disposable checkpoint files and delete them."""
    cache: dict[Path, bytes | None] = {}
    notes: list[str] = []
    err: str | None = None
    for chk in checks:
        p = Path(chk["path"])
        if p not in cache:
            cache[p] = read_ckpt_hi_wram(p, bin_p)
        hi = cache[p]
        addr, size, exp = int(chk["addr"]), int(chk["size"]), int(chk["expected"])
        off = addr - 0x06000000
        if hi is None or off < 0 or off + size > len(hi):
            err = err or f"ckpt_mem_check: failed to read 0x{addr:08X} from {p.name}"
            continue
        obs = hi[off] if size == 1 else struct.unpack(">H", hi[off : off + 2])[0]
        if obs != exp:
            err = err or f"ckpt_mem_check: 0x{addr:08X} expected {exp}, got {obs}"
        else:
            notes.append(f"0x{addr:08X}={obs}")
    for p in cache:
        p.unlink(missing_ok=True)
    return ("; ".join(notes) if notes else None), err


def run_scenario(sc: dict[str, Any], exe: Path, bin_p: Path, iso_p: Path) -> dict[str, Any]:
    """Run one scenario (plus optional Run B determinism check) and return structured result."""
    run_a = run_once(exe, bin_p, iso_p, sc["cli_args"], sc["pipe_commands"])
    last_matched, first_div = evaluate_checks(sc["checks"], run_a["states"])
    if run_a["returncode"] != 0 and first_div is None:
        first_div = f"process exited with code {run_a['returncode']}: {run_a['stderr']}"
    witnesses = run_a.get("module_witnesses", {})
    first_div = first_div or run_a.get("witness_error") or check_modules(sc.get("module_checks", []), witnesses)

    hp_observed: int | None = None
    hp_cfg = sc.get("ckpt_hp_check")
    if hp_cfg:
        hp_path = Path(hp_cfg["path"])
        hp_exists = hp_path.is_file()
        hp_size = hp_path.stat().st_size if hp_exists else 0
        hp_observed = read_ckpt_player_hp(hp_path, bin_p)
        hp_path.unlink(missing_ok=True)
        if first_div is None:
            if hp_observed is None:
                first_div = f"ckpt_hp_check: failed to read 0x0608984C (exists={hp_exists}, size={hp_size})"
            elif "expected_hp" in hp_cfg and hp_observed != hp_cfg["expected_hp"]:
                first_div = f"ckpt_hp_check: expected HP={hp_cfg['expected_hp']}, got {hp_observed}"
            elif "expected_hp_max" in hp_cfg and hp_observed > hp_cfg["expected_hp_max"]:
                first_div = f"ckpt_hp_check: expected HP<={hp_cfg['expected_hp_max']}, got {hp_observed}"
            else:
                last_matched = f"{last_matched}; player_hp_06088D86={hp_observed}"
    mem_note, mem_err = evaluate_ckpt_mem_checks(sc.get("ckpt_mem_checks", []), bin_p)
    if first_div is None:
        if mem_err is not None:
            first_div = mem_err
        elif mem_note and last_matched:
            last_matched = f"{last_matched}; {mem_note}"

    det_match: bool | None = None
    if sc.get("check_determinism", False) and first_div is None:
        run_b = run_once(exe, bin_p, iso_p, sc["cli_args"], sc["pipe_commands"])
        det_match = True
        if run_b["returncode"] != run_a["returncode"]:
            det_match = False
            first_div = f"determinism_mismatch: Run B exit={run_b['returncode']} != Run A exit={run_a['returncode']} (err={run_b['stderr']!r}, vslice={run_b['vslice_lines']})"
        elif run_b.get("witness_error") or witnesses != run_b.get("module_witnesses", {}):
            det_match = False
            first_div = run_b.get("witness_error") or f"module dispatch differs: Run A {witnesses}, Run B {run_b.get('module_witnesses', {})}"
        else:
            for chk in sc["checks"]:
                f = int(chk["frame"])
                sa, sb = run_a["states"].get(f), run_b["states"].get(f)
                if sa != sb:
                    det_match = False
                    first_div = f"determinism_mismatch @ f={f}: Run A {sa} != Run B {sb}"
                    break

    status = "PASS" if first_div is None else "FAIL"
    checkpoints = {str(chk["frame"]): run_a["states"].get(int(chk["frame"])) for chk in sc["checks"]}
    return {
        "id": sc["id"],
        "title": sc["title"],
        "required": bool(sc.get("required", True)),
        "entry_method": sc["entry_method"],
        "initial_state": sc["initial_state"],
        "input_summary": f"cli={sc['cli_args']} pipe_cmds={len(sc['pipe_commands'])}",
        "pipe_commands": sc["pipe_commands"],
        "expected_result": sc["expected_result"],
        "last_matched_event": last_matched,
        "first_divergence": first_div,
        "determinism_match": det_match,
        "module_witnesses": witnesses if det_match and status == "PASS" else {},
        "original_comparison": "AWAITING_ORIGINAL_COMPARISON",
        "status": status,
        "replay_command": run_a["command"],
        "checkpoints": checkpoints,
        "vslice_lines": run_a["vslice_lines"],
    }


def main() -> int:
    parser = argparse.ArgumentParser(description="Run independent Thor 2 Windows AOT gameplay scenarios.")
    parser.add_argument("--work-root", type=Path, default=DEFAULT_WORK_ROOT)
    parser.add_argument("--retail-dir", type=Path, default=DEFAULT_RETAIL_DIR)
    parser.add_argument("--out-dir", type=Path, default=Path("pipeline/artifacts/gameplay/aot_windows_suite"))
    parser.add_argument("--scenarios-json", type=Path, default=None)
    args = parser.parse_args()

    exe = args.work_root / "run" / "oth2_vertical_slice_probe.exe"
    iso_p = args.work_root / "oth2_disc.iso"
    bin_p = args.retail_dir / "0TH2.BIN"
    if not exe.is_file() or not iso_p.is_file() or not bin_p.is_file():
        print(f"ERROR: Missing required input(s): exe={exe.is_file()} iso={iso_p.is_file()} bin={bin_p.is_file()}", file=sys.stderr)
        return 2

    scenarios = json.loads(args.scenarios_json.read_text(encoding="utf-8")) if args.scenarios_json else build_default_scenarios()
    results: list[dict[str, Any]] = []
    failed_required = 0
    for sc in scenarios:
        res = run_scenario(sc, exe, bin_p, iso_p)
        results.append(res)
        if res["status"] != "PASS" and res["required"]:
            failed_required += 1
        print(f"[{res['status']}] {res['id']} | last={res['last_matched_event']} | div={res['first_divergence']}")

    module_files = ["0TH2.BIN", "TH2.LOW"] + [f"SET0{i}.BIN" for i in range(8)]
    input_hashes = {name: sha256_file(args.retail_dir / name) for name in module_files}
    input_hashes[iso_p.name] = sha256_file(iso_p)
    input_hashes[exe.name] = sha256_file(exe)

    args.out_dir.mkdir(parents=True, exist_ok=True)
    report = {
        "revision": "thor2_ntsc_patched_fe11d2fb",
        "platform": "windows_aot_d021",
        "mednafen_available": False,
        "input_hashes": input_hashes,
        "summary": {
            "total": len(results),
            "passed": sum(1 for r in results if r["status"] == "PASS"),
            "failed": sum(1 for r in results if r["status"] != "PASS"),
            "failed_required": failed_required,
        },
        "scenarios": results,
    }
    report_path = args.out_dir / "report.json"
    report_path.write_text(json.dumps(report, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")
    print(f"Wrote {report_path} ({report['summary']['passed']}/{report['summary']['total']} passed)")
    return 1 if failed_required > 0 else 0


if __name__ == "__main__":
    raise SystemExit(main())

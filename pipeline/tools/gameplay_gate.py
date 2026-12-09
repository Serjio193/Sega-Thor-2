"""Check strict checkpoint evidence for the Mednafen queue task."""

import hashlib
import json
import re
from pathlib import Path

CHECKPOINTS = {
    "BOOT_TO_TITLE": 1200,
    "TITLE_TO_NEW_GAME": 1480,
    "EARLY_GAMEPLAY": 2200,
    "MAP_TRANSITION": 2471,
    "COMBAT": 2581,
    "AUDIO": 2641,
}
REGISTERS = {f"R{i}" for i in range(16)} | {"PC", "SR", "PR", "GBR", "VBR", "MACH", "MACL"}
HASH_FIELDS = ("elf_sha256", "bin_sha256", "cue_sha256", "bios_sha256", "backup_ram_sha256")
RUNS = ("control_a", "control_b", "original", "rebuilt")


def read_states(checkpoints: dict) -> dict:
    if set(checkpoints) != set(CHECKPOINTS):
        raise ValueError("expected all six named checkpoints")

    states = {}
    for name, frame in CHECKPOINTS.items():
        sample = checkpoints[name]
        cycle = sample["cycle"]
        if sample["frame"] != frame or type(cycle) is not int or cycle <= 0:
            raise ValueError(f"{name}: invalid frame or cycle")
        cores = []
        for core in ("master_regs", "slave_regs"):
            registers = {key: sample[core][key] for key in REGISTERS}
            if any(not re.fullmatch(r"[0-9A-Fa-f]{8}", value) for value in registers.values()):
                raise ValueError(f"{name}: malformed {core}")
            cores.append({key: int(value, 16) for key, value in registers.items()})
        if sample["slave_reset"] is not True or cores[1]["PC"] != 0 or cores[1]["SR"] != 0xF0:
            raise ValueError(f"{name}: expected slave in reset")
        states[name] = (cycle, *cores)
    return states


def read_run(path: Path, expected_events: int) -> tuple:
    data = json.loads(path.read_text(encoding="utf-8"))
    fingerprints = tuple(data[key] for key in HASH_FIELDS)
    if any(not re.fullmatch(r"[0-9a-f]{64}", value) for value in fingerprints):
        raise ValueError("invalid input or executable SHA-256")
    trace = data["input_trace"]
    if not isinstance(trace, list) or len(trace) != expected_events or any(
        not re.fullmatch(r"frame=\d+ (?:PRESS|RELEASE) \w+", event) for event in trace
    ):
        raise ValueError("incomplete or malformed applied input trace")
    states = read_states(data["checkpoints"])
    return fingerprints, trace, states


def verify_raw_run(path: Path, states: dict) -> str:
    capture = json.loads(path.read_text(encoding="utf-8"))
    raw_path = path.parent / "raw" / path.name
    raw_bytes = raw_path.read_bytes()
    if capture["raw_sha256"] != hashlib.sha256(raw_bytes).hexdigest():
        raise ValueError("raw capture SHA-256 differs")
    raw = json.loads(raw_bytes)
    if not re.fullmatch(r"[A-Za-z0-9_-]+", raw["run_id"]):
        raise ValueError("invalid launch identity")
    status, ack = raw["status_init"], raw["input_playback_ack"]
    if not isinstance(status, str) or not status.startswith("status "):
        raise ValueError("missing launch status")
    if not isinstance(ack, str) or not ack.startswith("ok input_playback "):
        raise ValueError("missing launch status or input acknowledgment")
    if read_states(raw["checkpoints"]) != states:
        raise ValueError("normalized checkpoint differs from raw capture")
    return raw["run_id"]


def verify_gameplay(
    folder: Path, expected_events: int, expected_bin_sha256: str, require_raw_runs: bool = False
) -> None:
    captures = {}
    run_ids = set()
    for name in RUNS:
        try:
            path = folder / f"{name}.json"
            captures[name] = read_run(path, expected_events)
            if require_raw_runs:
                run_id = verify_raw_run(path, captures[name][2])
                if run_id in run_ids:
                    raise ValueError("launch identity reused across captures")
                run_ids.add(run_id)
        except (OSError, ValueError, KeyError, TypeError) as exc:
            raise ValueError(f"{name}: {exc}") from exc

    baseline = captures["control_a"][:2]
    if baseline[0][1] != expected_bin_sha256:
        raise ValueError("control_a: unexpected disc image")
    for name in RUNS[1:]:
        if captures[name][:2] != baseline:
            raise ValueError(f"{name}: provenance or applied input differs from control_a")
    for first, second in (("control_a", "control_b"), ("original", "rebuilt")):
        for name in CHECKPOINTS:
            left, right = (captures[run][2][name] for run in (first, second))
            if left != right:
                raise ValueError(
                    f"{first}/{second} {name}: checkpoint differs "
                    f"(cycle delta {right[0] - left[0]:+d})"
                )

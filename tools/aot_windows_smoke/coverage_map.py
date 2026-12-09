#!/usr/bin/env python3
"""Synthetic SH-2 AOT clean-room trace-to-map coverage comparator.

Reuses the prior accepted trace-versus-map comparison method without copying
upstream saturn-recomp code. Standard library only.
"""

import argparse
from collections import Counter
import hashlib
import json
from pathlib import Path
import re
import sys
from typing import Any, NamedTuple, Optional

IDENTITY_FIELDS = ("revision", "cpu", "module", "generation", "pc", "opcode")

# Anchored reference trace event regex: TRACE pc=0x... opcode=0x...
TRACE_RE = re.compile(
    r"^TRACE\s+pc=(0x[0-9a-fA-F]+)\s+opcode=(0x[0-9a-fA-F]+)\s*$"
)

# SaturnKit C++ comment regex matching 8-hex address after '//'
CPP_COMMENT_RE = re.compile(r"//\s*(?:0x)?([0-9a-fA-F]{8})\b(.*)$")


class IdentityKey(NamedTuple):
    """Full 6-tuple Saturn execution identity key."""

    revision: str
    cpu: str
    module: str
    generation: int
    pc: int
    opcode: int

    def to_dict(self) -> dict[str, Any]:
        return {
            "revision": self.revision,
            "cpu": self.cpu,
            "module": self.module,
            "generation": self.generation,
            "pc": self.pc,
            "opcode": self.opcode,
        }


def parse_hex_or_dec(val_str: str) -> int:
    """Parse integer from hex or decimal string."""
    clean = val_str.strip()
    if clean.startswith(("0x", "0X")):
        return int(clean, 16)
    if any(c in "abcdefABCDEF" for c in clean) or len(clean) in (4, 8):
        return int(clean, 16)
    return int(clean, 0)


def load_identity(identity_path: Path) -> tuple[dict[str, Any], int]:
    """Load and validate fixture identity metadata sidecar."""
    if not identity_path.is_file():
        raise FileNotFoundError(f"Identity file not found: {identity_path}")

    try:
        data = json.loads(identity_path.read_text(encoding="utf-8"))
    except Exception as e:
        raise ValueError(f"Failed to parse identity JSON from {identity_path}: {e}")

    for field in ("revision", "cpu", "module", "generation", "base_address"):
        if field not in data:
            raise ValueError(f"Missing required identity field: {field}")

    if not isinstance(data["revision"], str) or not data["revision"].strip():
        raise ValueError("Field 'revision' must be a non-empty string")
    if not isinstance(data["cpu"], str) or not data["cpu"].strip():
        raise ValueError("Field 'cpu' must be a non-empty string")
    if not isinstance(data["module"], str) or not data["module"].strip():
        raise ValueError("Field 'module' must be a non-empty string")

    gen = data["generation"]
    if isinstance(gen, int) and not isinstance(gen, bool):
        generation = gen
    else:
        try:
            generation = int(gen)
        except Exception:
            raise ValueError(f"Field 'generation' must be an integer, got {gen!r}")

    base_raw = data["base_address"]
    if isinstance(base_raw, int) and not isinstance(base_raw, bool):
        base_address = base_raw
    elif isinstance(base_raw, str):
        try:
            base_address = parse_hex_or_dec(base_raw)
        except ValueError:
            raise ValueError(f"Invalid base_address: {base_raw!r}")
    else:
        raise ValueError(f"Invalid base_address type: {type(base_raw)}")

    meta = {
        "revision": data["revision"].strip(),
        "cpu": data["cpu"].strip(),
        "module": data["module"].strip(),
        "generation": generation,
        "base_address": base_address,
    }
    return meta, base_address


def load_fixture(fixture_path: Path, expected_revision: Optional[str] = None) -> bytes:
    """Load fixture bytes and optionally verify against expected SHA-256 revision."""
    if not fixture_path.is_file():
        raise FileNotFoundError(f"Fixture file not found: {fixture_path}")
    data = fixture_path.read_bytes()
    if len(data) == 0:
        raise ValueError(f"Fixture file is empty: {fixture_path}")

    if expected_revision is not None:
        actual_sha = hashlib.sha256(data).hexdigest().lower()
        if actual_sha != expected_revision.lower():
            raise ValueError(
                f"Fixture SHA-256 digest ({actual_sha}) does not match expected identity revision ({expected_revision})"
            )
    return data


def derive_opcode(fixture_bytes: bytes, base_address: int, pc: int) -> int:
    """Derive 16-bit big-endian opcode from fixture bytes at given PC."""
    offset = pc - base_address
    if offset < 0 or offset + 2 > len(fixture_bytes) or offset % 2 != 0:
        raise ValueError(
            f"PC 0x{pc:08X} out of fixture range [0x{base_address:08X}..0x{base_address + len(fixture_bytes):08X}) or unaligned"
        )
    return (fixture_bytes[offset] << 8) | fixture_bytes[offset + 1]


def parse_trace_log(
    trace_path: Path,
    fixture_bytes: bytes,
    base_address: int,
    identity_meta: dict[str, Any],
) -> list[IdentityKey]:
    """Parse only anchored TRACE lines from runtime log and cross-verify with fixture."""
    if not trace_path.is_file():
        raise FileNotFoundError(f"Trace log not found: {trace_path}")

    trace_events: list[IdentityKey] = []
    lines = trace_path.read_text(encoding="utf-8").splitlines()

    for line_num, line in enumerate(lines, start=1):
        line_clean = line.strip()
        m = TRACE_RE.match(line_clean)
        if not m:
            continue

        try:
            pc = int(m.group(1), 16)
            opcode = int(m.group(2), 16)
        except ValueError as e:
            raise ValueError(f"Malformed TRACE on line {line_num}: {line}: {e}")

        expected_opcode = derive_opcode(fixture_bytes, base_address, pc)
        if opcode != expected_opcode:
            raise ValueError(
                f"Trace opcode mismatch at line {line_num} (PC 0x{pc:08X}): "
                f"logged 0x{opcode:04X} != fixture 0x{expected_opcode:04X}"
            )

        key = IdentityKey(
            revision=identity_meta["revision"],
            cpu=identity_meta["cpu"],
            module=identity_meta["module"],
            generation=identity_meta["generation"],
            pc=pc,
            opcode=opcode,
        )
        trace_events.append(key)

    if not trace_events:
        raise ValueError(f"No valid anchored TRACE events found in trace log: {trace_path}")

    return trace_events


def parse_map_source(
    map_source_path: Path,
    fixture_bytes: bytes,
    base_address: int,
    identity_meta: dict[str, Any],
) -> set[IdentityKey]:
    """Parse per-instruction addresses from SaturnKit C++ comments and derive opcodes."""
    if map_source_path.is_file():
        cpp_files = [map_source_path]
    elif map_source_path.is_dir():
        cpp_files = sorted(map_source_path.glob("p_synth*.cpp"))
        if not cpp_files:
            cpp_files = sorted(map_source_path.glob("*.cpp"))
        if not cpp_files:
            raise ValueError(f"No C++ files found in map directory: {map_source_path}")
    else:
        raise FileNotFoundError(f"Map source path not found: {map_source_path}")

    pcs: set[int] = set()
    for cpp_file in cpp_files:
        text = cpp_file.read_text(encoding="utf-8")
        for line in text.splitlines():
            line_str = line.strip()
            if "//" not in line_str:
                continue

            m = CPP_COMMENT_RE.search(line_str)
            if not m:
                continue

            hex_token = m.group(1)
            rest = m.group(2)
            try:
                base_pc = int(hex_token, 16)
            except ValueError:
                continue

            pcs.add(base_pc)
            # SaturnKit emits ' ; <delay_slot_insn>' for branches with delay slot
            if ";" in rest:
                pcs.add(base_pc + 2)

    if not pcs:
        raise ValueError(f"No instruction addresses parsed from C++ comments: {map_source_path}")

    map_keys: set[IdentityKey] = set()
    for pc in sorted(pcs):
        opcode = derive_opcode(fixture_bytes, base_address, pc)
        key = IdentityKey(
            revision=identity_meta["revision"],
            cpu=identity_meta["cpu"],
            module=identity_meta["module"],
            generation=identity_meta["generation"],
            pc=pc,
            opcode=opcode,
        )
        map_keys.add(key)

    return map_keys


def parse_omit_entry(entry_str: str) -> tuple[int, int]:
    """Parse omit-map-entry string in format <pc>:<opcode>."""
    if ":" not in entry_str:
        raise ValueError(
            f"Invalid omit-map-entry format (expected <pc>:<opcode>): '{entry_str}'"
        )
    pc_part, op_part = entry_str.split(":", 1)
    try:
        pc_val = parse_hex_or_dec(pc_part)
    except ValueError:
        raise ValueError(f"Invalid PC in omit-map-entry: '{pc_part}'")
    try:
        op_val = parse_hex_or_dec(op_part)
    except ValueError:
        raise ValueError(f"Invalid opcode in omit-map-entry: '{op_part}'")
    return pc_val, op_val


def compare_coverage(
    trace_events: list[IdentityKey],
    map_keys: set[IdentityKey],
    identity_meta: dict[str, Any],
    omit_entry_str: Optional[str] = None,
) -> tuple[int, dict[str, Any], str]:
    """Compare trace events against generated map and produce structured report."""
    trace_counts = Counter(trace_events)
    distinct_trace_keys = sorted(trace_counts.keys())
    trace_key_set = set(distinct_trace_keys)

    effective_map_keys = set(map_keys)
    target_omit_key: Optional[IdentityKey] = None

    if omit_entry_str is not None:
        omit_pc, omit_opcode = parse_omit_entry(omit_entry_str)
        target_omit_key = IdentityKey(
            revision=identity_meta["revision"],
            cpu=identity_meta["cpu"],
            module=identity_meta["module"],
            generation=identity_meta["generation"],
            pc=omit_pc,
            opcode=omit_opcode,
        )

        in_trace = target_omit_key in trace_key_set
        in_map = target_omit_key in effective_map_keys
        if not (in_trace and in_map):
            raise ValueError(
                f"Omission entry 0x{omit_pc:08X}:0x{omit_opcode:04X} not proven: "
                f"present in trace={in_trace}, present in map={in_map}"
            )

        # Omit only in memory
        effective_map_keys.remove(target_omit_key)

    missing_keys = [k for k in distinct_trace_keys if k not in effective_map_keys]

    if target_omit_key is not None:
        if len(missing_keys) != 1 or missing_keys[0] != target_omit_key:
            raise ValueError(
                f"Omission expected exactly one missing key {target_omit_key}, got {missing_keys}"
            )
        marker = "AOT_TRACE_MAP_GAP"
        match = False
        exit_code = 2
    else:
        if not missing_keys:
            marker = "AOT_TRACE_MAP_MATCH"
            match = True
            exit_code = 0
        else:
            marker = "AOT_TRACE_MAP_GAP"
            match = False
            exit_code = 2

    executed_keys_list = [
        {
            **k.to_dict(),
            "count": trace_counts[k],
        }
        for k in distinct_trace_keys
    ]
    missing_keys_list = [k.to_dict() for k in missing_keys]

    report = {
        "marker": marker,
        "match": match,
        "mismatches": ["Executed trace keys missing from generated map"] if missing_keys else [],
        "distinct_keys": {
            "trace": len(distinct_trace_keys),
            "map": len(effective_map_keys),
            "executed_mapped": len(distinct_trace_keys) - len(missing_keys),
        },
        "retired_operations": {
            "total": len(trace_events),
        },
        "trace_counts": {
            "total_events": len(trace_events),
            "distinct_keys": len(distinct_trace_keys),
        },
        "executed_keys": executed_keys_list,
        "missing_keys": missing_keys_list,
        "missing_generated_keys": missing_keys_list,
    }

    return exit_code, report, marker


def run_comparator(
    trace_log_path: Path,
    map_source_path: Path,
    fixture_path: Path,
    identity_path: Path,
    report_path: Path,
    omit_entry: Optional[str] = None,
) -> tuple[int, dict[str, Any], str]:
    """Execute end-to-end trace map coverage comparison and write report file."""
    identity_meta, base_address = load_identity(identity_path)
    fixture_bytes = load_fixture(fixture_path, expected_revision=identity_meta["revision"])
    trace_events = parse_trace_log(trace_log_path, fixture_bytes, base_address, identity_meta)
    map_keys = parse_map_source(map_source_path, fixture_bytes, base_address, identity_meta)

    exit_code, report, marker = compare_coverage(
        trace_events=trace_events,
        map_keys=map_keys,
        identity_meta=identity_meta,
        omit_entry_str=omit_entry,
    )

    report_path.parent.mkdir(parents=True, exist_ok=True)
    report_path.write_text(json.dumps(report, indent=2), encoding="utf-8")
    return exit_code, report, marker


def main(argv: Optional[list[str]] = None) -> int:
    """CLI entry point for coverage_map comparator."""
    parser = argparse.ArgumentParser(
        description="Clean-room SH-2 AOT trace-to-map coverage comparator."
    )
    parser.add_argument("--trace-log", required=True, help="Path to runtime trace log")
    parser.add_argument(
        "--map-source",
        required=True,
        help="Path to SaturnKit-generated C++ map file or directory",
    )
    parser.add_argument("--fixture", required=True, help="Path to fixture binary")
    parser.add_argument("--identity", required=True, help="Path to fixture identity JSON")
    parser.add_argument("--report", required=True, help="Path to output coverage JSON report")
    parser.add_argument(
        "--omit-map-entry",
        default=None,
        help="Optional entry to omit in memory (<pc>:<opcode>, e.g. 0x06001008:0xE12A)",
    )

    try:
        args = parser.parse_args(argv)
        exit_code, report, marker = run_comparator(
            trace_log_path=Path(args.trace_log),
            map_source_path=Path(args.map_source),
            fixture_path=Path(args.fixture),
            identity_path=Path(args.identity),
            report_path=Path(args.report),
            omit_entry=args.omit_map_entry,
        )
        print(marker)
        print(json.dumps(report, indent=2))
        return exit_code
    except Exception as e:
        sys.stderr.write(f"ERROR: {e}\n")
        return 1


if __name__ == "__main__":
    sys.exit(main())

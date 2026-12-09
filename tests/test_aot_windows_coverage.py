#!/usr/bin/env python3
"""Dependency-free unit tests for tools/aot_windows_smoke/coverage_map.py.

Verifies the common CLI and module contract:
- Positive full identity set comparison (revision, cpu, module, generation, pc, opcode)
- Distinct trace vs repeated events accounting
- Wrong revision/cpu/module/generation/opcode not silently joining
- Malformed and missing trace/map/identity inputs fail closed (exit 1)
- Deliberate omission 0x06001008:0xE12A confirmed present before removal,
  emitting exactly one structured missing key and exit 2 (AOT_TRACE_MAP_GAP)
- Synthetic source-owned WRAM provenance (SHA-256, cpu master, module synth, gen 0)
"""

import hashlib
import json
from pathlib import Path
import subprocess
import sys
import tempfile
from typing import Any
import unittest

REPO_ROOT = Path(__file__).resolve().parents[1]
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))

from tools.aot_windows_smoke import coverage_map
from tools.aot_windows_smoke.coverage_map import (
    IdentityKey,
    compare_coverage,
    load_fixture,
    load_identity,
    parse_map_source,
    parse_trace_log,
    run_comparator,
)

WRAM_FIXTURE_SHA256 = (
    "6fb2eb43ab9df5752b555f7a1d400e404fcc8174796d00d9c7c0809fdc824a82"
)
WRAM_CPU = "master"
WRAM_MODULE = "synth"
WRAM_GENERATION = 0
WRAM_BASE_ADDRESS = 0x06001000


def build_synthetic_wram_fixture() -> bytes:
    """Build the deterministic 64-byte synthetic WRAM fixture."""
    buf = bytearray(64)
    # Caller at 0x06001000
    buf[0x00:0x02] = bytes.fromhex("4F22")  # sts.l pr, @-r15
    buf[0x02:0x04] = bytes.fromhex("D105")  # mov.l @(5, PC), r1 -> 0x18
    buf[0x04:0x06] = bytes.fromhex("E20A")  # mov #10, r2
    buf[0x06:0x08] = bytes.fromhex("410B")  # jsr @r1
    buf[0x08:0x0A] = bytes.fromhex("E12A")  # mov #42, r1 (delay slot)
    buf[0x0A:0x0C] = bytes.fromhex("440B")  # jsr @r4
    buf[0x0C:0x0E] = bytes.fromhex("7005")  # add #5, r0 (delay slot)
    buf[0x0E:0x10] = bytes.fromhex("7F04")  # add #4, r15
    buf[0x10:0x12] = bytes.fromhex("4F26")  # lds.l @r15+, pr
    buf[0x12:0x14] = bytes.fromhex("000B")  # rts
    buf[0x14:0x16] = bytes.fromhex("0009")  # nop (delay slot)
    buf[0x18:0x1C] = bytes.fromhex("06001020")  # literal pool: leaf A
    buf[0x1C:0x20] = bytes.fromhex("06001030")  # literal pool: subroutine B
    # Leaf at 0x06001020
    buf[0x20:0x22] = bytes.fromhex("302C")  # add r2, r0
    buf[0x22:0x24] = bytes.fromhex("000B")  # rts
    buf[0x24:0x26] = bytes.fromhex("E363")  # mov #99, r3 (delay slot)
    # Subroutine B at 0x06001030
    buf[0x30:0x32] = bytes.fromhex("4F22")  # sts.l pr, @-r15
    buf[0x32:0x34] = bytes.fromhex("000B")  # rts
    buf[0x34:0x36] = bytes.fromhex("0009")  # nop (delay slot)
    return bytes(buf)


class TestAotWindowsCoverage(unittest.TestCase):
    """Test suite for coverage_map.py CLI and module interfaces."""

    def setUp(self) -> None:
        self.temp_dir = tempfile.TemporaryDirectory()
        self.td = Path(self.temp_dir.name)
        self.fixture_bytes = build_synthetic_wram_fixture()
        self.fixture_path = self.td / "wram_fixture.bin"
        self.fixture_path.write_bytes(self.fixture_bytes)

        self.identity_meta = {
            "revision": WRAM_FIXTURE_SHA256,
            "cpu": WRAM_CPU,
            "module": WRAM_MODULE,
            "generation": WRAM_GENERATION,
            "base_address": f"0x{WRAM_BASE_ADDRESS:08X}",
        }
        self.identity_path = self.td / "fixture_identity.json"
        self.identity_path.write_text(
            json.dumps(self.identity_meta, indent=2), encoding="utf-8"
        )

        # Standard trace log covering caller instructions and delay slot
        self.trace_lines = [
            "TRACE pc=0x06001000 opcode=0x4F22",
            "TRACE pc=0x06001002 opcode=0xD105",
            "TRACE pc=0x06001004 opcode=0xE20A",
            "TRACE pc=0x06001006 opcode=0x410B",
            "TRACE pc=0x06001008 opcode=0xE12A",
            "TRACE pc=0x06001020 opcode=0x302C",
            "TRACE pc=0x06001022 opcode=0x000B",
            "TRACE pc=0x06001024 opcode=0xE363",
        ]
        self.trace_path = self.td / "wram_runtime.log"
        self.trace_path.write_text(
            "\n".join(self.trace_lines) + "\n", encoding="utf-8"
        )

        # SaturnKit C++ map comments corresponding to functions
        self.map_content = "\n".join([
            '#include "p_synth_funcs.h"',
            "namespace p_synth {",
            "void f_06001000(SH2Context& c) {",
            "    c.r[15] -= 4; // 06001000 sts.l pr,@-r15",
            "    c.r[1] = 0x06001020u; // 06001002 mov.l 0x06001018,r1",
            "    c.r[2] = 0xAu; // 06001004 mov #10,r2",
            "    // 06001006 jsr @r1 ; mov #42,r1",
            "}",
            "void f_06001020(SH2Context& c) {",
            "    c.r[0] += c.r[2]; // 06001020 add r2,r0",
            "    // 06001022 rts ; mov #99,r3",
            "}",
            "} // namespace p_synth",
        ])
        self.map_path = self.td / "p_synth_000.cpp"
        self.map_path.write_text(self.map_content, encoding="utf-8")

        self.report_path = self.td / "coverage.json"

    def tearDown(self) -> None:
        self.temp_dir.cleanup()

    def test_wram_fixture_provenance_digest(self) -> None:
        """Verify the synthetic WRAM fixture SHA-256 matches provenance."""
        digest = hashlib.sha256(self.fixture_bytes).hexdigest()
        self.assertEqual(digest, WRAM_FIXTURE_SHA256)
        self.assertEqual(len(self.fixture_bytes), 64)

    def test_positive_full_identity_comparison_module(self) -> None:
        """Verify module-level positive comparison with full 6-tuple identity."""
        exit_code, report, marker = run_comparator(
            trace_log_path=self.trace_path,
            map_source_path=self.map_path,
            fixture_path=self.fixture_path,
            identity_path=self.identity_path,
            report_path=self.report_path,
        )
        self.assertEqual(exit_code, 0)
        self.assertEqual(marker, "AOT_TRACE_MAP_MATCH")
        self.assertTrue(report["match"])
        self.assertEqual(report["missing_keys"], [])
        self.assertEqual(report["distinct_keys"]["trace"], 8)
        self.assertEqual(report["distinct_keys"]["map"], 8)
        self.assertEqual(report["retired_operations"]["total"], 8)

        # Verify each executed key has complete 6-tuple identity
        for item in report["executed_keys"]:
            self.assertEqual(item["revision"], WRAM_FIXTURE_SHA256)
            self.assertEqual(item["cpu"], WRAM_CPU)
            self.assertEqual(item["module"], WRAM_MODULE)
            self.assertEqual(item["generation"], WRAM_GENERATION)
            self.assertIn("pc", item)
            self.assertIn("opcode", item)
            self.assertEqual(item["count"], 1)

    def test_positive_full_identity_comparison_cli(self) -> None:
        """Verify CLI execution positive path produces exit 0 and report."""
        cmd = [
            sys.executable,
            str(REPO_ROOT / "tools" / "aot_windows_smoke" / "coverage_map.py"),
            "--trace-log", str(self.trace_path),
            "--map-source", str(self.map_path),
            "--fixture", str(self.fixture_path),
            "--identity", str(self.identity_path),
            "--report", str(self.report_path),
        ]
        proc = subprocess.run(cmd, capture_output=True, text=True)
        self.assertEqual(proc.returncode, 0, f"Stderr: {proc.stderr}")
        self.assertIn("AOT_TRACE_MAP_MATCH", proc.stdout)

        self.assertTrue(self.report_path.is_file())
        saved_report = json.loads(self.report_path.read_text(encoding="utf-8"))
        self.assertTrue(saved_report["match"])
        self.assertEqual(saved_report["marker"], "AOT_TRACE_MAP_MATCH")
        self.assertEqual(saved_report["distinct_keys"]["trace"], 8)

    def test_distinct_trace_vs_repeated_events(self) -> None:
        """Verify repeated trace events do not inflate distinct coverage set."""
        repeated_lines = list(self.trace_lines)
        # Repeat the leaf instructions twice more (3 times total)
        repeated_lines.extend([
            "TRACE pc=0x06001020 opcode=0x302C",
            "TRACE pc=0x06001022 opcode=0x000B",
            "TRACE pc=0x06001024 opcode=0xE363",
            "TRACE pc=0x06001020 opcode=0x302C",
            "TRACE pc=0x06001022 opcode=0x000B",
            "TRACE pc=0x06001024 opcode=0xE363",
        ])
        repeated_trace = self.td / "repeated_trace.log"
        repeated_trace.write_text(
            "\n".join(repeated_lines) + "\n", encoding="utf-8"
        )

        exit_code, report, marker = run_comparator(
            trace_log_path=repeated_trace,
            map_source_path=self.map_path,
            fixture_path=self.fixture_path,
            identity_path=self.identity_path,
            report_path=self.report_path,
        )
        self.assertEqual(exit_code, 0)
        self.assertEqual(marker, "AOT_TRACE_MAP_MATCH")
        self.assertTrue(report["match"])
        # Total retired instruction events = 8 + 6 = 14
        self.assertEqual(report["retired_operations"]["total"], 14)
        self.assertEqual(report["trace_counts"]["total_events"], 14)
        # Distinct trace keys remains exactly 8
        self.assertEqual(report["distinct_keys"]["trace"], 8)
        self.assertEqual(report["trace_counts"]["distinct_keys"], 8)

        leaf_item = next(
            item for item in report["executed_keys"] if item["pc"] == 0x06001020
        )
        self.assertEqual(leaf_item["count"], 3)

    def test_wrong_revision_not_silently_joining(self) -> None:
        """Verify mismatched revision triggers fail closed on fixture load."""
        bad_identity = dict(self.identity_meta)
        bad_identity["revision"] = "0" * 64
        bad_id_path = self.td / "bad_revision_identity.json"
        bad_id_path.write_text(json.dumps(bad_identity), encoding="utf-8")

        cmd = [
            sys.executable,
            str(REPO_ROOT / "tools" / "aot_windows_smoke" / "coverage_map.py"),
            "--trace-log", str(self.trace_path),
            "--map-source", str(self.map_path),
            "--fixture", str(self.fixture_path),
            "--identity", str(bad_id_path),
            "--report", str(self.report_path),
        ]
        proc = subprocess.run(cmd, capture_output=True, text=True)
        self.assertEqual(proc.returncode, 1)
        self.assertIn("does not match expected identity revision", proc.stderr)

    def test_wrong_cpu_or_module_or_generation_not_joining(self) -> None:
        """Verify keys with differing cpu, module, or generation do not join."""
        meta, base_addr = load_identity(self.identity_path)
        fixture = load_fixture(self.fixture_path)
        trace_events = parse_trace_log(self.trace_path, fixture, base_addr, meta)
        map_keys = parse_map_source(self.map_path, fixture, base_addr, meta)

        # Mutate map keys to have different CPU
        slave_map_keys = {
            IdentityKey(k.revision, "slave", k.module, k.generation, k.pc, k.opcode)
            for k in map_keys
        }
        exit_code, report, marker = compare_coverage(
            trace_events, slave_map_keys, meta
        )
        self.assertEqual(exit_code, 2)
        self.assertEqual(marker, "AOT_TRACE_MAP_GAP")
        self.assertFalse(report["match"])
        self.assertEqual(len(report["missing_keys"]), 8)

        # Mutate map keys to have different module
        other_mod_keys = {
            IdentityKey(k.revision, k.cpu, "other_mod", k.generation, k.pc, k.opcode)
            for k in map_keys
        }
        exit_code, report, marker = compare_coverage(
            trace_events, other_mod_keys, meta
        )
        self.assertEqual(exit_code, 2)
        self.assertEqual(len(report["missing_keys"]), 8)

        # Mutate map keys to have different generation
        gen1_keys = {
            IdentityKey(k.revision, k.cpu, k.module, 1, k.pc, k.opcode)
            for k in map_keys
        }
        exit_code, report, marker = compare_coverage(
            trace_events, gen1_keys, meta
        )
        self.assertEqual(exit_code, 2)
        self.assertEqual(len(report["missing_keys"]), 8)

    def test_trace_opcode_mismatch_against_fixture_fails_closed(self) -> None:
        """Verify trace log with corrupted opcode fails closed (exit 1)."""
        bad_trace = self.td / "corrupt_trace.log"
        corrupt_lines = list(self.trace_lines)
        # 0x06001008 is E12A; corrupt to 0x0009 (nop)
        corrupt_lines[4] = "TRACE pc=0x06001008 opcode=0x0009"
        bad_trace.write_text("\n".join(corrupt_lines) + "\n", encoding="utf-8")

        cmd = [
            sys.executable,
            str(REPO_ROOT / "tools" / "aot_windows_smoke" / "coverage_map.py"),
            "--trace-log", str(bad_trace),
            "--map-source", str(self.map_path),
            "--fixture", str(self.fixture_path),
            "--identity", str(self.identity_path),
            "--report", str(self.report_path),
        ]
        proc = subprocess.run(cmd, capture_output=True, text=True)
        self.assertEqual(proc.returncode, 1)
        self.assertIn("Trace opcode mismatch", proc.stderr)

    def test_missing_and_malformed_inputs_fail_closed(self) -> None:
        """Verify missing or malformed inputs exit with code 1."""
        missing_file = self.td / "nonexistent.bin"
        base_cmd = [
            sys.executable,
            str(REPO_ROOT / "tools" / "aot_windows_smoke" / "coverage_map.py"),
            "--trace-log", str(self.trace_path),
            "--map-source", str(self.map_path),
            "--fixture", str(self.fixture_path),
            "--identity", str(self.identity_path),
            "--report", str(self.report_path),
        ]

        # Missing trace
        cmd_no_trace = list(base_cmd)
        cmd_no_trace[3] = str(missing_file)
        self.assertEqual(subprocess.run(cmd_no_trace, capture_output=True).returncode, 1)

        # Missing map
        cmd_no_map = list(base_cmd)
        cmd_no_map[5] = str(missing_file)
        self.assertEqual(subprocess.run(cmd_no_map, capture_output=True).returncode, 1)

        # Missing fixture
        cmd_no_fix = list(base_cmd)
        cmd_no_fix[7] = str(missing_file)
        self.assertEqual(subprocess.run(cmd_no_fix, capture_output=True).returncode, 1)

        # Missing identity
        cmd_no_id = list(base_cmd)
        cmd_no_id[9] = str(missing_file)
        self.assertEqual(subprocess.run(cmd_no_id, capture_output=True).returncode, 1)

        # Malformed trace (no TRACE lines)
        empty_trace = self.td / "empty_trace.log"
        empty_trace.write_text("random noise without TRACE\n", encoding="utf-8")
        cmd_empty_trace = list(base_cmd)
        cmd_empty_trace[3] = str(empty_trace)
        self.assertEqual(subprocess.run(cmd_empty_trace, capture_output=True).returncode, 1)

        # Malformed identity JSON
        bad_json = self.td / "bad_identity.json"
        bad_json.write_text("{malformed json", encoding="utf-8")
        cmd_bad_json = list(base_cmd)
        cmd_bad_json[9] = str(bad_json)
        self.assertEqual(subprocess.run(cmd_bad_json, capture_output=True).returncode, 1)

    def test_deliberate_omission_confirmed_present_and_emits_gap_exit_2(self) -> None:
        """Verify omission 0x06001008:0xE12A is verified present, then emits exit 2."""
        meta, base_addr = load_identity(self.identity_path)
        fixture = load_fixture(self.fixture_path)
        trace_events = parse_trace_log(self.trace_path, fixture, base_addr, meta)
        map_keys = parse_map_source(self.map_path, fixture, base_addr, meta)

        target_pc = 0x06001008
        target_opcode = 0xE12A
        expected_omit_key = IdentityKey(
            revision=WRAM_FIXTURE_SHA256,
            cpu=WRAM_CPU,
            module=WRAM_MODULE,
            generation=WRAM_GENERATION,
            pc=target_pc,
            opcode=target_opcode,
        )

        # 1. Confirm explicitly present in both trace and map before omission
        self.assertIn(expected_omit_key, trace_events)
        self.assertIn(expected_omit_key, map_keys)

        # 2. Execute via module interface
        exit_code, report, marker = compare_coverage(
            trace_events=trace_events,
            map_keys=map_keys,
            identity_meta=meta,
            omit_entry_str="0x06001008:0xE12A",
        )
        self.assertEqual(exit_code, 2)
        self.assertEqual(marker, "AOT_TRACE_MAP_GAP")
        self.assertFalse(report["match"])
        self.assertEqual(len(report["missing_keys"]), 1)
        self.assertEqual(
            report["missing_keys"][0],
            expected_omit_key.to_dict(),
        )

        # 3. Execute via CLI
        cmd = [
            sys.executable,
            str(REPO_ROOT / "tools" / "aot_windows_smoke" / "coverage_map.py"),
            "--trace-log", str(self.trace_path),
            "--map-source", str(self.map_path),
            "--fixture", str(self.fixture_path),
            "--identity", str(self.identity_path),
            "--report", str(self.report_path),
            "--omit-map-entry", "0x06001008:0xE12A",
        ]
        proc = subprocess.run(cmd, capture_output=True, text=True)
        self.assertEqual(proc.returncode, 2)
        self.assertIn("AOT_TRACE_MAP_GAP", proc.stdout)

        cli_report = json.loads(self.report_path.read_text(encoding="utf-8"))
        self.assertFalse(cli_report["match"])
        self.assertEqual(cli_report["marker"], "AOT_TRACE_MAP_GAP")
        self.assertEqual(len(cli_report["missing_keys"]), 1)
        self.assertEqual(cli_report["missing_keys"][0], expected_omit_key.to_dict())

    def test_unproven_omission_entry_fails_closed(self) -> None:
        """Verify omitting an entry not present in trace or map fails closed (exit 1)."""
        cmd = [
            sys.executable,
            str(REPO_ROOT / "tools" / "aot_windows_smoke" / "coverage_map.py"),
            "--trace-log", str(self.trace_path),
            "--map-source", str(self.map_path),
            "--fixture", str(self.fixture_path),
            "--identity", str(self.identity_path),
            "--report", str(self.report_path),
            "--omit-map-entry", "0x06009999:0x1234",
        ]
        proc = subprocess.run(cmd, capture_output=True, text=True)
        self.assertEqual(proc.returncode, 1)
        self.assertIn("not proven", proc.stderr)


if __name__ == "__main__":
    unittest.main()

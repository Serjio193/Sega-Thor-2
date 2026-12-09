#!/usr/bin/env python3
"""Deterministic unit tests for run_gameplay_suite.py and generate_coverage_map.py.

Uses synthetic outputs only (no commercial disc or retail binary required).
"""

from __future__ import annotations

import json
import sys
import tempfile
import unittest
from pathlib import Path
from unittest import mock

REPO_ROOT = Path(__file__).resolve().parents[1]
if str(REPO_ROOT) not in sys.path:
    sys.path.insert(0, str(REPO_ROOT))

from tools.aot_windows_smoke import (
    compare_courtyard_gfx_mednafen,
    describe_aot_functions,
    generate_coverage_map,
    run_gameplay_suite,
    verify_audio_parity_mednafen,
    verify_set_aot_oracle,
)


class TestGameplaySuiteAndCoverageMap(unittest.TestCase):
    """Verify failure-continuation, summary exit code, and coverage formatting."""

    def test_parse_pipe_states_and_evaluate_checks(self) -> None:
        sample = (
            "PIPE_STATE f=3600 st=6 rm=3 x=144 y=416 hp=0 v1=62 nz=68058 "
            "uniq=151 tvmd=0x8011 slots=0 peak=0 pc=0x0600AB72 sp=0x06002EBC hash=0x1CCF00D2\n"
            "PIPE_STATE f=3810 st=0 rm=10 x=184 y=535 hp=0 v1=128 nz=68397 "
            "uniq=172 tvmd=0x8011 slots=9 peak=8931 pc=0x0600AB72 sp=0x06002EBC hash=0x6E597DFE\n"
        )
        states = run_gameplay_suite.parse_pipe_states(sample)
        self.assertIn(3600, states)
        self.assertEqual(states[3810]["st"], 0)
        self.assertEqual(states[3810]["rm"], 10)
        last, div = run_gameplay_suite.evaluate_checks(
            [
                {"name": "c1", "frame": 3600, "st": 6, "rm": 3},
                {"name": "c2", "frame": 3810, "st": 0, "rm": 10, "slots_min": 1},
            ],
            states,
        )
        self.assertIsNone(div)
        self.assertIn("c2", last or "")

    def test_suite_continues_past_failure_and_exits_nonzero(self) -> None:
        with tempfile.TemporaryDirectory() as td:
            root = Path(td)
            (root / "run").mkdir()
            exe = root / "run" / "oth2_vertical_slice_probe.exe"
            exe.write_bytes(b"stub_exe")
            iso = root / "oth2_disc.iso"
            iso.write_bytes(b"stub_iso")
            retail = root / "retail"
            retail.mkdir()
            (retail / "0TH2.BIN").write_bytes(b"stub_bin")
            out_dir = root / "out"

            scenarios = [
                {
                    "id": "sc_fail",
                    "title": "Failing scenario",
                    "entry_method": "synthetic",
                    "initial_state": "init",
                    "expected_result": "fail",
                    "required": True,
                    "check_determinism": False,
                    "cli_args": [],
                    "pipe_commands": ["QUIT"],
                    "checks": [{"name": "missing_frame", "frame": 100, "st": 0}],
                },
                {
                    "id": "sc_pass",
                    "title": "Passing scenario",
                    "entry_method": "synthetic",
                    "initial_state": "init",
                    "expected_result": "pass",
                    "required": True,
                    "check_determinism": False,
                    "cli_args": [],
                    "pipe_commands": ["QUIT"],
                    "checks": [{"name": "ok_frame", "frame": 100, "st": 0}],
                },
            ]
            sc_json = root / "scenarios.json"
            sc_json.write_text(json.dumps(scenarios), encoding="utf-8")

            fake_runs = [
                {"command": "stub", "returncode": 0, "states": {}, "vslice_lines": [], "stderr": ""},
                {
                    "command": "stub",
                    "returncode": 0,
                    "states": {100: {"frame": 100, "st": 0, "rm": 0, "x": 0, "y": 0, "hp": 0, "v1": 0, "nz": 1, "uniq": 1, "tvmd": "0x8011", "slots": 1, "peak": 1, "pc": "0x0", "sp": "0x0", "hash": "0x1"}},
                    "vslice_lines": [],
                    "stderr": "",
                },
            ]
            with mock.patch.object(run_gameplay_suite, "run_once", side_effect=fake_runs):
                with mock.patch.object(
                    sys,
                    "argv",
                    [
                        "run_gameplay_suite.py",
                        "--work-root", str(root),
                        "--retail-dir", str(retail),
                        "--out-dir", str(out_dir),
                        "--scenarios-json", str(sc_json),
                    ],
                ):
                    rc = run_gameplay_suite.main()

            self.assertEqual(rc, 1)
            report = json.loads((out_dir / "report.json").read_text(encoding="utf-8"))
            self.assertEqual(report["summary"]["total"], 2)
            self.assertEqual(report["summary"]["passed"], 1)
            self.assertEqual(report["summary"]["failed"], 1)
            self.assertEqual(report["scenarios"][0]["status"], "FAIL")
            self.assertEqual(report["scenarios"][1]["status"], "PASS")

    def test_pct_str_includes_numerator_denominator_and_set_name(self) -> None:
        self.assertEqual(
            generate_coverage_map.pct_str(6, 9, "lifted AOT modules"),
            "66.7% (6/9 in lifted AOT modules)",
        )
        self.assertEqual(
            generate_coverage_map.pct_str(0, 0, "empty set"),
            "0.0% (0/0 in empty set)",
        )

    def test_module_dispatch_requires_identity_and_valid_pc(self) -> None:
        """An activation log cannot prove invocation and a malformed witness fails closed."""
        line = (
            "VSLICE_MODULE_EXEC f=3855 module=SET01 base=0x060F8000 size=32768 "
            "crc=0xA947C054 pc=0x060F8040 identity=CRC32_MATCH"
        )
        parse = run_gameplay_suite.parse_module_witnesses
        self.assertEqual(parse("VSLICE_OVERLAY active=SET01"), {})
        self.assertEqual(parse(line)["SET01"]["pc"], "0x060F8040")
        for invalid in (
            line.replace("CRC32_MATCH", "CRC32_MISMATCH"),
            line.replace("0x060F8040", "0x06100000"),
            line.replace("0x060F8040", "0x060F8041"),
            line + "\n" + line,
        ):
            with self.subTest(invalid=invalid), self.assertRaises(ValueError):
                parse(invalid)

    def test_map_credits_only_repeatable_dispatch_of_the_current_image(self) -> None:
        """Reject stale builds, failed runs and another overlay occupying the same address."""
        module = {"name": "SET01", "base": "0x060F8000", "size_bytes": 32768, "crc32": "0xA947C054"}
        witness = {"frame": 3839, "pc": "0x060FABE8", "base": module["base"], "size": 32768,
                   "crc32": module["crc32"], "identity": "CRC32_MATCH"}
        scenario = {"id": "test_route", "status": "PASS", "determinism_match": True,
                    "module_witnesses": {"SET01": witness}}
        revision = generate_coverage_map.REVISION_ID
        for rev, update, credited in [
            (revision, {}, True),
            ("other_revision", {}, False),
            (revision, {"status": "FAIL"}, False),
            (revision, {"determinism_match": False}, False),
            (revision, {"module_witnesses": {}}, False),
            (revision, {"module_witnesses": {"SET01": dict(witness, crc32="0xFF8212EF")}}, False),
        ]:
            with self.subTest(revision=rev, update=update):
                suite = {"revision": rev, "scenarios": [dict(scenario, **update)]}
                evidence = generate_coverage_map.execution_evidence(suite, [module])
                self.assertEqual("SET01" in evidence, credited)

    def test_matching_room_alone_and_divergent_module_runs_fail(self) -> None:
        """Credit a new overlay only when both runs agree on its generated entry and frame."""
        sc = run_gameplay_suite.build_default_scenarios()[3]
        states = {
            c["frame"]: {"st": c["st"], "rm": c["rm"], "x": 0, "y": 0, "hash": "0x1", "nz": 84000, "tvmd": "0x8011"}
            for c in sc["checks"]
        }
        witness = {
            "frame": 3855, "pc": "0x060F8040", "base": "0x060F8000", "size": 32768,
            "crc32": "0xA947C054", "identity": "CRC32_MATCH",
        }
        stub = {"command": "synthetic", "returncode": 0, "states": states, "vslice_lines": [], "stderr": ""}
        named = {"SET01": witness}
        for runs, expected in [
            ([{}, {}], "FAIL"),
            ([{"SET00": witness}], "FAIL"),
            ([{"SET01": dict(witness, frame=3809)}], "FAIL"),
            ([named, {"SET01": dict(witness, frame=3856)}], "FAIL"),
            ([named, named], "PASS"),
        ]:
            with self.subTest(runs=runs), mock.patch.object(
                run_gameplay_suite, "run_once", side_effect=[dict(stub, module_witnesses=w) for w in runs]
            ):
                result = run_gameplay_suite.run_scenario(sc, Path("exe"), Path("bin"), Path("iso"))
                self.assertEqual(result["status"], expected)
                self.assertEqual(result["module_witnesses"], named if expected == "PASS" else {})

    def test_ckpt_mem_checks_verify_and_fail_closed(self) -> None:
        """Verify High WRAM checkpoint assertions pass on match, fail on mismatch, and clean up."""
        with tempfile.TemporaryDirectory() as td:
            root = Path(td)
            bin_p = root / "0TH2.BIN"
            bin_head = bytes(range(64))
            bin_p.write_bytes(bin_head + b"\x00" * 128)
            hi = bytearray(0x100000)
            hi[0x4000 : 0x4000 + 64] = bin_head
            hi[0x886F7] = 1
            hi[0x88690] = 0x10
            hi[0x88D86 : 0x88D88] = (1600).to_bytes(2, "big")
            ckpt = root / "test.ckpt"
            ckpt.write_bytes(b"\x00" * 128 + bytes(hi))
            checks = [
                {"path": str(ckpt), "addr": 0x060886F7, "size": 1, "expected": 1},
                {"path": str(ckpt), "addr": 0x06088690, "size": 1, "expected": 0x10},
                {"path": str(ckpt), "addr": 0x06088D86, "size": 2, "expected": 1600},
            ]
            note, err = run_gameplay_suite.evaluate_ckpt_mem_checks(checks, bin_p)
            self.assertIsNone(err)
            self.assertIn("0x060886F7=1", note or "")
            self.assertFalse(ckpt.exists())

            ckpt.write_bytes(b"\x00" * 128 + bytes(hi))
            bad_note, bad_err = run_gameplay_suite.evaluate_ckpt_mem_checks(
                [{"path": str(ckpt), "addr": 0x060886F7, "size": 1, "expected": 2}], bin_p
            )
            self.assertIsNone(bad_note)
            self.assertIn("expected 2, got 1", bad_err or "")
            self.assertFalse(ckpt.exists())

    def test_courtyard_diff_images_separates_5bit_lsb_expansion(self) -> None:
        """Verify diff_images reports q5_mae=0 and 100% q5_exact when only 3 LSBs differ."""
        w, h = 4, 50
        win = bytearray(w * h * 3)
        med = bytearray(w * h * 3)
        for i in range(0, len(win), 3):
            win[i : i + 3] = bytes((123, 90, 66))
            med[i : i + 3] = bytes((120, 88, 64))
        with tempfile.TemporaryDirectory() as td:
            res = compare_courtyard_gfx_mednafen.diff_images(bytes(win), bytes(med), w, h, Path(td) / "diff.png")
            self.assertGreater(res["mae"], 2.0)
            self.assertEqual(res["q5_mae"], 0.0)
            self.assertEqual(res["q5_exact_px_pct"], 100.0)
            self.assertEqual(res["q5_world_diff_px"], 0)

    def test_verify_audio_parity_mednafen_with_synthetic_report(self) -> None:
        """Verify audio parity helper checks SCSP routes and Mednafen M68K vectors."""
        with tempfile.TemporaryDirectory() as td:
            root = Path(td)
            out_dir = root / "pipeline" / "artifacts" / "gameplay" / "aot_windows_suite"
            out_dir.mkdir(parents=True)
            scenarios = [
                {
                    "id": sid,
                    "checkpoints": {"3800": {"slots": 4, "peak": 1200}},
                }
                for sid in (
                    "route1_sanctuary_to_courtyard_no_warp",
                    "route2_stage2_to_stage3_transition",
                    "route3_pause_inventory_and_weapon_strike",
                    "route10_courtyard_jump_and_combat_combo",
                )
            ]
            (out_dir / "report.json").write_text(json.dumps({"scenarios": scenarios}), encoding="utf-8")
            fake_med = {
                "m68k_vectors": verify_audio_parity_mednafen.EXPECTED_M68K_VECTORS,
                "mailbox_0700": "00" * 16,
            }
            with mock.patch.object(verify_audio_parity_mednafen, "REPO_ROOT", root):
                with mock.patch.object(verify_audio_parity_mednafen, "check_mednafen_sound_ram", return_value=fake_med):
                    rc = verify_audio_parity_mednafen.main()
            self.assertEqual(rc, 0)
            parity = json.loads((out_dir / "audio_parity.json").read_text(encoding="utf-8"))
            self.assertEqual(parity["status"], "PASS")
            self.assertEqual(parity["windows_scsp_routes"]["route10_courtyard_jump_and_combat_combo"]["max_slots"], 4)

    def test_verify_set_aot_oracle_summary_and_fail_closed(self) -> None:
        """Verify L1+L2 oracle runner aggregates summary.json and returns 1 on mismatch."""
        with tempfile.TemporaryDirectory() as td:
            root = Path(td)
            retail = root / "retail"
            retail.mkdir()
            out_dir = root / "out"
            exe = root / "verify_set_aot_oracle.exe"
            exe.write_bytes(b"stub")

            def fake_run(cmd, **_kwargs):
                mod = cmd[1]
                out_json = Path(cmd[5])
                mismatch = 1 if mod == "0TH2" else 0
                out_json.write_text(
                    json.dumps({
                        "module": mod,
                        "total": 10,
                        "summary": {"pass": 10 - mismatch, "mismatch": mismatch, "oracle_unsupported": 0, "budget_limit": 0, "external_or_unknown_call": 0, "other": 0},
                    }),
                    encoding="utf-8",
                )
                return mock.Mock(returncode=1 if mismatch else 0, stdout=f"[{mod}] ok", stderr="")

            with mock.patch.object(verify_set_aot_oracle, "build_verifier", return_value=exe):
                with mock.patch.object(verify_set_aot_oracle.subprocess, "run", side_effect=fake_run):
                    with mock.patch.object(sys, "argv", ["verify_set_aot_oracle.py", "--work-root", str(root), "--retail-dir", str(retail), "--out-dir", str(out_dir)]):
                        rc = verify_set_aot_oracle.main()
            self.assertEqual(rc, 1)
            summary = json.loads((out_dir / "summary.json").read_text(encoding="utf-8"))
            self.assertEqual(summary["modules"]["0TH2"]["mismatch"], 1)
            self.assertEqual(summary["modules"]["SET07"]["pass"], 10)

    def test_describe_aot_functions_extracts_porting_metadata(self) -> None:
        """Verify describe_aot_functions extracts MMIO, WRAM, loops, and porting hints."""
        with tempfile.TemporaryDirectory() as td:
            root = Path(td)
            gen = root / "gen"
            gen.mkdir()
            (gen / "p_test_000.cpp").write_text(
                "void f_0600406C(SH2Context& c) {\n"
                "    c.r[0] = c.r[4]; // 0600406C mov r4,r0\n"
                "    { const uint32_t x = c.pr; c.pc = x; return; } // 0600406E rts ; nop\n"
                "}\n"
                "void f_06005000(SH2Context& c) {\n"
                "    c.r[4] = 0x25F80000u; // 06005000 mov.l @r4,r4\n"
                "L_loop:\n"
                "    SH2_POLL(c); goto L_loop;\n"
                "}\n",
                encoding="utf-8",
            )
            lst = root / "next.json"
            lst.write_text(
                json.dumps({"total": 2, "functions": [
                    {"module": "0TH2", "func": "f_0600406C", "status": "PASS"},
                    {"module": "0TH2", "func": "f_06005000", "status": "BUDGET_LIMIT"},
                ]}),
                encoding="utf-8",
            )
            out = describe_aot_functions.enrich_function_list(lst, gen)
            self.assertEqual(out["described_count"], 2)
            self.assertEqual(out["functions"][0]["role"], "leaf_stub_or_getter")
            self.assertEqual(out["functions"][1]["role"], "loop_mmio_wait")
            self.assertIn("VDP2", out["functions"][1]["mmio_domains"])


if __name__ == "__main__":
    unittest.main()

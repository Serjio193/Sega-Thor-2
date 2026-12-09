#!/usr/bin/env python3
"""Fixture tests for the scorecard-selected active RTS evidence pair."""

import copy
from contextlib import redirect_stdout
import hashlib
from io import StringIO
import json
import os
from pathlib import Path
import subprocess
import sys
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[2]))

from tools.asm.verify_active_rts_evidence import ActiveRTSEvidenceError, verify_active_rts_evidence
from tools.asm.validate_recovery_gates import GateIntegrityError, run_full_validation


def write_json(path, doc):
    path.parent.mkdir(parents=True, exist_ok=True)
    data = (json.dumps(doc) + "\n").encode()
    path.write_bytes(data)
    return hashlib.sha256(data).hexdigest()


class TestActiveRtsEvidence(unittest.TestCase):
    def setUp(self):
        temporary = TemporaryDirectory()
        self.addCleanup(temporary.cleanup)
        self.root = Path(temporary.name)
        workstream = self.root / "workstreams/T2-ASM-12-3"
        identities = [{"runtime_pc": f"0x{0x06004000 + 2 * idx:08X}", "module": "0TH2.BIN", "generation": 0}
                      for idx in range(1017)]
        states = (["UNRESOLVED_CALLER_DOMAIN"] * 304 + ["UNRESOLVED_PR_PATH"] * 73
                  + ["UNRESOLVED_EXTERNAL_ENTRY"] * 45 + ["UNRESOLVED_REACHABILITY"] * 86
                  + ["UNRESOLVED_SECONDARY_REVALIDATION_UNSUPPORTED"] * 15
                  + ["UNRESOLVED_SECONDARY_REVALIDATION_CONTRADICTED"] * 3)
        records = []
        for idx, site in enumerate(identities[:1015]):
            row = {**site, "site_id": f"0TH2.BIN_{site['runtime_pc']}"}
            if idx < 489:
                row.update({
                    "pr_mechanism": "LEAF_UNTOUCHED_PR", "pr_paths_complete": True, "pr_slot_verified": True,
                    "caller_domain_complete": True, "is_certified_resolved": True, "caller_count": 1,
                    "callers": ["0x06005000"], "return_domain_count": 1, "return_pcs": ["0x06005004"],
                    "resolution_status": "RESOLVED_EXACT_RETURN",
                })
            else:
                row.update({"is_certified_resolved": False, "resolution_status": states[idx - 489]})
            records.append(row)

        self.certificate = {
            "version": "6.2", "total_active_rts_certificates": 1015, "resolved_count": 489,
            "unresolved_count": 526, "resolution_rate_percent": 48.18, "certificates": records,
        }
        legacy = copy.deepcopy(self.certificate)
        legacy["version"] = "6.1"
        write_json(workstream / "rts_completeness_v6_1.json", legacy)
        write_json(workstream / "canonical_rts_universe_v3.json", {
            "records": [{**site, "in_conservative_active_denominator": idx < 1015}
                        for idx, site in enumerate(identities)],
            "total_physical_rts_opcodes": 1017, "proven_unreachable_rts_count": 2,
            "conservative_active_rts_denominator": 1015, "active_normal_rts_count": 929,
            "unresolved_reachability_count": 86, "canonical_call_jump_sites": 1588,
            "canonical_indirect_denominator": 2603,
        })
        write_json(workstream / "dead_rts_exclusion_certificates_v2.json", {
            "certificates": [{**site, "exclusion_proven": True} for site in identities[1015:]],
        })
        write_json(self.root / "workstreams/T2-ASM-10/module_byte_ownership_v3.json", {
            "modules": {
                "0TH2.BIN": {"intervals": [{"ownership_class": "CODE", "runtime_start": "0x06004000",
                                           "runtime_end_exclusive": "0x06006000"}]},
                "TH2.LOW": {"intervals": []}, "SET07.BIN": {"intervals": []},
            },
        })

        self.aggregate = {
            "version": "4.2",
            "theorems": [
                {"name": "CLOSED_WORLD_OVER_CONFIRMED_CODE", "verdict": "PROVEN"},
                {"name": "CLOSED_WORLD_OVER_CALLER_THREAT_FRONTIER", "verdict": "EVALUATED_FAIL_CLOSED"},
                {"name": "CLOSED_WORLD_OVER_ALL_POTENTIALLY_EXECUTABLE_SH2_BYTES", "verdict": "HELD_OPEN_FAIL_CLOSED"},
            ],
            "metrics": {
                "physical_rts_opcode_sites": 1017, "proven_unreachable_dead_rts": 2,
                "conservative_active_rts_denominator": 1015, "resolved_rts_sites": 489,
                "unresolved_rts_sites": 526, "canonical_indirect_call_jump_sites": 1588,
                "canonical_indirect_call_jump_resolved": 1588, "canonical_indirect_call_jump_unresolved": 0,
                "canonical_indirect_universe_denominator": 2603, "canonical_indirect_universe_resolved": 2077,
                "canonical_indirect_universe_unresolved": 526, "canonical_indirect_resolution_ratio": 2077 / 2603,
                "active_normal_rts": 929, "unresolved_reachability_rts": 86,
                "unresolved_breakdown": {state: states.count(state) for state in set(states)},
            },
        }
        self.scorecard = {
            "active_rts_evidence": {
                "certificate": {"version": "6.2", "path": "workstreams/T2-ASM-12-3/rts_completeness_v6_2.json"},
                "aggregate": {"version": "4.2", "path": "workstreams/T2-ASM-12-3/closed_world_control_flow_v4_2.json"},
            },
            "metrics": {"indirect_sites_total": 2603, "indirect_sites_resolved": 2077, "indirect_sites_unresolved": 526},
            "gates": {"FULL_ASM_GAME_GATE": {"status": "NOT_YET_REPROVEN"}},
            "overall_status": "IN_PROGRESS",
        }
        self.repin("certificate")
        self.repin("aggregate")

    def repin(self, name):
        pin = self.scorecard["active_rts_evidence"][name]
        pin["sha256"] = write_json(self.root / pin["path"], getattr(self, name))

    def verify(self, allow_legacy=False):
        return verify_active_rts_evidence(self.root, self.scorecard, allow_legacy=allow_legacy)

    def assert_files_unchanged(self, before):
        self.assertEqual({p: p.read_bytes() for p in self.root.rglob("*.json")}, before)

    def test_verified_active_metrics_are_derived_without_writing(self):
        before = {p: p.read_bytes() for p in self.root.rglob("*.json")}
        result = self.verify()
        self.assertTrue(result["active"])
        self.assertEqual(result["proof_scope"], "structural_and_aggregate_consistency")
        self.assertEqual(result["certificate_version"], "6.2")
        self.assertEqual(result["aggregate_version"], "4.2")
        self.assertEqual(result["resolved_rts_sites"], 489)
        self.assertEqual(result["indirect_sites_resolved"], 2077)
        self.assertEqual(result["indirect_sites_unresolved"], 526)
        self.assert_files_unchanged(before)

    def test_legacy_requires_explicit_opt_in_and_remains_unselected(self):
        self.scorecard.pop("active_rts_evidence")
        with self.assertRaisesRegex(ActiveRTSEvidenceError, "active_rts_evidence is required"):
            self.verify()
        self.assertEqual(self.verify(allow_legacy=True), {"active": False, "proof_scope": "no_active_selector"})

    def test_explicitly_malformed_selector_is_not_legacy(self):
        self.scorecard["active_rts_evidence"] = None
        with self.assertRaisesRegex(ActiveRTSEvidenceError, "must be a JSON object"):
            self.verify(allow_legacy=True)

    def test_digest_and_document_version_are_checked_independently(self):
        pin = self.scorecard["active_rts_evidence"]["aggregate"]
        pin["sha256"] = "0" * 64
        with self.assertRaisesRegex(ActiveRTSEvidenceError, "aggregate pin SHA-256 mismatch"):
            self.verify()
        self.aggregate["version"] = "4.1"
        self.repin("aggregate")
        with self.assertRaisesRegex(ActiveRTSEvidenceError, "aggregate document version"):
            self.verify()

    def test_versioned_pin_rejects_unversioned_and_exterior_paths(self):
        pin = self.scorecard["active_rts_evidence"]["certificate"]
        for value, expected in (
            ("../rts_completeness_v6_2.json", "repo-relative path"),
            ("/rts_completeness_v6_2.json", "repo-relative path"),
            ("C:/rts_completeness_v6_2.json", "repo-relative path"),
            ("workstreams/./rts_completeness_v6_2.json", "repo-relative path"),
            ("workstreams/T2-ASM-12-3/rts_completeness_v6_1.json", "must name rts_completeness_v6_2"),
        ):
            with self.subTest(path=value):
                pin["path"] = value
                with self.assertRaisesRegex(ActiveRTSEvidenceError, expected):
                    self.verify()

    def test_filesystem_link_cannot_resolve_outside_repository(self):
        pin = self.scorecard["active_rts_evidence"]["certificate"]
        filename = Path(pin["path"]).name
        link = self.root / "outside_repository"
        with TemporaryDirectory() as temporary:
            (Path(temporary) / filename).write_bytes((self.root / pin["path"]).read_bytes())
            pin["path"] = f"{link.name}/{filename}"
            if os.name == "nt":
                subprocess.run([
                    "powershell.exe", "-NoProfile", "-NonInteractive", "-Command",
                    "New-Item -ItemType Junction -Path $env:RTS_TEST_JUNCTION -Target $env:RTS_TEST_TARGET | Out-Null",
                ], env={**os.environ, "RTS_TEST_JUNCTION": str(link), "RTS_TEST_TARGET": temporary}, check=True)
            else:
                link.symlink_to(temporary, target_is_directory=True)
            try:
                with self.assertRaisesRegex(ActiveRTSEvidenceError, "resolves outside the repository"):
                    self.verify()
            finally:
                if os.name == "nt":
                    link.rmdir()
                else:
                    link.unlink()

    def test_selected_candidate_is_audited_instead_of_legacy(self):
        self.certificate["certificates"][0]["pr_slot_verified"] = False
        self.repin("certificate")
        with self.assertRaisesRegex(ActiveRTSEvidenceError, "certificate structural audit failed: .*unsupported_pr"):
            self.verify()

    def test_same_pc_under_another_generation_is_not_the_same_site(self):
        self.certificate["certificates"][0]["generation"] = 1
        self.repin("certificate")
        with self.assertRaisesRegex(ActiveRTSEvidenceError, "do not match the canonical active RTS universe"):
            self.verify()

    def test_corrupt_certificate_summary_cannot_override_records(self):
        self.certificate["total_active_rts_certificates"] = 1016
        self.repin("certificate")
        with self.assertRaisesRegex(ActiveRTSEvidenceError, "certificate.total_active_rts_certificates"):
            self.verify()

    def test_stale_aggregate_ratio_and_partition_are_rejected(self):
        metrics = self.aggregate["metrics"]
        for key, value in (("canonical_indirect_resolution_ratio", 2095 / 2603),
                           ("canonical_indirect_call_jump_unresolved", 1), ("conservative_active_rts_denominator", 1017)):
            with self.subTest(key=key):
                original = metrics[key]
                metrics[key] = value
                self.repin("aggregate")
                with self.assertRaisesRegex(ActiveRTSEvidenceError, f"aggregate.metrics.{key}"):
                    self.verify()
                metrics[key] = original

    def test_same_unresolved_total_does_not_hide_stale_buckets(self):
        breakdown = self.aggregate["metrics"]["unresolved_breakdown"]
        breakdown["UNRESOLVED_SECONDARY_REVALIDATION_UNSUPPORTED"] += 2
        breakdown["UNRESOLVED_SECONDARY_REVALIDATION_CONTRADICTED"] -= 2
        self.repin("aggregate")
        with self.assertRaisesRegex(ActiveRTSEvidenceError, "aggregate.metrics.unresolved_breakdown"):
            self.verify()

    def test_checked_in_metrics_must_match_active_pair(self):
        self.scorecard["metrics"].update({"indirect_sites_resolved": 2095, "indirect_sites_unresolved": 508})
        with self.assertRaisesRegex(ActiveRTSEvidenceError, "scorecard.metrics.indirect_sites_resolved"):
            self.verify()

    def test_open_rts_blocks_full_gate_and_unrestricted_theorem_claims(self):
        gate = self.scorecard["gates"]["FULL_ASM_GAME_GATE"]
        gate["status"] = "PASS"
        with self.assertRaisesRegex(ActiveRTSEvidenceError, "prohibit a full-gate completion claim"):
            self.verify()
        gate["status"] = "NOT_YET_REPROVEN"
        self.aggregate["theorems"][-1]["verdict"] = "PROVEN"
        self.repin("aggregate")
        with self.assertRaisesRegex(ActiveRTSEvidenceError, "contradict CLOSED_WORLD_OVER_ALL"):
            self.verify()

    def test_full_validation_requires_selected_artifacts_from_checked_in_scorecard(self):
        scorecard_path = self.root / "workstreams/ASM_RECOVERY_SCORECARD.json"
        write_json(scorecard_path, self.scorecard)
        with redirect_stdout(StringIO()) as report:
            self.assertTrue(run_full_validation(self.root))
        self.assertIn("Active RTS evidence V6.2: 489/1015 resolved", report.getvalue())

        self.scorecard.pop("active_rts_evidence")
        write_json(scorecard_path, self.scorecard)
        with redirect_stdout(StringIO()), self.assertRaisesRegex(GateIntegrityError, "active_rts_evidence is required"):
            run_full_validation(self.root, allow_legacy_rts_evidence=True)

    def test_explicit_scorecard_with_selector_is_always_checked(self):
        self.scorecard["metrics"]["indirect_sites_resolved"] = 2095
        with redirect_stdout(StringIO()), self.assertRaisesRegex(GateIntegrityError, "indirect_sites_resolved"):
            run_full_validation(self.root, self.scorecard, allow_legacy_rts_evidence=True)

    def test_legacy_requires_explicit_override_and_isolated_gate_root(self):
        self.scorecard.pop("active_rts_evidence")
        with redirect_stdout(StringIO()), self.assertRaisesRegex(GateIntegrityError, "active_rts_evidence is required"):
            run_full_validation(self.root, self.scorecard)
        with redirect_stdout(StringIO()) as report:
            self.assertTrue(run_full_validation(self.root, self.scorecard, allow_legacy_rts_evidence=True))
        self.assertIn("not selected (explicit legacy fixture)", report.getvalue())
        with patch("tools.asm.validate_recovery_gates.REAL_REPO_ROOT", self.root.resolve()):
            with redirect_stdout(StringIO()), self.assertRaisesRegex(GateIntegrityError, "active_rts_evidence is required"):
                run_full_validation(self.root, self.scorecard, allow_legacy_rts_evidence=True)


if __name__ == "__main__":
    unittest.main()

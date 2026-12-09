#!/usr/bin/env python3
"""tests/asm/negative_controls_p12_3.py — Integration Negative Controls P12.3 (NC-CQ..NC-CU).

T2-ASM-12.3 Phase 12:
  5 integration-level adversarial negative controls exercising strict oracle and sound CFG:
  - NC-CQ: SPINLOOP_WAIVER_NONE_REJECTED (Rejects allowed_regs = None in checkpoint model/evaluator)
  - NC-CR: STACK_POINTER_DRIFT_WAIVER_REJECTED (Rejects R15 drift waivers fail-closed)
  - NC-CS: FRAME_JITTER_WAIVER_REJECTED (Rejects frame jitter register waivers outside strict spinloops)
  - NC-CT: DEAD_EXCLUSION_CONSTANT_REJECTED (Rejects dead code certificates built with constant premises)
  - NC-CU: RTS_CERTIFICATE_CONTRACT_REJECTED (Rejects unverified PR and malformed caller/return domains)
"""

import copy
import json
from pathlib import Path
import sys
from typing import Any, Dict, List, Optional, Tuple

repo_root = Path(__file__).resolve().parent.parent.parent
sys.path.insert(0, str(repo_root))

from tools.asm.dead_rts_exclusion_auditor import DeadRTSExclusionAuditor
from tools.asm.rts_v6_1_soundness_auditor import RTSV61SoundnessAuditor


def validate_checkpoint_model(model: Dict[str, Any]) -> Tuple[bool, List[str]]:
    """Strict validator for gameplay checkpoint model."""
    errors = []
    if model.get("waivers_permitted", False):
        errors.append("Waivers must not be permitted in strict gameplay model")

    spinloops = model.get("strict_spinloops", [])
    for idx, sl in enumerate(spinloops):
        allowed = sl.get("allowed_registers")
        if allowed is None:
            errors.append(f"Spinloop #{idx} has allowed_registers=None (wildcard waiver prohibited)")
        elif not isinstance(allowed, list) or len(allowed) == 0:
            errors.append(f"Spinloop #{idx} has empty or non-list allowed_registers")
        elif any(not isinstance(r, str) or r == "*" for r in allowed):
            errors.append(f"Spinloop #{idx} contains wildcard in allowed_registers")

    return len(errors) == 0, errors


def evaluate_register_diff(
    orig_regs: Dict[str, str],
    rebuilt_regs: Dict[str, str],
    strict_spinloops: List[Dict[str, Any]],
) -> Tuple[bool, Dict[str, Tuple[str, str]]]:
    """Strict differential evaluator matching verify_gameplay_scenarios.py logic."""
    diffs = {}
    for r, v_orig in orig_regs.items():
        v_reb = rebuilt_regs.get(r)
        if v_orig != v_reb:
            diffs[r] = (v_orig, v_reb)

    if not diffs:
        return True, diffs

    pc_orig = int(orig_regs.get("PC", "0"), 16)
    pc_reb = int(rebuilt_regs.get("PC", "0"), 16)

    # Check strict spinloop bounds
    for sl in strict_spinloops:
        st = int(sl["start_pc"], 16)
        en = int(sl["end_pc"], 16)
        allowed = set(sl["allowed_registers"])
        if (st <= pc_orig <= en) and (st <= pc_reb <= en):
            if set(diffs.keys()).issubset(allowed):
                return True, diffs

    return False, diffs


def test_nc_cq_spinloop_waiver_none_rejected():
    """NC-CQ: Checkpoint model with allowed_registers=None or waivers_permitted=True must be rejected."""
    model_p = repo_root / "workstreams/T2-ASM-12-3/gameplay_checkpoint_model.json"
    if model_p.exists():
        model = json.loads(model_p.read_text(encoding="utf-8"))
        is_valid, errors = validate_checkpoint_model(model)
        assert is_valid, f"Baseline checkpoint model must be valid: {errors}"

    # Mutant 1: allowed_registers = None
    mutant_1 = {
        "waivers_permitted": False,
        "strict_spinloops": [
            {"start_pc": "0x0600AB72", "end_pc": "0x0600AB7C", "allowed_registers": None}
        ]
    }
    is_valid_1, errors_1 = validate_checkpoint_model(mutant_1)
    assert not is_valid_1, "NC-CQ FAIL: allowed_registers=None must be rejected"
    assert any("allowed_registers=None" in e for e in errors_1)

    # Mutant 2: waivers_permitted = True
    mutant_2 = {
        "waivers_permitted": True,
        "strict_spinloops": [
            {"start_pc": "0x0600AB72", "end_pc": "0x0600AB7C", "allowed_registers": ["PC", "SR"]}
        ]
    }
    is_valid_2, errors_2 = validate_checkpoint_model(mutant_2)
    assert not is_valid_2, "NC-CQ FAIL: waivers_permitted=True must be rejected"
    assert any("Waivers must not be permitted" in e for e in errors_2)


def test_nc_cr_stack_pointer_drift_waiver_rejected():
    """NC-CR: Stack pointer (R15) drift must never be waived fail-closed."""
    spinloops = [
        {"start_pc": "0x0600AB72", "end_pc": "0x0600AB7C", "allowed_registers": ["PC", "SR"]}
    ]

    orig_regs = {"PC": "0x0600AB74", "SR": "0x00000000", "R15": "0x060FFFF0"}
    rebuilt_regs = {"PC": "0x0600AB74", "SR": "0x00000000", "R15": "0x060FFFE0"}

    passed, diffs = evaluate_register_diff(orig_regs, rebuilt_regs, spinloops)
    assert not passed, "NC-CR FAIL: R15 drift must cause evaluation failure"
    assert "R15" in diffs


def test_nc_cs_frame_jitter_waiver_rejected():
    """NC-CS: Register differences due to frame jitter outside strict spinloops must be rejected."""
    spinloops = [
        {"start_pc": "0x0600AB72", "end_pc": "0x0600AB7C", "allowed_registers": ["PC", "SR"]}
    ]

    # Outside spinloop: e.g. PC = 0x06001000, R0 differing by 1
    orig_regs = {"PC": "0x06001000", "SR": "0x00000000", "R0": "0x00000001"}
    rebuilt_regs = {"PC": "0x06001000", "SR": "0x00000000", "R0": "0x00000002"}

    passed, diffs = evaluate_register_diff(orig_regs, rebuilt_regs, spinloops)
    assert not passed, "NC-CS FAIL: Register jitter outside spinloop must cause evaluation failure"
    assert "R0" in diffs


def test_nc_ct_dead_exclusion_constant_rejected():
    """NC-CT: Dead RTS exclusion certificate violating premise checks must fail auditor."""
    auditor = DeadRTSExclusionAuditor(repo_root)
    baseline_res = auditor.audit_certificates()
    assert baseline_res["audit_passed"], "Baseline dead RTS exclusion audit must pass"

    # Mutant: Corrupt a proven dead certificate by injecting a direct branch source
    mutant_certs = copy.deepcopy(auditor.cert_doc["certificates"])
    proven_cert = next(c for c in mutant_certs if c.get("exclusion_proven"))
    proven_cert["premise_1_sources"] = ["0x06016F00"]
    proven_cert["direct_branch_ingress_excluded"] = False

    mutant_res = auditor.audit_certificates(mutant_certs)
    assert not mutant_res["audit_passed"], "NC-CT FAIL: Mutant with premise violation must fail audit"
    assert mutant_res["invalid_dead_exclusions"] > 0
    assert any("Premise 1" in v["reasons"][0] for v in mutant_res["violations"])


def test_nc_cu_secondary_rts_inherited_pr_rejected():
    """NC-CU: Reject malformed PR, caller and return claims using V6.1 originals."""
    auditor = RTSV61SoundnessAuditor(repo_root)
    baseline_res = auditor.audit_soundness(write_output=False)
    assert baseline_res["all_soundness_invariants_hold"], baseline_res["invalid_resolved_certificate_details"]
    records = auditor.rts_doc["certificates"]
    resolved = {row["pr_mechanism"]: idx for idx, row in enumerate(records) if row["is_certified_resolved"]}
    primary_stack = resolved["STACK_RESTORED_PR"]
    paired_observation_ids = set(baseline_res["duplicate_paired_observation_site_ids"])
    repeated = next(i for i, row in enumerate(records) if row["site_id"] in paired_observation_ids)

    def audit_mutation(index, changes, drops=()):
        with_original = records[index]
        mutant = {**with_original, **changes}
        for field in drops:
            mutant.pop(field)
        records[index] = mutant
        try:
            result = auditor.audit_soundness(write_output=False)
        finally:
            records[index] = with_original
        assert not result["all_soundness_invariants_hold"], changes
        assert result["invalid_resolved_certificates"] == 1, result
        details, = result["invalid_resolved_certificate_details"]
        assert details["site_id"] == with_original["site_id"]
        return result, details

    for mechanism, idx in resolved.items():
        result, details = audit_mutation(idx, {"pr_slot_verified": False})
        assert result["unsupported_pr_proofs"] == 1, mechanism
        assert details["pr_issues"], mechanism

    for update in ({"pr_mechanism": "AMBIGUOUS"}, {"pr_mechanism": "UNRECOGNIZED"},
                   {"pr_paths_complete": False}, {"pr_paths_complete": "true"}):
        result, _ = audit_mutation(primary_stack, update)
        assert result["unsupported_pr_proofs"] == 1, update

    for update, drops, expected in (
        ({}, ("callers",), "callers: expected a nonempty address list"),
        ({"callers": [], "caller_count": 0}, (), "callers: expected a nonempty address list"),
        ({"caller_count": -1}, (), "caller_count: does not match callers length"),
        ({"callers": ["0x06000001"], "caller_count": 1}, (), "callers[0]: unaligned SH-2 address"),
        ({"return_pcs": None}, (), "return_pcs: expected a nonempty address list"),
        ({"return_pcs": ["invalid"], "return_domain_count": 1}, (),
         "return_pcs[0]: expected a hexadecimal 32-bit address"),
        ({"return_domain_count": False}, (), "return_domain_count: does not match return_pcs length"),
        ({"caller_domain_complete": 1}, (), "caller domain is not marked complete"),
        ({"is_certified_resolved": False}, (), "resolved status conflicts with certificate flag"),
    ):
        result, details = audit_mutation(primary_stack, update, drops)
        assert result["unsupported_caller_domains"] == 1, update
        assert expected in details["caller_domain_issues"], details

    # Substitute another in-CODE return. The domain shape and counts still look legitimate.
    original_returns = records[repeated]["return_pcs"]
    mismatched_returns = original_returns.copy()
    repeated_pc = next(pc for pc in mismatched_returns if mismatched_returns.count(pc) > 1)
    other_pc = next(pc for pc in mismatched_returns if pc != repeated_pc)
    mismatched_returns[mismatched_returns.index(repeated_pc)] = other_pc
    assert set(mismatched_returns) == set(original_returns)
    result, details = audit_mutation(repeated, {"return_pcs": mismatched_returns})
    assert result["unsupported_caller_domains"] == 1
    assert result["return_pcs_out_of_code"] == 0
    assert "return_pcs do not match caller PC + 4 observations" in details["caller_domain_issues"]


def run_all_p12_3_controls(root: Optional[Path] = None) -> bool:
    global repo_root
    if root is not None:
        repo_root = root
    test_nc_cq_spinloop_waiver_none_rejected()
    test_nc_cr_stack_pointer_drift_waiver_rejected()
    test_nc_cs_frame_jitter_waiver_rejected()
    test_nc_ct_dead_exclusion_constant_rejected()
    test_nc_cu_secondary_rts_inherited_pr_rejected()
    return True


if __name__ == "__main__":
    from typing import Tuple
    run_all_p12_3_controls()
    print("All 5 adversarial negative controls P12.3 (NC-CQ .. NC-CU) passed!")

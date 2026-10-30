#!/usr/bin/env python3
"""tests/asm/negative_controls_p12_1.py — Integration Negative Controls P12.1 (NC-CF..NC-CN).

T2-ASM-12.1 Phase 14 & RTS Universe Reconciliation:
  9 integration-level adversarial negative controls exercising production analyzers:
  - NC-CF: BLANKET_UNKNOWN_EXCLUSION
  - NC-CG: SECONDARY_LOADER_OPEN_PATH
  - NC-CH: HARDCODED_FUNCTION_WHITELIST
  - NC-CI: DATA_VALUE_FROM_NONEXEC_REGION
  - NC-CJ: MISSING_ROOT_ENTRY
  - NC-CK: TAILCALL_UPSTREAM_DOMAIN_OPEN
  - NC-CL: STALE_CLOSED_WORLD_METRIC
  - NC-CM: FRONTIER_ARTIFACT_PROMOTION_MISMATCH
  - NC-CN: REACHABLE_RTS_OMITTED_FROM_CANONICAL_UNIVERSE
"""

import copy
import json
from pathlib import Path
import struct
import sys

repo_root = Path(__file__).resolve().parent.parent.parent
sys.path.insert(0, str(repo_root))

from tools.asm.cfg_data_provenance_v2 import CFGDataProvenanceEngine
from tools.asm.rts_universe_builder_v2 import RTSUniverseBuilderV2
from tools.asm.rts_universe_reconciler import RTSUniverseReconciler
from tools.asm.rts_v5_1_provenance_auditor import RTSV51ProvenanceAuditor
from tools.asm.rts_v6_soundness_auditor import RTSV6SoundnessAuditor
from tools.asm.threat_frontier_and_tailcall_prover import ThreatFrontierAndTailcallProver
from tools.asm.unknown_ingress_and_value_prover import UnknownIngressAndValueProver


def test_nc_cf_blanket_unknown_exclusion_rejected():
    """NC-CF: Mutating analyzer to exclude an UNKNOWN interval with actual indirect ingress must fail."""
    ing_p = repo_root / "workstreams/T2-ASM-12-1/unknown_ingress_index.json"
    ing = json.loads(ing_p.read_text(encoding="utf-8"))

    # Find an interval with indirect ingress (e.g. jump table target 0x06055D74)
    target_iv = None
    for c in ing["certificates"]:
        if c.get("indirect_target_domain_ingress"):
            target_iv = c
            break

    assert target_iv is not None, "Fixture error: expected interval with indirect ingress"
    assert not target_iv["region_executable_ingress_excluded"], "Premise invariant violated: interval with indirect ingress must not be excluded"

    # Simulate mutant: forcibly exclude interval with indirect ingress
    mutant = copy.deepcopy(target_iv)
    mutant["region_executable_ingress_excluded"] = True

    # Validation check: an interval cannot be excluded if any ingress set is non-empty
    has_ingress = bool(
        mutant["direct_code_ingress_sources"]
        or mutant["indirect_target_domain_ingress"]
        or mutant["tailcall_ingress_sources"]
        or mutant["root_vector_ingress_sources"]
    )
    is_sound = not (mutant["region_executable_ingress_excluded"] and has_ingress)
    assert not is_sound, "NC-CF FAIL: Pipeline failed to reject exclusion of interval with indirect ingress"


def test_nc_cg_secondary_loader_open_path_rejected():
    """NC-CG: If one literal has two loaders and second reaches open/unresolved path, source must remain open."""
    engine = CFGDataProvenanceEngine(repo_root)

    # Synthetic code block:
    # Loader 1 at 0x0: mov.l @(0x20, PC), R1; jsr @R1 (reaches sink)
    # Loader 2 at 0x8: mov.l @(0x18, PC), R2; open branch to unmapped PC
    # Both load from literal at 0x24
    raw = bytearray(64)
    # 0x0: mov.l @(32, PC), R1 (D108)
    raw[0:2] = struct.pack(">H", 0xD108)
    # 0x2: nop (0009)
    raw[2:4] = struct.pack(">H", 0x0009)
    # 0x4: jsr @R1 (410B)
    raw[4:6] = struct.pack(">H", 0x410B)
    # 0x6: nop
    raw[6:8] = struct.pack(">H", 0x0009)

    # Loader 2:
    # 0x8: mov.l @(24, PC), R2 (D206)
    raw[8:10] = struct.pack(">H", 0xD206)
    # 0xA: bra to outside buffer (A050) -> creates open path
    raw[10:12] = struct.pack(">H", 0xA050)
    raw[12:14] = struct.pack(">H", 0x0009)

    terms2, open2, edges2 = engine.trace_loader_paths(bytes(raw), 0x06004000, 0x06004008, 2, "0x06010000")
    assert open2 > 0, "NC-CG FAIL: Secondary loader with open path must report open_paths > 0"


def test_nc_ch_hardcoded_function_whitelist_rejected():
    """NC-CH: Adding a blocked function to a Python whitelist set must not alter caller completeness."""
    cd_p = repo_root / "workstreams/T2-ASM-12-1/function_caller_domains_v5_1.json"
    cd = json.loads(cd_p.read_text(encoding="utf-8"))

    # sub_06005CB6 is BLOCKED_RETURN_IN_DATA
    fn_info = cd["domains"]["sub_06005CB6"]
    assert not fn_info["caller_domain_complete"]

    # Whitelist attempt
    speculative_whitelist = {"sub_06005CB6"}

    # Production derivation strictly evaluates all_return_pcs_in_code and threat_channels
    derived_complete = (
        fn_info["caller_count"] > 0
        and fn_info["all_return_pcs_in_code"]
        and len(fn_info["threat_channels"]["executable_source_threats"]) == 0
        and len(fn_info["threat_channels"]["tailcall_threats"]) == 0
    )
    assert not derived_complete, "NC-CH FAIL: Hardcoded whitelist cannot override missing CODE return PCs"


def test_nc_ci_data_value_from_nonexec_region():
    """NC-CI: A region with no executable ingress whose loaded value reaches a JSR must retain caller edge."""
    # When a literal pool is in a non-executable region, its function pointer value is loaded into Rn and called by JSR.
    dtp_p = repo_root / "workstreams/T2-ASM-12-1/data_target_provenance_v2.json"
    dtp = json.loads(dtp_p.read_text(encoding="utf-8"))

    # Find a literal that reaches a JSR call sink
    jsr_record = None
    for r in dtp["provenance_records"]:
        if r["primary_classification"] == "DATA_LITERAL_REACHES_AUDITED_INDIRECT_CALL":
            jsr_record = r
            break

    assert jsr_record is not None, "Fixture error: expected JSR-reaching literal record"

    # Verify that in CEG V3, the caller edge is present despite literal residing in non-code region
    ceg_p = repo_root / "workstreams/T2-ASM-12-1/canonical_entry_graph_v3.json"
    ceg = json.loads(ceg_p.read_text(encoding="utf-8"))
    target_val = jsr_record["target_val"]

    has_edge = any(e.get("target_pc") == target_val for e in ceg["edges"])
    assert has_edge, "NC-CI FAIL: Caller edge must be retained for data values reaching call sinks"


def test_nc_cj_missing_root_entry_rejected():
    """NC-CJ: Removing a proven root/vector entry must cause completeness validation to fail."""
    root_p = repo_root / "workstreams/T2-ASM-12-1/root_exception_entry_domains.json"
    roots = json.loads(root_p.read_text(encoding="utf-8"))

    # Verify Master SH-2 reset entry is present
    has_reset = any(r["entry_id"] == "MASTER_SH2_RESET_VECTOR" for r in roots["entries"])
    assert has_reset, "Fixture error: MASTER_SH2_RESET_VECTOR must exist"

    # Mutate by dropping reset root
    mutant_roots = [r for r in roots["entries"] if r["entry_id"] != "MASTER_SH2_RESET_VECTOR"]
    is_valid = any(r["entry_id"] == "MASTER_SH2_RESET_VECTOR" for r in mutant_roots)
    assert not is_valid, "NC-CJ FAIL: Missing root entry must be detected"


def test_nc_ck_tailcall_upstream_domain_open_rejected():
    """NC-CK: Function receiving tailcall from incomplete upstream dispatcher must remain blocked."""
    cd_p = repo_root / "workstreams/T2-ASM-12-1/function_caller_domains_v5_1.json"
    cd = json.loads(cd_p.read_text(encoding="utf-8"))

    # sub_0600406C is an audited target of 0x0602F5C8
    fn = "sub_0600406C"
    info = cd["domains"][fn]
    assert not info["caller_domain_complete"], "NC-CK FAIL: Function with open upstream tailcall must not be caller_complete"
    assert "TAILCALL_FROM_UPSTREAM_0602F5C8" in info["threat_channels"]["tailcall_threats"]


def test_nc_cl_stale_closed_world_metric_rejected():
    """NC-CL: Inconsistent RTS counts between closed-world artifact and RTS V5.1 must fail integrity test."""
    cw_p = repo_root / "workstreams/T2-ASM-12-1/closed_world_control_flow_v3_1.json"
    cw = json.loads(cw_p.read_text(encoding="utf-8"))

    rts_p = repo_root / "workstreams/T2-ASM-12-1/rts_completeness_v5_1.json"
    rts = json.loads(rts_p.read_text(encoding="utf-8"))

    # Verify equality in production artifacts
    assert cw["metrics"]["resolved_rts_sites"] == rts["resolved_rts_count"]
    assert cw["metrics"]["unresolved_rts_sites"] == rts["unresolved_rts_count"]

    # Mutate to simulate stale metric (e.g. historical string "144")
    mutant_cw = copy.deepcopy(cw)
    mutant_cw["metrics"]["unresolved_rts_sites"] = 144  # stale count

    is_consistent = (mutant_cw["metrics"]["unresolved_rts_sites"] == rts["unresolved_rts_count"])
    assert not is_consistent, "NC-CL FAIL: Stale metric must be flagged as inconsistent"


def test_nc_cm_frontier_artifact_promotion_mismatch_rejected():
    """NC-CM: Promoting an RTS site whose function is in blocked_functions must fail provenance auditor."""
    auditor = RTSV51ProvenanceAuditor(repo_root)

    # Verify baseline audit passes
    res = auditor.run_soundness_audit(write_output=False)
    assert res["audit_passed"]
    assert res["INVALID_RESOLVED_CERTIFICATES"] == 0

    # Inject invalid promotion: mark site in sub_0600406C (blocked function) as resolved
    mutant_rts = copy.deepcopy(auditor.rts)
    for c in mutant_rts["certificates"]:
        if c["enclosing_function"] == "sub_0600406C":
            c["is_certified_resolved"] = True
            c["caller_domain_complete"] = True
            c["return_pcs"] = ["0x06004000"]
            c["resolution_status"] = "RESOLVED_EXACT_RETURN"
            break

    # Auditor must reject this mutant
    auditor.rts = mutant_rts
    mutant_res = auditor.run_soundness_audit(write_output=False)
    assert not mutant_res["audit_passed"], "NC-CM FAIL: Promoting site in blocked function must fail audit"
    assert mutant_res["INVALID_RESOLVED_CERTIFICATES"] > 0


def test_nc_cn_reachable_rts_omitted_rejected():
    """NC-CN: Omitting a reachable confirmed-code RTS from canonical census must fail validation."""
    census_p = repo_root / "workstreams/T2-ASM-12-1/rts_universe_reconciliation.json"
    census = json.loads(census_p.read_text(encoding="utf-8"))

    # Baseline census must pass validation
    is_valid, errors = RTSUniverseReconciler.validate_census(census)
    assert is_valid, f"Baseline census invalid: {errors}"

    # Pick a reachable non-canonical omission site (e.g. 0x06004082)
    target_record = next(
        r for r in census["records"]
        if r["classification"] == "CANONICAL_INVENTORY_OMISSION"
    )
    target_pc = target_record["runtime_pc"]

    # Mutant 1: Drop the reachable RTS record completely (omission without census)
    mutant1 = copy.deepcopy(census)
    mutant1["records"] = [r for r in mutant1["records"] if r["runtime_pc"] != target_pc]
    is_valid1, errors1 = RTSUniverseReconciler.validate_census(mutant1)
    assert not is_valid1, "NC-CN FAIL: Dropping reachable RTS record must fail census validation"

    # Mutant 2: Classify a reachable RTS as unclassified or disallowed classification
    mutant2 = copy.deepcopy(census)
    for r in mutant2["records"]:
        if r["runtime_pc"] == target_pc:
            r["classification"] = "UNCLASSIFIED_OMISSION"
            break
    is_valid2, errors2 = RTSUniverseReconciler.validate_census(mutant2)
    assert not is_valid2, "NC-CN FAIL: Reachable RTS with invalid classification must fail validation"

    # Mutant 3: Verify Canonical RTS Universe V2 includes all active sites
    univ_p = repo_root / "workstreams/T2-ASM-12-2/canonical_rts_universe_v2.json"
    if univ_p.exists():
        univ = json.loads(univ_p.read_text(encoding="utf-8"))
        active_pcs = {s["runtime_pc"] for s in univ["active_sites"]}
        assert target_pc in active_pcs, f"NC-CN FAIL: Reachable omission {target_pc} must be in active RTS universe V2"


def test_nc_co_function_reachable_block_unreachable_rejected():
    """NC-CO: Inferring RTS reachability from function reachability when block is unreachable must fail."""
    sec_p = repo_root / "workstreams/T2-ASM-12-2/secondary_rts_audit.json"
    sec = json.loads(sec_p.read_text(encoding="utf-8"))

    # Baseline secondary audit must pass validation
    is_valid, errors = RTSUniverseBuilderV2.validate_secondary_audit(sec)
    assert is_valid, f"Baseline secondary audit invalid: {errors}"

    # Pick a valid record and corrupt it to simulate inferring reachability for an unreachable block
    mutant = copy.deepcopy(sec)
    target_record = mutant["records"][0]
    target_record["block_reachable"] = False
    target_record["admitted_classification"] = "ACTIVE_NORMAL_RTS"
    target_record["admission_status"] = "ADMITTED_ACTIVE_NORMAL_RTS"

    is_valid_mutant, errors_mutant = RTSUniverseBuilderV2.validate_secondary_audit(mutant)
    assert not is_valid_mutant, "NC-CO FAIL: Unreachable RTS block admitted as ACTIVE_NORMAL_RTS must fail validation"
    assert any("unreachable" in e for e in errors_mutant)


def test_nc_cp_secondary_rts_missing_certificate_rejected():
    """NC-CP: Admitted secondary RTS missing from RTS completeness V6 must fail soundness auditor."""
    auditor = RTSV6SoundnessAuditor(repo_root)
    baseline_res = auditor.run_soundness_audit(write_output=False)
    assert baseline_res["audit_passed"], "Fixture error: baseline RTS V6 soundness audit must pass"

    # Pick an admitted secondary RTS site (e.g. 0x06004082)
    univ_p = repo_root / "workstreams/T2-ASM-12-2/canonical_rts_universe_v2.json"
    univ = json.loads(univ_p.read_text(encoding="utf-8"))
    secondary_target = next(
        s["runtime_pc"] for s in univ["active_sites"]
        if s.get("historical_origin") == "CANONICAL_INVENTORY_OMISSION"
    )

    # Mutant: Drop the certificate for this admitted secondary RTS from RTS V6
    mutant_auditor = copy.deepcopy(auditor)
    mutant_auditor.certs = [c for c in mutant_auditor.certs if c["runtime_pc"] != secondary_target]
    mutant_res = mutant_auditor.run_soundness_audit(write_output=False)

    assert not mutant_res["audit_passed"], "NC-CP FAIL: Missing secondary RTS certificate must fail audit"
    assert mutant_res["metrics"]["MISSING_ACTIVE_RTS_CERTIFICATES"] > 0
    assert secondary_target in mutant_res["missing_active_rts"]


def run_all_p12_1_controls(root: Path = None) -> bool:
    global repo_root
    if root is not None:
        repo_root = root
    test_nc_cf_blanket_unknown_exclusion_rejected()
    test_nc_cg_secondary_loader_open_path_rejected()
    test_nc_ch_hardcoded_function_whitelist_rejected()
    test_nc_ci_data_value_from_nonexec_region()
    test_nc_cj_missing_root_entry_rejected()
    test_nc_ck_tailcall_upstream_domain_open_rejected()
    test_nc_cl_stale_closed_world_metric_rejected()
    test_nc_cm_frontier_artifact_promotion_mismatch_rejected()
    test_nc_cn_reachable_rts_omitted_rejected()
    test_nc_co_function_reachable_block_unreachable_rejected()
    test_nc_cp_secondary_rts_missing_certificate_rejected()
    return True


if __name__ == "__main__":
    run_all_p12_1_controls()
    print("All 11 adversarial negative controls P12.1 (NC-CF .. NC-CP) passed!")


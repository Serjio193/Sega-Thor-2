#!/usr/bin/env python3
"""tools/asm/rts_v6_1_soundness_auditor.py — RTS V6.1 Independent Soundness Auditor.

T2-ASM-12.3 Phase 9:
  - Audits the serialized certificate contract and 8 structural invariants.
  - Enforces:
      1. INVALID_RESOLVED_CERTIFICATES == 0
      2. UNSUPPORTED_CALLER_DOMAINS == 0
      3. UNSUPPORTED_PR_PROOFS == 0
      4. MISSING_ACTIVE_CERTIFICATES == 0
      5. DEAD_FRAGMENT_LEAKAGE == 0
      6. RETURN_PCS_OUT_OF_CODE == 0
      7. DENOMINATOR_CONSISTENCY == True
      8. FAIL_CLOSED_INTEGRITY == True
  - Emits:
      workstreams/T2-ASM-12-3/rts_v6_1_soundness_audit.json

These checks do not establish CFG, caller coverage, or PR-path proof provenance.
"""

from collections import Counter
import json
from pathlib import Path
import re
import sys
from typing import Any, Dict

repo_root = Path(__file__).resolve().parent.parent.parent
sys.path.insert(0, str(repo_root))

RESOLVED_STATUSES = ("RESOLVED_EXACT_RETURN", "RESOLVED_FINITE_SET")
STACK_PR_MECHANISMS = ("STACK_RESTORED_PR", "PROVEN_PR_STACK_SLOT")


def _read_address_domain(cert, address_field, count_field, issues):
    """Read a nonempty address list with its declared (observation) count."""
    values = cert.get(address_field)
    if not isinstance(values, list) or not values:
        issues.append(f"{address_field}: expected a nonempty address list")
        return []
    count = cert.get(count_field)
    if type(count) is not int or count != len(values):
        issues.append(f"{count_field}: does not match {address_field} length")

    addresses = []
    for idx, value in enumerate(values):
        if not isinstance(value, str) or re.fullmatch(r"0[xX][0-9a-fA-F]{1,8}", value) is None:
            issues.append(f"{address_field}[{idx}]: expected a hexadecimal 32-bit address")
            continue
        pc = int(value, 16)
        if pc & 1:
            issues.append(f"{address_field}[{idx}]: unaligned SH-2 address")
            continue
        addresses.append(pc)
    return addresses


class RTSV61SoundnessAuditor:
    def __init__(self, root: Path):
        self.root = root
        self.out_dir = root / "workstreams" / "T2-ASM-12-3"

        rts_p = self.out_dir / "rts_completeness_v6_1.json"
        self.rts_doc = json.loads(rts_p.read_text(encoding="utf-8"))

        u_p = self.out_dir / "canonical_rts_universe_v3.json"
        self.universe = json.loads(u_p.read_text(encoding="utf-8"))

        dead_p = self.out_dir / "dead_rts_exclusion_certificates_v2.json"
        self.dead_doc = json.loads(dead_p.read_text(encoding="utf-8"))

        own_p = root / "workstreams/T2-ASM-10/module_byte_ownership_v3.json"
        self.ownership = json.loads(own_p.read_text(encoding="utf-8"))

        self.code_ranges = []
        for mod in ("0TH2.BIN", "TH2.LOW", "SET07.BIN"):
            for iv in self.ownership["modules"][mod]["intervals"]:
                if iv["ownership_class"] == "CODE":
                    st = int(iv["runtime_start"], 16)
                    en = int(iv["runtime_end_exclusive"], 16)
                    self.code_ranges.append((st, en))

    def _is_code(self, pc: int) -> bool:
        return any(st <= pc < en for st, en in self.code_ranges)

    def _audit_resolved_certificate(self, cert):
        pr_issues = []
        domain_issues = []
        mechanism = cert.get("pr_mechanism")
        if mechanism != "LEAF_UNTOUCHED_PR" and mechanism not in STACK_PR_MECHANISMS:
            pr_issues.append("unknown or unsupported PR mechanism")
        if cert.get("pr_paths_complete") is not True:
            pr_issues.append("PR paths are not marked complete")
        if cert.get("pr_slot_verified") is not True:
            if mechanism == "LEAF_UNTOUCHED_PR":
                # Inherited V5.1 leaf records assert that no save/restore obligation remains.
                pr_issues.append("leaf PR slot obligation is not marked satisfied")
            else:
                pr_issues.append("PR stack slot is not marked verified")

        if cert.get("caller_domain_complete") is not True:
            domain_issues.append("caller domain is not marked complete")
        if cert.get("is_certified_resolved") is not True:
            domain_issues.append("resolved status conflicts with certificate flag")

        callers = _read_address_domain(cert, "callers", "caller_count", domain_issues)
        returns = _read_address_domain(cert, "return_pcs", "return_domain_count", domain_issues)
        return_counts = Counter(returns)
        if callers and returns and Counter(pc + 4 for pc in callers) != return_counts:
            domain_issues.append("return_pcs do not match caller PC + 4 observations")

        status = cert.get("resolution_status")
        if status not in RESOLVED_STATUSES:
            domain_issues.append("invalid resolution status for resolved certificate")
        elif status == "RESOLVED_EXACT_RETURN" and len(return_counts) != 1:
            domain_issues.append("exact return status requires one distinct return PC")
        elif status == "RESOLVED_FINITE_SET" and len(return_counts) < 2:
            domain_issues.append("finite-set status requires multiple distinct return PCs")

        return {
            "site_id": cert.get("site_id"),
            "pr_issues": pr_issues,
            "caller_domain_issues": domain_issues,
            "return_pcs_out_of_code": [f"0x{pc:08X}" for pc in returns if not self._is_code(pc)],
            # Historical producers merge call observations before storing the lists.
            "duplicate_return_observations": len(returns) - len(return_counts),
        }

    def audit_soundness(self, write_output: bool = True) -> Dict[str, Any]:
        certs = self.rts_doc["certificates"]
        u_records = self.universe["records"]
        dead_certs = self.dead_doc["certificates"]

        # Invariant 1, 2, 3: Resolved certificate validity
        invalid_resolved = []
        duplicate_pairs = []
        resolved_count = 0
        flag_status_matches = True
        for c in certs:
            flag = c.get("is_certified_resolved")
            status = c.get("resolution_status")
            claims_resolution = isinstance(status, str) and status.startswith("RESOLVED_")
            resolved_count += flag is True
            if type(flag) is not bool or flag != claims_resolution:
                flag_status_matches = False
            if flag is not True and not claims_resolution:
                continue

            finding = self._audit_resolved_certificate(c)
            if any(finding[key] for key in ("pr_issues", "caller_domain_issues", "return_pcs_out_of_code")):
                invalid_resolved.append(finding)
            if finding["duplicate_return_observations"] and not finding["caller_domain_issues"]:
                duplicate_pairs.append(c.get("site_id"))

        # Invariant 4: Missing active certificates
        active_u_pcs = {r["runtime_pc"] for r in u_records if r["in_conservative_active_denominator"]}
        cert_pcs = {c["runtime_pc"] for c in certs}
        missing_active = len(active_u_pcs - cert_pcs)

        # Invariant 5: Dead fragment leakage
        proven_dead_pcs = {c["runtime_pc"] for c in dead_certs if c.get("exclusion_proven")}
        dead_leakage = len(proven_dead_pcs & cert_pcs)

        # Invariant 7: Denominator consistency
        total_phys = self.universe["total_physical_rts_opcodes"]
        active_denom = self.universe["conservative_active_rts_denominator"]
        dead_count = self.universe["proven_unreachable_rts_count"]
        denom_ok = (active_denom + dead_count == total_phys == 1017) and (len(certs) == active_denom == 1015)

        # Invariant 8: Fail-closed integrity
        fail_closed_ok = (
            flag_status_matches
            and self.rts_doc["resolved_count"] == resolved_count
            and self.rts_doc["unresolved_count"] == len(certs) - resolved_count
        )

        unsupported_callers = sum(bool(f["caller_domain_issues"]) for f in invalid_resolved)
        unsupported_pr = sum(bool(f["pr_issues"]) for f in invalid_resolved)
        out_of_code_returns = sum(len(f["return_pcs_out_of_code"]) for f in invalid_resolved)

        all_passed = (
            not invalid_resolved and
            unsupported_callers == 0 and
            unsupported_pr == 0 and
            missing_active == 0 and
            dead_leakage == 0 and
            out_of_code_returns == 0 and
            denom_ok and
            fail_closed_ok
        )

        doc = {
            "version": "1.0",
            "milestone": "T2-ASM-12.3",
            "total_certificates_audited": len(certs),
            "invalid_resolved_certificates": len(invalid_resolved),
            "invalid_resolved_certificate_details": invalid_resolved,
            "duplicate_paired_observation_site_ids": duplicate_pairs,
            "unsupported_caller_domains": unsupported_callers,
            "unsupported_pr_proofs": unsupported_pr,
            "missing_active_certificates": missing_active,
            "dead_fragment_leakage": dead_leakage,
            "return_pcs_out_of_code": out_of_code_returns,
            "denominator_consistency": denom_ok,
            "fail_closed_integrity": fail_closed_ok,
            "all_soundness_invariants_hold": all_passed,
        }
        if write_output:
            out_p = self.out_dir / "rts_v6_1_soundness_audit.json"
            out_p.write_text(json.dumps(doc, indent=2), encoding="utf-8")
        return doc


def main() -> int:
    auditor = RTSV61SoundnessAuditor(repo_root)
    res = auditor.audit_soundness(write_output=True)
    print(f"RTS V6.1 Soundness Audit: {res['total_certificates_audited']} certificates audited")
    print(f"  INVALID_RESOLVED_CERTIFICATES: {res['invalid_resolved_certificates']}")
    print(f"  UNSUPPORTED_CALLER_DOMAINS: {res['unsupported_caller_domains']}")
    print(f"  UNSUPPORTED_PR_PROOFS: {res['unsupported_pr_proofs']}")
    print(f"  MISSING_ACTIVE_CERTIFICATES: {res['missing_active_certificates']}")
    print(f"  DEAD_FRAGMENT_LEAKAGE: {res['dead_fragment_leakage']}")
    print(f"  RETURN_PCS_OUT_OF_CODE: {res['return_pcs_out_of_code']}")
    print(f"  DENOMINATOR_CONSISTENCY: {res['denominator_consistency']}")
    print(f"  FAIL_CLOSED_INTEGRITY: {res['fail_closed_integrity']}")
    print(f"  ALL_INVARIANTS_HOLD: {res['all_soundness_invariants_hold']}")
    return 0 if res["all_soundness_invariants_hold"] else 1


if __name__ == "__main__":
    sys.exit(main())

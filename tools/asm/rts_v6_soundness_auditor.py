#!/usr/bin/env python3
"""tools/asm/rts_v6_soundness_auditor.py — Independent RTS V6 Soundness Auditor.

T2-ASM-12.2 Phase 9:
  Independently verifies the soundness and completeness of RTS completeness V6:
  1. INVALID_RESOLVED_CERTIFICATES == 0
  2. UNSUPPORTED_CALLER_COMPLETE_DOMAINS == 0
  3. MISSING_ACTIVE_RTS_CERTIFICATES == 0
  4. DEAD_RTS_NOT_IN_ACTIVE_UNIVERSE == 0
  5. DENOMINATOR_CONSISTENCY == True (1,588 + 994 = 2,582)
  Emits: workstreams/T2-ASM-12-2/rts_v6_soundness_audit.json
"""

import copy
import json
from pathlib import Path
import sys
from typing import Any, Dict, List, Set, Tuple

repo_root = Path(__file__).resolve().parent.parent.parent
sys.path.insert(0, str(repo_root))


class RTSV6SoundnessAuditor:
    def __init__(self, root: Path):
        self.root = root
        self.work_dir = root / "workstreams" / "T2-ASM-12-2"
        self.work_dir.mkdir(parents=True, exist_ok=True)

        # Byte ownership V3
        own_p = root / "workstreams/T2-ASM-10/module_byte_ownership_v3.json"
        self.ownership = json.loads(own_p.read_text(encoding="utf-8"))

        # Frontier: cleared and blocked functions
        threat_p = root / "workstreams/T2-ASM-12-1/external_threat_frontier_v2.json"
        self.threat = json.loads(threat_p.read_text(encoding="utf-8"))
        self.cleared_funcs = set(self.threat.get("cleared_functions", []))
        self.blocked_funcs = {b["function"] for b in self.threat.get("blocked_functions", [])}

        # Caller domains V5.1
        cd_p = root / "workstreams/T2-ASM-12-1/function_caller_domains_v5_1.json"
        self.cd = json.loads(cd_p.read_text(encoding="utf-8"))
        self.domains = self.cd.get("domains", {})

        # Canonical RTS Universe V2
        univ_p = self.work_dir / "canonical_rts_universe_v2.json"
        self.universe = json.loads(univ_p.read_text(encoding="utf-8"))
        self.active_sites = {s["runtime_pc"] for s in self.universe.get("active_sites", [])}
        self.dead_sites = {s["runtime_pc"] for s in self.universe.get("unreachable_sites", [])}

        # RTS V6 certificates
        rts_p = self.work_dir / "rts_completeness_v6.json"
        self.rts = json.loads(rts_p.read_text(encoding="utf-8"))
        self.certs = self.rts.get("certificates", [])

        # Build confirmed code address intervals
        self.code_intervals: List[Tuple[int, int]] = []
        for mod, d in self.ownership.get("modules", {}).items():
            for iv in d.get("intervals", []):
                if iv.get("ownership_class") == "CODE":
                    st = int(iv["runtime_start"], 16)
                    en = int(iv["runtime_end_exclusive"], 16)
                    self.code_intervals.append((st, en))

    def _is_pc_in_code(self, pc_hex: str) -> bool:
        try:
            pc = int(pc_hex, 16)
            return any(st <= pc < en for st, en in self.code_intervals)
        except ValueError:
            return False

    def run_soundness_audit(self, write_output: bool = True) -> Dict[str, Any]:
        invalid_resolved: List[Dict[str, Any]] = []
        unsupported_caller: List[Dict[str, Any]] = []
        missing_active: List[str] = []
        dead_in_active: List[str] = []

        cert_pcs = {c["runtime_pc"] for c in self.certs}

        # 1. Completeness: every active site has a certificate
        for active_pc in self.active_sites:
            if active_pc not in cert_pcs:
                missing_active.append(active_pc)

        # 2. Exclusion: no dead site is in active certificates
        for dead_pc in self.dead_sites:
            if dead_pc in cert_pcs:
                dead_in_active.append(dead_pc)

        # 3. Check every caller domain claimed complete in production domains
        for fn, d in self.domains.items():
            if d.get("caller_domain_complete", False):
                if fn not in self.cleared_funcs or fn in self.blocked_funcs:
                    unsupported_caller.append({
                        "function": fn,
                        "reason": "Function is marked caller_complete but present in blocked_functions or missing from cleared_functions."
                    })
                ret_pcs = d.get("return_pcs", [])
                if not ret_pcs or not all(self._is_pc_in_code(r) for r in ret_pcs):
                    unsupported_caller.append({
                        "function": fn,
                        "reason": "Return PCs are empty or not all in confirmed CODE."
                    })

        # 4. Individual certificate soundness (all 994 certificates)
        for c in self.certs:
            pc = c["runtime_pc"]
            sid = c["site_id"]
            fn = c["enclosing_function"]
            is_res = c["is_certified_resolved"]
            caller_comp = c["caller_domain_complete"]
            callers = c.get("callers", [])
            ret_pcs = c.get("return_pcs", [])
            pr_mech = c.get("pr_mechanism", "")

            # Check is_certified_resolved soundness
            if is_res:
                reasons: List[str] = []
                if not caller_comp:
                    reasons.append("RESOLVED_BUT_CALLER_DOMAIN_INCOMPLETE")
                if fn in self.blocked_funcs:
                    reasons.append("RESOLVED_BUT_FUNCTION_IN_BLOCKED_FRONTIER")
                if len(callers) == 0:
                    reasons.append("RESOLVED_BUT_ZERO_CALLERS")
                if len(ret_pcs) == 0:
                    reasons.append("RESOLVED_BUT_EMPTY_RETURN_DOMAIN")
                for rpc in ret_pcs:
                    if not self._is_pc_in_code(rpc):
                        reasons.append(f"RETURN_PC_NOT_IN_CONFIRMED_CODE_{rpc}")
                if pr_mech in ("AMBIGUOUS", "UNKNOWN"):
                    reasons.append(f"RESOLVED_WITH_UNVERIFIED_PR_{pr_mech}")

                if reasons:
                    invalid_resolved.append({
                        "site_id": sid,
                        "runtime_pc": pc,
                        "enclosing_function": fn,
                        "reasons": reasons
                    })

        # 5. Denominator check
        total_active = len(self.certs)
        indirect_call_jump = 1588
        expected_denom = indirect_call_jump + total_active
        actual_denom = self.rts.get("invariants", {}).get("CANONICAL_INDIRECT_DENOMINATOR", 0)
        denom_ok = (actual_denom == expected_denom)

        audit_passed = (
            len(invalid_resolved) == 0 and
            len(unsupported_caller) == 0 and
            len(missing_active) == 0 and
            len(dead_in_active) == 0 and
            denom_ok
        )

        doc = {
            "version": "1.0",
            "milestone": "T2-ASM-12.2",
            "audit_passed": audit_passed,
            "metrics": {
                "TOTAL_ACTIVE_RTS_SITES": total_active,
                "RESOLVED_RTS_CERTIFICATES": sum(1 for c in self.certs if c["is_certified_resolved"]),
                "UNRESOLVED_RTS_CERTIFICATES": sum(1 for c in self.certs if not c["is_certified_resolved"]),
                "INVALID_RESOLVED_CERTIFICATES": len(invalid_resolved),
                "UNSUPPORTED_CALLER_COMPLETE_DOMAINS": len(unsupported_caller),
                "UNSUPPORTED_CALLER_COMPLETE_CERTIFICATES": len(unsupported_caller),
                "MISSING_ACTIVE_RTS_CERTIFICATES": len(missing_active),
                "DEAD_RTS_NOT_IN_ACTIVE_UNIVERSE": len(dead_in_active),
                "DENOMINATOR_CONSISTENCY": denom_ok,
                "CANONICAL_INDIRECT_DENOMINATOR": actual_denom,
            },
            "invalid_resolved_certificates": invalid_resolved,
            "unsupported_caller_complete_domains": unsupported_caller,
            "missing_active_rts": missing_active,
            "dead_rts_in_active_universe": dead_in_active,
        }

        if write_output:
            (self.work_dir / "rts_v6_soundness_audit.json").write_text(
                json.dumps(doc, indent=2), encoding="utf-8"
            )
        return doc


def main() -> int:
    auditor = RTSV6SoundnessAuditor(repo_root)
    res = auditor.run_soundness_audit(write_output=True)
    m = res["metrics"]
    print(f"RTS V6 Soundness Audit Passed: {res['audit_passed']}")
    print(f"  Active RTS Sites: {m['TOTAL_ACTIVE_RTS_SITES']}")
    print(f"  Resolved Certificates: {m['RESOLVED_RTS_CERTIFICATES']}")
    print(f"  Unresolved Certificates: {m['UNRESOLVED_RTS_CERTIFICATES']}")
    print(f"  Invalid Resolved: {m['INVALID_RESOLVED_CERTIFICATES']}")
    print(f"  Unsupported Caller Complete: {m['UNSUPPORTED_CALLER_COMPLETE_DOMAINS']}")
    print(f"  Missing Active: {m['MISSING_ACTIVE_RTS_CERTIFICATES']}")
    print(f"  Dead in Active: {m['DEAD_RTS_NOT_IN_ACTIVE_UNIVERSE']}")
    print(f"  Canonical Indirect Denominator: {m['CANONICAL_INDIRECT_DENOMINATOR']} (Consistency: {m['DENOMINATOR_CONSISTENCY']})")
    return 0 if res["audit_passed"] else 1


if __name__ == "__main__":
    sys.exit(main())

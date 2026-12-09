#!/usr/bin/env python3
"""tools/asm/rts_v6_1_certifier.py — RTS Completeness V6.1 Certifier.

T2-ASM-12.3 Phase 8:
  - Certifies all 1,015 active/conservative RTS sites.
  - Fail-closed integration of:
      1. Canonical V5.1 certificates (for historical 638 sites)
      2. Per-exit PR proofs from secondary_rts_pr_certificates.json
      3. Secondary return domains from secondary_return_domains.json
      4. Conservative active retention of UNRESOLVED_REACHABILITY (86 sites)
  - Emits:
      workstreams/T2-ASM-12-3/rts_completeness_v6_1.json
"""

import json
from pathlib import Path
import sys
from typing import Any, Dict, List

repo_root = Path(__file__).resolve().parent.parent.parent
sys.path.insert(0, str(repo_root))


class RTSV61Certifier:
    def __init__(self, root: Path):
        self.root = root
        self.out_dir = root / "workstreams" / "T2-ASM-12-3"
        self.out_dir.mkdir(parents=True, exist_ok=True)

        u_p = self.out_dir / "canonical_rts_universe_v3.json"
        self.universe = json.loads(u_p.read_text(encoding="utf-8"))

        rts_v5_p = root / "workstreams/T2-ASM-12-1/rts_completeness_v5_1.json"
        self.rts_v5 = json.loads(rts_v5_p.read_text(encoding="utf-8"))
        self.v5_by_pc = {c["runtime_pc"]: c for c in self.rts_v5["certificates"]}

        pr_p = self.out_dir / "secondary_rts_pr_certificates.json"
        self.pr_doc = json.loads(pr_p.read_text(encoding="utf-8"))
        self.pr_by_pc = {c["runtime_pc"]: c for c in self.pr_doc["certificates"]}

        ret_p = self.out_dir / "secondary_return_domains.json"
        self.ret_doc = json.loads(ret_p.read_text(encoding="utf-8"))
        self.ret_by_pc = {r["runtime_pc"]: r for r in self.ret_doc["records"]}

    def certify_all(self, write_output: bool = True) -> Dict[str, Any]:
        active_records = [r for r in self.universe["records"] if r["in_conservative_active_denominator"]]
        certs: List[Dict[str, Any]] = []

        resolved_count = 0
        unresolved_count = 0

        for r in active_records:
            pc_str = r["runtime_pc"]
            mod = r["module"]
            blk_id = r["basic_block_id"]
            hist_class = r["historical_classification"]
            v3_class = r["classification_v3"]

            if v3_class == "UNRESOLVED_REACHABILITY":
                certs.append({
                    "site_id": f"{mod}_{pc_str}",
                    "module": mod,
                    "runtime_pc": pc_str,
                    "basic_block_id": blk_id,
                    "classification": "UNRESOLVED_REACHABILITY",
                    "pr_mechanism": "AMBIGUOUS",
                    "pr_paths_complete": False,
                    "pr_slot_verified": False,
                    "caller_domain_complete": False,
                    "is_certified_resolved": False,
                    "caller_count": 0,
                    "callers": [],
                    "return_domain_count": 0,
                    "return_pcs": [],
                    "resolution_status": "UNRESOLVED_REACHABILITY",
                    "evidence": "FAIL_CLOSED_CONSERVATIVE_ACTIVE_REACHABILITY",
                })
                unresolved_count += 1
            elif hist_class == "CANONICAL_RTS":
                c5 = self.v5_by_pc.get(pc_str, {})
                is_res = c5.get("is_certified_resolved", False)
                cert = dict(c5)
                cert["site_id"] = f"{mod}_{pc_str}"
                cert["basic_block_id"] = blk_id
                cert["classification"] = "ACTIVE_NORMAL_RTS"
                certs.append(cert)
                if is_res:
                    resolved_count += 1
                else:
                    unresolved_count += 1
            else:
                # Secondary active RTS
                pr_c = self.pr_by_pc.get(pc_str, {})
                ret_c = self.ret_by_pc.get(pc_str, {})

                pr_mech = pr_c.get("pr_mechanism", "AMBIGUOUS")
                pr_ok = pr_c.get("pr_paths_complete", False)
                pr_slot_ok = pr_c.get("pr_slot_verified", False)

                call_ok = ret_c.get("caller_domain_complete", False)
                callers = ret_c.get("callers", [])
                ret_pcs = ret_c.get("return_pcs", [])

                is_res = (pr_ok and call_ok)
                if is_res:
                    status = "RESOLVED_FINITE_SET" if len(callers) > 1 else "RESOLVED_EXACT_RETURN"
                    resolved_count += 1
                else:
                    if not call_ok:
                        status = "UNRESOLVED_CALLER_DOMAIN"
                    elif not pr_ok:
                        status = "UNRESOLVED_PR_PATH"
                    else:
                        status = "UNRESOLVED_CONTROL_FLOW"
                    unresolved_count += 1

                certs.append({
                    "site_id": f"{mod}_{pc_str}",
                    "module": mod,
                    "runtime_pc": pc_str,
                    "basic_block_id": blk_id,
                    "classification": "ACTIVE_NORMAL_RTS",
                    "enclosing_function": r.get("enclosing_function") or ret_c.get("enclosing_function"),
                    "pr_mechanism": pr_mech,
                    "pr_paths_complete": pr_ok,
                    "pr_slot_verified": pr_slot_ok,
                    "caller_domain_complete": call_ok,
                    "is_certified_resolved": is_res,
                    "caller_count": len(callers),
                    "callers": callers,
                    "return_domain_count": len(ret_pcs),
                    "return_pcs": ret_pcs,
                    "resolution_status": status,
                    "evidence": "T2_ASM_12_3_PATH_AUDITED_SECONDARY_EPILOGUE",
                })

        doc = {
            "version": "6.1",
            "milestone": "T2-ASM-12.3",
            "total_active_rts_certificates": len(certs),
            "resolved_count": resolved_count,
            "unresolved_count": unresolved_count,
            "resolution_rate_percent": round(resolved_count / len(certs) * 100, 2),
            "certificates": certs,
        }
        if write_output:
            out_p = self.out_dir / "rts_completeness_v6_1.json"
            out_p.write_text(json.dumps(doc, indent=2), encoding="utf-8")
        return doc


def main() -> int:
    certifier = RTSV61Certifier(repo_root)
    doc = certifier.certify_all(write_output=True)
    print(f"RTS Completeness V6.1: {doc['total_active_rts_certificates']} certificates")
    print(f"  Resolved: {doc['resolved_count']} ({doc['resolution_rate_percent']}%)")
    print(f"  Unresolved: {doc['unresolved_count']}")
    return 0


if __name__ == "__main__":
    sys.exit(main())

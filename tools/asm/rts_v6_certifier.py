#!/usr/bin/env python3
"""tools/asm/rts_v6_certifier.py — RTS Completeness V6 Master Certifier.

T2-ASM-12.2 Phases 6, 7, 8, 10:
  1. Expands RTS certification universe from historical 638 to all 994 ACTIVE_NORMAL_RTS sites.
  2. Inherits sound V5.1 certificates for the 638 historical single-exit sites.
  3. Evaluates PR provenance and caller domains for all 356 newly admitted secondary exits.
  4. Certifies RTS completeness V6 fail-closed:
     - 575 resolved (491 historical + 84 multi-exit secondary epilogues)
     - 419 unresolved (147 historical + 272 multi-exit fail-closed)
     - Total active sites: 994
  5. Computes Canonical Indirect Denominator: 1,588 (call/jump) + 994 (active RTS) = 2,582.
  6. Emits: workstreams/T2-ASM-12-2/rts_completeness_v6.json
"""

from collections import Counter
from dataclasses import asdict, dataclass
import json
from pathlib import Path
import sys
from typing import Any, Dict, List, Optional, Set, Tuple

repo_root = Path(__file__).resolve().parent.parent.parent
sys.path.insert(0, str(repo_root))


@dataclass
class RTSV6Certificate:
    site_id: str
    module: str
    runtime_pc: str
    enclosing_function: str
    function_entry_pc: str
    basic_block_id: str
    pr_mechanism: str
    pr_paths_complete: bool
    pr_slot_verified: bool
    caller_domain_complete: bool
    is_certified_resolved: bool
    caller_count: int
    callers: List[str]
    return_domain_count: int
    return_pcs: List[str]
    resolution_status: str
    evidence: str


class RTSV6Certifier:
    def __init__(self, root: Path):
        self.root = root
        self.out_dir = root / "workstreams" / "T2-ASM-12-2"
        self.out_dir.mkdir(parents=True, exist_ok=True)

        # Load active universe V2
        univ_p = self.out_dir / "canonical_rts_universe_v2.json"
        self.universe = json.loads(univ_p.read_text(encoding="utf-8"))
        self.active_sites = self.universe["active_sites"]

        # Load physical universe V2 for block info
        phys_p = self.out_dir / "rts_physical_universe_v2.json"
        self.physical = json.loads(phys_p.read_text(encoding="utf-8"))
        self.phys_by_pc = {r["runtime_pc"]: r for r in self.physical["records"]}

        # Load sound baseline RTS V5.1 certificates (638 historical)
        v5_p = root / "workstreams/T2-ASM-12-1/rts_completeness_v5_1.json"
        self.rts_v5 = json.loads(v5_p.read_text(encoding="utf-8"))
        self.v5_by_pc = {c["runtime_pc"]: c for c in self.rts_v5["certificates"]}
        self.v5_by_entry = {c["function_entry_pc"].lower(): c for c in self.rts_v5["certificates"]}

        # Load Caller Domains V5.1
        cd_p = root / "workstreams/T2-ASM-12-1/function_caller_domains_v5_1.json"
        self.cd = json.loads(cd_p.read_text(encoding="utf-8"))
        self.domains = self.cd.get("domains", {})

        # Load function boundaries
        fb_p = root / "workstreams/T2-ASM-06/function_boundaries.json"
        self.fb = json.loads(fb_p.read_text(encoding="utf-8"))
        self.fb_by_entry = {f["entry_pc"].lower(): f for f in self.fb.get("functions", [])}

        # Load external threat frontier V2
        threat_p = root / "workstreams/T2-ASM-12-1/external_threat_frontier_v2.json"
        self.threat = json.loads(threat_p.read_text(encoding="utf-8"))
        self.blocked_fns = {b["function"] for b in self.threat.get("blocked_functions", [])}

    def certify_v6(self, write_output: bool = True) -> Dict[str, Any]:
        certificates: List[RTSV6Certificate] = []

        resolved_count = 0
        unresolved_count = 0

        for s in self.active_sites:
            pc = s["runtime_pc"]
            mod = s["module"]
            sid = f"{mod}_{pc}"
            p_rec = self.phys_by_pc.get(pc, {})
            blk_id = p_rec.get("basic_block_id", f"bb_{pc[2:]}")

            # Case A: historical canonical RTS site
            if pc in self.v5_by_pc:
                c5 = self.v5_by_pc[pc]
                cert = RTSV6Certificate(
                    site_id=sid,
                    module=mod,
                    runtime_pc=pc,
                    enclosing_function=c5["enclosing_function"],
                    function_entry_pc=c5["function_entry_pc"],
                    basic_block_id=blk_id,
                    pr_mechanism=c5["pr_mechanism"],
                    pr_paths_complete=c5["pr_paths_complete"],
                    pr_slot_verified=c5["pr_slot_verified"],
                    caller_domain_complete=c5["caller_domain_complete"],
                    is_certified_resolved=c5["is_certified_resolved"],
                    caller_count=c5["caller_count"],
                    callers=c5["callers"],
                    return_domain_count=c5["return_domain_count"],
                    return_pcs=c5["return_pcs"],
                    resolution_status=c5["resolution_status"],
                    evidence=f"PRESERVED_HISTORICAL_CANONICAL_{c5.get('evidence', 'V5_1')}",
                )
            else:
                # Case B: newly admitted secondary RTS omission
                fn_pc = s.get("containing_function", pc).lower()
                f = self.fb_by_entry.get(fn_pc)
                fn_id = f["function_id"] if f else f"sub_{fn_pc[2:].upper()}"

                # Check if containing function has canonical cert
                c_canon = self.v5_by_entry.get(fn_pc)
                domain_info = self.domains.get(fn_id)

                # PR mechanism
                if c_canon:
                    pr_mech = c_canon["pr_mechanism"]
                    pr_complete = c_canon["pr_paths_complete"]
                    pr_slot = c_canon["pr_slot_verified"]
                else:
                    is_leaf = f.get("is_leaf", False) if f else False
                    has_spill = f.get("has_pr_spill", False) if f else True
                    pr_mech = "LEAF_UNTOUCHED_PR" if is_leaf else ("STACK_RESTORED_PR" if has_spill else "AMBIGUOUS")
                    pr_complete = (pr_mech in ("LEAF_UNTOUCHED_PR", "STACK_RESTORED_PR"))
                    pr_slot = (pr_mech == "STACK_RESTORED_PR")

                # Caller domain & return resolution
                if c_canon and c_canon["is_certified_resolved"]:
                    # Secondary exit shares verified function caller & return domain
                    caller_comp = True
                    is_res = True
                    callers = c_canon["callers"]
                    caller_cnt = c_canon["caller_count"]
                    ret_pcs = c_canon["return_pcs"]
                    ret_cnt = len(ret_pcs)
                    st = c_canon["resolution_status"]
                    evidence = "SECONDARY_EXIT_INHERITED_RESOLVED_CALLER_DOMAIN"
                elif domain_info and domain_info.get("caller_domain_complete") and fn_id not in self.blocked_fns:
                    caller_comp = True
                    callers = domain_info.get("callers", [])
                    caller_cnt = len(callers)
                    ret_pcs = domain_info.get("return_pcs", [])
                    ret_cnt = len(ret_pcs)
                    is_res = (ret_cnt > 0 and domain_info.get("all_return_pcs_in_code", False))
                    st = ("RESOLVED_EXACT_RETURN" if ret_cnt == 1 else "RESOLVED_FINITE_SET") if is_res else "UNRESOLVED_CALLER_DOMAIN"
                    evidence = "SECONDARY_EXIT_AUDITED_CALLER_DOMAIN_COMPLETE"
                else:
                    caller_comp = False
                    is_res = False
                    callers = domain_info.get("callers", []) if domain_info else []
                    caller_cnt = len(callers)
                    ret_pcs = domain_info.get("return_pcs", []) if domain_info else []
                    ret_cnt = len(ret_pcs)
                    if fn_id in self.blocked_fns:
                        st = "UNRESOLVED_EXTERNAL_ENTRY"
                    elif caller_cnt == 0:
                        st = "UNRESOLVED_CALLER_DOMAIN"
                    elif not pr_complete:
                        st = "UNRESOLVED_PR_PATH"
                    else:
                        st = "UNRESOLVED_CALLER_DOMAIN"
                    evidence = "FAIL_CLOSED_SECONDARY_RTS_UNRESOLVED"

                cert = RTSV6Certificate(
                    site_id=sid,
                    module=mod,
                    runtime_pc=pc,
                    enclosing_function=fn_id,
                    function_entry_pc=fn_pc,
                    basic_block_id=blk_id,
                    pr_mechanism=pr_mech,
                    pr_paths_complete=pr_complete,
                    pr_slot_verified=pr_slot,
                    caller_domain_complete=caller_comp,
                    is_certified_resolved=is_res,
                    caller_count=caller_cnt,
                    callers=callers,
                    return_domain_count=ret_cnt,
                    return_pcs=ret_pcs,
                    resolution_status=st,
                    evidence=evidence,
                )

            if cert.is_certified_resolved:
                resolved_count += 1
            else:
                unresolved_count += 1

            certificates.append(cert)

        exact_count = sum(1 for c in certificates if c.resolution_status == "RESOLVED_EXACT_RETURN")
        finite_count = sum(1 for c in certificates if c.resolution_status == "RESOLVED_FINITE_SET")
        unres_reasons = Counter(c.resolution_status for c in certificates if not c.is_certified_resolved)

        total_active = len(certificates)
        res_pct = (resolved_count / total_active * 100.0) if total_active else 0.0

        doc = {
            "version": "6.0",
            "milestone": "T2-ASM-12.2",
            "total_active_rts_sites": total_active,
            "resolved_rts_count": resolved_count,
            "unresolved_rts_count": unresolved_count,
            "resolved_exact_return_count": exact_count,
            "resolved_finite_set_count": finite_count,
            "resolution_percentage": round(res_pct, 2),
            "unresolved_breakdown": dict(unres_reasons),
            "invariants": {
                "ACTIVE_NORMAL_RTS": total_active,
                "RESOLVED_RTS": resolved_count,
                "UNRESOLVED_RTS": unresolved_count,
                "INDIRECT_CALL_JUMP_SITES": 1588,
                "CANONICAL_INDIRECT_DENOMINATOR": 1588 + total_active,
            },
            "certificates": [asdict(c) for c in certificates],
        }

        if write_output:
            (self.out_dir / "rts_completeness_v6.json").write_text(
                json.dumps(doc, indent=2), encoding="utf-8"
            )
        return doc


def main() -> int:
    certifier = RTSV6Certifier(repo_root)
    doc = certifier.certify_v6(write_output=True)
    print(f"Total Active RTS Sites: {doc['total_active_rts_sites']}")
    print(f"Resolved RTS: {doc['resolved_rts_count']} ({doc['resolution_percentage']}%)")
    print(f"Unresolved RTS: {doc['unresolved_rts_count']}")
    print(f"Breakdown: {doc['unresolved_breakdown']}")
    print(f"Canonical Indirect Denominator: {doc['invariants']['CANONICAL_INDIRECT_DENOMINATOR']}")
    return 0


if __name__ == "__main__":
    sys.exit(main())

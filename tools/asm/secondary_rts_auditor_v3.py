#!/usr/bin/env python3
"""tools/asm/secondary_rts_auditor_v3.py — Secondary RTS Reachability Auditor V3.

T2-ASM-12.3 Phase 2:
  - Audits all 356 historical omissions against exact block reachability from proven entries.
  - Replaces unsound heuristic reachability (has_preds or is_entry_block).
  - Classifies:
      ACTIVE_NORMAL_RTS (proven reachable from >=1 legal entry)
      UNRESOLVED_REACHABILITY (retained in conservative active denominator)
  - Emits:
      workstreams/T2-ASM-12-3/secondary_rts_reachability_v3.json
"""

import json
from pathlib import Path
import sys
from typing import Any, Dict, List

repo_root = Path(__file__).resolve().parent.parent.parent
sys.path.insert(0, str(repo_root))


class SecondaryRTSAuditorV3:
    def __init__(self, root: Path):
        self.root = root
        self.out_dir = root / "workstreams" / "T2-ASM-12-3"
        self.out_dir.mkdir(parents=True, exist_ok=True)

        rec_p = root / "workstreams/T2-ASM-12-1/rts_universe_reconciliation.json"
        self.census = json.loads(rec_p.read_text(encoding="utf-8"))

        blk_p = self.out_dir / "block_reachability_v3.json"
        self.blk_doc = json.loads(blk_p.read_text(encoding="utf-8"))

        ctu_p = root / "workstreams/T2-ASM-12-1/control_transfer_universe_v3.json"
        self.ctu = json.loads(ctu_p.read_text(encoding="utf-8"))
        self.ctu_sites = {s["site_pc"].lower(): s for s in self.ctu.get("sites", [])}

        self.pc_to_block = {}
        for b in self.blk_doc["blocks"]:
            st = int(b["start_pc"], 16)
            en = int(b["end_pc"], 16)
            for p in range(st, en + 2, 2):
                self.pc_to_block[p] = b

    def audit_secondary_rts(self, write_output: bool = True) -> Dict[str, Any]:
        omissions = [r for r in self.census["records"] if r["classification"] == "CANONICAL_INVENTORY_OMISSION"]
        audited_records: List[Dict[str, Any]] = []

        for r in omissions:
            pc_str = r["runtime_pc"]
            pc = int(pc_str, 16)
            mod = r["module"]
            s = self.ctu_sites.get(pc_str.lower(), {})
            fn = s.get("containing_function", "UNKNOWN")

            b = self.pc_to_block.get(pc)
            blk_id = b["block_id"] if b else f"bb_{pc_str[2:]}"
            is_reach = b["reachable_from_legal_entry"] if b else False

            classification = "ACTIVE_NORMAL_RTS" if is_reach else "UNRESOLVED_REACHABILITY"
            admission_status = "ADMITTED_ACTIVE_NORMAL_RTS" if is_reach else "FAIL_CLOSED_CONSERVATIVE_ACTIVE"

            audited_records.append({
                "runtime_pc": pc_str,
                "module": mod,
                "enclosing_function": fn,
                "basic_block_id": blk_id,
                "block_start_pc": b["start_pc"] if b else pc_str,
                "block_end_pc": b["end_pc"] if b else pc_str,
                "reachable_from_legal_entry": is_reach,
                "classification": classification,
                "admission_status": admission_status,
                "evidence": "INTRA_PROCEDURAL_CFG_REACHABILITY_V3",
            })

        admitted_count = sum(1 for a in audited_records if a["classification"] == "ACTIVE_NORMAL_RTS")
        unresolved_count = sum(1 for a in audited_records if a["classification"] == "UNRESOLVED_REACHABILITY")

        doc = {
            "version": "3.0",
            "milestone": "T2-ASM-12.3",
            "total_secondary_rts_audited": len(audited_records),
            "admitted_active_normal_rts_count": admitted_count,
            "unresolved_reachability_count": unresolved_count,
            "records": audited_records,
        }
        if write_output:
            out_p = self.out_dir / "secondary_rts_reachability_v3.json"
            out_p.write_text(json.dumps(doc, indent=2), encoding="utf-8")
        return doc


def main() -> int:
    auditor = SecondaryRTSAuditorV3(repo_root)
    doc = auditor.audit_secondary_rts(write_output=True)
    print(f"Secondary RTS Reachability V3: {doc['total_secondary_rts_audited']} audited")
    print(f"  Admitted Active Normal: {doc['admitted_active_normal_rts_count']}")
    print(f"  Unresolved Reachability: {doc['unresolved_reachability_count']}")
    return 0


if __name__ == "__main__":
    sys.exit(main())

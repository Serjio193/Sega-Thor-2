#!/usr/bin/env python3
"""tools/asm/canonical_rts_universe_builder_v3.py — Canonical RTS Universe V3 Builder.

T2-ASM-12.3 Phase 7:
  - Partitions all 1,017 physical RTS opcodes in confirmed SH-2 CODE into:
      ACTIVE_NORMAL_RTS (929)
      PROVEN_UNREACHABLE_RTS (13)
      UNRESOLVED_REACHABILITY (75)
  - Enforces sum == 1,017.
  - Active RTS Denominator = ACTIVE_NORMAL_RTS + UNRESOLVED_REACHABILITY = 1,004.
  - Canonical Indirect Denominator = 1,588 + 1,004 = 2,592.
  - Emits:
      workstreams/T2-ASM-12-3/canonical_rts_universe_v3.json
"""

import json
from pathlib import Path
import sys
from typing import Any, Dict, List

repo_root = Path(__file__).resolve().parent.parent.parent
sys.path.insert(0, str(repo_root))


class CanonicalRTSUniverseBuilderV3:
    def __init__(self, root: Path):
        self.root = root
        self.out_dir = root / "workstreams" / "T2-ASM-12-3"
        self.out_dir.mkdir(parents=True, exist_ok=True)

        rec_p = root / "workstreams/T2-ASM-12-1/rts_universe_reconciliation.json"
        self.census = json.loads(rec_p.read_text(encoding="utf-8"))

        blk_p = self.out_dir / "block_reachability_v3.json"
        self.blk_doc = json.loads(blk_p.read_text(encoding="utf-8"))

        sec_p = self.out_dir / "secondary_rts_reachability_v3.json"
        self.sec_doc = json.loads(sec_p.read_text(encoding="utf-8"))
        self.sec_by_pc = {r["runtime_pc"]: r for r in self.sec_doc["records"]}

        dead_p = self.out_dir / "dead_rts_exclusion_certificates_v2.json"
        self.dead_doc = json.loads(dead_p.read_text(encoding="utf-8"))
        self.dead_by_pc = {c["runtime_pc"]: c for c in self.dead_doc["certificates"]}

        self.pc_to_block = {}
        for b in self.blk_doc["blocks"]:
            st = int(b["start_pc"], 16)
            en = int(b["end_pc"], 16)
            for p in range(st, en + 2, 2):
                self.pc_to_block[p] = b

    def build_universe(self, write_output: bool = True) -> Dict[str, Any]:
        records: List[Dict[str, Any]] = []

        active_count = 0
        proven_dead_count = 0
        unresolved_count = 0

        for r in self.census["records"]:
            pc_str = r["runtime_pc"]
            pc = int(pc_str, 16)
            mod = r["module"]
            hist_class = r["classification"]

            b = self.pc_to_block.get(pc)
            blk_id = b["block_id"] if b else f"bb_{pc_str[2:]}"
            is_reach = b["reachable_from_legal_entry"] if b else False

            # Check if certified dead
            dead_c = self.dead_by_pc.get(pc_str)
            if dead_c and dead_c.get("exclusion_proven"):
                classification = "PROVEN_UNREACHABLE_RTS"
                status = "EXCLUDED_PROVEN_DEAD_FRAGMENT"
                proven_dead_count += 1
            elif is_reach:
                classification = "ACTIVE_NORMAL_RTS"
                status = "ADMITTED_ACTIVE_NORMAL_RTS"
                active_count += 1
            else:
                classification = "UNRESOLVED_REACHABILITY"
                status = "RETAINED_CONSERVATIVE_ACTIVE_UNRESOLVED"
                unresolved_count += 1

            records.append({
                "runtime_pc": pc_str,
                "module": mod,
                "generation": 0,
                "basic_block_id": blk_id,
                "block_start_pc": b["start_pc"] if b else pc_str,
                "block_end_pc": b["end_pc"] if b else pc_str,
                "reachable_from_legal_entry": is_reach,
                "historical_classification": hist_class,
                "classification_v3": classification,
                "admission_status": status,
                "in_conservative_active_denominator": (classification != "PROVEN_UNREACHABLE_RTS"),
            })

        total_physical = len(records)
        assert active_count + proven_dead_count + unresolved_count == total_physical == 1017, \
            f"Arithmetic mismatch: {active_count} + {proven_dead_count} + {unresolved_count} != {total_physical}"

        conservative_active_rts = active_count + unresolved_count
        canonical_call_jump_sites = 1588
        canonical_indirect_denominator = canonical_call_jump_sites + conservative_active_rts

        doc = {
            "version": "3.0",
            "milestone": "T2-ASM-12.3",
            "total_physical_rts_opcodes": total_physical,
            "active_normal_rts_count": active_count,
            "proven_unreachable_rts_count": proven_dead_count,
            "unresolved_reachability_count": unresolved_count,
            "conservative_active_rts_denominator": conservative_active_rts,
            "canonical_call_jump_sites": canonical_call_jump_sites,
            "canonical_indirect_denominator": canonical_indirect_denominator,
            "records": records,
        }
        if write_output:
            out_p = self.out_dir / "canonical_rts_universe_v3.json"
            out_p.write_text(json.dumps(doc, indent=2), encoding="utf-8")
        return doc


def main() -> int:
    builder = CanonicalRTSUniverseBuilderV3(repo_root)
    doc = builder.build_universe(write_output=True)
    print(f"Canonical RTS Universe V3: {doc['total_physical_rts_opcodes']} physical RTS")
    print(f"  ACTIVE_NORMAL_RTS: {doc['active_normal_rts_count']}")
    print(f"  PROVEN_UNREACHABLE_RTS: {doc['proven_unreachable_rts_count']}")
    print(f"  UNRESOLVED_REACHABILITY: {doc['unresolved_reachability_count']}")
    print(f"  Conservative Active RTS Denominator: {doc['conservative_active_rts_denominator']}")
    print(f"  Canonical Indirect Denominator: {doc['canonical_indirect_denominator']}")
    return 0


if __name__ == "__main__":
    sys.exit(main())

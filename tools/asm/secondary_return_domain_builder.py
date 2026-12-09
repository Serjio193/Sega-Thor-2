#!/usr/bin/env python3
"""tools/asm/secondary_return_domain_builder.py — Secondary Exit Caller & Return Domain Builder.

T2-ASM-12.3 Phase 6:
  - Maps reachable entry contexts to callers and derives return domains for secondary RTS.
  - Returns are exact continuations (C+4) for BSR/JSR callers.
  - Validates all return PCs fall within confirmed SH-2 CODE.
  - Emits:
      workstreams/T2-ASM-12-3/secondary_return_domains.json
"""

import json
from pathlib import Path
import sys
from typing import Any, Dict, List

repo_root = Path(__file__).resolve().parent.parent.parent
sys.path.insert(0, str(repo_root))


class SecondaryReturnDomainBuilder:
    def __init__(self, root: Path):
        self.root = root
        self.out_dir = root / "workstreams" / "T2-ASM-12-3"
        self.out_dir.mkdir(parents=True, exist_ok=True)

        sec_p = self.out_dir / "secondary_rts_reachability_v3.json"
        self.sec_doc = json.loads(sec_p.read_text(encoding="utf-8"))

        fcd_p = root / "workstreams/T2-ASM-12-1/function_caller_domains_v5_1.json"
        self.fcd = json.loads(fcd_p.read_text(encoding="utf-8"))["domains"]

        own_p = root / "workstreams/T2-ASM-10/module_byte_ownership_v3.json"
        self.ownership = json.loads(own_p.read_text(encoding="utf-8"))

        self.fn_domains: Dict[str, Dict[str, Any]] = {}
        for k, v in self.fcd.items():
            ent = v.get("entry_pc", "").lower()
            if ent:
                self.fn_domains[ent] = v
            self.fn_domains[k.lower()] = v

        self.code_ranges = []
        for mod in ("0TH2.BIN", "TH2.LOW", "SET07.BIN"):
            for iv in self.ownership["modules"][mod]["intervals"]:
                if iv["ownership_class"] == "CODE":
                    st = int(iv["runtime_start"], 16)
                    en = int(iv["runtime_end_exclusive"], 16)
                    self.code_ranges.append((st, en))

    def _is_code(self, pc: int) -> bool:
        return any(st <= pc < en for st, en in self.code_ranges)

    def build_return_domains(self, write_output: bool = True) -> Dict[str, Any]:
        active_rts = [r for r in self.sec_doc["records"] if r["classification"] == "ACTIVE_NORMAL_RTS"]
        records: List[Dict[str, Any]] = []

        for r in active_rts:
            pc_str = r["runtime_pc"]
            fn_pc_str = r.get("enclosing_function", "").lower()
            dom = self.fn_domains.get(fn_pc_str)

            if dom and dom.get("caller_domain_complete"):
                callers = sorted(dom.get("callers", []))
                ret_pcs = sorted([f"0x{int(c, 16) + 4:08X}" for c in callers])
                all_in_code = all(self._is_code(int(rp, 16)) for rp in ret_pcs)
                caller_complete = all_in_code
                status = "RETURN_DOMAIN_RESOLVED" if caller_complete else "RETURN_DOMAIN_OUT_OF_CODE"
            else:
                callers = sorted(dom.get("callers", [])) if dom else []
                ret_pcs = sorted([f"0x{int(c, 16) + 4:08X}" for c in callers]) if callers else []
                all_in_code = all(self._is_code(int(rp, 16)) for rp in ret_pcs) if ret_pcs else False
                caller_complete = False
                status = "CALLER_DOMAIN_INCOMPLETE"

            records.append({
                "runtime_pc": pc_str,
                "module": r["module"],
                "enclosing_function": r.get("enclosing_function"),
                "caller_domain_complete": caller_complete,
                "caller_count": len(callers),
                "callers": callers,
                "return_domain_count": len(ret_pcs),
                "return_pcs": ret_pcs,
                "all_return_pcs_in_code": all_in_code,
                "status": status,
            })

        complete_count = sum(1 for rec in records if rec["caller_domain_complete"])
        incomplete_count = sum(1 for rec in records if not rec["caller_domain_complete"])

        doc = {
            "version": "1.0",
            "milestone": "T2-ASM-12.3",
            "total_secondary_return_domains": len(records),
            "complete_caller_domain_count": complete_count,
            "incomplete_caller_domain_count": incomplete_count,
            "records": records,
        }
        if write_output:
            out_p = self.out_dir / "secondary_return_domains.json"
            out_p.write_text(json.dumps(doc, indent=2), encoding="utf-8")
        return doc


def main() -> int:
    builder = SecondaryReturnDomainBuilder(repo_root)
    doc = builder.build_return_domains(write_output=True)
    print(f"Secondary Return Domains: {doc['total_secondary_return_domains']} total")
    print(f"  Complete: {doc['complete_caller_domain_count']}")
    print(f"  Incomplete: {doc['incomplete_caller_domain_count']}")
    return 0


if __name__ == "__main__":
    sys.exit(main())

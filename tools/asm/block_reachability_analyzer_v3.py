#!/usr/bin/env python3
"""tools/asm/block_reachability_analyzer_v3.py — Intra-Procedural Block Reachability Engine V3.

T2-ASM-12.3 Phase 1:
  - Replaces unsound predecessor approximation (has_any_predecessor OR is_function_entry)
    with exact intra-procedural CFG reachability from proven legal logical entries.
  - Constructs basic blocks across confirmed SH-2 code (156,664 bytes across 14,498 blocks).
  - Traverses CFG from legal entry points (roots, CEG targets, audited context entries).
  - Call sites (BSR/JSR) continue ONLY at return continuation (PC+4); never enter callee.
  - Tailcalls terminate intra-procedural traversal.
  - Unreachable loops/SCCs without entry path remain strictly reachable = False.
  - Emits:
      workstreams/T2-ASM-12-3/block_reachability_v3.json
"""

from collections import deque
import json
from pathlib import Path
import sys
from typing import Any, Dict, List, Optional, Set, Tuple

repo_root = Path(__file__).resolve().parent.parent.parent
sys.path.insert(0, str(repo_root))


class BlockReachabilityAnalyzerV3:
    def __init__(self, root: Path):
        self.root = root
        self.out_dir = root / "workstreams" / "T2-ASM-12-3"
        self.out_dir.mkdir(parents=True, exist_ok=True)

        self._load_artifacts()
        self._build_blocks()
        self._compute_reachability()

    def _load_artifacts(self) -> None:
        own_p = self.root / "workstreams/T2-ASM-10/module_byte_ownership_v3.json"
        self.ownership = json.loads(own_p.read_text(encoding="utf-8"))

        ctu_p = self.root / "workstreams/T2-ASM-12-1/control_transfer_universe_v3.json"
        self.ctu = json.loads(ctu_p.read_text(encoding="utf-8"))
        self.ctu_sites = {s["site_pc"].lower(): s for s in self.ctu.get("sites", [])}

        roots_p = self.root / "workstreams/T2-ASM-12-1/root_exception_entry_domains.json"
        self.roots = json.loads(roots_p.read_text(encoding="utf-8"))

        ceg_p = self.root / "workstreams/T2-ASM-12-1/canonical_entry_graph_v3.json"
        self.ceg = json.loads(ceg_p.read_text(encoding="utf-8"))

        cfg_p = self.root / "workstreams/T2-ASM-11/context_sensitive_cfg.json"
        self.cfg_contexts = json.loads(cfg_p.read_text(encoding="utf-8"))

        rec_p = self.root / "workstreams/T2-ASM-12-1/rts_universe_reconciliation.json"
        self.census = json.loads(rec_p.read_text(encoding="utf-8"))

        self.mods = {
            "0TH2.BIN": 0x06004000,
            "TH2.LOW": 0x002DA000,
            "SET07.BIN": 0x060D8000,
        }

    def _build_blocks(self) -> None:
        self.all_code_pcs: Set[int] = set()
        self.code_ivs_by_mod: Dict[str, List[Tuple[int, int]]] = {}

        for mod_name in self.mods:
            self.code_ivs_by_mod[mod_name] = []
            for iv in self.ownership["modules"][mod_name]["intervals"]:
                if iv["ownership_class"] == "CODE":
                    st = int(iv["runtime_start"], 16)
                    en = int(iv["runtime_end_exclusive"], 16)
                    self.code_ivs_by_mod[mod_name].append((st, en))
                    for p in range(st, en, 2):
                        self.all_code_pcs.add(p)

        self.leaders: Set[int] = set()
        for mod, ivs in self.code_ivs_by_mod.items():
            for st, en in ivs:
                self.leaders.add(st)

        for r in self.roots["entries"]:
            if r["target_pc"] != "0x00000000":
                self.leaders.add(int(r["target_pc"], 16))

        for e in self.ceg["edges"]:
            t = e.get("target_pc")
            if t and t.startswith("0x"):
                self.leaders.add(int(t, 16))

        for s in self.ctu["sites"]:
            pc = int(s["site_pc"], 16)
            op = s["opcode"]
            for t in s.get("target_pcs", []):
                t_int = int(t, 16)
                if t_int in self.all_code_pcs:
                    self.leaders.add(t_int)
            if op in ("BRA", "JMP", "RTS", "BRAF"):
                if (pc + 4) in self.all_code_pcs:
                    self.leaders.add(pc + 4)
            elif op in ("BT", "BF"):
                if (pc + 2) in self.all_code_pcs:
                    self.leaders.add(pc + 2)
            elif op in ("BTS", "BFS", "BSR", "JSR"):
                if (pc + 4) in self.all_code_pcs:
                    self.leaders.add(pc + 4)

        self.blocks: Dict[int, Dict[str, Any]] = {}
        self.pc_to_block: Dict[int, int] = {}

        for mod, ivs in self.code_ivs_by_mod.items():
            for st, en in ivs:
                curr_start = st
                curr_insns: List[int] = []
                p = st
                while p < en:
                    curr_insns.append(p)
                    s = self.ctu_sites.get(f"0x{p:08x}")
                    is_end = False
                    delay_slot = None
                    if s:
                        op = s["opcode"]
                        if op in ("BRA", "JMP", "RTS", "BTS", "BFS", "BSR", "JSR"):
                            if p + 2 < en:
                                curr_insns.append(p + 2)
                                delay_slot = p + 2
                            is_end = True
                            end_pc = p + 2 if p + 2 < en else p
                            p = end_pc + 2
                        elif op in ("BT", "BF"):
                            is_end = True
                            end_pc = p
                            p += 2
                    elif (p + 2) in self.leaders or (p + 2) >= en:
                        is_end = True
                        end_pc = p
                        p += 2
                    else:
                        p += 2

                    if is_end:
                        b_info = {
                            "block_id": f"bb_{curr_start:08X}",
                            "module": mod,
                            "start_pc": curr_start,
                            "end_pc": end_pc,
                            "instructions": curr_insns,
                            "terminator": s,
                            "delay_slot": delay_slot,
                        }
                        self.blocks[curr_start] = b_info
                        for ins in curr_insns:
                            self.pc_to_block[ins] = curr_start
                        curr_start = p
                        curr_insns = []

        # Successors & Predecessors
        self.block_succs: Dict[int, Set[int]] = {spc: set() for spc in self.blocks}
        self.block_preds: Dict[int, Set[int]] = {spc: set() for spc in self.blocks}

        for spc, b in self.blocks.items():
            term = b["terminator"]
            end_pc = b["end_pc"]
            if term is None:
                nxt = end_pc + 2
                if nxt in self.blocks:
                    self.block_succs[spc].add(nxt)
                    self.block_preds[nxt].add(spc)
            else:
                op = term["opcode"]
                edge_t = term.get("edge_type", "")
                is_tc = "TAILCALL" in edge_t
                tgts = [int(t, 16) for t in term.get("target_pcs", [])]
                if op in ("BRA", "JMP", "BRAF"):
                    if not is_tc:
                        for t in tgts:
                            if t in self.pc_to_block:
                                tb = self.pc_to_block[t]
                                self.block_succs[spc].add(tb)
                                self.block_preds[tb].add(spc)
                elif op in ("BT", "BF", "BTS", "BFS"):
                    for t in tgts:
                        if t in self.pc_to_block:
                            tb = self.pc_to_block[t]
                            self.block_succs[spc].add(tb)
                            self.block_preds[tb].add(spc)
                    nxt = end_pc + 2
                    if nxt in self.blocks:
                        self.block_succs[spc].add(nxt)
                        self.block_preds[nxt].add(spc)
                elif op in ("BSR", "JSR"):
                    nxt = end_pc + 2
                    if nxt in self.blocks:
                        self.block_succs[spc].add(nxt)
                        self.block_preds[nxt].add(spc)
                elif op == "RTS":
                    pass

    def _compute_reachability(self) -> None:
        self.seed_entries: Set[int] = set()
        self.entry_provenance: Dict[int, List[str]] = {}

        for r in self.roots["entries"]:
            if r["target_pc"] != "0x00000000":
                p = int(r["target_pc"], 16)
                if p in self.pc_to_block:
                    b_ent = self.pc_to_block[p]
                    self.seed_entries.add(b_ent)
                    self.entry_provenance.setdefault(b_ent, []).append(f"ROOT:{r.get('vector_name', 'RESET')}")

        for e in self.ceg["edges"]:
            t = e.get("target_pc")
            if t and t.startswith("0x"):
                p = int(t, 16)
                if p in self.pc_to_block:
                    b_ent = self.pc_to_block[p]
                    self.seed_entries.add(b_ent)
                    self.entry_provenance.setdefault(b_ent, []).append(f"CEG:{e.get('edge_type')}:{e.get('source_pc')}")

        for c in self.cfg_contexts.get("contexts", []):
            ent = c.get("entry_pc")
            if ent and ent.startswith("0x"):
                p = int(ent, 16)
                if p in self.pc_to_block:
                    b_ent = self.pc_to_block[p]
                    self.seed_entries.add(b_ent)
                    self.entry_provenance.setdefault(b_ent, []).append(f"CONTEXT_ENTRY:{c.get('context_id')}")

        self.reachable_blocks: Set[int] = set(self.seed_entries)
        q = deque(list(self.seed_entries))

        while q:
            curr = q.popleft()
            for succ in self.block_succs.get(curr, set()):
                if succ not in self.reachable_blocks:
                    self.reachable_blocks.add(succ)
                    q.append(succ)

    def export_artifacts(self, write_output: bool = True) -> Dict[str, Any]:
        records: List[Dict[str, Any]] = []
        for spc in sorted(self.blocks):
            b = self.blocks[spc]
            is_reach = spc in self.reachable_blocks
            term = b["terminator"]
            records.append({
                "block_id": b["block_id"],
                "module": b["module"],
                "start_pc": f"0x{b['start_pc']:08X}",
                "end_pc": f"0x{b['end_pc']:08X}",
                "instruction_count": len(b["instructions"]),
                "terminator_opcode": term["opcode"] if term else None,
                "terminator_pc": term["site_pc"] if term else None,
                "reachable_from_legal_entry": is_reach,
                "is_seed_entry": spc in self.seed_entries,
                "entry_provenance": self.entry_provenance.get(spc, []),
                "predecessor_count": len(self.block_preds.get(spc, set())),
                "successor_count": len(self.block_succs.get(spc, set())),
            })

        doc = {
            "version": "3.0",
            "milestone": "T2-ASM-12.3",
            "total_basic_blocks": len(records),
            "reachable_block_count": sum(1 for r in records if r["reachable_from_legal_entry"]),
            "unreachable_block_count": sum(1 for r in records if not r["reachable_from_legal_entry"]),
            "seed_entry_block_count": len(self.seed_entries),
            "blocks": records,
        }
        if write_output:
            out_p = self.out_dir / "block_reachability_v3.json"
            out_p.write_text(json.dumps(doc, indent=2), encoding="utf-8")
        return doc


def main() -> int:
    analyzer = BlockReachabilityAnalyzerV3(repo_root)
    doc = analyzer.export_artifacts(write_output=True)
    print(f"Block Reachability V3: {doc['total_basic_blocks']} total blocks")
    print(f"  Reachable: {doc['reachable_block_count']}")
    print(f"  Unreachable: {doc['unreachable_block_count']}")
    print(f"  Seed entry blocks: {doc['seed_entry_block_count']}")
    return 0


if __name__ == "__main__":
    sys.exit(main())

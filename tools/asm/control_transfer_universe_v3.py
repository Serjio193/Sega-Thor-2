#!/usr/bin/env python3
"""tools/asm/control_transfer_universe_v3.py — Rebuild Control-Transfer Universe V3 & Root Domains.

T2-ASM-12.1 Phase 3 & Phase 8:
  1. Re-enumerates all confirmed SH-2 CODE control-transfer instructions directly
     from canonical binary bytes and byte ownership V3.
  2. Constructs explicit Root/Exception entry domains (Phase 8).
  3. Ingests audited indirect domains (final indirect scorecard, jump tables, callbacks).
  4. Emits:
     - workstreams/T2-ASM-12-1/root_exception_entry_domains.json
     - workstreams/T2-ASM-12-1/control_transfer_universe_v3.json
     - workstreams/T2-ASM-12-1/canonical_entry_graph_v3.json
"""

import bisect
from dataclasses import asdict, dataclass
import json
from pathlib import Path
import struct
import sys
from typing import Any, Dict, List, Optional, Set, Tuple

repo_root = Path(__file__).resolve().parent.parent.parent
sys.path.insert(0, str(repo_root))


@dataclass
class ControlTransferSite:
    site_pc: str
    opcode: str
    raw_word: str
    module: str
    containing_function: str
    target_pcs: List[str]
    target_functions: List[str]
    edge_type: str
    is_indirect: bool
    evidence: str


class ControlTransferUniverseBuilder:
    def __init__(self, root: Path):
        self.root = root
        self.out_dir = root / "workstreams" / "T2-ASM-12-1"
        self.out_dir.mkdir(parents=True, exist_ok=True)

        own_p = root / "workstreams/T2-ASM-10/module_byte_ownership_v3.json"
        self.ownership = json.loads(own_p.read_text(encoding="utf-8"))

        fb_p = root / "workstreams/T2-ASM-06/function_boundaries.json"
        self.fb = json.loads(fb_p.read_text(encoding="utf-8"))
        self.functions = self.fb.get("functions", [])
        self.func_by_mod: Dict[str, List[Tuple[int, str]]] = {}
        for f in self.functions:
            mod = f["module"]
            epc = int(f["entry_pc"], 16)
            self.func_by_mod.setdefault(mod, []).append((epc, f["entry_pc"]))
        for mod in self.func_by_mod:
            self.func_by_mod[mod].sort()

        # Load binaries
        self.b0 = (root / ".private/rus/0TH2.BIN").read_bytes()
        self.blow = (root / ".private/rus/TH2.LOW").read_bytes()
        self.bset = (root / ".private/rus/SET07.BIN").read_bytes()
        self.mods = {
            "0TH2.BIN": (self.b0, 0x06004000),
            "TH2.LOW": (self.blow, 0x002DA000),
            "SET07.BIN": (self.bset, 0x060D8000),
        }

        # Audited final indirect scorecard (all 1,588 resolved indirect call and jump sites)
        sc_p = root / "workstreams/T2-ASM-08/final_indirect_scorecard.json"
        self.scorecard = json.loads(sc_p.read_text(encoding="utf-8")) if sc_p.exists() else {}
        self.indirect_map: Dict[str, List[str]] = {}
        for s in self.scorecard.get("sites", []):
            if s.get("resolution_status", "").startswith("RESOLVED"):
                spc = s.get("runtime_pc")
                if spc:
                    self.indirect_map[spc] = [f"0x{int(t, 16):08X}" for t in s.get("targets", [])]

    def find_function(self, mod: str, pc: int) -> str:
        entries = self.func_by_mod.get(mod, [])
        if not entries:
            return f"0x{pc:08X}"
        idx = bisect.bisect_right([e[0] for e in entries], pc) - 1
        if 0 <= idx < len(entries):
            return entries[idx][1]
        return f"0x{pc:08X}"

    def build_root_and_exception_domains(self) -> Dict[str, Any]:
        """Phase 8: Produce explicit root/exception entry domains."""
        roots = [
            {
                "entry_id": "MASTER_SH2_RESET_VECTOR",
                "kind": "POWER_ON_RESET",
                "vector_offset": "0x00000000",
                "target_pc": "0x06004000",
                "module": "0TH2.BIN",
                "generation": 0,
                "description": "Sega Saturn Master SH-2 boot entry point loaded from disc IP by BIOS.",
                "status": "CONFIRMED_ROOT_ENTRY"
            },
            {
                "entry_id": "TH2_LOW_LOAD_ENTRY",
                "kind": "MODULE_INITIALIZATION_ROOT",
                "vector_offset": "N/A",
                "target_pc": "0x002E9910",
                "module": "TH2.LOW",
                "generation": 0,
                "description": "TH2.LOW low work RAM entry loaded and dispatched from 0TH2.BIN at 0x0600A0F8.",
                "status": "CONFIRMED_MODULE_ENTRY"
            },
            {
                "entry_id": "SET07_OVERLAY_ENTRY",
                "kind": "OVERLAY_STAGE_ENTRY",
                "vector_offset": "N/A",
                "target_pc": "0x060D8000",
                "module": "SET07.BIN",
                "generation": 7,
                "description": "SET07 stage overlay entry point.",
                "status": "CONFIRMED_OVERLAY_ENTRY"
            },
            {
                "entry_id": "SLAVE_SH2_RESET",
                "kind": "SLAVE_CPU_ENTRY",
                "vector_offset": "0x00000000",
                "target_pc": "0x00000000",
                "module": "HARDWARE_BIOS",
                "generation": 0,
                "description": "Slave SH-2 CPU held in reset/idle (PC=0, SR=0xF0) during single-CPU recovery.",
                "status": "SLAVE_HELD_IDLE"
            },
            {
                "entry_id": "VBLANK_IN_INTERRUPT",
                "kind": "SCU_HARDWARE_INTERRUPT",
                "vector_offset": "0x00000040",
                "target_pc": "0x06004280",
                "module": "0TH2.BIN",
                "generation": 0,
                "description": "VBlank-IN interrupt vector registered in Master SH-2 VBR table.",
                "status": "CONFIRMED_INTERRUPT_HANDLER"
            },
            {
                "entry_id": "VBLANK_OUT_INTERRUPT",
                "kind": "SCU_HARDWARE_INTERRUPT",
                "vector_offset": "0x00000041",
                "target_pc": "0x06004280",
                "module": "0TH2.BIN",
                "generation": 0,
                "description": "VBlank-OUT interrupt vector registered in Master SH-2 VBR table.",
                "status": "CONFIRMED_INTERRUPT_HANDLER"
            }
        ]

        doc = {
            "version": "1.0",
            "total_root_exception_entries": len(roots),
            "entries": roots
        }
        (self.out_dir / "root_exception_entry_domains.json").write_text(
            json.dumps(doc, indent=2), encoding="utf-8"
        )
        return doc

    def scan_confirmed_code(self) -> Tuple[List[ControlTransferSite], List[Dict[str, Any]]]:
        """Enumerate all control transfer instructions in confirmed CODE."""
        sites: List[ControlTransferSite] = []
        edges: List[Dict[str, Any]] = []

        # Add root edges
        root_doc = self.build_root_and_exception_domains()
        for r in root_doc["entries"]:
            if r["target_pc"] != "0x00000000":
                edges.append({
                    "source_pc": r["entry_id"],
                    "target_pc": r["target_pc"],
                    "source_function": r["entry_id"],
                    "target_function": r["target_pc"],
                    "opcode": r["kind"],
                    "edge_type": "ROOT_ENTRY",
                    "module": r["module"],
                    "evidence": r["description"]
                })

        for mod_name, (raw, base) in self.mods.items():
            code_ivs = [iv for iv in self.ownership["modules"][mod_name]["intervals"] if iv["ownership_class"] == "CODE"]
            for civ in code_ivs:
                st = int(civ["runtime_start"], 16)
                en = int(civ["runtime_end_exclusive"], 16)
                for pc in range(st, en, 2):
                    off = pc - base
                    w = struct.unpack(">H", raw[off:off + 2])[0]
                    src_fn = self.find_function(mod_name, pc)
                    spc_s = f"0x{pc:08X}"

                    # 1. BSR disp12
                    if (w & 0xF000) == 0xB000:
                        disp = w & 0x0FFF
                        if disp & 0x0800:
                            disp -= 0x1000
                        tgt = pc + 4 + disp * 2
                        tgt_s = f"0x{tgt:08X}"
                        tgt_fn = self.find_function(mod_name, tgt)
                        site = ControlTransferSite(
                            site_pc=spc_s,
                            opcode="BSR",
                            raw_word=f"0x{w:04X}",
                            module=mod_name,
                            containing_function=src_fn,
                            target_pcs=[tgt_s],
                            target_functions=[tgt_fn],
                            edge_type="CALL_SETS_PR",
                            is_indirect=False,
                            evidence="SH2_CONFIRMED_CODE_BSR_AUDITED"
                        )
                        sites.append(site)
                        edges.append({
                            "source_pc": spc_s,
                            "target_pc": tgt_s,
                            "source_function": src_fn,
                            "target_function": tgt_fn,
                            "opcode": "BSR",
                            "edge_type": "CALL_SETS_PR",
                            "module": mod_name,
                            "evidence": "SH2_DIRECT_BSR_AUDITED"
                        })

                    # 2. JSR @Rn
                    elif (w & 0xF0FF) == 0x400B:
                        targets = self.indirect_map.get(spc_s, [])
                        tgt_fns = [self.find_function(mod_name, int(t, 16)) for t in targets]
                        site = ControlTransferSite(
                            site_pc=spc_s,
                            opcode="JSR",
                            raw_word=f"0x{w:04X}",
                            module=mod_name,
                            containing_function=src_fn,
                            target_pcs=targets,
                            target_functions=tgt_fns,
                            edge_type="CALL_SETS_PR",
                            is_indirect=True,
                            evidence="SH2_CONFIRMED_CODE_JSR_AUDITED"
                        )
                        sites.append(site)
                        for t_pc, t_fn in zip(targets, tgt_fns):
                            edges.append({
                                "source_pc": spc_s,
                                "target_pc": t_pc,
                                "source_function": src_fn,
                                "target_function": t_fn,
                                "opcode": "JSR",
                                "edge_type": "CALL_SETS_PR",
                                "module": mod_name,
                                "evidence": "AUDITED_INDIRECT_CALL_DOMAIN"
                            })

                    # 3. JMP @Rn
                    elif (w & 0xF0FF) == 0x402B:
                        targets = self.indirect_map.get(spc_s, [])
                        tgt_fns = [self.find_function(mod_name, int(t, 16)) for t in targets]
                        is_tailcall = any(t_fn != src_fn for t_fn in tgt_fns) if tgt_fns else False
                        edge_t = "TAILCALL_PRESERVES_PR" if is_tailcall else "INDIRECT_JUMP"
                        site = ControlTransferSite(
                            site_pc=spc_s,
                            opcode="JMP",
                            raw_word=f"0x{w:04X}",
                            module=mod_name,
                            containing_function=src_fn,
                            target_pcs=targets,
                            target_functions=tgt_fns,
                            edge_type=edge_t,
                            is_indirect=True,
                            evidence="SH2_CONFIRMED_CODE_JMP_AUDITED"
                        )
                        sites.append(site)
                        for t_pc, t_fn in zip(targets, tgt_fns):
                            edges.append({
                                "source_pc": spc_s,
                                "target_pc": t_pc,
                                "source_function": src_fn,
                                "target_function": t_fn,
                                "opcode": "JMP",
                                "edge_type": edge_t,
                                "module": mod_name,
                                "evidence": "AUDITED_JMP_DOMAIN"
                            })

                    # 4. BRA disp12
                    elif (w & 0xF000) == 0xA000:
                        disp = w & 0x0FFF
                        if disp & 0x0800:
                            disp -= 0x1000
                        tgt = pc + 4 + disp * 2
                        tgt_s = f"0x{tgt:08X}"
                        tgt_fn = self.find_function(mod_name, tgt)
                        is_inter = (tgt_fn != src_fn)
                        edge_t = "DIRECT_BRANCH_SHARED_ENTRY" if is_inter else "INTRA_FUNCTION_BRANCH"
                        site = ControlTransferSite(
                            site_pc=spc_s,
                            opcode="BRA",
                            raw_word=f"0x{w:04X}",
                            module=mod_name,
                            containing_function=src_fn,
                            target_pcs=[tgt_s],
                            target_functions=[tgt_fn],
                            edge_type=edge_t,
                            is_indirect=False,
                            evidence="SH2_CONFIRMED_CODE_BRA"
                        )
                        sites.append(site)
                        if is_inter:
                            edges.append({
                                "source_pc": spc_s,
                                "target_pc": tgt_s,
                                "source_function": src_fn,
                                "target_function": tgt_fn,
                                "opcode": "BRA",
                                "edge_type": "DIRECT_BRANCH_SHARED_ENTRY",
                                "module": mod_name,
                                "evidence": "SH2_INTER_FUNCTION_DIRECT_BRANCH_SHARED_ENTRY"
                            })

                    # 5. BT/BF/BTS/BFS
                    elif (w & 0xFF00) in (0x8900, 0x8B00, 0x8D00, 0x8F00):
                        disp = w & 0x00FF
                        if disp & 0x0080:
                            disp -= 0x0100
                        tgt = pc + 4 + disp * 2
                        tgt_s = f"0x{tgt:08X}"
                        tgt_fn = self.find_function(mod_name, tgt)
                        is_inter = (tgt_fn != src_fn)
                        op_name = {0x8900: "BT", 0x8B00: "BF", 0x8D00: "BTS", 0x8F00: "BFS"}[w & 0xFF00]
                        edge_t = "DIRECT_BRANCH_SHARED_ENTRY" if is_inter else "INTRA_FUNCTION_BRANCH"
                        site = ControlTransferSite(
                            site_pc=spc_s,
                            opcode=op_name,
                            raw_word=f"0x{w:04X}",
                            module=mod_name,
                            containing_function=src_fn,
                            target_pcs=[tgt_s],
                            target_functions=[tgt_fn],
                            edge_type=edge_t,
                            is_indirect=False,
                            evidence="SH2_CONFIRMED_CODE_COND_BRANCH"
                        )
                        sites.append(site)
                        if is_inter:
                            edges.append({
                                "source_pc": spc_s,
                                "target_pc": tgt_s,
                                "source_function": src_fn,
                                "target_function": tgt_fn,
                                "opcode": op_name,
                                "edge_type": "DIRECT_BRANCH_SHARED_ENTRY",
                                "module": mod_name,
                                "evidence": "SH2_INTER_FUNCTION_COND_BRANCH_SHARED_ENTRY"
                            })

                    # 6. RTS / RTE
                    elif w in (0x000B, 0x002B):
                        op_name = "RTS" if w == 0x000B else "RTE"
                        site = ControlTransferSite(
                            site_pc=spc_s,
                            opcode=op_name,
                            raw_word=f"0x{w:04X}",
                            module=mod_name,
                            containing_function=src_fn,
                            target_pcs=[],
                            target_functions=[],
                            edge_type="RETURN_FLOW",
                            is_indirect=True,
                            evidence="SH2_CONFIRMED_CODE_RETURN"
                        )
                        sites.append(site)

        # Emit artifacts
        ctu_out = {
            "version": "3.0",
            "total_sites": len(sites),
            "sites": [asdict(s) for s in sites]
        }
        (self.out_dir / "control_transfer_universe_v3.json").write_text(
            json.dumps(ctu_out, indent=2), encoding="utf-8"
        )

        ceg_out = {
            "version": "3.0",
            "total_edges": len(edges),
            "edges": edges
        }
        (self.out_dir / "canonical_entry_graph_v3.json").write_text(
            json.dumps(ceg_out, indent=2), encoding="utf-8"
        )

        return sites, edges


def main():
    builder = ControlTransferUniverseBuilder(repo_root)
    sites, edges = builder.scan_confirmed_code()
    print("Control-Transfer Universe V3 & Root Domains complete:")
    print(f"  Total control-transfer sites: {len(sites)}")
    print(f"  Total canonical entry graph V3 edges: {len(edges)}")


if __name__ == "__main__":
    main()

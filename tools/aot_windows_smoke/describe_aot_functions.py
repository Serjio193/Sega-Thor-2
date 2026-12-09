#!/usr/bin/env python3
"""Enrich AOT function lists with static C++20/SH-2 metadata and porting descriptions.

Parses saturnkit-generated C++20 files (`vslice_gen/p_*.cpp`) to extract per-function
instruction counts, calls, loops, WRAM/MMIO domains, roles, and English porting hints
for console-porting readiness.
"""

from __future__ import annotations

import argparse
import json
import re
from pathlib import Path
from typing import Any

REPO_ROOT = Path(__file__).resolve().parents[2]
DEFAULT_GEN_DIR = Path(r"C:\Users\serji\AppData\Local\Temp\aot_oth2_boot_clean5\vslice_gen")
DEFAULT_LIST = REPO_ROOT / "pipeline" / "artifacts" / "gameplay" / "aot_windows_suite" / "next_500_functions.json"

FUNC_START_RE = re.compile(r"^void (f_[0-9A-Fa-f]{8})\(SH2Context& c\) \{$")
CALL_RE = re.compile(r"\b(f_[0-9A-Fa-f]{8})\(c\)")
HEX_CONST_RE = re.compile(r"\b0x([0-9A-Fa-f]{6,8})u\b")


def classify_mmio_domain(addr: int) -> str | None:
    """Return Saturn hardware/MMIO domain name for a 32-bit guest constant, or None."""
    masked = addr & 0x1FFFFFFF
    if 0x05800000 <= masked <= 0x058FFFFF:
        return "CD-Block"
    if 0x05A00000 <= masked <= 0x05BFFFFF:
        return "SCSP/SoundRAM"
    if 0x05C00000 <= masked <= 0x05DFFFFF:
        return "VDP1"
    if 0x05E00000 <= masked <= 0x05FFFFFF:
        return "VDP2"
    if 0x00100000 <= masked <= 0x001000FF:
        return "SMPC"
    if 0x1FE00000 <= masked <= 0x1FFFFFFF or addr >= 0xFFFFFE00:
        return "SH2-OnChip"
    if 0x05FE0000 <= masked <= 0x05FE00FF:
        return "SCU"
    return None


def is_ram_addr(addr: int) -> bool:
    """Return True if address lies in Saturn High WRAM or Low WRAM."""
    masked = addr & 0x1FFFFFFF
    return (0x06000000 <= masked <= 0x060FFFFF) or (0x00200000 <= masked <= 0x002FFFFF)


def analyze_cpp_function(func_name: str, body: str) -> dict[str, Any]:
    """Extract structural metadata and English porting description from one C++ function body."""
    lines = body.splitlines()
    insn_count = sum(1 for ln in lines if "// 0" in ln)
    has_loop = "SH2_POLL(c)" in body
    has_indirect = "sh2_call(c," in body
    has_store = any(op in body for op in ("st8(", "st16(", "st32("))
    has_load = any(op in body for op in ("ld8(", "ld16(", "ld32("))
    calls = sorted(set(CALL_RE.findall(body)) - {func_name})

    mmio_domains: set[str] = set()
    ram_addrs: list[str] = []
    seen_ram: set[str] = set()
    for m in HEX_CONST_RE.findall(body):
        val = int(m, 16)
        dom = classify_mmio_domain(val)
        if dom:
            mmio_domains.add(dom)
        elif is_ram_addr(val):
            h = f"0x{val:08X}"
            if h not in seen_ram:
                seen_ram.add(h)
                ram_addrs.append(h)

    if insn_count <= 4 and not calls and not has_loop and not has_store:
        role = "leaf_stub_or_getter"
    elif has_indirect and not has_loop and insn_count <= 8:
        role = "thunk_dispatcher"
    elif has_loop and mmio_domains:
        role = "loop_mmio_wait"
    elif has_loop:
        role = "loop_iter"
    elif not calls and not mmio_domains and not has_indirect:
        role = "pure_leaf"
    else:
        role = "caller_routine"

    parts = [f"{role} ({insn_count} SH-2 insns)"]
    if calls:
        parts.append(f"calls {len(calls)} fn(s): {', '.join(calls[:3])}")
    if has_indirect:
        parts.append("uses indirect sh2_call")
    if mmio_domains:
        parts.append(f"touches MMIO [{', '.join(sorted(mmio_domains))}]")
    if has_store and ram_addrs:
        parts.append(f"writes/accesses WRAM {', '.join(ram_addrs[:3])}")
    elif has_load and ram_addrs:
        parts.append(f"reads WRAM {', '.join(ram_addrs[:3])}")

    if role in ("pure_leaf", "leaf_stub_or_getter") and not ram_addrs:
        hint = "Direct portable C++20 helper (no Saturn RAM/MMIO dependencies)."
    elif mmio_domains:
        hint = f"Abstract {', '.join(sorted(mmio_domains))} hardware access via thor::hw::NativeSaturnSystem."
    elif has_loop:
        hint = "Replace/bound polling loop with frame-stepped host logic or thor::game state."
    elif has_indirect:
        hint = "Resolve indirect jump-table/vector target before native promotion."
    else:
        hint = "Map WRAM struct accesses to thor::game::PlayerStateSlice / host structs."

    return {
        "insn_count": insn_count,
        "role": role,
        "has_loop": has_loop,
        "has_indirect_call": has_indirect,
        "calls": calls[:8],
        "mmio_domains": sorted(mmio_domains),
        "ram_refs": ram_addrs[:6],
        "description": "; ".join(parts) + ".",
        "porting_hint": hint,
    }


def parse_vslice_dir(gen_dir: Path, target_funcs: set[str] | None = None) -> dict[str, dict[str, Any]]:
    """Parse generated p_*.cpp files and return metadata keyed by `f_XXXXXXXX`."""
    results: dict[str, dict[str, Any]] = {}
    for cpp in sorted(gen_dir.glob("p_*.cpp")):
        cur_name: str | None = None
        cur_lines: list[str] = []
        with cpp.open("r", encoding="utf-8", errors="replace") as f:
            for line in f:
                m = FUNC_START_RE.match(line.rstrip("\r\n"))
                if m:
                    cur_name = m.group(1)
                    cur_lines = [line]
                elif cur_name is not None:
                    cur_lines.append(line)
                    if line.startswith("}"):
                        if target_funcs is None or cur_name in target_funcs:
                            results[cur_name] = analyze_cpp_function(cur_name, "".join(cur_lines))
                        cur_name = None
                        cur_lines = []
    return results


def enrich_function_list(list_path: Path, gen_dir: Path) -> dict[str, Any]:
    """Enrich an existing JSON function list in-place with C++20 porting descriptions."""
    data = json.loads(list_path.read_text(encoding="utf-8"))
    target_names = {entry["func"] for entry in data.get("functions", [])}
    parsed = parse_vslice_dir(gen_dir, target_names)
    described = 0
    role_counts: dict[str, int] = {}
    for entry in data.get("functions", []):
        meta = parsed.get(entry["func"])
        if meta:
            entry.update(meta)
            described += 1
            r = meta["role"]
            role_counts[r] = role_counts.get(r, 0) + 1
    data["described_count"] = described
    data["role_summary"] = dict(sorted(role_counts.items()))
    list_path.write_text(json.dumps(data, indent=2) + "\n", encoding="utf-8")
    return data


def main() -> int:
    parser = argparse.ArgumentParser(description="Add C++20 porting descriptions to AOT function list.")
    parser.add_argument("--list", type=Path, default=DEFAULT_LIST)
    parser.add_argument("--gen-dir", type=Path, default=DEFAULT_GEN_DIR)
    args = parser.parse_args()
    out = enrich_function_list(args.list, args.gen_dir)
    print(f"Described {out['described_count']}/{out['total']} functions: {out['role_summary']}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

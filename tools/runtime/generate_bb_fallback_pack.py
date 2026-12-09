#!/usr/bin/env python3
"""Generate verified SH-2 basic-block C++20 dispatch shards to eliminate step_sh2 fallback."""

from __future__ import annotations

import argparse
import json
import re
import sys
from pathlib import Path
from typing import Any

REPO_ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(REPO_ROOT / "pipeline" / "tools"))
import translate_function as tf  # noqa: E402

DELAYED_OPS = {"BRA", "BRAF", "BSR", "BSRF", "JSR", "JMP", "RTS", "RTE", "BT_S", "BF_S"}
TERM_OPS = DELAYED_OPS | {"BT", "BF"}


def collect_rt_effective() -> set[int]:
    """Collect active function entry addresses already handled by StandaloneRuntime dispatchers."""
    rt_active: set[int] = set()
    for p in (REPO_ROOT / "src" / "runtime").glob("standalone_*dispatch*.cpp"):
        for line in p.read_text(encoding="utf-8", errors="ignore").splitlines():
            s = line.strip()
            if s.startswith("//") or "return false;" in s:
                continue
            for m in re.finditer(r"case\s+0x([0-9A-Fa-f]{8})u?\s*:", s):
                rt_active.add(int(m.group(1), 16))
    bypassed: set[int] = set()
    for p in (REPO_ROOT / "src" / "runtime").glob("standalone_0th2_p60_64_s*_dispatch.cpp"):
        for line in p.read_text(encoding="utf-8", errors="ignore").splitlines():
            for m in re.finditer(r"case\s+0x([0-9A-Fa-f]{8})u?\s*:", line):
                bypassed.add(int(m.group(1), 16))
    return rt_active - bypassed


def discover_module_blocks(
    ir_path: Path,
    seeds: set[int],
    lo: int,
    hi: int,
    rt_effective: set[int],
) -> list[tuple[int, list[dict[str, Any]]]]:
    """Discover reachable basic blocks via 2-pass BFS and split cleanly at all branch/seed boundaries."""
    raw = json.loads(ir_path.read_text(encoding="utf-8"))
    ir: dict[int, dict[str, Any]] = {int(ins["pc"], 16): ins for ins in raw["instructions"]}

    work = sorted(pc for pc in seeds if lo <= pc < hi and pc in ir)
    split_pts: set[int] = set(work)
    seen_ins: set[int] = set()

    while work:
        pc = work.pop(0)
        while pc in ir and pc not in seen_ins:
            seen_ins.add(pc)
            ins = ir[pc]
            op = ins["opcode_id"]
            if op in TERM_OPS:
                if op in DELAYED_OPS and (pc + 2) in ir:
                    seen_ins.add(pc + 2)
                tgt_s = ins.get("target_vma", "0x00000000")
                tgt = int(tgt_s, 16) if tgt_s and tgt_s != "0x00000000" else 0
                if tgt and lo <= tgt < hi:
                    split_pts.add(tgt)
                    if tgt not in seen_ins and not (op in ("BSR", "JSR") and tgt in rt_effective):
                        work.append(tgt)
                if op in ("BT", "BF", "BT_S", "BF_S", "BSR", "BSRF", "JSR"):
                    ft = pc + (4 if op in DELAYED_OPS else 2)
                    if lo <= ft < hi and ft in ir:
                        split_pts.add(ft)
                        if ft not in seen_ins:
                            work.append(ft)
                break
            pc += 2

    blocks: list[tuple[int, list[dict[str, Any]]]] = []
    for start in sorted(p for p in split_pts if p in seen_ins and p in ir):
        pc = start
        ins_list: list[dict[str, Any]] = []
        while pc in ir and len(ins_list) < 128:
            if pc != start and pc in split_pts:
                break
            ins = dict(ir[pc])
            ins["_pc"] = pc
            op = ins["opcode_id"]
            ins_list.append(ins)
            if op in TERM_OPS:
                if op in DELAYED_OPS and (pc + 2) in ir:
                    if ir[pc + 2]["opcode_id"] in TERM_OPS:
                        # Data word decoded as delayed branch with another branch in its slot; stop before it.
                        ins_list.pop()
                        break
                    slot = dict(ir[pc + 2])
                    slot["_pc"] = pc + 2
                    ins_list.append(slot)
                break
            pc += 2
        if ins_list:
            blocks.append((start, ins_list))
    return blocks


def emit_block_cpp(mod_tag: str, start_pc: int, instrs: list[dict[str, Any]]) -> str:
    """Emit one C++20 basic-block function `bb_<mod_tag>_<pc>(Sh2CpuState&, ISh2Memory&)`."""
    last = instrs[-1]
    br_ins = None
    slot_ins = None
    has_delay = False
    if len(instrs) >= 2 and instrs[-2]["opcode_id"] in DELAYED_OPS:
        has_delay = True
        br_ins = instrs[-2]
        slot_ins = instrs[-1]
    elif last["opcode_id"] in ("BT", "BF"):
        br_ins = last

    straight = instrs[:-2] if has_delay else (instrs[:-1] if br_ins else instrs)
    lines = [f"void bb_{mod_tag}_{start_pc:08X}(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {{"]
    lines.append("    (void)mem;")
    for ins in straight:
        for stmt in tf.translate_instr(ins):
            lines.append(f"    {stmt}")

    if has_delay and br_ins is not None:
        op = br_ins["opcode_id"]
        tgt = br_ins.get("target_vma", "0x00000000")
        ft = br_ins["_pc"] + 4
        cond_var = None
        if op == "BT_S":
            lines.append("    const bool branch_taken = state.get_t();")
            cond_var = "branch_taken"
        elif op == "BF_S":
            lines.append("    const bool branch_taken = !state.get_t();")
            cond_var = "branch_taken"
        elif op in ("JSR", "JMP", "BRAF", "BSRF"):
            lines.append(f"    const uint32_t branch_reg = state.r[{br_ins['rn']}];")

        if slot_ins is not None:
            for stmt in tf.translate_instr(slot_ins):
                lines.append(f"    {stmt}")

        if cond_var:
            lines.append(f"    state.pc = {cond_var} ? {tgt}u : 0x{ft:08X}u;")
        elif op == "BRA":
            lines.append(f"    state.pc = {tgt}u;")
        elif op == "BRAF":
            lines.append(f"    state.pc = 0x{ft:08X}u + branch_reg;")
        elif op == "BSR":
            lines.append(f"    state.pr = 0x{ft:08X}u;")
            lines.append(f"    state.pc = {tgt}u;")
        elif op == "BSRF":
            lines.append(f"    state.pr = 0x{ft:08X}u;")
            lines.append(f"    state.pc = 0x{ft:08X}u + branch_reg;")
        elif op == "JSR":
            lines.append(f"    state.pr = 0x{ft:08X}u;")
            lines.append("    state.pc = branch_reg;")
        elif op == "JMP":
            lines.append("    state.pc = branch_reg;")
        elif op == "RTS":
            lines.append("    state.pc = state.pr;")
        elif op == "RTE":
            lines.append("    state.pc = mem.read32(state.r[15]); state.r[15] += 4u;")
            lines.append("    state.sr = mem.read32(state.r[15]) & 0x3F3u; state.r[15] += 4u;")
    elif br_ins is not None:
        op = br_ins["opcode_id"]
        tgt = br_ins.get("target_vma", "0x00000000")
        ft = br_ins["_pc"] + 2
        if op == "BT":
            lines.append(f"    state.pc = state.get_t() ? {tgt}u : 0x{ft:08X}u;")
        else:
            lines.append(f"    state.pc = (!state.get_t()) ? {tgt}u : 0x{ft:08X}u;")
    else:
        next_pc = instrs[-1]["_pc"] + 2
        lines.append(f"    state.pc = 0x{next_pc:08X}u;")

    lines.append("    state.delayed_pc = std::nullopt;")
    lines.append("}")
    return "\n".join(lines)


def main() -> int:
    parser = argparse.ArgumentParser(description="Generate standalone SH-2 basic-block C++20 shards.")
    parser.add_argument("--scratch", type=Path, required=True)
    parser.add_argument("--shard-size", type=int, default=300)
    args = parser.parse_args()

    rt_effective = collect_rt_effective()
    fb_pcs: set[int] = set()
    set06_fb: set[int] = {0x060F87CA}
    for p in args.scratch.glob("fb_*.txt"):
        for line in p.read_text(encoding="utf-8").splitlines():
            pc = int(line.split()[0], 16)
            fb_pcs.add(pc)
            if 0x060F87CA <= pc <= 0x060F8A42:
                set06_fb.add(pc)
    ovl_common_fb = {0x060F90B4, 0x060FA67C, 0x060FAB4C, 0x060FAEDC, 0x060FB11C, 0x060FB1C8}

    l1_dir = REPO_ROOT / "pipeline" / "artifacts" / "gameplay" / "aot_windows_suite" / "set_oracle_l1_l2"
    miss_0th2 = {int(x["func"].split("_")[-1], 16) for x in json.loads((l1_dir / "0th2_l1_l2.json").read_text())["functions"]} - rt_effective
    miss_low = {int(x["func"].split("_")[-1], 16) for x in json.loads((l1_dir / "th2_low_l1_l2.json").read_text())["functions"]} - rt_effective
    miss_s07 = {int(x["func"].split("_")[-1], 16) for x in json.loads((l1_dir / "set07_l1_l2.json").read_text())["functions"]} - rt_effective

    specs = [
        ("0th2", "thor::game::k0Th2Crc32", "crc_0th2", args.scratch / "0th2_all.json", miss_0th2 | fb_pcs, 0x06004000, 0x06088000),
        ("th2low", "thor::game::kTh2LowCrc32", "crc_th2low", args.scratch / "th2low_all.json", miss_low | fb_pcs, 0x002DA000, 0x002FE800),
        ("set07", "thor::game::kSet07Crc32", "crc_set07", args.scratch / "set07_all.json", miss_s07 | fb_pcs, 0x060D8000, 0x060F0000),
        ("set00", "thor::game::kSet00Crc32", "crc_overlay", args.scratch / "set00_all.json", {0x060F90A4, 0x060FA67C, 0x060FA68C, 0x060FAB4C, 0x060FAECC, 0x060FB1C8, 0x060FB1D8}, 0x060F8000, 0x06100000),
        ("set01", "thor::game::kSet01Crc32", "crc_overlay", args.scratch / "set01_all.json", {0x060F90A4, 0x060FAB4C, 0x060FAB5C, 0x060FB11C, 0x060FB12C, 0x060FB1C8, 0x060FB1D8}, 0x060F8000, 0x06100000),
        ("set02", "thor::game::kSet02Crc32", "crc_overlay", args.scratch / "set02_all.json", {0x060F90A4, 0x060FA67C, 0x060FA68C, 0x060FAECC, 0x060FAEDC, 0x060FB1C8, 0x060FB1D8}, 0x060F8000, 0x06100000),
        ("set03", "thor::game::kSet03Crc32", "crc_overlay", args.scratch / "set03_all.json", {0x060F90A4, 0x060FA67C, 0x060FA68C, 0x060FB11C, 0x060FB12C}, 0x060F8000, 0x06100000),
        ("set04", "thor::game::kSet04Crc32", "crc_overlay", args.scratch / "set04_all.json", {0x060F90A4, 0x060FAB4C, 0x060FAB5C, 0x060FB1C8, 0x060FB1D8}, 0x060F8000, 0x06100000),
        ("set05", "thor::game::kSet05Crc32", "crc_overlay", args.scratch / "set05_all.json", {0x060F90A4, 0x060F90B4}, 0x060F8000, 0x06100000),
        ("set06", "thor::game::kSet06Crc32", "crc_overlay", args.scratch / "set06_all.json", set06_fb, 0x060F8000, 0x06100000),
    ]

    out_dir = REPO_ROOT / "src" / "runtime" / "bb"
    out_dir.mkdir(parents=True, exist_ok=True)
    for old in out_dir.glob("*.cpp"):
        old.unlink()

    cmake_files: list[str] = ["src/runtime/bb/standalone_bb_router.cpp"]
    router_decls: list[str] = []
    router_branches: list[str] = []
    total_blocks = 0

    for mod_tag, crc_expr, crc_arg, ir_path, seeds, lo, hi in specs:
        blocks = discover_module_blocks(ir_path, seeds, lo, hi, rt_effective)
        if not blocks:
            continue
        total_blocks += len(blocks)
        shard_idx = 0
        for off in range(0, len(blocks), args.shard_size):
            chunk = blocks[off : off + args.shard_size]
            shard_name = f"standalone_bb_{mod_tag}_s{shard_idx}.cpp"
            shard_path = out_dir / shard_name
            cmake_files.append(f"src/runtime/bb/{shard_name}")
            min_pc = chunk[0][0]
            max_pc = chunk[-1][0]
            fn_name = f"dispatch_bb_{mod_tag}_s{shard_idx}"
            router_decls.append(f"uint32_t {fn_name}(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem);")
            router_branches.append(
                f"    if ({crc_arg} == {crc_expr} && pc >= 0x{min_pc:08X}u && pc <= 0x{max_pc:08X}u) {{ "
                f"if (const uint32_t c = {fn_name}(pc, cpu, mem)) return c; }}"
            )

            parts = [
                "// GENERATED FILE - DO NOT EDIT MANUALLY",
                "// Mechanically lifted SH-2 basic-block shard for zero-fallback StandaloneRuntime.",
                '#include "thor/sh2/sh2_memory.hpp"',
                '#include "thor/sh2/sh2_state.hpp"',
                "#include <cstdint>",
                "#include <optional>\n",
                "namespace thor::runtime::bb {\nnamespace {",
            ]
            for start_pc, instrs in chunk:
                parts.append(emit_block_cpp(mod_tag, start_pc, instrs))
            parts.append("} // namespace\n")
            parts.append(f"uint32_t {fn_name}(uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {{")
            parts.append("    switch (pc) {")
            for start_pc, instrs in chunk:
                parts.append(
                    f"        case 0x{start_pc:08X}u: bb_{mod_tag}_{start_pc:08X}(cpu, mem); return {len(instrs)}u;"
                )
            parts.append("        default: return 0u;")
            parts.append("    }\n}\n} // namespace thor::runtime::bb\n")
            shard_path.write_text("\n".join(parts), encoding="utf-8")
            shard_idx += 1
        print(f"  {mod_tag}: {len(blocks)} blocks across {shard_idx} shards")

    router_lines = [
        "// GENERATED FILE - DO NOT EDIT MANUALLY",
        '#include "thor/runtime/standalone_bb_dispatch.hpp"',
        '#include "thor/game/overlay_generation.hpp"\n',
        "namespace thor::runtime::bb {",
        *router_decls,
        "} // namespace thor::runtime::bb\n",
        "namespace thor::runtime {",
        "uint32_t try_dispatch_standalone_bb(",
        "    uint32_t crc_0th2, uint32_t crc_th2low, uint32_t crc_overlay, uint32_t crc_set07,",
        "    uint32_t pc, thor::sh2::Sh2CpuState& cpu, thor::sh2::ISh2Memory& mem) {",
        "    using namespace thor::runtime::bb;",
        *router_branches,
        "    return 0u;",
        "}",
        "} // namespace thor::runtime\n",
    ]
    (out_dir / "standalone_bb_router.cpp").write_text("\n".join(router_lines), encoding="utf-8")

    cmake_lines = [
        "# GENERATED FILE - DO NOT EDIT MANUALLY",
        "set(THOR_RUNTIME_BB_SOURCES",
        *[f"    {f}" for f in cmake_files],
        ")",
    ]
    (REPO_ROOT / "cmake" / "ThorRuntimeBbSources.cmake").write_text("\n".join(cmake_lines) + "\n", encoding="utf-8")
    print(f"Total generated basic blocks: {total_blocks} across {len(cmake_files) - 1} shards.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

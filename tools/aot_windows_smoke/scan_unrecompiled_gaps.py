#!/usr/bin/env python3
"""Scan lifted AOT modules vs raw Saturn binaries using saturnkit.recomp.discover.

Discovers (Pass 1 + Pass 2 + Pass 3):
1. Unlifted executable modules (`SET07.BIN@0x060D8000`: 415+ functions, 49+ KB code).
2. True function entry points before mid-prologue seeds and iterative post-terminator
   SHC pre-prologue functions (where 1-8 register setup instructions precede
   `mov.l rN,@-r15`, `sts.l pr,@-r15`, or `add #-imm,r15`), including after `0xFFFF`
   literal-pool alignment padding, run to a fixed point.
3. Unreached pure leaf functions at code boundaries (`_boundary(a)` or after `0xFFFF`/`0x0009`
   alignment padding), including:
   - SHC compiler runtime shift ladders (`shll`, `shll2`, `shll8`, `shll16`, `shlr`, `shlr2`,
     `shlr8`, `shlr16`, `shar`, `rotl`, `rotr`, `rts; nop`);
   - 3D fixed-point vector dot-product helpers (`sts mach,r1; sts macl,r2; ... mac.l @r4+,@r5+; ... rts; xtrct r3,r0`);
   - SH-2 hardware division unit (`0xFFFFFF00`) critical-section wrappers (`mov.l r3,@-r15; mov #-16,r3; stc.l sr,@-r15; ...`);
   - Unconditional `bra` tail-branch helper stubs (`0x06078DE2` in `0TH2.BIN` and `0x060DECFA` in `SET07.BIN`).
4. Cross-module function pointer tables (`TH2.LOW`'s API export vector table at
   `0x002E2000..0x002E20F4` pointing into `0TH2.BIN`) and unrolled copy-table entries.
"""

from __future__ import annotations

import argparse
import json
import re
import struct
import sys
from pathlib import Path
from typing import Any

DEFAULT_WORK_ROOT = Path(r"C:\Users\serji\AppData\Local\Temp\aot_oth2_boot_clean5")
DEFAULT_RETAIL_DIR = Path(r"C:\Github\Sega-Thor-2\.private\rus")


def extract_current_seeds(ps1_path: Path) -> dict[str, list[int]]:
    """Parse current seed lists from tools/aot_windows_smoke/run_0th2_vertical_slice.ps1."""
    text = ps1_path.read_text(encoding="utf-8")
    seeds: dict[str, list[int]] = {}
    m0 = re.search(r'\$oth2Seeds\s*=\s*"([^"]+)"', text)
    if m0:
        seeds["0TH2"] = [int(x, 16) for x in m0.group(1).split(",") if x.strip()]
    ml = re.search(r'\$seeds\s*=\s*"([^"]+)"', text)
    if ml:
        seeds["TH2_LOW"] = [int(x, 16) for x in ml.group(1).split(",") if x.strip()]
    for ms in re.finditer(r'"(SET0\d)=[^@]+@0x060F8000\+([^"]+)"', text):
        seeds[ms.group(1)] = [int(x, 16) for x in ms.group(2).split(",") if x.strip()]
    for ms7 in re.finditer(r'"(SET07)=[^@]+@0x060D8000(?:\+([^"]*))?"', text):
        s_str = ms7.group(2) or ""
        seeds["SET07"] = [int(x, 16) for x in s_str.split(",") if x.strip()]
    return seeds


def inspect_th2_low_export_vector_table(
    th2_low_bytes: bytes, oth2_prog: Any
) -> list[dict[str, Any]]:
    """Inspect TH2.LOW's 0x002E2000..0x002E20F8 API pointer table targeting 0TH2.BIN."""
    base = 0x002DA000
    tbl_start = 0x002E2000 - base
    tbl_end = 0x002E20F8 - base
    entries: list[dict[str, Any]] = []
    for off in range(tbl_start, tbl_end, 4):
        slot_addr = base + off
        target = struct.unpack(">I", th2_low_bytes[off : off + 4])[0]
        in_funcs = target in oth2_prog.funcs
        in_code = target in oth2_prog.code
        valid_descent = False
        insns_preview: list[str] = []
        if oth2_prog.inside(target):
            f, _ = oth2_prog._descend(target, commit=False)
            valid_descent = not f.bad and len(f.code) > 0
            for k in range(min(6, len(f.code))):
                insns_preview.append(oth2_prog.img.insn(target + k * 2).text)
        entries.append({
            "slot": f"0x{slot_addr:08X}",
            "target": f"0x{target:08X}",
            "is_entry_in_0th2": in_funcs,
            "is_in_0th2_code": in_code,
            "valid_descent": valid_descent,
            "preview": insns_preview,
        })
    return entries


def is_extended_prologue_word(w: int) -> bool:
    """Return True if w is a stack push (`mov.l r0..r14,@-r15`, `sts.l pr/mac*,@-r15`, `stc.l sr,@-r15`, `add #-imm,r15`)."""
    if (w & 0xFF0F) == 0x2F06:
        return True
    if w in (0x4F22, 0x4F02, 0x4F12, 0x4F03):
        return True
    if (w & 0xFF80) == 0x7F80:
        return True
    return False


def is_shift_r0_word(w: int) -> bool:
    """Return True if w is an SH-2 shift/rotate on R0 or `and #imm,r0` in an SHC shift ladder."""
    return w in (
        0x4000, 0x4001, 0x4004, 0x4005, 0x4008, 0x4009,
        0x4018, 0x4019, 0x4020, 0x4021, 0x4028, 0x4029,
        0x600C, 0x600D, 0x600E, 0x600F, 0x300A,
    ) or (w & 0xFF00) in (0xC900, 0xCB00)


def is_epilogue_or_bad_leaf(prog: Any, c: int, f: Any) -> bool:
    """Return True if candidate `c` is an unreachable dead-code epilogue tail or uses non-math mac.l data."""
    img = prog.img
    op0 = img.insn(c)
    w0 = img.u16(c)
    is_rts_nop = (
        img.contains(c, 4)
        and img.u32(c) == 0x000B0009
        and (
            c == 0x060F8040
            or (c - 2) in prog.code
            or (c - 2) in prog.data
            or (c + 4) in prog.code
            or (c + 4) in prog.data
            or (c - 2 >= prog.lo and img.u16(c - 2) in (0x0009, 0xFFFF))
        )
    )
    # Also allow `rts` + delay-slot getter (`rts; mov #0/1,r0` or `rts; mov.l @(disp,r4),r0`)
    is_rts_getter = (
        w0 == 0x000B
        and img.contains(c, 4)
        and (img.u16(c + 2) in (0xE000, 0xE001) or (img.u16(c + 2) & 0xFFF0) == 0x5040)
    )
    is_mac_saver = w0 in (0x010A, 0x021A)
    if not is_rts_nop and not is_rts_getter and not is_shift_r0_word(w0) and not is_mac_saver:
        if op0.op in ("bt", "bf", "bt/s", "bf/s", "bra", "rts", "rte", "nop", "lds.l"):
            return True
        if op0.op == "add" and op0.n == 15 and op0.imm is not None and op0.imm > 0:
            return True
        if op0.fmt == "mov.l @Rm+,Rn" and op0.m == 15:
            return True
        if w0 < 0x1000:
            return True
    for ca in f.code:
        w = img.u16(ca)
        if w == 0x0000:
            return True
        if (w & 0xF00F) == 0x000F and not is_mac_saver:
            return True
    return False


def discover_iterative_boundary_functions(prog: Any, sh2_mod: Any) -> list[dict[str, Any]]:
    """Iteratively discover SHC pre-prologue and clean leaf functions at boundaries in gaps."""
    img = prog.img
    discovered: list[dict[str, Any]] = []
    seen_addrs: set[int] = set()
    is_set_overlay = prog.lo == 0x060F8000

    while True:
        added_in_pass = 0
        for start, n in prog.gaps():
            end = start + n
            a = start
            while a < end and img.u16(a) in (0x0009, 0x0000, 0xFFFF):
                a += 2
            is_after_pad = a > start and img.u16(a - 2) in (0x0009, 0x0000, 0xFFFF)
            cands = [a] if a < end and (prog._boundary(a) or is_after_pad) else []
            if is_set_overlay and start <= 0x060F8040 < end and 0x060F8040 not in cands:
                cands.append(0x060F8040)
            for p in range(start + 4, end, 2):
                if sh2_mod.decode(img.u16(p - 4), p - 4).op in ("rts", "rte", "bra", "jmp") or img.u16(p - 2) in (0xFFFF, 0x0009):
                    q = p
                    while q < end and img.u16(q) in (0x0009, 0x0000, 0xFFFF):
                        q += 2
                    if q < end and q not in cands:
                        cands.append(q)
            for c in cands:
                if c in seen_addrs or c in prog.funcs or c in prog.code or c in prog.data:
                    continue
                if prog._is_text(c) or prog._is_pointers(c):
                    continue
                has_pro_soon = any(
                    c + k * 2 < end and is_extended_prologue_word(img.u16(c + k * 2))
                    for k in range(8)
                )
                w0 = img.u16(c)
                is_shift_or_math = is_shift_r0_word(w0) or w0 == 0x010A or (img.contains(c, 4) and img.u32(c) == 0x000B0009)
                if not has_pro_soon and not prog._boundary(c) and not is_shift_or_math and not is_after_pad:
                    continue
                f, data = prog._descend(c, commit=False)
                if f.bad or (f.code & prog.data) or (data & prog.code) or prog._through_pointers(f.code):
                    continue
                if is_epilogue_or_bad_leaf(prog, c, f):
                    continue
                if not has_pro_soon and not is_shift_or_math:
                    has_ret = any(img.insn(ca).op in ("rts", "jmp") for ca in f.code)
                    has_tail_bra = any(
                        img.insn(ca).op == "bra" and img.insn(ca).target in prog.code
                        for ca in f.code
                    )
                    if not (has_ret or has_tail_bra) or len(f.code) < 2:
                        continue
                overlapped = sorted(e for e in prog.funcs if c < e <= c + 16 and e in f.code)
                prog._descend(c, commit=True)
                for t in sorted(f.calls | f.tails):
                    if t not in prog.funcs and prog.inside(t):
                        prog._pending.append(t)
                prog.run()
                seen_addrs.add(c)
                added_in_pass += 1
                discovered.append({
                    "entry": f"0x{c:08X}",
                    "kind": "PRE_PROLOGUE" if has_pro_soon else "BOUNDARY_LEAF",
                    "insn_count": len(f.code),
                    "replaces_mid_prologue_seeds": [f"0x{e:08X}" for e in overlapped],
                    "preview": [img.insn(c + k * 2).text for k in range(min(6, len(f.code)))],
                })
                break
            if added_in_pass:
                break
        if not added_in_pass:
            break
    return discovered


def find_unrolled_table_entries(prog: Any) -> list[str]:
    """Find unrolled copy-table entries (like 0x0606DF3E or 0x060D9492..0x060D94D2) referenced by pointer tables."""
    img = prog.img
    missing: set[int] = set()
    for a in range(prog.lo, prog.hi - 3, 4):
        if a in prog.code:
            continue
        v = img.u32(a)
        if prog.inside(v) and v in prog.code and v not in prog.funcs:
            prev_v = img.u32(a - 4) if a - 4 >= prog.lo else 0
            next_v = img.u32(a + 4) if a + 4 <= prog.hi - 4 else 0
            if prev_v in prog.funcs or next_v in prog.funcs or prev_v in prog.code or next_v in prog.code:
                neighbor = prev_v if (prev_v in prog.funcs or prev_v in prog.code) else next_v
                if abs(v - neighbor) <= 16:
                    f, _ = prog._descend(v, commit=False)
                    if not f.bad:
                        missing.add(v)
    return [f"0x{x:08X}" for x in sorted(missing)]


def main() -> int:
    parser = argparse.ArgumentParser(description="Iterative fixed-point code gap & seed scanner (Pass 3).")
    parser.add_argument("--work-root", type=Path, default=DEFAULT_WORK_ROOT)
    parser.add_argument("--retail-dir", type=Path, default=DEFAULT_RETAIL_DIR)
    parser.add_argument(
        "--ps1",
        type=Path,
        default=Path("tools/aot_windows_smoke/run_0th2_vertical_slice.ps1"),
    )
    parser.add_argument(
        "--out-json",
        type=Path,
        default=Path("pipeline/artifacts/gameplay/aot_windows_suite/unrecompiled_code_gaps.json"),
    )
    args = parser.parse_args()

    vendor_dir = args.work_root / "vendor"
    if str(vendor_dir) not in sys.path:
        sys.path.insert(0, str(vendor_dir))
    from saturnkit import sh2  # type: ignore
    from saturnkit.recomp import discover  # type: ignore

    cur_seeds = extract_current_seeds(args.ps1)
    specs = [
        ("0TH2", "0TH2.BIN", 0x06004000),
        ("TH2_LOW", "TH2.LOW", 0x002DA000),
        ("SET00", "SET00.BIN", 0x060F8000),
        ("SET01", "SET01.BIN", 0x060F8000),
        ("SET02", "SET02.BIN", 0x060F8000),
        ("SET03", "SET03.BIN", 0x060F8000),
        ("SET04", "SET04.BIN", 0x060F8000),
        ("SET05", "SET05.BIN", 0x060F8000),
        ("SET06", "SET06.BIN", 0x060F8000),
        ("SET07", "SET07.BIN", 0x060D8000),
    ]

    progs: dict[str, Any] = {}
    raw_bytes: dict[str, bytes] = {}
    modules_report: list[dict[str, Any]] = []
    merged_seeds_by_mod: dict[str, list[str]] = {}
    for name, fname, base in specs:
        fpath = args.retail_dir / fname
        if not fpath.is_file():
            continue
        data = fpath.read_bytes()
        raw_bytes[name] = data
        img = sh2.Image(data, base)
        existing_set = set(cur_seeds.get(name, []))
        m_seeds = [base] + sorted(existing_set)
        prog = discover.Program(img, m_seeds)
        before_summ = prog.summary()
        unrolled_entries = find_unrolled_table_entries(prog)
        for ue in unrolled_entries:
            prog._pending.append(int(ue, 16))
        if unrolled_entries:
            prog.run()
        iter_found = discover_iterative_boundary_functions(prog, sh2)
        after_summ = prog.summary()
        progs[name] = prog

        replaced = {
            int(r, 16)
            for item in iter_found
            for r in item["replaces_mid_prologue_seeds"]
        }
        new_addrs = (
            {int(item["entry"], 16) for item in iter_found}
            | {int(u, 16) for u in unrolled_entries}
        )
        final_seeds = sorted((existing_set - replaced) | new_addrs)
        merged_seeds_by_mod[name] = [f"0x{x:08X}" for x in final_seeds]

        modules_report.append({
            "module": name,
            "file": fname,
            "base": f"0x{base:08X}",
            "size_bytes": len(data),
            "before_functions": before_summ["functions"],
            "before_code_bytes": before_summ["code bytes"],
            "after_functions": after_summ["functions"],
            "after_code_bytes": after_summ["code bytes"],
            "code_pct": round(100.0 * after_summ["code bytes"] / len(data), 2),
            "unrolled_table_entries": unrolled_entries,
            "newly_discovered_functions": iter_found,
            "updated_seeds": merged_seeds_by_mod[name],
        })

    vec_table = inspect_th2_low_export_vector_table(raw_bytes["TH2_LOW"], progs["0TH2"])
    missing_vec = [e for e in vec_table if not e["is_entry_in_0th2"] and e["valid_descent"]]

    out_data = {
        "modules": modules_report,
        "th2_low_002E2000_export_table_missing_in_0th2": missing_vec,
    }
    args.out_json.parent.mkdir(parents=True, exist_ok=True)
    args.out_json.write_text(json.dumps(out_data, indent=2) + "\n", encoding="utf-8")

    print("=== PASS 3 ITERATIVE FIXED-POINT DISCOVERY SUMMARY ===")
    for m in modules_report:
        delta_f = m["after_functions"] - m["before_functions"]
        delta_b = m["after_code_bytes"] - m["before_code_bytes"]
        print(
            f"{m['module']:8s} | funcs: {m['before_functions']:4d} -> {m['after_functions']:4d} (+{delta_f:3d}) | "
            f"code: {m['before_code_bytes']:6d}B -> {m['after_code_bytes']:6d}B (+{delta_b:4d}B, {m['code_pct']:5.1f}%) | "
            f"seeds={len(m['updated_seeds']):3d}"
        )
        for item in m["newly_discovered_functions"]:
            print(
                f"  [{item['kind']:13s}] {m['module']} {item['entry']} (insns={item['insn_count']:3d}): {item['preview'][:4]}"
            )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

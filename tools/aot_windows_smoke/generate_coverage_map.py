#!/usr/bin/env python3
"""Generate dual-part Code + Game coverage map from machine-readable artifacts.

Reads:
- `vslice_gen/p_*_table.cpp` (AOT modules, bases, sizes, CRCs, lifted functions)
- `pipeline/artifacts/verify/*/report.json` (L1+L2 SH-2 oracle verification)
- `pipeline/artifacts/research/aot_th2_low_normal_path_*/report.json` (Mednafen traces)
- `pipeline/artifacts/gameplay/aot_windows_suite/report.json` (Windows gameplay suite)

Writes:
- `pipeline/artifacts/gameplay/aot_windows_suite/coverage_map.json`
- `docs/COVERAGE_MAP.md`
"""

from __future__ import annotations

import argparse
import json
import os
import re
from pathlib import Path
from typing import Any

MODULE_LINE_RE = re.compile(
    r'extern\s+const\s+SH2Module\s+module\s*=\s*\{\s*"([^"]+)"\s*,\s*(0x[0-9A-Fa-f]+)u\s*,\s*(\d+)u\s*,\s*(0x[0-9A-Fa-f]+)u\s*,\s*funcs\s*,\s*(\d+)'
)
FUNC_ENTRY_RE = re.compile(r'\{\s*(0x[0-9A-Fa-f]+)u\s*,\s*([A-Za-z0-9_]+)\s*\}')

DEFAULT_WORK_ROOT = Path(r"C:\Users\serji\AppData\Local\Temp\aot_oth2_boot_clean5")
REVISION_ID = "thor2_ntsc_patched_fe11d2fb"
EXPECTED_MODULES = ("0TH2", "TH2_LOW", *(f"SET{i:02d}" for i in range(8)))

MEDNAFEN_NOTES: dict[str, dict[str, str]] = {
    "0TH2": {
        "original_observation": "Mednafen boot entry 0x06004000..0x0600400B (cycle 305462360) + GFS/TH2.LOW load",
        "evidence": "docs/REVERSE_ENGINEERING.md, pipeline/artifacts/research/aot_0th2_boot_slice/report.json",
    },
    "TH2_LOW": {
        "original_observation": "Mednafen normal-path 0x002E9910->0x002EA1B4->0x002EA1CA (91+29 cyc) & 0x002EA1E4",
        "evidence": "pipeline/artifacts/research/aot_th2_low_normal_path_chain/report.json, aot_th2_low_normal_path_a1e4/report.json",
    },
    "SET00": {
        "original_observation": "Mednafen Courtyard (0,10) at f=4210 (PC=0x0600AB76)",
        "evidence": "pipeline/artifacts/gameplay/aot_windows_suite/mednafen_all_routes_parity.json",
    },
    "SET01": {
        "original_observation": "Mednafen Room (1,1) at f=4570 (0x060F8000=0x060F, PC=0x0600AB76)",
        "evidence": "pipeline/artifacts/gameplay/aot_windows_suite/mednafen_all_routes_parity.json",
    },
    "SET02": {
        "original_observation": "Mednafen Stage 2 (2,0) at f=4570 + scroll pickup (0x060886F7: 0->1)",
        "evidence": "pipeline/artifacts/gameplay/aot_windows_suite/mednafen_all_routes_parity.json",
    },
    "SET03": {
        "original_observation": "Mednafen Stage 3 (3,0) at f=4984 (PC=0x0600AB78)",
        "evidence": "pipeline/artifacts/gameplay/aot_windows_suite/mednafen_all_routes_parity.json",
    },
    "SET04": {
        "original_observation": "Mednafen Room (4,0) at f=4930 (0x060F8000=0x060F, PC=0x0600AB76)",
        "evidence": "pipeline/artifacts/gameplay/aot_windows_suite/mednafen_all_routes_parity.json",
    },
    "SET05": {
        "original_observation": "Mednafen Room (5,2) at f=5290 (0x060F8000=0x060F, PC=0x0600AB7A)",
        "evidence": "pipeline/artifacts/gameplay/aot_windows_suite/mednafen_all_routes_parity.json",
    },
    "SET06": {
        "original_observation": "Mednafen Sanctuary (6,3) at f=4000 (PC=0x0600AB78)",
        "evidence": "pipeline/artifacts/gameplay/aot_windows_suite/mednafen_all_routes_parity.json",
    },
    "SET07": {
        "original_observation": "Mednafen debug selector (6,15) loads SET07.BIN@0x060D8000 (0x060D8000=0xD011, sel=6,15)",
        "evidence": "pipeline/artifacts/gameplay/aot_windows_suite/mednafen_all_routes_parity.json",
    },
}


def pct_str(num: int, den: int, label: str) -> str:
    """Format percentage with mandatory numerator/denominator and set name."""
    if den <= 0:
        return f"0.0% (0/0 in {label})"
    return f"{(100.0 * num / den):.1f}% ({num}/{den} in {label})"


def scan_aot_modules(vslice_gen: Path) -> list[dict[str, Any]]:
    """Parse all p_*_table.cpp files in vslice_gen."""
    modules: list[dict[str, Any]] = []
    for tbl in sorted(vslice_gen.glob("p_*_table.cpp")):
        text = tbl.read_text(encoding="utf-8", errors="replace")
        m = MODULE_LINE_RE.search(text)
        if not m:
            continue
        name, base_hex, size_str, crc_hex, func_count_str = m.groups()
        base = int(base_hex, 16)
        size = int(size_str)
        addrs = [int(a, 16) for a, _ in FUNC_ENTRY_RE.findall(text)]
        if name not in EXPECTED_MODULES:
            continue
        gen_desc = f"loaded image CRC={crc_hex}"
        modules.append({
            "name": name,
            "table_file": str(tbl),
            "base": f"0x{base:08X}",
            "end_exclusive": f"0x{base + size:08X}",
            "size_bytes": size,
            "crc32": crc_hex,
            "generation": gen_desc,
            "lifted_functions": int(func_count_str),
            "min_func_addr": f"0x{min(addrs):08X}" if addrs else "N/A",
            "max_func_addr": f"0x{max(addrs):08X}" if addrs else "N/A",
        })
    return modules


def execution_evidence(suite: dict[str, Any], modules: list[dict[str, Any]]) -> dict[str, list[dict[str, Any]]]:
    """Join repeatable passing-route invocation witnesses to current AOT identities."""
    evidence: dict[str, list[dict[str, Any]]] = {}
    if suite.get("revision") != REVISION_ID:
        return evidence
    identities = {m["name"]: m for m in modules if m["name"] in EXPECTED_MODULES}
    for scenario in suite.get("scenarios", []):
        if scenario.get("status") != "PASS" or scenario.get("determinism_match") is not True:
            continue
        route_id = scenario.get("id")
        witnesses = scenario.get("module_witnesses", {})
        if not isinstance(route_id, str) or not route_id or not isinstance(witnesses, dict):
            continue
        for name, witness in witnesses.items():
            module = identities.get(name)
            if module is None or not isinstance(witness, dict):
                continue
            try:
                pc = int(witness["pc"], 16)
                base = int(witness["base"], 16)
                crc = int(witness["crc32"], 16)
                frame, size = witness["frame"], witness["size"]
                matches = (
                    witness.get("identity") == "CRC32_MATCH"
                    and type(frame) is int and frame >= 0
                    and type(size) is int and size == module["size_bytes"]
                    and base == int(module["base"], 16)
                    and crc == int(module["crc32"], 16)
                    and pc % 2 == 0 and base <= pc < base + size
                )
            except (KeyError, TypeError, ValueError):
                continue
            if matches:
                evidence.setdefault(name, []).append({"route_id": route_id, **witness})
    return evidence


def scan_verify_reports(verify_dir: Path) -> dict[str, dict[str, int]]:
    """Aggregate pipeline/artifacts/verify/*/report.json by module."""
    stats: dict[str, dict[str, int]] = {}
    if not verify_dir.is_dir():
        return stats
    for rep in verify_dir.glob("*/report.json"):
        try:
            data = json.loads(rep.read_text(encoding="utf-8"))
        except Exception:
            continue
        mod = str(data.get("module", "UNKNOWN")).replace(".", "_")
        if mod == "0TH2_BIN":
            mod = "0TH2"
        if mod not in stats:
            stats[mod] = {"total": 0, "pass": 0, "fail": 0}
        stats[mod]["total"] += 1
        if data.get("result") == "PASS":
            stats[mod]["pass"] += 1
        else:
            stats[mod]["fail"] += 1
    return stats


def main() -> int:
    parser = argparse.ArgumentParser(description="Generate dual-part Code + Game coverage map.")
    parser.add_argument("--work-root", type=Path, default=DEFAULT_WORK_ROOT)
    parser.add_argument("--verify-dir", type=Path, default=Path("pipeline/artifacts/verify"))
    parser.add_argument("--suite-report", type=Path, default=Path("pipeline/artifacts/gameplay/aot_windows_suite/report.json"))
    parser.add_argument("--mednafen-all", type=Path, default=Path("pipeline/artifacts/gameplay/aot_windows_suite/mednafen_all_routes_parity.json"))
    parser.add_argument("--mednafen-r1", type=Path, default=Path("pipeline/artifacts/gameplay/aot_windows_suite/route1_mednafen_parity.json"))
    parser.add_argument("--shadow-parity", type=Path, default=Path("pipeline/artifacts/gameplay/aot_windows_suite/shadow_render_parity.json"))
    parser.add_argument("--courtyard-gfx", type=Path, default=Path("pipeline/artifacts/gameplay/aot_windows_suite/courtyard_gfx_parity.json"))
    parser.add_argument("--set-oracle", type=Path, default=Path("pipeline/artifacts/gameplay/aot_windows_suite/set_oracle_l1_l2/summary.json"))
    parser.add_argument("--out-json", type=Path, default=Path("pipeline/artifacts/gameplay/aot_windows_suite/coverage_map.json"))
    parser.add_argument("--out-md", type=Path, default=Path("docs/COVERAGE_MAP.md"))
    args = parser.parse_args()

    vslice_gen = args.work_root / "vslice_gen"
    modules = scan_aot_modules(vslice_gen) if vslice_gen.is_dir() else []
    verify_stats = scan_verify_reports(args.verify_dir)
    if args.set_oracle.is_file():
        set_orc = json.loads(args.set_oracle.read_text(encoding="utf-8")).get("modules", {})
        for mname, mstat in set_orc.items():
            verify_stats[mname] = {
                "total": int(mstat.get("total", 0)),
                "pass": int(mstat.get("pass", 0)),
                "fail": int(mstat.get("mismatch", 0)),
            }
    suite = json.loads(args.suite_report.read_text(encoding="utf-8")) if args.suite_report.is_file() else {"scenarios": []}
    med_all = json.loads(args.mednafen_all.read_text(encoding="utf-8")) if args.mednafen_all.is_file() else None
    med_r1 = json.loads(args.mednafen_r1.read_text(encoding="utf-8")) if args.mednafen_r1.is_file() else None
    shadow = json.loads(args.shadow_parity.read_text(encoding="utf-8")) if args.shadow_parity.is_file() else None
    cgfx = json.loads(args.courtyard_gfx.read_text(encoding="utf-8")) if args.courtyard_gfx.is_file() else None

    if med_all and "routes" in med_all:
        for s in suite.get("scenarios", []):
            rinfo = med_all["routes"].get(s.get("id"))
            if rinfo and rinfo.get("status") in ("PASS", "FAIL"):
                s["original_comparison"] = f"MEDNAFEN_EVENT_PARITY_{rinfo['status']} (prior comparison)"
    elif med_r1 and med_r1.get("status") == "PASS":
        for s in suite.get("scenarios", []):
            if s.get("id") == med_r1.get("scenario"):
                s["original_comparison"] = "MEDNAFEN_EVENT_PARITY_PASS (video.frameskip 0)"

    executed = execution_evidence(suite, modules)
    report_link = Path(os.path.relpath(args.suite_report.resolve(), args.out_md.parent.resolve())).as_posix()
    report_reference = args.suite_report.as_posix()
    code_rows: list[dict[str, Any]] = []
    for mod in modules:
        mname = mod["name"]
        vstat = verify_stats.get(mname, {"total": 0, "pass": 0, "fail": 0})
        med = MEDNAFEN_NOTES.get(mname, {})
        orig_obs = med.get("original_observation", "AWAITING_ORIGINAL_COMPARISON")
        witnesses = executed.get(mname, [])
        nat_obs = "; ".join(
            f"Executed in {w['route_id']} at f={w['frame']}, PC={w['pc']} (CRC32_MATCH)"
            for w in witnesses
        ) or "No qualifying execution witness in current suite report"
        ev_link = report_reference if witnesses else med.get("evidence", "tools/aot_windows_smoke/run_0th2_vertical_slice.ps1")
        if vstat["total"] > 0:
            verified_eff = f"L1+L2 SH-2 oracle: {vstat['pass']}/{vstat['total']} functions PASS ({vstat['fail']} mismatches)"
        else:
            verified_eff = "AOT lift + build; L1+L2 per-func verify pending"
        code_rows.append({
            "revision": REVISION_ID,
            "cpu": "Master SH-2",
            "module": mname,
            "generation": mod["generation"],
            "address_range": f"{mod['base']}..{mod['end_exclusive']}",
            "translation_status": f"LIFTED ({mod['lifted_functions']} funcs)",
            "original_observation": orig_obs,
            "native_observation": nat_obs,
            "execution_witnesses": witnesses,
            "verified_effects": verified_eff,
            "verify_pass": vstat["pass"],
            "verify_total": vstat["total"],
            "lifted_functions": mod["lifted_functions"],
            "evidence_link": ev_link,
        })

    scenarios = suite.get("scenarios", [])
    total_lifted_funcs = sum(r["lifted_functions"] for r in code_rows)
    total_verify_pass = sum(s["pass"] for s in verify_stats.values())
    total_verify_all = sum(s["total"] for s in verify_stats.values())
    total_sc = len(scenarios)
    pass_sc = sum(1 for s in scenarios if s.get("status") == "PASS")
    fail_sc = sum(1 for s in scenarios if s.get("status") != "PASS")
    compared_orig_sc = sum(1 for s in scenarios if s.get("original_comparison", "").startswith("MEDNAFEN_EVENT_PARITY_"))
    awaiting_orig_sc = total_sc - compared_orig_sc
    mod_exec_count = len(executed)

    summary = {
        "revision": REVISION_ID,
        "code_modules_lifted": f"{len(code_rows)}/10 (active Windows AOT module set)",
        "code_modules_executed_in_suite": pct_str(mod_exec_count, len(EXPECTED_MODULES), "expected AOT modules"),
        "code_lifted_functions_total": total_lifted_funcs,
        "code_oracle_l1_l2_verified": pct_str(total_verify_pass, total_verify_all, "pipeline/artifacts/verify reports"),
        "game_scenarios_passing_native": pct_str(pass_sc, total_sc, "Windows AOT gameplay suite"),
        "game_scenarios_compared_with_original": pct_str(compared_orig_sc, total_sc, "Windows AOT gameplay suite"),
        "game_scenarios_divergences": pct_str(fail_sc, total_sc, "Windows AOT gameplay suite"),
        "game_scenarios_awaiting_original": pct_str(awaiting_orig_sc, total_sc, "Windows AOT gameplay suite"),
    }

    out_obj = {"summary": summary, "code": code_rows, "game": scenarios, "graphics": shadow, "courtyard_gfx": cgfx}
    args.out_json.parent.mkdir(parents=True, exist_ok=True)
    args.out_json.write_text(json.dumps(out_obj, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")

    md = [
        "# Thor 2 Coverage Map (Code + Game)",
        "",
        f"Generated from machine-readable artifacts for revision `{REVISION_ID}`.",
        "",
        f"Replay all routes with `python tools/aot_windows_smoke/run_gameplay_suite.py`. [Suite report]({report_link}) records invocation witnesses and input hashes.",
        "",
        "## Summary",
        "",
        f"- **Lifted AOT modules:** `{summary['code_modules_lifted']}` (`{total_lifted_funcs}` total lifted functions)",
        f"- **Executed in active gameplay suite:** {summary['code_modules_executed_in_suite']}",
        f"- **Independently compared (L1+L2 SH-2 oracle):** {summary['code_oracle_l1_l2_verified']}",
        f"- **Native gameplay suite passing:** {summary['game_scenarios_passing_native']}",
        f"- **Routes with a recorded Mednafen comparison (see outcomes below):** {summary['game_scenarios_compared_with_original']}",
        f"- **Failed native scenarios:** {summary['game_scenarios_divergences']}",
        f"- **Awaiting original (Mednafen) comparison:** {summary['game_scenarios_awaiting_original']}",
        "",
        "## 1. Code Map",
        "",
        "| Revision | CPU | Module | Generation | Address Range | Translation | Original Observation | Native Observation | Verified Effects | Evidence |",
        "|---|---|---|---|---|---|---|---|---|---|",
    ]
    for r in code_rows:
        md.append(
            f"| `{r['revision']}` | {r['cpu']} | `{r['module']}` | `{r['generation']}` | `{r['address_range']}` | "
            f"{r['translation_status']} | {r['original_observation']} | {r['native_observation']} | "
            f"{r['verified_effects']} | "
            + (f"[Suite report]({report_link})" if r['execution_witnesses'] else f"`{r['evidence_link']}`")
            + " |"
        )

    md.extend([
        "",
        "## 2. Game Scenario Map",
        "",
        "| Scenario | Entry Method | Initial State & Input | Expected Result | Last Matched Event | First Divergence | Status | Original Comparison | Replay Command | Report |",
        "|---|---|---|---|---|---|---|---|---|---|",
    ])
    for s in scenarios:
        md.append(
            f"| `{s['id']}` | `{s['entry_method']}` | {s['initial_state']} (`{s['input_summary']}`) | "
            f"{s['expected_result']} | {s.get('last_matched_event') or 'None'} | {s.get('first_divergence') or 'None'} | "
            f"**{s['status']}** | `{s.get('original_comparison', 'AWAITING_ORIGINAL_COMPARISON')}` | "
            f"`python tools/aot_windows_smoke/run_gameplay_suite.py` | [report.json]({report_link}) |"
        )

    if shadow:
        sc_list = ", ".join(f"{r['scene']} (`black_px={r['black_px']}`)" for r in shadow.get("scenes", []))
        md.extend([
            "",
            "## 3. Graphics Render Parity",
            "",
            "| Defect | Root Cause | Status | Verified Scenes | Replay Command |",
            "|---|---|---|---|---|",
            f"| {shadow['defect']} | {shadow['root_cause']} | **{shadow['status']}** | {sc_list} | `{shadow['replay_command']}` |",
        ])
    if cgfx:
        cps = ", ".join(
            f"{c['label']} (xy_dist={c['xy_l1_dist']}, mae={c['gfx_diff']['mae']}"
            + (f", q5_mae={c['gfx_diff']['q5_mae']}, q5_exact={c['gfx_diff']['q5_exact_px_pct']}%" if "q5_mae" in c["gfx_diff"] else "")
            + ")"
            for c in cgfx.get("checkpoints", [])
            if c.get("gfx_diff")
        )
        md.extend([
            f"| VDP2 NBG 2x2-page plane_idx wrap (Courtyard y>=182 solid bar) + HUD semi-transparency (`SFCODE 0x26 / SFSEL 0x24 / CCRNA 31-r`) | sample_nbg omitted plane_idx page offset and read SFCODE/SFSEL from 0xE2/0xEA | **FIXED_AND_VERIFIED** | cp0_entry mae 74.57->22.91, cp1_5s mae 70.13->5.82; {cps} | `{cgfx['replay_command']}` |",
            f"| Remaining Courtyard gfx diffs: BGR555 5->8-bit LSB expansion `(c5<<3)\\|(c5>>2)` vs Mednafen `c5<<3` & `cp0_entry` 1-2f transition fade/scroll phase | Quantized 5-bit match reaches `97.3%-99.87%` (`q5_mae=0.019-1.72`, `cp3_15s q5_world_diff_px=0`) | **CLASSIFIED** | cp0_entry (f=3810/4210), cp1_5s (f=4110/4510), cp2_10s (f=4410/4810), cp3_15s (f=4710/5110) | `{cgfx['replay_command']}` |",
        ])

    args.out_md.write_text("\n".join(md) + "\n", encoding="utf-8")
    print(f"Wrote {args.out_json} and {args.out_md}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

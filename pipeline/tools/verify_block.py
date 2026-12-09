#!/usr/bin/env python3
"""
pipeline/tools/verify_block.py — Basic-block worksheet + differential verifier.

The gate that makes autonomous TRANSLATE/VERIFY work honest: an agent cannot mark
a translation done unless every basic block matches the project's reference
SH-2 executor (src/sh2/sh2_executor*.cpp, via step_sh2) on randomized states.

Contract (L1 CPU state + L2 memory-write sequence, per basic block):
  bb_XXXXXXXX(state, mem) must leave Sh2CpuState (r0-r15, pc, pr, sr, gbr,
  mach, macl, delayed_pc) and the ordered list of memory WRITES identical to
  executing the block's instructions (incl. the delay slot of a final branch)
  with step_sh2 until no delayed branch is pending.
  Memory READS are not compared (instruction fetches pollute the oracle log);
  this is recorded as a limitation, not hidden.

Usage:
  python pipeline/tools/verify_block.py sub_06004076 --sheet   # what to write
  python pipeline/tools/verify_block.py sub_06004076           # check native.cpp
Exit codes: 0 PASS, 1 FAIL (mismatch / compile / missing), 3 ORACLE_UNSUPPORTED,
            4 no decode artifact.
"""

import json
import os
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
PIPE = ROOT / "pipeline"
OBJ_DIR = PIPE / "temp" / "obj"
TEMPLATE = PIPE / "templates" / "verify_harness.cpp.tmpl"
ORACLE_SRCS = ["sh2_decoder", "sh2_decoder_ext", "sh2_decoder_ops",
               "sh2_executor", "sh2_executor_ext", "sh2_executor_ext2"]
MODULES = {  # module -> (binary path, base vma)
    "0TH2.BIN": (ROOT / "scratch" / "0TH2.BIN", 0x06004000),
    "TH2.LOW": (ROOT / "scratch" / "TH2.LOW.bin", 0x002DA000),
}
TERMINATING = {"BRANCH", "BRANCH_CONDITIONAL", "CALL", "RETURN", "JUMP"}
LOCAL_TARGET = {"BRANCH", "BRANCH_CONDITIONAL"}
TRIALS = 24


def load_decode(fid):
    p = PIPE / "artifacts" / "decode" / fid / "structured.json"
    if not p.exists():
        return None
    return json.loads(p.read_text(encoding="utf-8"))


def decode_extra_slot(module, slot_pc):
    """If the terminating instruction has a delay slot outside structured.json, decode it."""
    exe = ROOT / "build" / ("export_sh2_asm_ir.exe" if os.name == "nt" else "export_sh2_asm_ir")
    if not exe.exists() or module not in MODULES:
        return None
    bin_path, base = MODULES[module]
    if not bin_path.exists():
        return None
    tmp = PIPE / "temp" / ("slot_%08X_%d.json" % (slot_pc, os.getpid()))
    tmp.parent.mkdir(parents=True, exist_ok=True)
    try:
        r = subprocess.run(
            [str(exe), str(bin_path), "0x%08X" % base, str(tmp),
             "0x%08X:0x%08X:slot" % (slot_pc, slot_pc + 2)],
            capture_output=True, text=True, timeout=15)
        if r.returncode != 0 or not tmp.exists():
            return None
        d = json.loads(tmp.read_text(encoding="utf-8"))
        ins_list = d.get("blocks", [{}])[0].get("instructions", [])
        if not ins_list:
            return None
        ins = dict(ins_list[0], _pc=slot_pc, _from_binary_delay_slot=True)
        return ins
    except Exception:
        return None
    finally:
        if tmp.exists():
            try:
                tmp.unlink()
            except OSError:
                pass


def flatten(decode, module):
    seen, out = set(), []
    for b in decode.get("blocks", []):
        for ins in b.get("instructions", []):
            pc = int(ins["pc"], 16)
            if pc not in seen:
                seen.add(pc)
                out.append(dict(ins, _pc=pc))
    out.sort(key=lambda x: x["_pc"])
    extra_slots = []
    for ins in out:
        if ins.get("has_delay_slot") and ins["flow"] in TERMINATING:
            slot_pc = ins["_pc"] + 2
            if slot_pc not in seen:
                extra = decode_extra_slot(module, slot_pc)
                if extra is not None:
                    seen.add(slot_pc)
                    extra_slots.append(extra)
    if extra_slots:
        out.extend(extra_slots)
        out.sort(key=lambda x: x["_pc"])
    return out


def split_blocks(ins):
    """Return list of basic blocks: dicts(start, end, instrs, note)."""
    if not ins:
        return []
    pcs = {i["_pc"] for i in ins}
    slots = set()
    for i in ins:
        if i.get("has_delay_slot"):
            slots.add(i["_pc"] + 2)
    leaders = {ins[0]["_pc"]}
    for k, i in enumerate(ins):
        if k > 0 and i["_pc"] != ins[k - 1]["_pc"] + 2:
            leaders.add(i["_pc"])  # gap in decoded range
        if i["flow"] in LOCAL_TARGET:
            t = int(i.get("target_vma", "0x0"), 16)
            if t in pcs and t not in slots:
                leaders.add(t)
        if i["flow"] in TERMINATING:
            nxt = i["_pc"] + (4 if i.get("has_delay_slot") else 2)
            if nxt in pcs:
                leaders.add(nxt)
    blocks, cur = [], []
    for i in ins:
        if i["_pc"] in leaders and cur and cur[-1]["_pc"] + 2 not in slots:
            blocks.append(cur)
            cur = []
        cur.append(i)
    if cur:
        blocks.append(cur)
    result = []
    for b in blocks:
        last = b[-1]
        note = ""
        if last.get("has_delay_slot") and last["flow"] in TERMINATING:
            note = ("delay slot at %08X is OUTSIDE the decoded range: still execute it "
                    "(read its opcode from the binary) before the branch takes effect"
                    % (last["_pc"] + 2))
        elif len(b) >= 2 and b[-2].get("has_delay_slot") and b[-2]["flow"] in TERMINATING:
            br = b[-2]
            note = ("delay-slot branch at %08X (%s): execute slot %08X (%s) BEFORE taking branch"
                    % (br["_pc"], br["opcode_id"], last["_pc"], last["opcode_id"]))
        elif b[-1]["flow"] == "SEQUENTIAL":
            note = "falls through: end with state.pc = 0x%08Xu;" % (last["_pc"] + 2)
        result.append({"start": b[0]["_pc"], "end": last["_pc"] + 2,
                       "instrs": b, "note": note})
    return result


def print_sheet(fid, blocks):
    print("WORKSHEET %s — write pipeline/artifacts/translate/%s/native.cpp" % (fid, fid))
    print("Required: one function per block below, exact names, namespace thor::generated,")
    print("signature void bb_XXXXXXXX(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem)")
    print("T flag: state.get_t() / state.set_t(bool). Always end with state.delayed_pc = std::nullopt;\n")
    for b in blocks:
        print("bb_%08X  [%08X..%08X)  %d instr" % (b["start"], b["start"], b["end"],
                                                   len(b["instrs"])))
        for i in b["instrs"]:
            ds = "  (+delay slot)" if i.get("has_delay_slot") else ""
            ext = "  [auto-fetched delay slot]" if i.get("_from_binary_delay_slot") else ""
            tgt = i.get("target_vma", "0x00000000")
            tgt = "" if tgt in ("0x00000000", "0x0") else "  -> " + tgt
            print("    %08X  %-6s %-22s %-20s%s%s%s" % (
                i["_pc"], i["opcode"], i["asm_line"], i["opcode_id"], tgt, ds, ext))
        if b["note"]:
            print("    NOTE: " + b["note"])
        print()


def ensure_oracle(gpp):
    OBJ_DIR.mkdir(parents=True, exist_ok=True)
    objs = []
    for s in ORACLE_SRCS:
        src = ROOT / "src" / "sh2" / (s + ".cpp")
        obj = OBJ_DIR / (s + ".o")
        if not obj.exists() or obj.stat().st_mtime < src.stat().st_mtime:
            tmp = obj.with_suffix(".o.%d" % os.getpid())
            r = subprocess.run([gpp, "-std=c++20", "-O1", "-I", str(ROOT / "include"),
                                "-c", str(src), "-o", str(tmp)],
                               capture_output=True, text=True)
            if r.returncode != 0:
                raise RuntimeError("oracle build failed: " + r.stderr[:400])
            os.replace(tmp, obj)
        objs.append(str(obj))
    return objs


def render_harness(module, blocks):
    path, base = MODULES[module]
    data = path.read_bytes()
    lo = max(base, min(b["start"] for b in blocks) - 0x400)
    hi = min(base + len(data), max(b["end"] for b in blocks) + 0x1000)
    win = data[lo - base:hi - base]
    decls = "\n".join("void bb_%08X(thor::sh2::Sh2CpuState&, thor::sh2::ISh2Memory&);"
                      % b["start"] for b in blocks)
    blks = ", ".join("{0x%08Xu, 0x%08Xu, %d, &thor::generated::bb_%08X}"
                     % (b["start"], b["end"], len(b["instrs"]), b["start"]) for b in blocks)
    t = TEMPLATE.read_text(encoding="utf-8")
    return (t.replace("@@DECLS@@", decls)
             .replace("@@WIN_BASE@@", "0x%08X" % lo)
             .replace("@@WIN_BYTES@@", ",".join(str(x) for x in win))
             .replace("@@BLOCKS@@", blks)
             .replace("@@TRIALS@@", str(TRIALS)))


def verify(fid, module, blocks):
    native = PIPE / "artifacts" / "translate" / fid / "native.cpp"
    report = {"function": fid, "module": module, "level": "L1+L2(writes)",
              "oracle": "thor::sh2::step_sh2 (src/sh2)", "trials_per_block": TRIALS,
              "blocks": [], "result": None, "detail": ""}
    if not native.exists():
        report.update(result="FAIL", detail="native.cpp missing")
        return 1, report
    gpp = os.environ.get("CXX", "g++")
    work = PIPE / "temp" / ("verify_%s_%d" % (fid, os.getpid()))
    work.mkdir(parents=True, exist_ok=True)
    try:
        objs = ensure_oracle(gpp)
        harness = work / "harness.cpp"
        harness.write_text(render_harness(module, blocks), encoding="utf-8")
        exe = work / ("h.exe" if os.name == "nt" else "h")
        cmd = [gpp, "-std=c++20", "-O0", "-w", "-I", str(ROOT / "include"),
               "-I", str(PIPE / "templates"), "-I", str(native.parent),
               str(harness), str(native)] + objs + ["-o", str(exe)]
        r = subprocess.run(cmd, capture_output=True, text=True)
        if r.returncode != 0:
            msg = r.stderr
            kind = "MISSING_FUNCTION" if "undefined reference" in msg else "COMPILE_ERROR"
            report.update(result="FAIL", detail=kind + ": " + msg[:1500])
            return 1, report
        r = subprocess.run([str(exe)], capture_output=True, text=True, timeout=120)
        for line in r.stdout.splitlines():
            try:
                report["blocks"].append(json.loads(line))
            except json.JSONDecodeError:
                pass
        code = r.returncode
        report["result"] = {0: "PASS", 3: "ORACLE_UNSUPPORTED"}.get(code, "FAIL")
        return (code if code in (0, 3) else 1), report
    finally:
        for f in work.glob("*"):
            try:
                f.unlink()
            except OSError:
                pass
        try:
            work.rmdir()
        except OSError:
            pass


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    if not args:
        print(__doc__)
        return 2
    fid = args[0]
    decode = load_decode(fid)
    if decode is None:
        print("NO_DECODE_ARTIFACT")
        return 4
    module = decode.get("module_binary", "0TH2.BIN")
    module = "TH2.LOW" if "TH2.LOW" in module else "0TH2.BIN"
    blocks = split_blocks(flatten(decode, module))
    if "--sheet" in sys.argv:
        print_sheet(fid, blocks)
        return 0
    code, report = verify(fid, module, blocks)
    out = PIPE / "artifacts" / "verify" / fid
    out.mkdir(parents=True, exist_ok=True)
    (out / "report.json").write_text(json.dumps(report, indent=2), encoding="utf-8")
    print(json.dumps({"function": fid, "result": report["result"],
                      "detail": report["detail"][:600],
                      "failed_blocks": [b for b in report["blocks"]
                                        if b.get("result") != "PASS"][:5]}, indent=2))
    return code


if __name__ == "__main__":
    sys.exit(main())

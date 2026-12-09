#!/usr/bin/env python3
"""
pipeline/tools/prompt_builder.py — Build AI prompts for each stage.

Separated from agent_runner.py to keep files under 500 lines.
"""

import json
from pathlib import Path

PROJECT_ROOT = Path(__file__).resolve().parent.parent.parent
PIPELINE_ROOT = PROJECT_ROOT / "pipeline"


def load_ownership_map():
    """Load byte ownership for validation."""
    path = PROJECT_ROOT / (
        "workstreams/T2-ASM-10/"
        "module_byte_ownership_v3.json")
    if not path.exists():
        return {}
    data = json.load(open(path))
    result = {}
    for mname, mdata in data.get("modules", {}).items():
        intervals = []
        for intv in mdata.get("intervals", []):
            s = int(intv["runtime_start"], 16)
            e = int(intv["runtime_end_exclusive"], 16)
            intervals.append((s, e, intv["ownership_class"]))
        intervals.sort()
        result[mname] = intervals
    return result


def check_ownership(own_map, module, addr):
    """Check ownership class for an address."""
    import bisect
    intervals = own_map.get(module, [])
    idx = bisect.bisect_right(intervals, (addr, float("inf"), "")) - 1
    if idx < 0:
        return "NOT_FOUND"
    s, e, cls = intervals[idx]
    return cls if s <= addr < e else "NOT_FOUND"


def load_binary_bytes(module, offset, size):
    """Load raw bytes from module binary."""
    bin_map = {"0TH2.BIN": "0TH2.BIN", "TH2.LOW": "TH2.LOW"}
    fname = bin_map.get(module)
    if not fname:
        return None
    for base in [PROJECT_ROOT / ".private" / "disc",
                 PROJECT_ROOT / ".private"]:
        path = base / fname
        if path.exists():
            with open(path, "rb") as f:
                f.seek(offset)
                return f.read(size)
    return None


SH2_OPCODE_REFERENCE = """SH-2 opcode semantics reference:
- MOV.W @Rm, Rn → state.r[n] = (uint32_t)(int32_t)(int16_t)mem.read16(state.r[m]);
- MOV Rm, Rn → state.r[n] = state.r[m];
- MOV.L @(disp,PC), Rn → ea=((pc+4)&~3)+disp*4; state.r[n]=mem.read32(ea);
- MOV.L @Rm, Rn → state.r[n] = mem.read32(state.r[m]);
- ADD Rm, Rn → state.r[n] += state.r[m];
- ADD #imm, Rn → state.r[n] += (uint32_t)(int32_t)(int8_t)imm;
- SUB Rm, Rn → state.r[n] -= state.r[m];
- CMP/EQ Rm, Rn → state.sr.t = (state.r[n] == state.r[m]);
- CMP/GT Rm, Rn → state.sr.t = ((int32_t)state.r[n] > (int32_t)state.r[m]);
- CMP/GE Rm, Rn → state.sr.t = ((int32_t)state.r[n] >= (int32_t)state.r[m]);
- CMP/HI Rm, Rn → state.sr.t = (state.r[n] > state.r[m]);
- CMP/HS Rm, Rn → state.sr.t = (state.r[n] >= state.r[m]);
- CMP/PL Rn → state.sr.t = ((int32_t)state.r[n] > 0);
- CMP/PZ Rn → state.sr.t = ((int32_t)state.r[n] >= 0);
- CMP/EQ #imm, R0 → state.sr.t = (state.r[0]==(uint32_t)(int32_t)(int8_t)imm);
- TST Rm, Rn → state.sr.t = ((state.r[n] & state.r[m]) == 0);
- AND Rm, Rn → state.r[n] &= state.r[m];
- OR Rm, Rn → state.r[n] |= state.r[m];
- XOR Rm, Rn → state.r[n] ^= state.r[m];
- NOT Rm, Rn → state.r[n] = ~state.r[m];
- NEG Rm, Rn → state.r[n] = (uint32_t)(-(int32_t)state.r[m]);
- SHLL Rn → state.sr.t=(state.r[n]>>31)&1; state.r[n]<<=1;
- SHLR Rn → state.sr.t=state.r[n]&1; state.r[n]>>=1;
- SHAR Rn → state.sr.t=state.r[n]&1; state.r[n]=(uint32_t)((int32_t)state.r[n]>>1);
- SHLL2/SHLR2/SHLL8/SHLR8/SHLL16/SHLR16 → shift by 2/8/16;
- ROTL Rn → state.sr.t=(state.r[n]>>31)&1; state.r[n]=(state.r[n]<<1)|state.sr.t;
- ROTR Rn → state.sr.t=state.r[n]&1; state.r[n]=(state.r[n]>>1)|(state.sr.t<<31);
- SWAP.W Rm, Rn → state.r[n]=(state.r[m]>>16)|(state.r[m]<<16);
- SWAP.B Rm, Rn → state.r[n]=(state.r[m]&0xFFFF0000)|((state.r[m]&0xFF)<<8)|((state.r[m]>>8)&0xFF);
- EXTU.B/EXTU.W/EXTS.B/EXTS.W → zero/sign extend;
- MOV.B/MOV.W/MOV.L Rm, @Rn → mem.write8/16/32(state.r[n], data);
- MOV.B/MOV.W @Rm, Rn → sign-extend read;
- MOV.L @Rm+, Rn → state.r[n]=mem.read32(state.r[m]); state.r[m]+=4;
- MOV.L Rm, @-Rn → state.r[n]-=4; mem.write32(state.r[n], state.r[m]);
- MOV.L @(disp,Rm), Rn → state.r[n]=mem.read32(state.r[m]+disp*4);
- MOV.L Rm, @(disp,Rn) → mem.write32(state.r[n]+disp*4, state.r[m]);
- STS PR, Rn → state.r[n] = state.pr;
- LDS Rm, PR → state.pr = state.r[m];
- STS MACH/MACL, Rn → state.r[n] = state.mach/macl;
- LDS Rm, MACH/MACL → state.mach/macl = state.r[m];
- MULS.W/MULU.W/DMULS.L/DMULU.L → multiply to macl/mach;
- BRA/BSR/JMP/JSR → branch; delay slot executed first;
- BT/BF/BT\\/S/BF\\/S → conditional branch;
- RTS → state.pc = state.pr (after delay slot);
- NOP → nothing;
- DT Rn → state.r[n]--; state.sr.t=(state.r[n]==0);
- CLRT/SETT → state.sr.t = 0/1;
- CLRMAC → state.mach=0; state.macl=0;
- MOVT Rn → state.r[n] = state.sr.t;
"""


def build_decode_prompt(task: dict, own_map: dict) -> str:
    """Build DECODE stage prompt."""
    fid = task["function"]
    addr_str = task["address"]
    addr = int(addr_str, 16)
    size = task["size_bytes"]
    module = task["module"]
    cls = check_ownership(own_map, module, addr)

    vma_bases = {
        "0TH2.BIN": 0x06004000,
        "TH2.LOW": 0x002D0000,
    }
    file_offset = addr - vma_bases.get(module, 0)
    raw = load_binary_bytes(module, file_offset, size)
    hex_dump = ""
    if raw:
        lines = []
        for i in range(0, len(raw), 16):
            chunk = raw[i:i+16]
            h = " ".join(f"{b:02X}" for b in chunk)
            lines.append(f"  {addr+i:08X}: {h}")
        hex_dump = "\n".join(lines)

    p = f"DECODE {fid}. Module={module} Entry={addr_str}"
    p += f" Size={size} Ownership={cls}\n"
    if hex_dump:
        p += f"\nHex:\n{hex_dump}\n"
    p += ("\nDecode SH-2 instructions into basic blocks."
          " Output structured.json only (no markdown)."
          " If not CODE: {\"error\":\"NOT_CODE\"}\n")
    return p


def build_translate_prompt(task: dict,
                           decode_data: dict) -> str:
    """Build TRANSLATE stage prompt."""
    fid = task["function"]
    p = f"TRANSLATE {fid}.\n\n"
    p += f"AST:\n{json.dumps(decode_data, indent=2)}\n\n"
    p += SH2_OPCODE_REFERENCE + "\n"
    p += ("Generate C++20 basic block functions in "
          "namespace thor::generated.\n"
          "Signature: void bb_XXXXXXXX("
          "thor::sh2::Sh2CpuState& state, "
          "thor::sh2::ISh2Memory& mem)\n"
          "Include: thor/sh2/sh2_state.hpp, "
          "thor/sh2/sh2_memory.hpp\n"
          "Output ONLY .cpp content. No markdown.\n")
    return p


def build_stage_prompt(task: dict, stage: str,
                       own_map: dict) -> str:
    """Build prompt for any pipeline stage."""
    fid = task["function"]
    artifacts = PIPELINE_ROOT / "artifacts"

    if stage == "DECODE":
        return build_decode_prompt(task, own_map)

    elif stage == "DECOMPILE":
        path = artifacts / "decode" / fid / "structured.json"
        if not path.exists():
            return None
        data = json.load(open(path))
        return (f"DECOMPILE {fid}.\n\n"
                f"AST:\n{json.dumps(data, indent=2)}\n\n"
                "Convert to pseudo-C. Output pseudo_c.c only.")

    elif stage == "TRANSLATE":
        path = artifacts / "decode" / fid / "structured.json"
        if not path.exists():
            return None
        data = json.load(open(path))
        return build_translate_prompt(task, data)

    elif stage == "TEST":
        path = artifacts / "translate" / fid / "native.cpp"
        if not path.exists():
            return None
        code = path.read_text()
        return (f"TEST {fid}.\n\nCode:\n{code}\n\n"
                "Write a C++ unit test. Output only .cpp.")

    return None


SYSTEM_PROMPT = (
    "You are a Hitachi SH-2 reverse engineering agent "
    "for 'The Story of Thor 2' (Sega Saturn). "
    "Process ONE task with EXACT SH-2 semantics. "
    "Output ONLY the requested artifact. "
    "No markdown fences, no explanations. "
    "If you cannot process: {\"error\": \"<reason>\"}"
)

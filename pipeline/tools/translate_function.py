"""translate_function.py — Mechanical SH-2 basic-block C++ translator.
Translates SH-2 basic blocks into native C++20 for Sh2CpuState and ISh2Memory."""
import sys
from pathlib import Path

THIS_DIR = Path(__file__).resolve().parent
if str(THIS_DIR) not in sys.path:
    sys.path.insert(0, str(THIS_DIR))
import verify_block


def sign_extend_8(x): return x - 256 if x >= 128 else x
def sign_extend_16(x): return x - 65536 if x >= 32768 else x


def translate_instr(ins):
    op = ins["opcode_id"]
    rn = ins.get("rn", 0)
    rm = ins.get("rm", 0)
    disp = ins.get("disp", 0)
    tgt = ins.get("target_vma", "0x00000000")
    if tgt in ("0x00000000", "0x0"):
        tgt = None

    if op == "MOV_IMM":
        val = sign_extend_8(disp)
        return [f"state.r[{rn}] = {val if val >= 0 else str(val)};"]
    elif op == "MOV_REG":
        return [f"state.r[{rn}] = state.r[{rm}];"]
    elif op == "ADD_IMM":
        val = sign_extend_8(disp)
        return [f"state.r[{rn}] = static_cast<uint32_t>(static_cast<int32_t>(state.r[{rn}]) + ({val}));"]
    elif op == "ADD_REG":
        return [f"state.r[{rn}] += state.r[{rm}];"]
    elif op == "SUB_REG":
        return [f"state.r[{rn}] -= state.r[{rm}];"]
    elif op == "AND_IMM":
        return [f"state.r[0] &= {disp:#x}u;"]
    elif op == "AND_REG":
        return [f"state.r[{rn}] &= state.r[{rm}];"]
    elif op == "OR_IMM":
        return [f"state.r[0] |= {disp:#x}u;"]
    elif op == "OR_REG":
        return [f"state.r[{rn}] |= state.r[{rm}];"]
    elif op == "XOR_IMM":
        return [f"state.r[0] ^= {disp:#x}u;"]
    elif op == "XOR_REG":
        return [f"state.r[{rn}] ^= state.r[{rm}];"]
    elif op == "NEG":
        return [f"state.r[{rn}] = static_cast<uint32_t>(0 - static_cast<int32_t>(state.r[{rm}]));"]
    elif op == "SHLL":
        return [f"state.set_t((state.r[{rn}] >> 31) & 1);", f"state.r[{rn}] <<= 1;"]
    elif op == "SHLR":
        return [f"state.set_t(state.r[{rn}] & 1);", f"state.r[{rn}] >>= 1;"]
    elif op == "SHLL2":
        return [f"state.r[{rn}] <<= 2;"]
    elif op == "SHLR2":
        return [f"state.r[{rn}] >>= 2;"]
    elif op == "SHLL8":
        return [f"state.r[{rn}] <<= 8;"]
    elif op == "SHLR8":
        return [f"state.r[{rn}] >>= 8;"]
    elif op == "SHLL16":
        return [f"state.r[{rn}] <<= 16;"]
    elif op == "SHLR16":
        return [f"state.r[{rn}] >>= 16;"]
    elif op == "SHAR":
        return [f"state.set_t(state.r[{rn}] & 1);",
                f"state.r[{rn}] = static_cast<uint32_t>(static_cast<int32_t>(state.r[{rn}]) >> 1);"]
    elif op == "SHAL":
        return [f"state.set_t((state.r[{rn}] >> 31) & 1);", f"state.r[{rn}] <<= 1;"]
    elif op == "CMP_EQ_IMM":
        val = sign_extend_8(disp)
        return [f"state.set_t(static_cast<int32_t>(state.r[0]) == {val});"]
    elif op == "CMP_EQ_REG":
        return [f"state.set_t(static_cast<int32_t>(state.r[{rn}]) == static_cast<int32_t>(state.r[{rm}]));"]
    elif op == "CMP_HS":
        return [f"state.set_t(state.r[{rn}] >= state.r[{rm}]);"]
    elif op == "CMP_HI":
        return [f"state.set_t(state.r[{rn}] > state.r[{rm}]);"]
    elif op == "CMP_GE":
        return [f"state.set_t(static_cast<int32_t>(state.r[{rn}]) >= static_cast<int32_t>(state.r[{rm}]));"]
    elif op == "CMP_GT":
        return [f"state.set_t(static_cast<int32_t>(state.r[{rn}]) > static_cast<int32_t>(state.r[{rm}]));"]
    elif op == "CMP_PL":
        return [f"state.set_t(static_cast<int32_t>(state.r[{rn}]) > 0);"]
    elif op == "CMP_PZ":
        return [f"state.set_t(static_cast<int32_t>(state.r[{rn}]) >= 0);"]
    elif op == "TST_IMM":
        return [f"state.set_t((state.r[0] & {disp:#x}u) == 0);"]
    elif op == "TST_REG":
        return [f"state.set_t((state.r[{rn}] & state.r[{rm}]) == 0);"]
    elif op == "MOVT":
        return [f"state.r[{rn}] = state.get_t();"]
    elif op == "EXTS_B":
        return [f"state.r[{rn}] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[{rm}])));"]
    elif op == "EXTS_W":
        return [f"state.r[{rn}] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[{rm}])));"]
    elif op == "EXTU_B":
        return [f"state.r[{rn}] = static_cast<uint32_t>(static_cast<uint8_t>(state.r[{rm}]));"]
    elif op == "EXTU_W":
        return [f"state.r[{rn}] = static_cast<uint32_t>(static_cast<uint16_t>(state.r[{rm}]));"]
    elif op == "MOV_B_READ_MEM":
        return [f"state.r[{rn}] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[{rm}]))));"]
    elif op == "MOV_W_READ_MEM":
        return [f"state.r[{rn}] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[{rm}]))));"]
    elif op == "MOV_L_READ_MEM":
        return [f"state.r[{rn}] = mem.read32(state.r[{rm}]);"]
    elif op == "MOV_B_WRITE_MEM":
        return [f"mem.write8(state.r[{rn}], static_cast<uint8_t>(state.r[{rm}]));"]
    elif op == "MOV_W_WRITE_MEM":
        return [f"mem.write16(state.r[{rn}], static_cast<uint16_t>(state.r[{rm}]));"]
    elif op == "MOV_L_WRITE_MEM":
        return [f"mem.write32(state.r[{rn}], state.r[{rm}]);"]
    elif op == "MOV_B_READ_POSTINC":
        return [f"state.r[{rn}] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[{rm}]))));",
                f"state.r[{rm}] += 1;"]
    elif op == "MOV_W_READ_POSTINC":
        return [f"state.r[{rn}] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[{rm}]))));",
                f"state.r[{rm}] += 2;"]
    elif op == "MOV_L_READ_POSTINC":
        return [f"state.r[{rn}] = mem.read32(state.r[{rm}]);", f"state.r[{rm}] += 4;"]
    elif op == "MOV_B_WRITE_PREDEC":
        return [f"state.r[{rn}] -= 1;", f"mem.write8(state.r[{rn}], static_cast<uint8_t>(state.r[{rm}]));"]
    elif op == "MOV_W_WRITE_PREDEC":
        return [f"state.r[{rn}] -= 2;", f"mem.write16(state.r[{rn}], static_cast<uint16_t>(state.r[{rm}]));"]
    elif op == "MOV_L_WRITE_PREDEC":
        return [f"state.r[{rn}] -= 4;", f"mem.write32(state.r[{rn}], state.r[{rm}]);"]
    elif op == "MOV_B_DISP_READ":
        return [f"state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[{rm}] + {disp}))));"]
    elif op == "MOV_W_DISP_READ":
        return [f"state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[{rm}] + {disp * 2}))));"]
    elif op == "MOV_L_DISP_READ":
        return [f"state.r[{rn}] = mem.read32(state.r[{rm}] + {disp * 4});"]
    elif op == "MOV_B_DISP_WRITE":
        return [f"mem.write8(state.r[{rn}] + {disp}, static_cast<uint8_t>(state.r[0]));"]
    elif op == "MOV_W_DISP_WRITE":
        return [f"mem.write16(state.r[{rn}] + {disp * 2}, static_cast<uint16_t>(state.r[0]));"]
    elif op == "MOV_L_DISP_WRITE":
        return [f"mem.write32(state.r[{rn}] + {disp * 4}, state.r[{rm}]);"]
    elif op == "MOV_B_R0_READ":
        return [f"state.r[{rn}] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.r[0] + state.r[{rm}]))));"]
    elif op == "MOV_W_R0_READ":
        return [f"state.r[{rn}] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.r[0] + state.r[{rm}]))));"]
    elif op == "MOV_L_R0_READ":
        return [f"state.r[{rn}] = mem.read32(state.r[0] + state.r[{rm}]);"]
    elif op == "MOV_B_R0_WRITE":
        return [f"mem.write8(state.r[0] + state.r[{rn}], static_cast<uint8_t>(state.r[{rm}]));"]
    elif op == "MOV_W_R0_WRITE":
        return [f"mem.write16(state.r[0] + state.r[{rn}], static_cast<uint16_t>(state.r[{rm}]));"]
    elif op == "MOV_L_R0_WRITE":
        return [f"mem.write32(state.r[0] + state.r[{rn}], state.r[{rm}]);"]
    elif op == "MOV_W_PC_REL":
        return [f"state.r[{rn}] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16({tgt}u))));"]
    elif op == "MOV_L_PC_REL":
        return [f"state.r[{rn}] = mem.read32({tgt}u);"]
    elif op == "STS_L_PR_PREDEC":
        return [f"state.r[15] -= 4;", f"mem.write32(state.r[15], state.pr);"]
    elif op == "LDS_L_PR_POSTINC":
        return [f"state.pr = mem.read32(state.r[15]);", f"state.r[15] += 4;"]
    elif op == "STS_PR":
        return [f"state.r[{rn}] = state.pr;"]
    elif op == "LDS_PR":
        return [f"state.pr = state.r[{rn}];"]
    elif op == "STS_MACL":
        return [f"state.r[{rn}] = state.macl;"]
    elif op == "STS_MACH":
        return [f"state.r[{rn}] = state.mach;"]
    elif op == "LDS_MACL":
        return [f"state.macl = state.r[{rn}];"]
    elif op == "LDS_MACH":
        return [f"state.mach = state.r[{rn}];"]
    elif op == "STS_L_MACL_PREDEC":
        return [f"state.r[{rn}] -= 4;", f"mem.write32(state.r[{rn}], state.macl);"]
    elif op == "STS_L_MACH_PREDEC":
        return [f"state.r[{rn}] -= 4;", f"mem.write32(state.r[{rn}], state.mach);"]
    elif op == "LDS_L_MACL_POSTINC":
        return [f"state.macl = mem.read32(state.r[{rm}]);", f"state.r[{rm}] += 4;"]
    elif op == "LDS_L_MACH_POSTINC":
        return [f"state.mach = mem.read32(state.r[{rm}]);", f"state.r[{rm}] += 4;"]
    elif op == "MUL_L":
        return [f"state.macl = state.r[{rn}] * state.r[{rm}];"]
    elif op == "MULS_W":
        return [f"state.macl = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[{rn}])) * static_cast<int32_t>(static_cast<int16_t>(state.r[{rm}])));"]
    elif op == "MULU_W":
        return [f"state.macl = static_cast<uint32_t>(static_cast<uint16_t>(state.r[{rn}]) * static_cast<uint16_t>(state.r[{rm}]));"]
    elif op == "DMULS_L":
        return [f"{{ int64_t res = static_cast<int64_t>(static_cast<int32_t>(state.r[{rn}])) * static_cast<int64_t>(static_cast<int32_t>(state.r[{rm}])); state.mach = static_cast<uint32_t>(res >> 32); state.macl = static_cast<uint32_t>(res & 0xFFFFFFFFu); }}"]
    elif op == "DMULU_L":
        return [f"{{ uint64_t res = static_cast<uint64_t>(state.r[{rn}]) * static_cast<uint64_t>(state.r[{rm}]); state.mach = static_cast<uint32_t>(res >> 32); state.macl = static_cast<uint32_t>(res & 0xFFFFFFFFu); }}"]
    elif op == "ROTCL":
        return [f"{{ const uint32_t t = state.get_t() ? 1u : 0u; const uint32_t msb = (state.r[{rn}] >> 31) & 1u; state.r[{rn}] = (state.r[{rn}] << 1) | t; state.set_t(msb != 0); }}"]
    elif op == "ROTCR":
        return [f"{{ const uint32_t old_t = state.get_t() ? 1u : 0u; const uint32_t lsb = state.r[{rn}] & 1u; state.r[{rn}] = (state.r[{rn}] >> 1) | (old_t << 31); state.set_t(lsb != 0); }}"]
    elif op == "MOVT":
        return [f"state.r[{rn}] = state.get_t() ? 1u : 0u;"]
    elif op == "DIV0S":
        return [f"{{ const uint32_t q = (state.r[{rn}] >> 31) & 1u; const uint32_t m_bit = (state.r[{rm}] >> 31) & 1u; state.sr = (state.sr & ~0x301u) | (m_bit << 9) | (q << 8) | ((m_bit ^ q) & 1u); }}"]
    elif op == "DIV0U":
        return [f"state.sr &= ~0x301u;"]
    elif op == "DIV1":
        return [
            f"{{ const uint32_t old_q = (state.sr >> 8) & 1u;",
            f"  const uint32_t m_bit = (state.sr >> 9) & 1u;",
            f"  const uint32_t t_bit = state.sr & 1u;",
            f"  const uint32_t msb = (state.r[{rn}] >> 31) & 1u;",
            f"  state.r[{rn}] = (state.r[{rn}] << 1) | t_bit;",
            f"  const uint32_t tmp0 = state.r[{rn}];",
            f"  uint32_t new_q = 0;",
            f"  if (old_q == 0) {{",
            f"    if (m_bit == 0) {{",
            f"      state.r[{rn}] -= state.r[{rm}];",
            f"      const uint32_t tmp1 = (state.r[{rn}] > tmp0) ? 1u : 0u;",
            f"      new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);",
            f"    }} else {{",
            f"      state.r[{rn}] += state.r[{rm}];",
            f"      const uint32_t tmp1 = (state.r[{rn}] < tmp0) ? 1u : 0u;",
            f"      new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;",
            f"    }}",
            f"  }} else {{",
            f"    if (m_bit == 0) {{",
            f"      state.r[{rn}] += state.r[{rm}];",
            f"      const uint32_t tmp1 = (state.r[{rn}] < tmp0) ? 1u : 0u;",
            f"      new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);",
            f"    }} else {{",
            f"      state.r[{rn}] -= state.r[{rm}];",
            f"      const uint32_t tmp1 = (state.r[{rn}] > tmp0) ? 1u : 0u;",
            f"      new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;",
            f"    }}",
            f"  }}",
            f"  const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;",
            f"  state.sr = (state.sr & ~0x101u) | (new_q << 8) | new_t; }}",
        ]
    elif op == "NOT_REG":
        return [f"state.r[{rn}] = ~state.r[{rm}];"]
    elif op == "NOP":
        return [f"// nop"]
    elif op == "ADDC":
        return [f"{{ uint64_t res = static_cast<uint64_t>(state.r[{rn}]) + static_cast<uint64_t>(state.r[{rm}]) + (state.get_t() ? 1u : 0u); state.r[{rn}] = static_cast<uint32_t>(res); state.set_t((res >> 32) != 0); }}"]
    elif op == "SUBC":
        return [f"{{ uint64_t res = static_cast<uint64_t>(state.r[{rn}]) - static_cast<uint64_t>(state.r[{rm}]) - (state.get_t() ? 1u : 0u); state.r[{rn}] = static_cast<uint32_t>(res); state.set_t((res >> 32) != 0); }}"]
    elif op == "MOVA":
        return [f"state.r[0] = {ins['target_vma']}u;"]
    elif op == "DT":
        return [f"state.r[{rn}] -= 1;", f"state.set_t(state.r[{rn}] == 0);"]
    elif op == "ROTL":
        return [f"{{ const uint32_t msb = (state.r[{rn}] >> 31) & 1u; state.r[{rn}] = (state.r[{rn}] << 1) | msb; state.set_t(msb != 0); }}"]
    elif op == "ROTR":
        return [f"{{ const uint32_t lsb = state.r[{rn}] & 1u; state.r[{rn}] = (state.r[{rn}] >> 1) | (lsb << 31); state.set_t(lsb != 0); }}"]
    elif op == "ROTCL":
        return [f"{{ const uint32_t old_t = state.get_t() ? 1u : 0u; const uint32_t msb = (state.r[{rn}] >> 31) & 1u; state.r[{rn}] = (state.r[{rn}] << 1) | old_t; state.set_t(msb != 0); }}"]
    elif op == "ROTCR":
        return [f"{{ const uint32_t old_t = state.get_t() ? 1u : 0u; const uint32_t lsb = state.r[{rn}] & 1u; state.r[{rn}] = (state.r[{rn}] >> 1) | (old_t << 31); state.set_t(lsb != 0); }}"]
    elif op == "CLRT":
        return ["state.set_t(false);"]
    elif op == "SETT":
        return ["state.set_t(true);"]
    elif op == "XTRCT":
        return [f"state.r[{rn}] = ((state.r[{rm}] << 16) & 0xFFFF0000u) | ((state.r[{rn}] >> 16) & 0x0000FFFFu);"]
    elif op == "SWAP_W":
        return [f"state.r[{rn}] = (state.r[{rm}] >> 16) | (state.r[{rm}] << 16);"]
    elif op == "SWAP_B":
        return [f"state.r[{rn}] = (state.r[{rm}] & 0xFFFF0000u) | ((state.r[{rm}] & 0xFFu) << 8) | ((state.r[{rm}] >> 8) & 0xFFu);"]
    elif op == "MAC_L":
        return [
            f"{{ const int64_t v1 = static_cast<int64_t>(static_cast<int32_t>(mem.read32(state.r[{rm}]))); state.r[{rm}] += 4u;",
            f"  const int64_t v2 = static_cast<int64_t>(static_cast<int32_t>(mem.read32(state.r[{rn}]))); state.r[{rn}] += 4u;",
            f"  const int64_t prod = v1 * v2;",
            f"  const int64_t mac = (static_cast<int64_t>(static_cast<int32_t>(state.mach)) << 32) | static_cast<uint64_t>(state.macl);",
            f"  if ((state.sr & 2u) != 0) {{",
            f"    constexpr int64_t kMax = 0x00007FFFFFFFFFFFLL; constexpr int64_t kMin = -0x0000800000000000LL;",
            f"    int64_t res = mac + prod;",
            f"    if (res > kMax) res = kMax; else if (res < kMin) res = kMin;",
            f"    state.macl = static_cast<uint32_t>(res); state.mach = static_cast<uint32_t>(res >> 32);",
            f"  }} else {{",
            f"    const int64_t res = mac + prod;",
            f"    state.macl = static_cast<uint32_t>(res); state.mach = static_cast<uint32_t>(res >> 32);",
            f"  }} }}",
        ]
    elif op == "MAC_W":
        return [
            f"{{ const int64_t v1 = static_cast<int64_t>(static_cast<int16_t>(mem.read16(state.r[{rm}]))); state.r[{rm}] += 2u;",
            f"  const int64_t v2 = static_cast<int64_t>(static_cast<int16_t>(mem.read16(state.r[{rn}]))); state.r[{rn}] += 2u;",
            f"  const int64_t prod = v1 * v2;",
            f"  if ((state.sr & 2u) != 0) {{",
            f"    int64_t mac = static_cast<int64_t>(static_cast<int32_t>(state.macl)) + prod;",
            f"    constexpr int64_t kMax = 0x7FFFFFFFLL; constexpr int64_t kMin = -0x80000000LL;",
            f"    if (mac > kMax) mac = kMax; else if (mac < kMin) mac = kMin;",
            f"    state.macl = static_cast<uint32_t>(mac);",
            f"  }} else {{",
            f"    const int64_t mac = (static_cast<int64_t>(static_cast<int32_t>(state.mach)) << 32) | static_cast<uint64_t>(state.macl);",
            f"    const int64_t res = mac + prod;",
            f"    state.macl = static_cast<uint32_t>(res); state.mach = static_cast<uint32_t>(res >> 32);",
            f"  }} }}",
        ]
    elif op == "STC_SR":
        return [f"state.r[{rn}] = state.sr;"]
    elif op == "STC_GBR":
        return [f"state.r[{rn}] = state.gbr;"]
    elif op == "STC_VBR":
        return [f"state.r[{rn}] = state.vbr;"]
    elif op == "LDC_SR":
        return [f"state.sr = state.r[{rm}] & 0x000003F3u;"]
    elif op == "LDC_GBR":
        return [f"state.gbr = state.r[{rm}];"]
    elif op == "LDC_VBR":
        return [f"state.vbr = state.r[{rm}];"]
    elif op == "STS_MACH":
        return [f"state.r[{rn}] = state.mach;"]
    elif op == "STS_MACL":
        return [f"state.r[{rn}] = state.macl;"]
    elif op == "LDS_MACH":
        return [f"state.mach = state.r[{rm}];"]
    elif op == "LDS_MACL":
        return [f"state.macl = state.r[{rm}];"]
    elif op == "STC_L_SR_PREDEC":
        return [f"state.r[{rn}] -= 4u; mem.write32(state.r[{rn}], state.sr);"]
    elif op == "STC_L_GBR_PREDEC":
        return [f"state.r[{rn}] -= 4u; mem.write32(state.r[{rn}], state.gbr);"]
    elif op == "STC_L_VBR_PREDEC":
        return [f"state.r[{rn}] -= 4u; mem.write32(state.r[{rn}], state.vbr);"]
    elif op == "LDC_L_SR_POSTINC":
        return [f"state.sr = mem.read32(state.r[{rm}]) & 0x000003F3u; state.r[{rm}] += 4u;"]
    elif op == "LDC_L_GBR_POSTINC":
        return [f"state.gbr = mem.read32(state.r[{rm}]); state.r[{rm}] += 4u;"]
    elif op == "LDC_L_VBR_POSTINC":
        return [f"state.vbr = mem.read32(state.r[{rm}]); state.r[{rm}] += 4u;"]
    elif op == "STS_L_MACH_PREDEC":
        return [f"state.r[{rn}] -= 4u; mem.write32(state.r[{rn}], state.mach);"]
    elif op == "STS_L_MACL_PREDEC":
        return [f"state.r[{rn}] -= 4u; mem.write32(state.r[{rn}], state.macl);"]
    elif op == "LDS_L_MACH_POSTINC":
        return [f"state.mach = mem.read32(state.r[{rm}]); state.r[{rm}] += 4u;"]
    elif op == "LDS_L_MACL_POSTINC":
        return [f"state.macl = mem.read32(state.r[{rm}]); state.r[{rm}] += 4u;"]
    elif op == "CMP_STR":
        return [f"{{ const uint32_t t = state.r[{rn}] ^ state.r[{rm}]; state.set_t(((t & 0xFF000000u) == 0) || ((t & 0x00FF0000u) == 0) || ((t & 0x0000FF00u) == 0) || ((t & 0x000000FFu) == 0)); }}"]
    elif op == "XTRCT":
        return [f"state.r[{rn}] = ((state.r[{rm}] << 16) & 0xFFFF0000u) | ((state.r[{rn}] >> 16) & 0x0000FFFFu);"]
    elif op == "TST_B_GBR":
        return [f"state.set_t((mem.read8(state.gbr + state.r[0]) & {disp}) == 0);"]
    elif op == "AND_B_GBR":
        return [f"mem.write8(state.gbr + state.r[0], mem.read8(state.gbr + state.r[0]) & {disp});"]
    elif op == "XOR_B_GBR":
        return [f"mem.write8(state.gbr + state.r[0], mem.read8(state.gbr + state.r[0]) ^ {disp});"]
    elif op == "OR_B_GBR":
        return [f"mem.write8(state.gbr + state.r[0], mem.read8(state.gbr + state.r[0]) | {disp});"]
    elif op == "MOV_B_GBR_WRITE":
        return [f"mem.write8(state.gbr + {disp}u, static_cast<uint8_t>(state.r[0]));"]
    elif op == "MOV_W_GBR_WRITE":
        return [f"mem.write16(state.gbr + ({disp}u * 2u), static_cast<uint16_t>(state.r[0]));"]
    elif op == "MOV_L_GBR_WRITE":
        return [f"mem.write32(state.gbr + ({disp}u * 4u), state.r[0]);"]
    elif op == "MOV_B_GBR_READ":
        return [f"state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(mem.read8(state.gbr + {disp}u))));"]
    elif op == "MOV_W_GBR_READ":
        return [f"state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.read16(state.gbr + ({disp}u * 2u)))));"]
    elif op == "MOV_L_GBR_READ":
        return [f"state.r[0] = mem.read32(state.gbr + ({disp}u * 4u));"]
    else:
        raise NotImplementedError(f"Unsupported opcode: {op} in {ins}")


def translate_block(b):
    lines = []
    instrs = b["instrs"]
    start = b["start"]
    end = b["end"]

    lines.append(f"void bb_{start:08X}(thor::sh2::Sh2CpuState& state, thor::sh2::ISh2Memory& mem) {{")
    lines.append("    (void)mem;")

    # Check if last or second to last is a terminating branch
    has_delay = False
    br_ins = None
    slot_ins = None

    if len(instrs) >= 2 and instrs[-2].get("has_delay_slot") and instrs[-2]["flow"] in verify_block.TERMINATING:
        has_delay = True
        br_ins = instrs[-2]
        slot_ins = instrs[-1]
        body = instrs[:-2]
    elif len(instrs) >= 1 and instrs[-1].get("has_delay_slot") and instrs[-1]["flow"] in verify_block.TERMINATING:
        # Delayed branch whose slot is outside block (auto-fetched or unhandled)
        has_delay = True
        br_ins = instrs[-1]
        slot_ins = None
        body = instrs[:-1]
    else:
        body = instrs

    for ins in body:
        if ins.get("flow") in ("BRANCH", "BRANCH_CONDITIONAL", "RETURN", "CALL", "JUMP"):
            # Non-delayed branch
            op = ins["opcode_id"]
            tgt = ins.get("target_vma", "0x00000000")
            if op == "BT":
                lines.append(f"    state.pc = state.get_t() ? {tgt}u : {ins['_pc'] + 2:#010x}u;")
            elif op == "BF":
                lines.append(f"    state.pc = (!state.get_t()) ? {tgt}u : {ins['_pc'] + 2:#010x}u;")
            elif op == "BRA":
                lines.append(f"    state.pc = {tgt}u;")
            elif op == "RTS":
                lines.append(f"    state.pc = state.pr;")
            elif op == "JMP":
                lines.append(f"    state.pc = state.r[{ins['rn']}];")
            else:
                raise NotImplementedError(f"Branch: {op}")
        else:
            for c in translate_instr(ins):
                lines.append(f"    {c}")

    if has_delay:
        op = br_ins["opcode_id"]
        tgt = br_ins.get("target_vma", "0x00000000")
        fallthrough = br_ins["_pc"] + 4
        cond_var = None
        if op == "BT_S":
            lines.append("    const bool branch_taken = state.get_t();")
            cond_var = "branch_taken"
        elif op == "BF_S":
            lines.append("    const bool branch_taken = !state.get_t();")
            cond_var = "branch_taken"

        # Execute delay slot first
        if slot_ins:
            lines.append(f"    // delay slot of {br_ins['opcode_id'].lower()}")
            for c in translate_instr(slot_ins):
                lines.append(f"    {c}")

        if cond_var:
            lines.append(f"    state.pc = {cond_var} ? {tgt}u : {fallthrough:#010x}u;")
        elif op == "BRA":
            lines.append(f"    state.pc = {tgt}u;")
        elif op == "BRAF":
            lines.append(f"    state.pc = {fallthrough:#010x}u + state.r[{br_ins['rn']}];")
        elif op == "BSR":
            lines.append(f"    state.pr = {fallthrough:#010x}u;")
            lines.append(f"    state.pc = {tgt}u;")
        elif op == "JSR":
            lines.append(f"    state.pr = {fallthrough:#010x}u;")
            lines.append(f"    state.pc = state.r[{br_ins['rn']}];")
        elif op == "JMP":
            lines.append(f"    state.pc = state.r[{br_ins['rn']}];")
        elif op == "RTS":
            lines.append(f"    state.pc = state.pr;")
        else:
            raise NotImplementedError(f"Delayed branch op: {op}")
    elif instrs[-1]["flow"] == "SEQUENTIAL":
        lines.append(f"    state.pc = {end:#010x}u;")

    lines.append("    state.delayed_pc = std::nullopt;")
    lines.append("}\n")
    return "\n".join(lines)


def translate_function(fid):
    decode = verify_block.load_decode(fid)
    if not decode:
        raise RuntimeError(f"No decode for {fid}")
    module = decode.get("module_binary", "0TH2.BIN")
    module = "TH2.LOW" if "TH2.LOW" in module else "0TH2.BIN"
    blocks = verify_block.split_blocks(verify_block.flatten(decode, module))

    out_dir = verify_block.PIPE / "artifacts" / "translate" / fid
    out_dir.mkdir(parents=True, exist_ok=True)
    out_file = out_dir / "native.cpp"

    parts = [
        "// GENERATED by conveyor pipeline",
        '#include "thor/sh2/sh2_memory.hpp"',
        '#include "thor/sh2/sh2_state.hpp"',
        "#include <cstdint>",
        "#include <optional>\n",
        "namespace thor::generated {\n",
    ]

    for b in blocks:
        parts.append(translate_block(b))

    parts.append("} // namespace thor::generated\n")
    out_file.write_text("\n".join(parts), encoding="utf-8")
    print(f"Generated {len(blocks)} blocks for {fid} -> {out_file}")


if __name__ == "__main__":
    if len(sys.argv) < 2:
        print("Usage: python translate_function.py <function_id>")
        sys.exit(1)
    translate_function(sys.argv[1])

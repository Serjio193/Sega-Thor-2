// pipeline/templates/oracle_step_ext.hpp
// Reference SH-2 oracle extension for verify_harness.cpp.tmpl:
// 1. Fixes BT_S / BF_S delayed-branch semantics (sets state.delayed_pc instead of immediate PC jump).
// 2. Implements the remaining decoded SH-2 opcodes from sh2_decoder_ops.cpp that
//    src/sh2/sh2_executor_ext.cpp leaves as UNSUPPORTED_INSTRUCTION (keeping src/ frozen per ADR D-015/D-020).
#pragma once

#include <cstdint>
#include "thor/sh2/sh2_executor.hpp"

namespace thor::pipeline_oracle {

using thor::sh2::ExecutionResult;
using thor::sh2::ISh2Memory;
using thor::sh2::OpcodeId;
using thor::sh2::Sh2CpuState;
using thor::sh2::Sh2Instruction;
using thor::sh2::StepResult;

inline void advance_pc(Sh2CpuState& s) noexcept {
    if (s.has_delayed_branch()) {
        s.pc = *s.delayed_pc;
        s.delayed_pc = std::nullopt;
    } else {
        s.pc += 2u;
    }
}

inline ExecutionResult execute_oracle_insn(const Sh2Instruction& ins, Sh2CpuState& s, ISh2Memory& m) noexcept {
    if (!ins.is_valid()) return ExecutionResult::UNSUPPORTED_INSTRUCTION;
    switch (ins.id) {
        case OpcodeId::BT_S:
            if (s.has_delayed_branch()) return ExecutionResult::ILLEGAL_SLOT_INSTRUCTION;
            if (s.get_t()) s.delayed_pc = ins.compute_branch_target();
            s.pc += 2u;
            return ExecutionResult::SUCCESS;
        case OpcodeId::BF_S:
            if (s.has_delayed_branch()) return ExecutionResult::ILLEGAL_SLOT_INSTRUCTION;
            if (!s.get_t()) s.delayed_pc = ins.compute_branch_target();
            s.pc += 2u;
            return ExecutionResult::SUCCESS;
        case OpcodeId::BRAF:
            if (s.has_delayed_branch()) return ExecutionResult::ILLEGAL_SLOT_INSTRUCTION;
            s.delayed_pc = (s.pc + 4u) + s.r[ins.rn];
            s.pc += 2u;
            return ExecutionResult::SUCCESS;
        case OpcodeId::BSRF:
            if (s.has_delayed_branch()) return ExecutionResult::ILLEGAL_SLOT_INSTRUCTION;
            s.pr = s.pc + 4u;
            s.delayed_pc = (s.pc + 4u) + s.r[ins.rn];
            s.pc += 2u;
            return ExecutionResult::SUCCESS;
        case OpcodeId::STS_MACH: s.r[ins.rn] = s.mach; advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::STS_MACL: s.r[ins.rn] = s.macl; advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::STS_PR:   s.r[ins.rn] = s.pr;   advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::STC_SR:   s.r[ins.rn] = s.sr;   advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::STC_GBR:  s.r[ins.rn] = s.gbr;  advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::STC_VBR:  s.r[ins.rn] = s.vbr;  advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::LDS_MACH: s.mach = s.r[ins.rm]; advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::LDS_MACL: s.macl = s.r[ins.rm]; advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::LDS_PR:   s.pr   = s.r[ins.rm]; advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::LDC_SR:   s.sr   = s.r[ins.rm] & 0x000003F3u; advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::LDC_GBR:  s.gbr  = s.r[ins.rm]; advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::LDC_VBR:  s.vbr  = s.r[ins.rm]; advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::STS_L_MACH_PREDEC:
            s.r[ins.rn] -= 4u; m.write32(s.r[ins.rn], s.mach); advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::STS_L_MACL_PREDEC:
            s.r[ins.rn] -= 4u; m.write32(s.r[ins.rn], s.macl); advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::STC_L_SR_PREDEC:
            s.r[ins.rn] -= 4u; m.write32(s.r[ins.rn], s.sr); advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::STC_L_GBR_PREDEC:
            s.r[ins.rn] -= 4u; m.write32(s.r[ins.rn], s.gbr); advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::STC_L_VBR_PREDEC:
            s.r[ins.rn] -= 4u; m.write32(s.r[ins.rn], s.vbr); advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::LDS_L_MACH_POSTINC:
            s.mach = m.read32(s.r[ins.rm]); s.r[ins.rm] += 4u; advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::LDS_L_MACL_POSTINC:
            s.macl = m.read32(s.r[ins.rm]); s.r[ins.rm] += 4u; advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::LDC_L_SR_POSTINC:
            s.sr = m.read32(s.r[ins.rm]) & 0x000003F3u; s.r[ins.rm] += 4u; advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::LDC_L_GBR_POSTINC:
            s.gbr = m.read32(s.r[ins.rm]); s.r[ins.rm] += 4u; advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::LDC_L_VBR_POSTINC:
            s.vbr = m.read32(s.r[ins.rm]); s.r[ins.rm] += 4u; advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::MOV_B_READ_POSTINC: {
            const int8_t v = static_cast<int8_t>(m.read8(s.r[ins.rm]));
            if (ins.rn != ins.rm) s.r[ins.rm] += 1u;
            s.r[ins.rn] = static_cast<uint32_t>(static_cast<int32_t>(v));
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MOV_B_WRITE_PREDEC: {
            s.r[ins.rn] -= 1u;
            const uint8_t v = static_cast<uint8_t>(s.r[ins.rm]);
            m.write8(s.r[ins.rn], v);
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MOV_W_WRITE_PREDEC: {
            s.r[ins.rn] -= 2u;
            const uint16_t v = static_cast<uint16_t>(s.r[ins.rm]);
            m.write16(s.r[ins.rn], v);
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MOVA:
            s.r[0] = ((ins.pc & ~3u) + 4u) + (ins.disp * 4u);
            advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::NOT_REG:
            s.r[ins.rn] = ~s.r[ins.rm]; advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::SWAP_B: {
            const uint32_t v = s.r[ins.rm];
            s.r[ins.rn] = (v & 0xFFFF0000u) | ((v & 0xFFu) << 8) | ((v >> 8) & 0xFFu);
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::SWAP_W: {
            const uint32_t v = s.r[ins.rm];
            s.r[ins.rn] = (v >> 16) | (v << 16);
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::NEG:
            s.r[ins.rn] = 0u - s.r[ins.rm]; advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::NEGC: {
            const uint32_t t = s.get_t() ? 1u : 0u;
            const uint32_t temp = 0u - s.r[ins.rm];
            s.r[ins.rn] = temp - t;
            s.set_t((0u < temp) || (temp < s.r[ins.rn]));
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::XOR_REG:
            s.r[ins.rn] ^= s.r[ins.rm]; advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::XOR_IMM:
            s.r[0] ^= (ins.disp & 0xFFu); advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::OR_IMM:
            s.r[0] |= (ins.disp & 0xFFu); advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::MOV_B_GBR_WRITE:
            m.write8(s.gbr + (ins.disp & 0xFFu), static_cast<uint8_t>(s.r[0]));
            advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::MOV_W_GBR_WRITE:
            m.write16(s.gbr + ((ins.disp & 0xFFu) * 2u), static_cast<uint16_t>(s.r[0]));
            advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::MOV_L_GBR_WRITE:
            m.write32(s.gbr + ((ins.disp & 0xFFu) * 4u), s.r[0]);
            advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::MOV_B_GBR_READ: {
            const int8_t v = static_cast<int8_t>(m.read8(s.gbr + (ins.disp & 0xFFu)));
            s.r[0] = static_cast<uint32_t>(static_cast<int32_t>(v));
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MOV_W_GBR_READ: {
            const int16_t v = static_cast<int16_t>(m.read16(s.gbr + ((ins.disp & 0xFFu) * 2u)));
            s.r[0] = static_cast<uint32_t>(static_cast<int32_t>(v));
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MOV_L_GBR_READ:
            s.r[0] = m.read32(s.gbr + ((ins.disp & 0xFFu) * 4u));
            advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::TST_B_GBR: {
            const uint32_t addr = s.gbr + s.r[0];
            s.set_t((m.read8(addr) & (ins.disp & 0xFFu)) == 0);
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::AND_B_GBR: {
            const uint32_t addr = s.gbr + s.r[0];
            m.write8(addr, m.read8(addr) & (ins.disp & 0xFFu));
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::XOR_B_GBR: {
            const uint32_t addr = s.gbr + s.r[0];
            m.write8(addr, m.read8(addr) ^ (ins.disp & 0xFFu));
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::OR_B_GBR: {
            const uint32_t addr = s.gbr + s.r[0];
            m.write8(addr, m.read8(addr) | (ins.disp & 0xFFu));
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::ROTL: {
            const uint32_t msb = (s.r[ins.rn] >> 31) & 1u;
            s.r[ins.rn] = (s.r[ins.rn] << 1) | msb;
            s.set_t(msb != 0);
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::ROTR: {
            const uint32_t lsb = s.r[ins.rn] & 1u;
            s.r[ins.rn] = (s.r[ins.rn] >> 1) | (lsb << 31);
            s.set_t(lsb != 0);
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::ROTCR: {
            const uint32_t old_t = s.get_t() ? 1u : 0u;
            const uint32_t lsb = s.r[ins.rn] & 1u;
            s.r[ins.rn] = (s.r[ins.rn] >> 1) | (old_t << 31);
            s.set_t(lsb != 0);
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::SHAL: {
            s.set_t(((s.r[ins.rn] >> 31) & 1u) != 0);
            s.r[ins.rn] <<= 1;
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::ADDC: {
            const uint32_t t = s.get_t() ? 1u : 0u;
            const uint32_t tmp1 = s.r[ins.rn] + s.r[ins.rm];
            const uint32_t tmp0 = s.r[ins.rn];
            s.r[ins.rn] = tmp1 + t;
            s.set_t((tmp0 > tmp1) || (tmp1 > s.r[ins.rn]));
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::ADDV: {
            const int32_t d = static_cast<int32_t>(s.r[ins.rn]);
            const int32_t src = static_cast<int32_t>(s.r[ins.rm]);
            const int32_t ans = static_cast<int32_t>(s.r[ins.rn] + s.r[ins.rm]);
            s.r[ins.rn] = static_cast<uint32_t>(ans);
            s.set_t(((~(d ^ src) & (ans ^ d)) < 0));
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::SUBC: {
            const uint32_t t = s.get_t() ? 1u : 0u;
            const uint32_t tmp1 = s.r[ins.rn] - s.r[ins.rm];
            const uint32_t tmp0 = s.r[ins.rn];
            s.r[ins.rn] = tmp1 - t;
            s.set_t((tmp0 < tmp1) || (tmp1 < s.r[ins.rn]));
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::SUBV: {
            const int32_t d = static_cast<int32_t>(s.r[ins.rn]);
            const int32_t src = static_cast<int32_t>(s.r[ins.rm]);
            const int32_t ans = static_cast<int32_t>(s.r[ins.rn] - s.r[ins.rm]);
            s.r[ins.rn] = static_cast<uint32_t>(ans);
            s.set_t((((d ^ src) & (ans ^ d)) < 0));
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MUL_L:
            s.macl = s.r[ins.rn] * s.r[ins.rm];
            advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::MULU_W:
            s.macl = (s.r[ins.rn] & 0xFFFFu) * (s.r[ins.rm] & 0xFFFFu);
            advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::MULS_W: {
            const int32_t a = static_cast<int32_t>(static_cast<int16_t>(s.r[ins.rn]));
            const int32_t b = static_cast<int32_t>(static_cast<int16_t>(s.r[ins.rm]));
            s.macl = static_cast<uint32_t>(a * b);
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::DMULU_L: {
            const uint64_t p = static_cast<uint64_t>(s.r[ins.rn]) * static_cast<uint64_t>(s.r[ins.rm]);
            s.macl = static_cast<uint32_t>(p);
            s.mach = static_cast<uint32_t>(p >> 32);
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::DMULS_L: {
            const int64_t a = static_cast<int64_t>(static_cast<int32_t>(s.r[ins.rn]));
            const int64_t b = static_cast<int64_t>(static_cast<int32_t>(s.r[ins.rm]));
            const uint64_t p = static_cast<uint64_t>(a * b);
            s.macl = static_cast<uint32_t>(p);
            s.mach = static_cast<uint32_t>(p >> 32);
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::DIV0U:
            s.sr &= ~(0x301u); // clear M(bit9), Q(bit8), T(bit0)
            advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::DIV0S: {
            const uint32_t q = (s.r[ins.rn] >> 31) & 1u;
            const uint32_t m_bit = (s.r[ins.rm] >> 31) & 1u;
            s.sr = (s.sr & ~0x301u) | (m_bit << 9) | (q << 8) | ((m_bit ^ q) & 1u);
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::DIV1: {
            const uint32_t old_q = (s.sr >> 8) & 1u;
            const uint32_t m_bit = (s.sr >> 9) & 1u;
            const uint32_t t_bit = s.sr & 1u;
            const uint32_t msb = (s.r[ins.rn] >> 31) & 1u;
            s.r[ins.rn] = (s.r[ins.rn] << 1) | t_bit;
            const uint32_t tmp0 = s.r[ins.rn];
            uint32_t new_q = 0;
            if (old_q == 0) {
                if (m_bit == 0) {
                    s.r[ins.rn] -= s.r[ins.rm];
                    const uint32_t tmp1 = (s.r[ins.rn] > tmp0) ? 1u : 0u;
                    new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
                } else {
                    s.r[ins.rn] += s.r[ins.rm];
                    const uint32_t tmp1 = (s.r[ins.rn] < tmp0) ? 1u : 0u;
                    new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
                }
            } else {
                if (m_bit == 0) {
                    s.r[ins.rn] += s.r[ins.rm];
                    const uint32_t tmp1 = (s.r[ins.rn] < tmp0) ? 1u : 0u;
                    new_q = (msb == 0) ? tmp1 : (1u ^ tmp1);
                } else {
                    s.r[ins.rn] -= s.r[ins.rm];
                    const uint32_t tmp1 = (s.r[ins.rn] > tmp0) ? 1u : 0u;
                    new_q = (msb == 0) ? (1u ^ tmp1) : tmp1;
                }
            }
            const uint32_t new_t = (new_q == m_bit) ? 1u : 0u;
            s.sr = (s.sr & ~0x101u) | (new_q << 8) | new_t;
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::XTRCT:
            s.r[ins.rn] = ((s.r[ins.rm] << 16) & 0xFFFF0000u) | ((s.r[ins.rn] >> 16) & 0x0000FFFFu);
            advance_pc(s); return ExecutionResult::SUCCESS;
        case OpcodeId::CMP_STR: {
            const uint32_t t = s.r[ins.rn] ^ s.r[ins.rm];
            const bool any = ((t & 0xFF000000u) == 0) || ((t & 0x00FF0000u) == 0) ||
                             ((t & 0x0000FF00u) == 0) || ((t & 0x000000FFu) == 0);
            s.set_t(any);
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MAC_L: {
            const int64_t v1 = static_cast<int64_t>(static_cast<int32_t>(m.read32(s.r[ins.rm])));
            s.r[ins.rm] += 4u;
            const int64_t v2 = static_cast<int64_t>(static_cast<int32_t>(m.read32(s.r[ins.rn])));
            s.r[ins.rn] += 4u;
            const int64_t prod = v1 * v2;
            const int64_t mac = (static_cast<int64_t>(static_cast<int32_t>(s.mach)) << 32) | static_cast<uint64_t>(s.macl);
            if ((s.sr & 2u) != 0) {
                constexpr int64_t kMax = 0x00007FFFFFFFFFFFLL;
                constexpr int64_t kMin = -0x0000800000000000LL;
                int64_t res = mac + prod;
                if (res > kMax) res = kMax;
                else if (res < kMin) res = kMin;
                s.macl = static_cast<uint32_t>(res);
                s.mach = static_cast<uint32_t>(res >> 32);
            } else {
                const int64_t res = mac + prod;
                s.macl = static_cast<uint32_t>(res);
                s.mach = static_cast<uint32_t>(res >> 32);
            }
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MAC_W: {
            const int64_t v1 = static_cast<int64_t>(static_cast<int16_t>(m.read16(s.r[ins.rm])));
            s.r[ins.rm] += 2u;
            const int64_t v2 = static_cast<int64_t>(static_cast<int16_t>(m.read16(s.r[ins.rn])));
            s.r[ins.rn] += 2u;
            const int64_t prod = v1 * v2;
            if ((s.sr & 2u) != 0) {
                int64_t mac = static_cast<int64_t>(static_cast<int32_t>(s.macl)) + prod;
                constexpr int64_t kMax = 0x7FFFFFFFLL;
                constexpr int64_t kMin = -0x80000000LL;
                if (mac > kMax) mac = kMax;
                else if (mac < kMin) mac = kMin;
                s.macl = static_cast<uint32_t>(mac);
            } else {
                const int64_t mac = (static_cast<int64_t>(static_cast<int32_t>(s.mach)) << 32) | static_cast<uint64_t>(s.macl);
                const int64_t res = mac + prod;
                s.macl = static_cast<uint32_t>(res);
                s.mach = static_cast<uint32_t>(res >> 32);
            }
            advance_pc(s); return ExecutionResult::SUCCESS;
        }
        default:
            return thor::sh2::execute_sh2_instruction(ins, s, m);
    }
}

inline StepResult step_sh2_oracle(Sh2CpuState& s, ISh2Memory& m) noexcept {
    StepResult res{};
    res.pre_pc = s.pc;
    const uint16_t raw = m.read16(s.pc);
    res.instruction = thor::sh2::decode_sh2(raw, s.pc);
    res.status = execute_oracle_insn(res.instruction, s, m);
    res.post_pc = s.pc;
    return res;
}

} // namespace thor::pipeline_oracle

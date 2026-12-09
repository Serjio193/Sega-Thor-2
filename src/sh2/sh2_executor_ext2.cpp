#include "thor/sh2/sh2_executor.hpp"

namespace thor::sh2 {

namespace {

inline void advance_pc(Sh2CpuState& state) noexcept {
    if (state.has_delayed_branch()) {
        state.pc = *state.delayed_pc;
        state.delayed_pc = std::nullopt;
    } else {
        state.pc += 2;
    }
}

} // namespace

ExecutionResult execute_sh2_instruction_ext2(
    const Sh2Instruction& instr,
    Sh2CpuState& state,
    ISh2Memory& mem) noexcept {

    switch (instr.id) {
        case OpcodeId::NOT_REG: {
            state.r[instr.rn] = ~state.r[instr.rm];
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::XOR_REG: {
            state.r[instr.rn] ^= state.r[instr.rm];
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::XTRCT: {
            state.r[instr.rn] = ((state.r[instr.rm] << 16) & 0xFFFF0000u) |
                                ((state.r[instr.rn] >> 16) & 0x0000FFFFu);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::CMP_STR: {
            const uint32_t d = state.r[instr.rn] ^ state.r[instr.rm];
            const bool eq = ((d & 0xFF000000u) == 0u) || ((d & 0x00FF0000u) == 0u) ||
                            ((d & 0x0000FF00u) == 0u) || ((d & 0x000000FFu) == 0u);
            state.set_t(eq);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::ROTL: {
            const uint32_t msb = (state.r[instr.rn] >> 31) & 1u;
            state.set_t(msb != 0u);
            state.r[instr.rn] = (state.r[instr.rn] << 1) | msb;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::ROTR: {
            const uint32_t lsb = state.r[instr.rn] & 1u;
            state.set_t(lsb != 0u);
            state.r[instr.rn] = (state.r[instr.rn] >> 1) | (lsb << 31);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::ROTCR: {
            const uint32_t old_t = state.get_t() ? 1u : 0u;
            state.set_t((state.r[instr.rn] & 1u) != 0u);
            state.r[instr.rn] = (state.r[instr.rn] >> 1) | (old_t << 31);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::SHAL: {
            state.set_t((state.r[instr.rn] & 0x80000000u) != 0u);
            state.r[instr.rn] <<= 1;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::ADDC: {
            const uint32_t tmp0 = state.r[instr.rn];
            const uint32_t tmp1 = tmp0 + state.r[instr.rm];
            const uint32_t t = state.get_t() ? 1u : 0u;
            state.r[instr.rn] = tmp1 + t;
            state.set_t((tmp0 > tmp1) || (tmp1 > state.r[instr.rn]));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::ADDV: {
            const uint32_t d = state.r[instr.rn] >> 31;
            const uint32_t s = state.r[instr.rm] >> 31;
            state.r[instr.rn] += state.r[instr.rm];
            const uint32_t a = state.r[instr.rn] >> 31;
            state.set_t((d == s) && (a != d));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::SUBC: {
            const uint32_t tmp0 = state.r[instr.rn];
            const uint32_t tmp1 = tmp0 - state.r[instr.rm];
            const uint32_t t = state.get_t() ? 1u : 0u;
            state.r[instr.rn] = tmp1 - t;
            state.set_t((tmp0 < tmp1) || (tmp1 < state.r[instr.rn]));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::SUBV: {
            const uint32_t d = state.r[instr.rn] >> 31;
            const uint32_t s = state.r[instr.rm] >> 31;
            state.r[instr.rn] -= state.r[instr.rm];
            const uint32_t a = state.r[instr.rn] >> 31;
            state.set_t((d != s) && (a != d));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MUL_L: {
            state.macl = state.r[instr.rn] * state.r[instr.rm];
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MULU_W: {
            state.macl = static_cast<uint32_t>(state.r[instr.rn] & 0xFFFFu) *
                         static_cast<uint32_t>(state.r[instr.rm] & 0xFFFFu);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MULS_W: {
            const int32_t a = static_cast<int16_t>(state.r[instr.rn] & 0xFFFFu);
            const int32_t b = static_cast<int16_t>(state.r[instr.rm] & 0xFFFFu);
            state.macl = static_cast<uint32_t>(a * b);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::DMULU_L: {
            const uint64_t p = static_cast<uint64_t>(state.r[instr.rn]) *
                               static_cast<uint64_t>(state.r[instr.rm]);
            state.mach = static_cast<uint32_t>(p >> 32);
            state.macl = static_cast<uint32_t>(p & 0xFFFFFFFFu);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::DMULS_L: {
            const int64_t p = static_cast<int64_t>(static_cast<int32_t>(state.r[instr.rn])) *
                              static_cast<int64_t>(static_cast<int32_t>(state.r[instr.rm]));
            const uint64_t u = static_cast<uint64_t>(p);
            state.mach = static_cast<uint32_t>(u >> 32);
            state.macl = static_cast<uint32_t>(u & 0xFFFFFFFFu);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MAC_W: {
            const int16_t a = static_cast<int16_t>(mem.read16(state.r[instr.rm]));
            state.r[instr.rm] += 2u;
            const int16_t b = static_cast<int16_t>(mem.read16(state.r[instr.rn]));
            state.r[instr.rn] += 2u;
            const int64_t acc = static_cast<int64_t>(
                (static_cast<uint64_t>(state.mach) << 32) | static_cast<uint64_t>(state.macl));
            const int64_t sum = acc + static_cast<int64_t>(a) * static_cast<int64_t>(b);
            state.mach = static_cast<uint32_t>(static_cast<uint64_t>(sum) >> 32);
            state.macl = static_cast<uint32_t>(static_cast<uint64_t>(sum) & 0xFFFFFFFFu);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MAC_L: {
            const int32_t a = static_cast<int32_t>(mem.read32(state.r[instr.rm]));
            state.r[instr.rm] += 4u;
            const int32_t b = static_cast<int32_t>(mem.read32(state.r[instr.rn]));
            state.r[instr.rn] += 4u;
            const int64_t acc = static_cast<int64_t>(
                (static_cast<uint64_t>(state.mach) << 32) | static_cast<uint64_t>(state.macl));
            const int64_t sum = acc + static_cast<int64_t>(a) * static_cast<int64_t>(b);
            state.mach = static_cast<uint32_t>(static_cast<uint64_t>(sum) >> 32);
            state.macl = static_cast<uint32_t>(static_cast<uint64_t>(sum) & 0xFFFFFFFFu);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MOVA: {
            state.r[0] = ((instr.pc + 4u) & ~3u) + (instr.disp * 4u);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::BRAF: {
            if (state.has_delayed_branch()) return ExecutionResult::ILLEGAL_SLOT_INSTRUCTION;
            state.delayed_pc = instr.pc + 4u + state.r[instr.rn];
            state.pc += 2u;
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::BSRF: {
            if (state.has_delayed_branch()) return ExecutionResult::ILLEGAL_SLOT_INSTRUCTION;
            state.pr = instr.pc + 4u;
            state.delayed_pc = instr.pc + 4u + state.r[instr.rn];
            state.pc += 2u;
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MOV_B_WRITE_PREDEC: {
            state.r[instr.rn] -= 1u;
            mem.write8(state.r[instr.rn], static_cast<uint8_t>(state.r[instr.rm]));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MOV_W_WRITE_PREDEC: {
            state.r[instr.rn] -= 2u;
            mem.write16(state.r[instr.rn], static_cast<uint16_t>(state.r[instr.rm]));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MOV_B_READ_POSTINC: {
            const uint32_t addr = state.r[instr.rm];
            const int8_t val = static_cast<int8_t>(mem.read8(addr));
            if (instr.rn != instr.rm) state.r[instr.rm] = addr + 1u;
            state.r[instr.rn] = static_cast<uint32_t>(static_cast<int32_t>(val));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::TAS_B: {
            const uint8_t val = mem.read8(state.r[instr.rn]);
            state.set_t(val == 0u);
            mem.write8(state.r[instr.rn], static_cast<uint8_t>(val | 0x80u));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::STS_PR: {
            state.r[instr.rn] = state.pr;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::STS_MACH: {
            state.r[instr.rn] = state.mach;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::STS_MACL: {
            state.r[instr.rn] = state.macl;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::LDS_PR: {
            state.pr = state.r[instr.rm];
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::LDS_MACH: {
            state.mach = state.r[instr.rm];
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::LDS_MACL: {
            state.macl = state.r[instr.rm];
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::STS_L_MACH_PREDEC: {
            state.r[instr.rn] -= 4u;
            mem.write32(state.r[instr.rn], state.mach);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::STS_L_MACL_PREDEC: {
            state.r[instr.rn] -= 4u;
            mem.write32(state.r[instr.rn], state.macl);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::LDS_L_MACH_POSTINC: {
            state.mach = mem.read32(state.r[instr.rm]);
            state.r[instr.rm] += 4u;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::LDS_L_MACL_POSTINC: {
            state.macl = mem.read32(state.r[instr.rm]);
            state.r[instr.rm] += 4u;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::STC_L_SR_PREDEC: {
            state.r[instr.rn] -= 4u;
            mem.write32(state.r[instr.rn], state.sr);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::STC_L_GBR_PREDEC: {
            state.r[instr.rn] -= 4u;
            mem.write32(state.r[instr.rn], state.gbr);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::STC_L_VBR_PREDEC: {
            state.r[instr.rn] -= 4u;
            mem.write32(state.r[instr.rn], state.vbr);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::LDC_L_SR_POSTINC: {
            state.sr = mem.read32(state.r[instr.rm]) & 0x000003F3u;
            state.r[instr.rm] += 4u;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::LDC_L_GBR_POSTINC: {
            state.gbr = mem.read32(state.r[instr.rm]);
            state.r[instr.rm] += 4u;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::LDC_L_VBR_POSTINC: {
            state.vbr = mem.read32(state.r[instr.rm]);
            state.r[instr.rm] += 4u;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MOV_B_GBR_WRITE: {
            mem.write8(state.gbr + instr.disp, static_cast<uint8_t>(state.r[0]));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MOV_W_GBR_WRITE: {
            mem.write16(state.gbr + (instr.disp * 2u), static_cast<uint16_t>(state.r[0]));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MOV_L_GBR_WRITE: {
            mem.write32(state.gbr + (instr.disp * 4u), state.r[0]);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MOV_B_GBR_READ: {
            const int8_t s8 = static_cast<int8_t>(mem.read8(state.gbr + instr.disp));
            state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(s8));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MOV_W_GBR_READ: {
            const int16_t s16 = static_cast<int16_t>(mem.read16(state.gbr + (instr.disp * 2u)));
            state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(s16));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::MOV_L_GBR_READ: {
            state.r[0] = mem.read32(state.gbr + (instr.disp * 4u));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::TST_B_GBR: {
            const uint8_t v = mem.read8(state.gbr + state.r[0]);
            state.set_t((v & static_cast<uint8_t>(instr.disp)) == 0u);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::AND_B_GBR: {
            const uint32_t addr = state.gbr + state.r[0];
            mem.write8(addr, static_cast<uint8_t>(mem.read8(addr) & static_cast<uint8_t>(instr.disp)));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::XOR_B_GBR: {
            const uint32_t addr = state.gbr + state.r[0];
            mem.write8(addr, static_cast<uint8_t>(mem.read8(addr) ^ static_cast<uint8_t>(instr.disp)));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::OR_B_GBR: {
            const uint32_t addr = state.gbr + state.r[0];
            mem.write8(addr, static_cast<uint8_t>(mem.read8(addr) | static_cast<uint8_t>(instr.disp)));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::RTE: {
            if (state.has_delayed_branch()) return ExecutionResult::ILLEGAL_SLOT_INSTRUCTION;
            const uint32_t next_pc = mem.read32(state.r[15]);
            state.r[15] += 4u;
            const uint32_t next_sr = mem.read32(state.r[15]) & 0x000003F3u;
            state.r[15] += 4u;
            state.sr = next_sr;
            state.delayed_pc = next_pc;
            state.pc += 2u;
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::TRAPA: {
            if (state.has_delayed_branch()) return ExecutionResult::ILLEGAL_SLOT_INSTRUCTION;
            state.r[15] -= 4u;
            mem.write32(state.r[15], state.sr);
            state.r[15] -= 4u;
            mem.write32(state.r[15], instr.pc + 2u);
            state.pc = mem.read32(state.vbr + ((instr.disp & 0xFFu) * 4u));
            return ExecutionResult::SUCCESS;
        }
        case OpcodeId::SLEEP: {
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }
        default:
            return ExecutionResult::UNSUPPORTED_INSTRUCTION;
    }
}

} // namespace thor::sh2

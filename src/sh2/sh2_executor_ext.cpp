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

ExecutionResult execute_sh2_instruction_ext(
    const Sh2Instruction& instr,
    Sh2CpuState& state,
    ISh2Memory& mem) noexcept {

    switch (instr.id) {
        case OpcodeId::SHAR: {
            const uint32_t msb = state.r[instr.rn] & 0x80000000u;
            state.set_t((state.r[instr.rn] & 1u) != 0);
            state.r[instr.rn] = (state.r[instr.rn] >> 1) | msb;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::BT_S: {
            if (state.get_t()) {
                state.delayed_pc = instr.compute_branch_target();
                state.pc += 2;
            } else {
                advance_pc(state);
            }
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::BF_S: {
            if (!state.get_t()) {
                state.delayed_pc = instr.compute_branch_target();
                state.pc += 2;
            } else {
                advance_pc(state);
            }
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::EXTU_B: {
            state.r[instr.rn] = state.r[instr.rm] & 0xFFu;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::EXTU_W: {
            state.r[instr.rn] = state.r[instr.rm] & 0xFFFFu;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::EXTS_B: {
            state.r[instr.rn] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(state.r[instr.rm])));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::EXTS_W: {
            state.r[instr.rn] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state.r[instr.rm])));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::CMP_PZ: {
            state.set_t(static_cast<int32_t>(state.r[instr.rn]) >= 0);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::CMP_PL: {
            state.set_t(static_cast<int32_t>(state.r[instr.rn]) > 0);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::MOV_W_READ_POSTINC: {
            const int16_t val = static_cast<int16_t>(mem.read16(state.r[instr.rm]));
            state.r[instr.rm] += 2;
            state.r[instr.rn] = static_cast<uint32_t>(static_cast<int32_t>(val));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::AND_REG: {
            state.r[instr.rn] &= state.r[instr.rm];
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::OR_REG: {
            state.r[instr.rn] |= state.r[instr.rm];
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::CMP_HS: {
            state.set_t(state.r[instr.rn] >= state.r[instr.rm]);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::CMP_GE: {
            state.set_t(static_cast<int32_t>(state.r[instr.rn]) >= static_cast<int32_t>(state.r[instr.rm]));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::CMP_HI: {
            state.set_t(state.r[instr.rn] > state.r[instr.rm]);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::CMP_GT: {
            state.set_t(static_cast<int32_t>(state.r[instr.rn]) > static_cast<int32_t>(state.r[instr.rm]));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::ROTCL: {
            const uint32_t t = state.get_t() ? 1u : 0u;
            const uint32_t msb = (state.r[instr.rn] >> 31) & 1u;
            state.r[instr.rn] = (state.r[instr.rn] << 1) | t;
            state.set_t(msb != 0);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::AND_IMM: {
            state.r[0] &= (instr.disp & 0xFFu);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::TST_IMM: {
            state.set_t((state.r[0] & (instr.disp & 0xFFu)) == 0);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::XOR_IMM: {
            state.r[0] ^= (instr.disp & 0xFFu);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::OR_IMM: {
            state.r[0] |= (instr.disp & 0xFFu);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::SWAP_B: {
            const uint32_t v = state.r[instr.rm];
            state.r[instr.rn] = (v & 0xFFFF0000u) | ((v & 0x00FFu) << 8) | ((v >> 8) & 0x00FFu);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::SWAP_W: {
            const uint32_t v = state.r[instr.rm];
            state.r[instr.rn] = ((v & 0x0000FFFFu) << 16) | ((v >> 16) & 0x0000FFFFu);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::NEG: {
            state.r[instr.rn] = 0u - state.r[instr.rm];
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::NEGC: {
            const uint32_t temp = 0u - state.r[instr.rm];
            const uint32_t t = state.get_t() ? 1u : 0u;
            state.r[instr.rn] = temp - t;
            state.set_t((0u < temp) || (temp < t));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::DIV0U: {
            state.sr &= ~0x301u; // Clear M (bit 9), Q (bit 8), T (bit 0)
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::DIV0S: {
            const uint32_t q = (state.r[instr.rn] >> 31) & 1u;
            const uint32_t m = (state.r[instr.rm] >> 31) & 1u;
            state.sr = (state.sr & ~0x300u) | (m << 9) | (q << 8);
            state.set_t(m != q);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::DIV1: {
            const uint32_t old_q = (state.sr >> 8) & 1u;
            const uint32_t m = (state.sr >> 9) & 1u;
            uint32_t q = (state.r[instr.rn] >> 31) & 1u;
            state.r[instr.rn] = (state.r[instr.rn] << 1) | (state.get_t() ? 1u : 0u);
            const uint32_t tmp0 = state.r[instr.rn];
            uint32_t tmp1 = 0u;
            if (old_q == m) {
                state.r[instr.rn] -= state.r[instr.rm];
                tmp1 = (state.r[instr.rn] > tmp0) ? 1u : 0u;
            } else {
                state.r[instr.rn] += state.r[instr.rm];
                tmp1 = (state.r[instr.rn] < tmp0) ? 1u : 0u;
            }
            q = (m == 0u) ? (q ^ tmp1) : ((q ^ tmp1) ^ 1u);
            state.sr = (state.sr & ~0x100u) | (q << 8);
            state.set_t(q == m);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::MOV_B_DISP_READ: {
            const int8_t s8 = static_cast<int8_t>(mem.read8(state.r[instr.rm] + instr.disp));
            state.r[0] = static_cast<uint32_t>(static_cast<int32_t>(s8));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::MOV_B_DISP_WRITE: {
            mem.write8(state.r[instr.rn] + instr.disp, static_cast<uint8_t>(state.r[0]));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::MOV_W_R0_READ: {
            const int16_t s16 = static_cast<int16_t>(mem.read16(state.r[instr.rm] + state.r[0]));
            state.r[instr.rn] = static_cast<uint32_t>(static_cast<int32_t>(s16));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::MOV_L_R0_READ: {
            state.r[instr.rn] = mem.read32(state.r[instr.rm] + state.r[0]);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::MOV_B_R0_READ: {
            const int8_t s8 = static_cast<int8_t>(mem.read8(state.r[instr.rm] + state.r[0]));
            state.r[instr.rn] = static_cast<uint32_t>(static_cast<int32_t>(s8));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::MOV_L_R0_WRITE: {
            mem.write32(state.r[instr.rn] + state.r[0], state.r[instr.rm]);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::MOV_W_R0_WRITE: {
            mem.write16(state.r[instr.rn] + state.r[0], static_cast<uint16_t>(state.r[instr.rm]));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::MOV_B_R0_WRITE: {
            mem.write8(state.r[instr.rn] + state.r[0], static_cast<uint8_t>(state.r[instr.rm]));
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::SHLL8: {
            state.r[instr.rn] <<= 8;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::SHLL16: {
            state.r[instr.rn] <<= 16;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::SHLR8: {
            state.r[instr.rn] >>= 8;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::SHLR16: {
            state.r[instr.rn] >>= 16;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::DT: {
            state.r[instr.rn] -= 1;
            state.set_t(state.r[instr.rn] == 0);
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::MOVT: {
            state.r[instr.rn] = state.get_t() ? 1u : 0u;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::STC_SR: {
            state.r[instr.rn] = state.sr;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::STC_GBR: {
            state.r[instr.rn] = state.gbr;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::STC_VBR: {
            state.r[instr.rn] = state.vbr;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::LDC_SR: {
            state.sr = state.r[instr.rm] & 0x000003F3u;
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::LDC_GBR: {
            state.gbr = state.r[instr.rm];
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        case OpcodeId::LDC_VBR: {
            state.vbr = state.r[instr.rm];
            advance_pc(state);
            return ExecutionResult::SUCCESS;
        }

        default:
            return execute_sh2_instruction_ext2(instr, state, mem);
    }
}

} // namespace thor::sh2

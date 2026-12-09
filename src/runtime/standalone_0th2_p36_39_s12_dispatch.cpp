/// @file standalone_0th2_p36_39_s12_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 12 for P36..P39 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p38_0th2_3.hpp"
#include "thor/game/p38_0th2_4.hpp"
#include "thor/game/p38_0th2_5.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p36_39_s12(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    using namespace thor::game;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x0604D6A6u: {
            // Latch r4 into 0x06088AF8 and set 0x06088AFC = 2 when 0x06088AFC == 0.
            c.r[5] = thor::game::P38_3_ADDR_LATCH_STATE;
            const int16_t cur = static_cast<int16_t>(m.ld16(c.r[5]));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(cur));
            c.t = thor::game::p38_3_should_latch_0604D6A6(cur);
            if (c.t) {
                c.r[3] = 0x2u;
                c.r[2] = thor::game::P38_3_ADDR_LATCH_PTR;
                m.st32(c.r[2], c.r[4]);
                m.st16(c.r[5], c.r[3]);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06066CFCu: {
            // Branch on signed actor timer at +(0x80): negative sets flags |= 0x11 and tail-jumps 0x060180B8.
            const int16_t timer = static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P38_3_OFF_TIMER_80));
            c.t = (timer >= 0);
            uint32_t r5 = 0u;
            const uint32_t target = thor::game::p38_3_select_timer_branch_06066CFC(timer, r5);
            if (timer < 0) {
                const uint8_t flags = static_cast<uint8_t>(m.ld8(c.r[4] + thor::game::P38_3_OFF_FLAGS_7)) | 0x11u;
                m.st8(c.r[4] + thor::game::P38_3_OFF_FLAGS_7, flags);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(flags)));
            } else {
                c.r[0] = thor::game::P38_3_OFF_TIMER_80;
            }
            c.r[3] = target;
            c.r[5] = r5;
            tail(c, target);
            return true;
        }
        case 0x0606DF6Au: {
            // Copy 20 bytes (5 longwords) from @r2 to @r1 in reverse order and pop r3 from stack.
            for (uint32_t off = 16u; ; off -= 4u) {
                c.r[0] = m.ld32(c.r[2] + off);
                m.st32(c.r[1] + off, c.r[0]);
                if (off == 0u) {
                    break;
                }
            }
            c.r[3] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606E29Au: {
            // Null-guard r4: tail-jump to 0x0606F518(0x504) if null, else 0x0606FD9A(r4).
            c.t = (c.r[4] == 0u);
            uint32_t out_r4 = 0u;
            const uint32_t target = thor::game::p38_3_null_guard_target(c.r[4], 0x0606FD9Au, out_r4);
            c.r[4] = out_r4;
            c.r[3] = target;
            tail(c, target);
            return true;
        }
        case 0x0606E808u: {
            // Null-guard r4: tail-jump to 0x0606F518(0x504) if null, else 0x0607023C(r4).
            c.t = (c.r[4] == 0u);
            uint32_t out_r4 = 0u;
            const uint32_t target = thor::game::p38_3_null_guard_target(c.r[4], 0x0607023Cu, out_r4);
            c.r[4] = out_r4;
            c.r[3] = target;
            tail(c, target);
            return true;
        }
        case 0x0606EE3Eu: {
            // Arithmetic shift right of r0 by 30 bits, setting T = bit 30 of input.
            bool out_t = false;
            c.r[0] = thor::game::p38_3_sar30_0606EE3E(c.r[0], out_t);
            c.t = out_t;
            c.pc = c.pr;
            return true;
        }
        case 0x0607CB8Cu: {
            // 16.16 fixed-point division (r4 / r5) via SH-2 hardware DIVU MMIO (0xFFFFFF00..0xFFFFFF14).
            int32_t dvdnth = 0;
            uint32_t dvdntl = 0u;
            thor::game::p38_3_fixed16_div_operands_0607CB8C(c.r[4], dvdnth, dvdntl);
            c.r[0] = thor::game::P38_3_MMIO_DIVU_DVSR;
            c.r[2] = static_cast<uint32_t>(dvdnth);
            c.r[4] = dvdntl;
            m.st32(thor::game::P38_3_MMIO_DIVU_DVSR, c.r[5]);
            m.st32(thor::game::P38_3_MMIO_DIVU_DVDNTH, c.r[2]);
            m.st32(thor::game::P38_3_MMIO_DIVU_DVDNTL, c.r[4]);
            c.r[0] = m.ld32(thor::game::P38_3_MMIO_DIVU_DVDNTL);
            c.pc = c.pr;
            return true;
        }
        case 0x06081AE6u: {
            // Disable SH-2 DMAC channel r4 by clearing bit 0 (DE) of CHCRn.
            const uint32_t chcr_addr = thor::game::p38_3_dmac_chcr_addr_06081AE6(c.r[4]);
            const uint32_t cur_chcr = m.ld32(chcr_addr);
            const uint32_t next_chcr = thor::game::p38_3_dmac_clear_de_06081AE6(cur_chcr);
            m.st32(chcr_addr, next_chcr);
            c.r[5] = chcr_addr;
            c.r[4] = next_chcr;
            c.r[3] = 0xFFFFFFFEu;
            c.pc = c.pr;
            return true;
        }
        case 0x060149A0u: {
            // Clear byte at (*0x06088518) + 3.
            const uint32_t ptr = m.ld32(thor::game::P38_4_ADDR_STATE_PTR);
            c.r[2] = thor::game::P38_4_ADDR_STATE_PTR;
            c.r[1] = 0u;
            c.r[3] = ptr + thor::game::P38_4_STATE_BYTE_OFFSET;
            m.st8(c.r[3], 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x0601D4F8u: {
            // Look up actor slot by r4 index; return @(16,slot) if hp > 0, else -1. macl preserved.
            const uint32_t slot = thor::game::p38_4_actor_slot_addr_0601D4F8(
                static_cast<int16_t>(c.r[4]));
            const int16_t hp = static_cast<int16_t>(m.ld16(slot));
            c.r[2] = thor::game::P38_4_ADDR_ACTOR_BASE;
            c.r[3] = static_cast<uint32_t>(hp);
            c.r[4] = slot;
            c.t = hp > 0;
            c.r[0] = thor::game::p38_4_actor_field16_or_neg1_0601D4F8(
                hp,
                hp > 0 ? static_cast<int16_t>(m.ld16(slot + 16u)) : int16_t{0});
            c.pc = c.pr;
            return true;
        }
        case 0x06031D76u: {
            // Forward actor extension fields @(6,ext) -> r5, @(8,ext) -> r4 to 0x06004076 (r14 preserved).
            const uint32_t ext = c.r[4] + thor::game::P38_4_ACTOR_EXT_OFFSET;
            const uint32_t arg5 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 6u))));
            const uint32_t arg4 = m.ld32(ext + 8u);
            c.r[0] = arg5;
            c.r[5] = arg5;
            c.r[4] = arg4;
            c.r[3] = 0x06004076u;
            tail(c, 0x06004076u);
            return true;
        }
        case 0x06058294u: {
            // Set r5 = @(0x22,ext), r6 = 0x307, r7 = 0x24 and tail-call 0x0601C100.
            const uint32_t ext = c.r[4] + thor::game::P38_4_ACTOR_EXT_OFFSET;
            c.r[0] = 0x22u;
            c.r[7] = 0x24u;
            c.r[6] = 0x307u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 0x22u))));
            c.r[3] = 0x0601C100u;
            tail(c, 0x0601C100u);
            return true;
        }
        case 0x060675D4u: {
            // Branch on actor+0x80 timer: < 0 sets flag 0x11 and tail-calls 0x060180B8(r5=-1), else 0x06018CC0(r5=0).
            const uint32_t actor = c.r[4];
            const int16_t timer = static_cast<int16_t>(m.ld16(actor + 0x80u));
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(timer));
            c.t = timer >= 0;
            if (!c.t) {
                const uint8_t flags = static_cast<uint8_t>(m.ld8(actor + 7u) | 0x11u);
                m.st8(actor + 7u, flags);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(flags)));
                c.r[5] = 0xFFFFFFFFu;
                c.r[3] = 0x060180B8u;
                tail(c, 0x060180B8u);
                return true;
            }
            c.r[0] = 0x80u;
            c.r[5] = 0u;
            c.r[3] = 0x06018CC0u;
            tail(c, 0x06018CC0u);
            return true;
        }
        case 0x0606DF6Eu: {
            // Copy 16 bytes (4 x 32-bit) from r2 to r1 in reverse order, pop r3 from stack, and return.
            m.st32(c.r[1] + 12u, m.ld32(c.r[2] + 12u));
            m.st32(c.r[1] + 8u, m.ld32(c.r[2] + 8u));
            m.st32(c.r[1] + 4u, m.ld32(c.r[2] + 4u));
            const uint32_t w0 = m.ld32(c.r[2]);
            m.st32(c.r[1], w0);
            c.r[0] = w0;
            c.r[3] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606E3A0u: {
            // If r4 == 0 set r4 = 0x504 and tail-call 0x0606F518, else tail-call 0x060701F8 (r14, pr preserved).
            c.t = (c.r[4] == 0u);
            if (c.t) {
                c.r[4] = 0x504u;
                c.r[3] = 0x0606F518u;
                tail(c, 0x0606F518u);
                return true;
            }
            c.r[3] = 0x060701F8u;
            tail(c, 0x060701F8u);
            return true;
        }
        case 0x0606EDE4u: {
            // Arithmetic right shift r0 by 23 bits (7x shar + shlr16 + exts.w); T = bit 6 of input.
            const uint32_t in = c.r[0];
            c.t = thor::game::p38_4_shar7_t_0606EDE4(in);
            c.r[0] = static_cast<uint32_t>(
                thor::game::p38_4_asr23_0606EDE4(static_cast<int32_t>(in)));
            c.pc = c.pr;
            return true;
        }
        case 0x060711D0u: {
            // Update SH-2 reg 0xFFFFFE16 = (val & 0xFC) | 0x02, clear 0x060B1CFC (u32) and 0x060B1D00 (u16).
            const uint8_t cur = static_cast<uint8_t>(m.ld8(thor::game::P38_4_ADDR_SH2_FE16));
            const uint8_t next = thor::game::p38_4_mask_ctrl_060711D0(cur);
            m.st8(thor::game::P38_4_ADDR_SH2_FE16, next);
            m.st32(thor::game::P38_4_ADDR_WORK_B1CFC, 0u);
            m.st16(thor::game::P38_4_ADDR_WORK_B1D00, 0u);
            c.r[0] = next;
            c.r[2] = 0u;
            c.r[3] = thor::game::P38_4_ADDR_WORK_B1D00;
            c.pc = c.pr;
            return true;
        }
        case 0x0607CBB0u: {
            // 3-element 16.16 fixed-point dot product of @r4+ and @r5+; mach/macl preserved.
            const uint32_t saved_mach = c.mach;
            const uint32_t saved_macl = c.macl;
            c.r[1] = saved_mach;
            c.r[2] = saved_macl;
            c.mach = 0u;
            c.macl = 0u;
            sh2_mac_l(c, m, 5, 4);
            sh2_mac_l(c, m, 5, 4);
            sh2_mac_l(c, m, 5, 4);
            const uint32_t res_mach = c.mach;
            const uint32_t res_macl = c.macl;
            c.r[3] = res_mach;
            c.r[0] = (res_mach << 16) | (res_macl >> 16);
            c.mach = saved_mach;
            c.macl = saved_macl;
            c.pc = c.pr;
            return true;
        }
        case 0x06081AF8u: {
            // Clear bit 0 of 32-bit register at 0xFFFFFFB0.
            const uint32_t next = thor::game::p38_4_clear_bit0_06081AF8(
                m.ld32(thor::game::P38_4_ADDR_SH2_FFB0));
            m.st32(thor::game::P38_4_ADDR_SH2_FFB0, next);
            c.r[5] = thor::game::P38_4_ADDR_SH2_FFB0;
            c.r[3] = 0xFFFFFFFEu;
            c.r[4] = next;
            c.pc = c.pr;
            return true;
        }
        case 0x060149ACu: {
            const uint32_t ptr = m.ld32(thor::game::P38_5_kAddrPtr_06088518);
            m.st8(ptr + 3u, 0x80u);
            c.pc = c.pr;
            return true;
        }
        case 0x0601D518u: {
            const uint32_t entry = thor::game::p38_5_actor_pair_addr(static_cast<int16_t>(c.r[4]));
            const int16_t active = static_cast<int16_t>(m.ld16(entry));
            c.t = (active > 0) ? 1u : 0u;
            if (active > 0) {
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(entry + 20u))));
            } else {
                c.r[0] = 0xFFFFFFFFu;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0603BD0Au: {
            const uint32_t actor = c.r[4];
            m.st8(actor + 95u, 0u);
            const uint8_t flags = static_cast<uint8_t>(m.ld8(actor + 7u));
            m.st8(actor + 7u, thor::game::p38_5_actor_flags_clear0_set4(flags));
            c.pc = c.pr;
            return true;
        }
        case 0x0606196Au: {
            const uint32_t ext = c.r[4] + thor::game::P38_5_kActorExtOffset_D4;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 34u))));
            c.r[6] = 0x307u;
            c.r[7] = 0x24u;
            tail(c, 0x0601C100u);
            return true;
        }
        case 0x06067C98u: {
            const uint32_t actor = c.r[4];
            m.st8(actor + 95u, 6u);
            const uint8_t flags = static_cast<uint8_t>(m.ld8(actor + 7u));
            m.st8(actor + 7u, thor::game::p38_5_actor_flags_set15(flags));
            c.r[5] = 0xBu;
            tail(c, 0x06017010u);
            return true;
        }
        case 0x0606DF72u: {
            const uint32_t dst = c.r[1];
            const uint32_t src = c.r[2];
            m.st32(dst + 8u, m.ld32(src + 8u));
            m.st32(dst + 4u, m.ld32(src + 4u));
            const uint32_t v0 = m.ld32(src);
            m.st32(dst, v0);
            c.r[0] = v0;
            // Delay slot pops r3 pushed by caller.
            c.r[3] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606E3BEu: {
            c.t = (c.r[4] == 0u) ? 1u : 0u;
            if (c.r[4] == 0u) {
                c.r[4] = thor::game::P38_5_kNullArg_0504;
                tail(c, 0x0606F518u);
                return true;
            }
            tail(c, 0x06070218u);
            return true;
        }
        case 0x0606EDF8u: {
            const uint32_t orig = c.r[0];
            c.t = (orig >> 14) & 1u;
            c.r[0] = static_cast<uint32_t>(thor::game::p38_5_asr15(static_cast<int32_t>(orig)));
            c.pc = c.pr;
            return true;
        }
        case 0x060735CEu: {
            c.r[0] = thor::game::p38_5_swap_wb_or_ff80(c.r[0]);
            // Delay slot pops r2 pushed by caller.
            c.r[2] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0607E16Au: {
            const uint32_t src = c.r[4];
            m.st32(c.r[5], m.ld32(src));
            m.st32(c.r[6], m.ld32(src + 4u));
            m.st32(c.r[7], m.ld32(src + 44u));
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail

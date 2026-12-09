#pragma once
/**
 * @file oth2_native_game_p38_4.hpp
 * @brief Direct-call native overrides for P38 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / low WRAM).
 * Covers: `0x002F9550`, `0x060149A0`, `0x0601D4F8`, `0x06031D76`, `0x06058294`,
 * `0x060675D4`, `0x0606DF6E`, `0x0606E3A0`, `0x0606EDE4`, `0x060711D0`,
 * `0x0607CBB0`, `0x06081AF8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p38_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P38 Packet-4 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance (except `0x0606DF6E`, which explicitly pops `r3` as a shared epilogue),
 * and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p38_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002F9550u: {
            // Low-WRAM stub sequence: interleaved mov.b r0,@(r0,r0) with sett/clrt/div0u/sts/sleep.
            c.t = 1u;
            st8(c.r[0] + c.r[0], static_cast<uint8_t>(c.r[0]));
            c.t = 0u;
            st8(c.r[0] + c.r[0], static_cast<uint8_t>(c.r[0]));
            c.m = c.q = c.t = 0u;
            st8(c.r[0] + c.r[0], static_cast<uint8_t>(c.r[0]));
            st8(c.r[0] + c.r[0], static_cast<uint8_t>(c.r[0]));
            c.r[0] = c.macl;
            st8(c.r[0] + c.r[0], static_cast<uint8_t>(c.r[0]));
            c.r[0] = c.mach;
            st8(c.r[0] + c.r[0], static_cast<uint8_t>(c.r[0]));
            sh2_sleep(c, thor::game::P38_4_SLEEP_PC_002F9550);
            st8(c.r[0] + c.r[0], static_cast<uint8_t>(c.r[0]));
            st8(c.r[0] + c.r[0], static_cast<uint8_t>(c.r[0]));
            c.pc = c.pr;
            return true;
        }
        case 0x060149A0u: {
            // Clear byte at (*0x06088518) + 3.
            const uint32_t ptr = ld32(thor::game::P38_4_ADDR_STATE_PTR);
            c.r[2] = thor::game::P38_4_ADDR_STATE_PTR;
            c.r[1] = 0u;
            c.r[3] = ptr + thor::game::P38_4_STATE_BYTE_OFFSET;
            st8(c.r[3], 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x0601D4F8u: {
            // Look up actor slot by r4 index; return @(16,slot) if hp > 0, else -1. macl preserved.
            const uint32_t slot = thor::game::p38_4_actor_slot_addr_0601D4F8(
                static_cast<int16_t>(c.r[4]));
            const int16_t hp = static_cast<int16_t>(ld16(slot));
            c.r[2] = thor::game::P38_4_ADDR_ACTOR_BASE;
            c.r[3] = static_cast<uint32_t>(hp);
            c.r[4] = slot;
            c.t = hp > 0;
            c.r[0] = thor::game::p38_4_actor_field16_or_neg1_0601D4F8(
                hp,
                hp > 0 ? static_cast<int16_t>(ld16(slot + 16u)) : int16_t{0});
            c.pc = c.pr;
            return true;
        }
        case 0x06031D76u: {
            // Forward actor extension fields @(6,ext) -> r5, @(8,ext) -> r4 to 0x06004076 (r14 preserved).
            const uint32_t ext = c.r[4] + thor::game::P38_4_ACTOR_EXT_OFFSET;
            const uint32_t arg5 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 6u))));
            const uint32_t arg4 = ld32(ext + 8u);
            c.r[0] = arg5;
            c.r[5] = arg5;
            c.r[4] = arg4;
            c.r[3] = 0x06004076u;
            native_tail_jmp(c, 0x06004076u);
            return true;
        }
        case 0x06058294u: {
            // Set r5 = @(0x22,ext), r6 = 0x307, r7 = 0x24 and tail-call 0x0601C100.
            const uint32_t ext = c.r[4] + thor::game::P38_4_ACTOR_EXT_OFFSET;
            c.r[0] = 0x22u;
            c.r[7] = 0x24u;
            c.r[6] = 0x307u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 0x22u))));
            c.r[3] = 0x0601C100u;
            native_tail_jmp(c, 0x0601C100u);
            return true;
        }
        case 0x060675D4u: {
            // Branch on actor+0x80 timer: < 0 sets flag 0x11 and tail-calls 0x060180B8(r5=-1), else 0x06018CC0(r5=0).
            const uint32_t actor = c.r[4];
            const int16_t timer = static_cast<int16_t>(ld16(actor + 0x80u));
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(timer));
            c.t = timer >= 0;
            if (!c.t) {
                const uint8_t flags = static_cast<uint8_t>(ld8(actor + 7u) | 0x11u);
                st8(actor + 7u, flags);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(flags)));
                c.r[5] = 0xFFFFFFFFu;
                c.r[3] = 0x060180B8u;
                native_tail_jmp(c, 0x060180B8u);
                return true;
            }
            c.r[0] = 0x80u;
            c.r[5] = 0u;
            c.r[3] = 0x06018CC0u;
            native_tail_jmp(c, 0x06018CC0u);
            return true;
        }
        case 0x0606DF6Eu: {
            // Copy 16 bytes (4 x 32-bit) from r2 to r1 in reverse order, pop r3 from stack, and return.
            st32(c.r[1] + 12u, ld32(c.r[2] + 12u));
            st32(c.r[1] + 8u, ld32(c.r[2] + 8u));
            st32(c.r[1] + 4u, ld32(c.r[2] + 4u));
            const uint32_t w0 = ld32(c.r[2]);
            st32(c.r[1], w0);
            c.r[0] = w0;
            c.r[3] = ld32(c.r[15]);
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
                native_tail_jmp(c, 0x0606F518u);
                return true;
            }
            c.r[3] = 0x060701F8u;
            native_tail_jmp(c, 0x060701F8u);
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
            const uint8_t cur = ld8(thor::game::P38_4_ADDR_SH2_FE16);
            const uint8_t next = thor::game::p38_4_mask_ctrl_060711D0(cur);
            st8(thor::game::P38_4_ADDR_SH2_FE16, next);
            st32(thor::game::P38_4_ADDR_WORK_B1CFC, 0u);
            st16(thor::game::P38_4_ADDR_WORK_B1D00, 0u);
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
            sh2_mac_l(c, 5, 4);
            sh2_mac_l(c, 5, 4);
            sh2_mac_l(c, 5, 4);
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
                ld32(thor::game::P38_4_ADDR_SH2_FFB0));
            st32(thor::game::P38_4_ADDR_SH2_FFB0, next);
            c.r[5] = thor::game::P38_4_ADDR_SH2_FFB0;
            c.r[3] = 0xFFFFFFFEu;
            c.r[4] = next;
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe

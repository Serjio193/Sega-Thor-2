#pragma once
/**
 * @file oth2_native_game_p38_1.hpp
 * @brief Direct-call native overrides for P38 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E30D4`, `0x002F95E4`, `0x060149B8`, `0x0601D538`, `0x0604171A`,
 * `0x060659CC`, `0x0606DF62`, `0x0606DF76`, `0x0606E7BC`, `0x0606EE18`,
 * `0x06073970`, `0x0607E184`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p38_0th2_1.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P38 Packet-1 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance and callee-saved registers, and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p38_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E30D4u: {
            // Forward (r4, r5) as (r6=sign_ext16(r4), r5=0x88, r4=sign_ext16(r5)) to f_060052F6.
            const uint32_t arg4 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[4])));
            const uint32_t arg5 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[5])));
            c.r[4] = arg5;
            c.r[5] = thor::game::P38_1_SFX_SUB_CHANNEL;
            c.r[6] = arg4;
            native_tail_jmp(c, 0x060052F6u);
            return true;
        }
        case 0x002F95E4u: {
            // Exact SH-2 stub sequence: flag/macl/mach reads, @(r0,r0) stores, and sleep.
            c.t = 1;
            st32(c.r[0] + c.r[0], c.r[0]);
            c.t = 0;
            st32(c.r[0] + c.r[0], c.r[0]);
            c.m = c.q = c.t = 0;
            st32(c.r[0] + c.r[0], c.r[0]);
            st32(c.r[0] + c.r[0], c.r[0]);
            c.r[0] = c.macl;
            st32(c.r[0] + c.r[0], c.r[0]);
            c.r[0] = c.mach;
            st32(c.r[0] + c.r[0], c.r[0]);
            sh2_sleep(c, 0x002F95FCu);
            st32(c.r[0] + c.r[0], c.r[0]);
            st32(c.r[0] + c.r[0], c.r[0]);
            c.pc = c.pr;
            return true;
        }
        case 0x060149B8u: {
            // Set bit 7 in SCSP mailbox high byte (0x25A004E1) and clear bit 7 in low byte (0x25A004E0).
            const uint8_t hi = ld8(thor::game::P38_1_ADDR_SCSP_MBOX_HI) | 0x80u;
            st8(thor::game::P38_1_ADDR_SCSP_MBOX_HI, hi);
            const uint8_t lo = ld8(thor::game::P38_1_ADDR_SCSP_MBOX_LO) & 0x7Fu;
            st8(thor::game::P38_1_ADDR_SCSP_MBOX_LO, lo);
            c.r[0] = static_cast<uint32_t>(lo);
            c.pc = c.pr;
            return true;
        }
        case 0x0601D538u: {
            // Look up actor by 16-bit slot index; return actor Z (actor+24) if active (>0), else -1.
            // Original saves/restores c.macl; computing via helper leaves c.macl untouched.
            const uint32_t actor = thor::game::p38_1_actor_addr_0601D538(static_cast<int16_t>(c.r[4]));
            const int16_t active = static_cast<int16_t>(ld16(actor));
            c.t = (active > 0);
            if (c.t) {
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(actor + 24u))));
            } else {
                c.r[0] = 0xFFFFFFFFu;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0604171Au: {
            // If only allowed flag bits {0, 2, 4} are set at actor+0x8A, tail-call f_06013924(r4, r5, 32).
            const int16_t flags = static_cast<int16_t>(ld16(c.r[4] + 0x8Au));
            c.t = thor::game::p38_1_flag_mask_ok_0604171A(flags);
            if (c.t) {
                c.r[6] = 0x20u;
                native_tail_jmp(c, 0x06013924u);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060659CCu: {
            // If actor timer at +0x80 < 0, set flags +7 |= 0x11 and tail-call f_060180B8(actor, -1);
            // otherwise tail-call f_06018CC0(actor, 2).
            const uint32_t actor = c.r[4];
            const int16_t timer = static_cast<int16_t>(ld16(actor + 0x80u));
            c.t = !thor::game::p38_1_timer_is_negative_060659CC(timer);
            if (!c.t) {
                st8(actor + 7u, ld8(actor + 7u) | 0x11u);
                c.r[5] = 0xFFFFFFFFu;
                native_tail_jmp(c, 0x060180B8u);
                return true;
            }
            c.r[5] = 2u;
            native_tail_jmp(c, 0x06018CC0u);
            return true;
        }
        case 0x0606DF62u: {
            // Copy 7 dwords (28 bytes) backwards from r2 to r1, then pop r3 from stack.
            for (uint32_t off = 24u; off > 0u; off -= 4u) {
                c.r[0] = ld32(c.r[2] + off);
                st32(c.r[1] + off, c.r[0]);
            }
            c.r[0] = ld32(c.r[2]);
            st32(c.r[1], c.r[0]);
            c.r[3] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606DF76u: {
            // Copy 2 dwords (8 bytes) backwards from r2 to r1, then pop r3 from stack.
            c.r[0] = ld32(c.r[2] + 4u);
            st32(c.r[1] + 4u, c.r[0]);
            c.r[0] = ld32(c.r[2]);
            st32(c.r[1], c.r[0]);
            c.r[3] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0606E7BCu: {
            // If r4 == 0, tail-call f_0606F518(0x504); otherwise tail-call f_060701E6(r4, r5).
            c.t = (c.r[4] == 0u);
            if (c.t) {
                c.r[4] = thor::game::P38_1_FALLBACK_ERR_CODE;
                native_tail_jmp(c, 0x0606F518u);
                return true;
            }
            native_tail_jmp(c, 0x060701E6u);
            return true;
        }
        case 0x0606EE18u: {
            // Arithmetic shift right of r0 by 28 bits (4x shar, shlr16, shlr8, exts.b).
            const uint32_t in_r0 = c.r[0];
            c.t = thor::game::p38_1_sar28_t_0606EE18(in_r0);
            c.r[0] = static_cast<uint32_t>(thor::game::p38_1_sar28_0606EE18(in_r0));
            c.pc = c.pr;
            return true;
        }
        case 0x06073970u: {
            // Register interrupt handler r5 in shadow table (0x06086B40[r4]) and
            // tail-call SYS_SETSINT (*0x06000300) with trampoline (0x060866C0[r4]).
            const uint32_t vec_num = c.r[4];
            const uint32_t slot_off = thor::game::p38_1_int_slot_offset_06073970(vec_num);
            st32(thor::game::P38_1_ADDR_INT_HANDLERS + slot_off, c.r[5]);
            const uint32_t setsint = ld32(thor::game::P38_1_ADDR_SYS_SETSINT);
            c.r[5] = ld32(thor::game::P38_1_ADDR_INT_TRAMPOLINES + slot_off);
            c.r[4] = vec_num;
            native_tail_jmp(c, setsint);
            return true;
        }
        case 0x0607E184u: {
            // Store (r6, r5, 4) into stream-control sub-struct at r4 + 108 (+36, +40, +56).
            const uint32_t base = thor::game::p38_1_stream_ctrl_base_0607E184(c.r[4]);
            c.r[4] = base;
            st32(base + 36u, c.r[6]);
            st32(base + 40u, c.r[5]);
            st32(base + 56u, 4u);
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe

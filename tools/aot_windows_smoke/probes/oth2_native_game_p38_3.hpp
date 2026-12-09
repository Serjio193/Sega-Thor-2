#pragma once
/**
 * @file oth2_native_game_p38_3.hpp
 * @brief Direct-call native overrides for P38 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / low WRAM).
 * Covers: `0x002F94BC`, `0x0600A43E`, `0x0601B488`, `0x0602D120`, `0x0604D6A6`,
 * `0x06066CFC`, `0x0606DF6A`, `0x0606E29A`, `0x0606E808`, `0x0606EE3E`,
 * `0x0607CB8C`, `0x06081AE6`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p38_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P38 Packet-3 native overrides by guest PC.
 *
 * Uses `native_tail_jmp` for guest tail-calls, preserves `c.r[15]` stack
 * balance, and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p38_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002F94BCu: {
            // Execute SR/MAC/sleep sequence and return current SR in r0.
            c.m = c.q = c.t = 0;
            sh2_sleep(c, 0x002F94D4u);
            c.r[0] = sh2_get_sr(c);
            c.pc = c.pr;
            return true;
        }
        case 0x0600A43Eu: {
            // Tail-dispatch to 0x002E227C if flag byte at 0x06088AF5 != 0, else *0x0600026C.
            c.r[2] = thor::game::P38_3_ADDR_DISPATCH_FLAG;
            const int8_t flag = static_cast<int8_t>(ld8(c.r[2]));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(flag));
            c.t = (flag == 0);
            if (!c.t) {
                c.r[0] = thor::game::P38_3_ADDR_ALT_DISPATCH;
                native_tail_jmp(c, c.r[0]);
                return true;
            }
            c.r[1] = thor::game::P38_3_ADDR_SYS_VEC_PTR;
            c.r[3] = ld32(c.r[1]);
            native_tail_jmp(c, c.r[3]);
            return true;
        }
        case 0x0601B488u: {
            // Load (x, y) from actors r4 and r5 into r4..r7 and tail-jump to 0x0601B44C.
            const uint32_t actor_a = c.r[4];
            const uint32_t actor_b = c.r[5];
            const uint32_t ax = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(ld16(actor_a + thor::game::P38_3_OFF_POS_X))));
            const uint32_t ay = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(ld16(actor_a + thor::game::P38_3_OFF_POS_Y))));
            const uint32_t bx = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(ld16(actor_b + thor::game::P38_3_OFF_POS_X))));
            const uint32_t by = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(ld16(actor_b + thor::game::P38_3_OFF_POS_Y))));
            c.r[4] = ax;
            c.r[5] = ay;
            c.r[6] = bx;
            c.r[7] = by;
            c.r[0] = ax;
            native_tail_jmp(c, 0x0601B44Cu);
            return true;
        }
        case 0x0602D120u: {
            // Set actor state fields: +(0x7E) = 13, +(0x4C) = 1.
            c.r[2] = 0xDu;
            st16(c.r[4] + thor::game::P38_3_OFF_STATE_7E, c.r[2]);
            c.r[3] = 0x1u;
            c.r[0] = thor::game::P38_3_OFF_STATE_4C;
            st16(c.r[4] + thor::game::P38_3_OFF_STATE_4C, c.r[3]);
            c.pc = c.pr;
            return true;
        }
        case 0x0604D6A6u: {
            // Latch r4 into 0x06088AF8 and set 0x06088AFC = 2 when 0x06088AFC == 0.
            c.r[5] = thor::game::P38_3_ADDR_LATCH_STATE;
            const int16_t cur = static_cast<int16_t>(ld16(c.r[5]));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(cur));
            c.t = thor::game::p38_3_should_latch_0604D6A6(cur);
            if (c.t) {
                c.r[3] = 0x2u;
                c.r[2] = thor::game::P38_3_ADDR_LATCH_PTR;
                st32(c.r[2], c.r[4]);
                st16(c.r[5], c.r[3]);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06066CFCu: {
            // Branch on signed actor timer at +(0x80): negative sets flags |= 0x11 and tail-jumps 0x060180B8.
            const int16_t timer = static_cast<int16_t>(ld16(c.r[4] + thor::game::P38_3_OFF_TIMER_80));
            c.t = (timer >= 0);
            uint32_t r5 = 0u;
            const uint32_t target = thor::game::p38_3_select_timer_branch_06066CFC(timer, r5);
            if (timer < 0) {
                const uint8_t flags = static_cast<uint8_t>(ld8(c.r[4] + thor::game::P38_3_OFF_FLAGS_7)) | 0x11u;
                st8(c.r[4] + thor::game::P38_3_OFF_FLAGS_7, flags);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(flags)));
            } else {
                c.r[0] = thor::game::P38_3_OFF_TIMER_80;
            }
            c.r[3] = target;
            c.r[5] = r5;
            native_tail_jmp(c, target);
            return true;
        }
        case 0x0606DF6Au: {
            // Copy 20 bytes (5 longwords) from @r2 to @r1 in reverse order and pop r3 from stack.
            for (uint32_t off = 16u; ; off -= 4u) {
                c.r[0] = ld32(c.r[2] + off);
                st32(c.r[1] + off, c.r[0]);
                if (off == 0u) {
                    break;
                }
            }
            c.r[3] = ld32(c.r[15]);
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
            native_tail_jmp(c, target);
            return true;
        }
        case 0x0606E808u: {
            // Null-guard r4: tail-jump to 0x0606F518(0x504) if null, else 0x0607023C(r4).
            c.t = (c.r[4] == 0u);
            uint32_t out_r4 = 0u;
            const uint32_t target = thor::game::p38_3_null_guard_target(c.r[4], 0x0607023Cu, out_r4);
            c.r[4] = out_r4;
            c.r[3] = target;
            native_tail_jmp(c, target);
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
            st32(thor::game::P38_3_MMIO_DIVU_DVSR, c.r[5]);
            st32(thor::game::P38_3_MMIO_DIVU_DVDNTH, c.r[2]);
            st32(thor::game::P38_3_MMIO_DIVU_DVDNTL, c.r[4]);
            c.r[0] = ld32(thor::game::P38_3_MMIO_DIVU_DVDNTL);
            c.pc = c.pr;
            return true;
        }
        case 0x06081AE6u: {
            // Disable SH-2 DMAC channel r4 by clearing bit 0 (DE) of CHCRn.
            const uint32_t chcr_addr = thor::game::p38_3_dmac_chcr_addr_06081AE6(c.r[4]);
            const uint32_t cur_chcr = ld32(chcr_addr);
            const uint32_t next_chcr = thor::game::p38_3_dmac_clear_de_06081AE6(cur_chcr);
            st32(chcr_addr, next_chcr);
            c.r[5] = chcr_addr;
            c.r[4] = next_chcr;
            c.r[3] = 0xFFFFFFFEu;
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe

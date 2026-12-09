#pragma once
/**
 * @file oth2_native_game_p41_2.hpp
 * @brief Direct-call native overrides for P41 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06048DE6`, `0x0606122A`, `0x0606E566`, `0x0606EF00`, `0x0606EF1E`,
 * `0x0606EF3C`, `0x0606EF5A`, `0x0606EF78`, `0x0606EF96`, `0x0606EFB4`,
 * `0x0606EFD2`, `0x0606EFF0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p41_0th2_2.hpp"

namespace thor::probe {

/**
 * @brief Shared indirect callback-table trampoline (`0x0606EF00`..`0x0606EFF0`).
 *
 * Loads `*(uint32_t*)(0x06086B40 + (slot_index << 2))` into `r2`. When non-zero,
 * preserves `macl`, `mach`, and `pr` on the SH-2 stack, invokes `r2` with
 * return PC `0x0606F4FA`, and restores `pr`, `mach`, and `macl` before returning.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Zero-based 32-bit slot index in `0x06086B40`.
 */
inline void p41_2_dispatch_callback_slot(SH2Context& c, uint32_t slot_index) {
    c.r[0] = slot_index << 2u;
    c.r[1] = thor::game::P41_2_WRAM_CALLBACK_TABLE;
    c.r[2] = ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        c.r[15] -= 4u;
        st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        st32(c.r[15], c.pr);
        native_jsr(c, thor::game::P41_2_ADDR_0606F4FA, c.r[2]);
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.mach = ld32(c.r[15]);
        c.r[15] += 4u;
        c.macl = ld32(c.r[15]);
        c.r[15] += 4u;
    }
    c.pc = c.pr;
}

/**
 * @brief Dispatch P41 Packet-2 native overrides by guest PC.
 *
 * Preserves exact SH-2 register side effects, `c.t`, `c.r[15]` stack balance
 * (including stack-passed `0x220F` args in `0x06048DE6` and `0x0606122A`),
 * callee-saved `r14`, `macl`/`mach`, and `pr`. Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p41_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06048DE6u: {
            // Push stack arg 0x220F and call 0x0601CA3A(r4, r5=*(sub+24), r6=40, r7=400).
            c.r[6] = thor::game::P41_2_ARG_R6_40;
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            c.r[3] = thor::game::p41_2_actor_sub_addr(c.r[4]);
            st32(c.r[15], c.r[3]);
            c.r[2] = thor::game::P41_2_STACK_ARG_220F;
            c.r[7] = thor::game::P41_2_ARG_R7_400;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[2]);
            c.r[5] = ld32(c.r[15] + 4u);
            c.r[3] = thor::game::P41_2_ADDR_0601CA3A;
            c.r[5] = ld32(c.r[5] + thor::game::P41_2_SUB_PTR24_OFFSET);
            native_jsr(c, 0x06048E00u, c.r[3]);
            c.r[15] += 8u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x0606122Au: {
            // Push stack arg 0x220F and call 0x0601CA9E(r4, r5=*(sub+8), r6=40, r7=(s16)*(sub+36)).
            const uint32_t saved_r14 = c.r[14];
            c.r[0] = thor::game::P41_2_SUB_I16_36_OFFSET;
            c.r[2] = thor::game::P41_2_ADDR_0601CA9E;
            c.r[6] = thor::game::P41_2_ARG_R6_40;
            c.r[15] -= 4u;
            st32(c.r[15], saved_r14);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = thor::game::p41_2_actor_sub_addr(c.r[4]);
            c.r[3] = thor::game::P41_2_STACK_ARG_220F;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[3]);
            c.r[7] = thor::game::p41_2_sign_extend_i16_0606122A(ld16(c.r[0] + c.r[14]));
            c.r[5] = ld32(c.r[14] + thor::game::P41_2_SUB_PTR08_OFFSET);
            native_jsr(c, 0x06061242u, c.r[2]);
            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x0606E566u: {
            // If r4 == 0: call 0x0606F518(0x504) and return -1; else call 0x0606FA08(r4) and return *(r0+4).
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.t = (c.r[4] == 0u);
            if (c.t) {
                c.r[4] = thor::game::P41_2_ERR_CODE_0504;
                c.r[3] = thor::game::P41_2_ADDR_0606F518;
                native_jsr(c, 0x0606E574u, c.r[3]);
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                c.r[0] = thor::game::P41_2_NULL_RET_NEG1;
                c.pc = c.pr;
                return true;
            }
            c.r[3] = thor::game::P41_2_ADDR_0606FA08;
            native_jsr(c, 0x0606E580u, c.r[3]);
            c.r[4] = c.r[0];
            c.r[0] = ld32(c.r[4] + thor::game::P41_2_RESULT_FIELD_OFFSET);
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }

        case 0x0606EF00u:
            p41_2_dispatch_callback_slot(c, thor::game::P41_2_SLOT_0606EF00);
            return true;

        case 0x0606EF1Eu:
            p41_2_dispatch_callback_slot(c, thor::game::P41_2_SLOT_0606EF1E);
            return true;

        case 0x0606EF3Cu:
            p41_2_dispatch_callback_slot(c, thor::game::P41_2_SLOT_0606EF3C);
            return true;

        case 0x0606EF5Au:
            p41_2_dispatch_callback_slot(c, thor::game::P41_2_SLOT_0606EF5A);
            return true;

        case 0x0606EF78u:
            p41_2_dispatch_callback_slot(c, thor::game::P41_2_SLOT_0606EF78);
            return true;

        case 0x0606EF96u:
            p41_2_dispatch_callback_slot(c, thor::game::P41_2_SLOT_0606EF96);
            return true;

        case 0x0606EFB4u:
            p41_2_dispatch_callback_slot(c, thor::game::P41_2_SLOT_0606EFB4);
            return true;

        case 0x0606EFD2u:
            p41_2_dispatch_callback_slot(c, thor::game::P41_2_SLOT_0606EFD2);
            return true;

        case 0x0606EFF0u:
            p41_2_dispatch_callback_slot(c, thor::game::P41_2_SLOT_0606EFF0);
            return true;

        default:
            return false;
    }
}

} // namespace thor::probe

#pragma once
/**
 * @file oth2_native_game_p40_1.hpp
 * @brief Direct-call native overrides for P40 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E4FF4`, `0x0600BD74`, `0x060140A4`, `0x0601413A`, `0x06030BB8`,
 * `0x0604B110`, `0x060556BA`, `0x0605ABB8`, `0x0606E0BC`, `0x06073BF0`,
 * `0x0607CEC8`, `0x0607DEAA`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p40_0th2_1.hpp"

namespace thor::probe {

/**
 * @brief Dispatch P40 Packet-1 native overrides by guest PC.
 *
 * Uses `native_jsr`/`native_tail_jmp` for guest calls, preserves `c.r[15]` stack
 * balance and callee-saved registers, polls on hardware wait loops (`SH2_POLL`),
 * and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p40_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E4FF4u: {
            // Sequence calls to 0x06004AF0, 0x002E502C, 0x060046DC, then tail-jump to 0x06004AF0.
            c.r[3] = 0x06004AF0u;
            native_jsr(c, 0x002E4FFCu, 0x06004AF0u);
            native_jsr(c, 0x002E5000u, 0x002E502Cu);
            c.r[3] = 0x060046DCu;
            native_jsr(c, 0x002E5006u, 0x060046DCu);
            c.r[2] = 0x06004AF0u;
            native_tail_jmp(c, 0x06004AF0u);
            return true;
        }
        case 0x0600BD74u: {
            // Dispatch via 32-bit jump table at 0x060F8000 indexed by int16(0x06096A4C).
            c.r[1] = thor::game::P40_1_ADDR_SCENE_STATE;
            const int16_t idx = static_cast<int16_t>(ld16(c.r[1]));
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(idx)) << 2;
            c.r[0] = thor::game::P40_1_ADDR_SCENE_JUMPTBL;
            const uint32_t entry_addr = thor::game::p40_1_jump_entry_addr_0600BD74(c.r[0], idx);
            c.r[3] = ld32(entry_addr);
            SH2_POLL(c);
            native_tail_jmp(c, c.r[3]);
            return true;
        }
        case 0x060140A4u: {
            // Clamp signed byte at 0x06088704 to >= 2, then call 0x0600F73E on work structs A and B.
            c.r[4] = 2u;
            c.r[5] = thor::game::P40_1_ADDR_STATE_MIN2_B;
            const int8_t cur = static_cast<int8_t>(ld8(c.r[5]));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(cur));
            c.t = (cur >= 2);
            if (!c.t) {
                st8(c.r[5], static_cast<uint8_t>(thor::game::p40_1_clamp_min_i8(cur, 2)));
            }
            c.r[4] = thor::game::P40_1_ADDR_WORK_OBJ_A;
            c.r[3] = 0x0600F73Eu;
            native_jsr(c, 0x060140BAu, 0x0600F73Eu);
            c.r[4] = thor::game::P40_1_ADDR_WORK_OBJ_B;
            c.r[2] = 0x0600F73Eu;
            native_tail_jmp(c, 0x0600F73Eu);
            return true;
        }
        case 0x0601413Au: {
            // Clamp signed byte at 0x06088706 to >= 1, then call 0x0600F73E on work structs A and B.
            c.r[4] = 1u;
            c.r[5] = thor::game::P40_1_ADDR_STATE_MIN1_B;
            const int8_t cur = static_cast<int8_t>(ld8(c.r[5]));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(cur));
            c.t = (cur >= 1);
            if (!c.t) {
                st8(c.r[5], static_cast<uint8_t>(thor::game::p40_1_clamp_min_i8(cur, 1)));
            }
            c.r[4] = thor::game::P40_1_ADDR_WORK_OBJ_A;
            c.r[3] = 0x0600F73Eu;
            native_jsr(c, 0x06014150u, 0x0600F73Eu);
            c.r[4] = thor::game::P40_1_ADDR_WORK_OBJ_B;
            c.r[2] = 0x0600F73Eu;
            native_tail_jmp(c, 0x0600F73Eu);
            return true;
        }
        case 0x06030BB8u: {
            // Call 0x0601B488(r5, r4) with swapped args, then tail-call 0x06030B58(orig_r4, r0, orig_r6).
            const uint32_t saved_r4 = c.r[4];
            const uint32_t saved_r5 = c.r[5];
            const uint32_t saved_r6 = c.r[6];
            c.r[4] = saved_r5;
            c.r[5] = saved_r4;
            c.r[3] = 0x0601B488u;
            native_jsr(c, 0x06030BCCu, 0x0601B488u);
            c.r[4] = saved_r4;
            c.r[5] = c.r[0];
            c.r[6] = saved_r6;
            native_tail_jmp(c, 0x06030B58u);
            return true;
        }
        case 0x0604B110u: {
            // Push int16(*(actor+0xD4+32)) on stack and invoke 0x0601CA9E(actor, *(sub+24), 8, 0x190).
            const uint32_t sub = c.r[4] + thor::game::P40_1_ACTOR_SUB_OFFSET;
            const uint32_t stack_arg = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(ld16(sub + thor::game::P40_1_SUB_ARG_W32_OFF))));
            c.r[15] -= 4u;
            st32(c.r[15], stack_arg);
            c.r[5] = ld32(sub + thor::game::P40_1_SUB_ARG_PTR_OFF);
            c.r[6] = thor::game::P40_1_DRAW_PARAM_4B110_R6;
            c.r[7] = thor::game::P40_1_DRAW_PARAM_4B110_R7;
            c.r[3] = 0x0601CA9Eu;
            native_jsr(c, 0x0604B128u, 0x0601CA9Eu);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x060556BAu: {
            // Push 0x2007 on stack and invoke 0x0601CA9E(actor, *(sub+24), 80, int16(*(sub+28))).
            const uint32_t sub = c.r[4] + thor::game::P40_1_ACTOR_SUB_OFFSET;
            c.r[15] -= 4u;
            st32(c.r[15], thor::game::P40_1_DRAW_STACK_ARG_556BA);
            c.r[5] = ld32(sub + thor::game::P40_1_SUB_ARG_PTR_OFF);
            c.r[6] = thor::game::P40_1_DRAW_PARAM_556BA_R6;
            c.r[7] = static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(ld16(sub + thor::game::P40_1_SUB_ARG_W28_OFF))));
            c.r[2] = 0x0601CA9Eu;
            native_jsr(c, 0x060556D2u, 0x0601CA9Eu);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0605ABB8u: {
            // Allocate slot via 0x06019344(1); if non-null, write -2 (0xFFFE) to *(uint16*)ptr and return ptr.
            c.r[4] = 1u;
            c.r[3] = 0x06019344u;
            native_jsr(c, 0x0605ABC0u, 0x06019344u);
            c.t = (c.r[0] == 0u);
            c.r[4] = c.r[0];
            if (!c.t) {
                st16(c.r[4], thor::game::P40_1_ALLOC_INIT_SENTINEL);
            }
            c.r[0] = c.r[4];
            c.pc = c.pr;
            return true;
        }
        case 0x0606E0BCu: {
            // Clear flag at 0x060B1C64, call 0x0606F574, and return r0 = 1.
            st32(thor::game::P40_1_ADDR_CLEAR_FLAG, 0u);
            c.r[3] = 0x0606F574u;
            native_jsr(c, 0x0606E0CAu, 0x0606F574u);
            c.r[0] = thor::game::p40_1_fixed_ok_result();
            c.pc = c.pr;
            return true;
        }
        case 0x06073BF0u: {
            // Poll VDP1 status register (0x25D00010) until bit 1 (0x0002) becomes non-zero.
            c.r[5] = thor::game::P40_1_ADDR_VDP1_STATUS;
            c.r[4] = thor::game::P40_1_VDP1_STATUS_BIT;
            for (;;) {
                const uint16_t st = ld16(c.r[5]);
                c.r[2] = static_cast<uint32_t>(st) & c.r[4];
                c.t = !thor::game::p40_1_is_status_ready_06073BF0(st);
                if (!c.t) {
                    break;
                }
                SH2_POLL(c);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0607CEC8u: {
            // Allocate 8-byte stack struct, init via 0x06081898(sp), tag byte 5, call 0x060818AE(0, sp).
            c.r[15] -= 8u;
            c.r[4] = c.r[15];
            c.r[3] = 0x06081898u;
            native_jsr(c, 0x0607CED2u, 0x06081898u);
            st8(c.r[15], thor::game::P40_1_STACK_INIT_TAG);
            c.r[5] = c.r[15];
            c.r[4] = 0u;
            c.r[3] = 0x060818AEu;
            native_jsr(c, 0x0607CEE0u, 0x060818AEu);
            c.r[15] += 8u;
            c.pc = c.pr;
            return true;
        }
        case 0x0607DEAAu: {
            // Set r4 = 1, poll interrupt/scheduler state, and return r0 = 1.
            c.r[4] = 1u;
            SH2_POLL(c);
            c.r[0] = thor::game::p40_1_fixed_ok_result();
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe

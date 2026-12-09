#pragma once
/**
 * @file oth2_native_game_p41_1.hpp
 * @brief Direct-call native overrides for P41 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0601C53A`, `0x0606120A`, `0x0606DC00`, `0x0606EEFA`, `0x0606EF18`,
 * `0x0606EF36`, `0x0606EF54`, `0x0606EF72`, `0x0606EF90`, `0x0606EFAE`,
 * `0x0606EFCC`, `0x0606EFEA`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p41_0th2_1.hpp"

namespace thor::probe {

/**
 * @brief Shared trampoline for callback-table dispatchers (`0x0606EEFA`..`0x0606EFEA`).
 *
 * Loads 32-bit callback pointer at `0x06086B40 + (slot_index << 2)`. If non-zero,
 * preserves `macl`/`mach`/`pr` and invokes the target via `native_jsr`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Callback table slot index.
 */
inline void p41_1_dispatch_cb_slot(SH2Context& c, uint32_t slot_index) {
    c.r[0] = slot_index << 2;
    c.r[1] = thor::game::P41_1_ADDR_CB_TABLE;
    c.r[2] = ld32(thor::game::p41_1_cb_entry_addr(c.r[1], slot_index));
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        native_jsr(c, 0x0606F4FAu, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

/**
 * @brief Dispatch P41 Packet-1 native overrides by guest PC.
 *
 * Uses `native_jsr` for guest calls, preserves `c.r[15]` stack balance and
 * callee-saved registers (`r14`, `pr`, `macl`, `mach`), polls on loop backward
 * edges (`SH2_POLL`), and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p41_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601C53Au: {
            // Scan 6-byte entries starting at r4 until int16(@r4) < 0, then append (r5, r6).
            for (;;) {
                const int16_t word0 = static_cast<int16_t>(ld16(c.r[4]));
                c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(word0));
                c.t = !thor::game::p41_1_is_list_end_0601C53A(word0);
                if (!c.t) {
                    break;
                }
                SH2_POLL(c);
                c.r[4] += thor::game::P41_1_ENTRY_STRIDE_6;
            }
            c.r[3] = 0u;
            st16(c.r[4], 0u);
            c.r[0] = c.r[5];
            st16(c.r[4] + 2u, static_cast<uint16_t>(c.r[0]));
            c.r[0] = c.r[6];
            st16(c.r[4] + 4u, static_cast<uint16_t>(c.r[0]));
            c.r[0] = 0xFFFFFFFFu;
            st16(c.r[4] + 6u, static_cast<uint16_t>(c.r[0]));
            c.pc = c.pr;
            return true;
        }
        case 0x0606120Au: {
            // Push 0x220F on stack and invoke 0x0601CA3A(actor, *(sub+8), 40, int16(*(sub+36))).
            const uint32_t saved_r14 = c.r[14];
            c.r[0]  = thor::game::P41_1_SUB_6120A_W_OFF;
            c.r[2]  = 0x0601CA3Au;
            c.r[6]  = thor::game::P41_1_DRAW_PARAM_6120A_R6;
            c.r[14] = c.r[4] + thor::game::P41_1_ACTOR_SUB_OFFSET;
            c.r[3]  = thor::game::P41_1_DRAW_STACK_ARG_220F;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[3]);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(c.r[0] + c.r[14]))));
            c.r[5] = ld32(c.r[14] + thor::game::P41_1_SUB_6120A_PTR_OFF);
            native_jsr(c, 0x06061222u, 0x0601CA3Au);
            c.r[15] += 4u;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return true;
        }
        case 0x0606DC00u: {
            // Push 0x220F on stack and invoke 0x0601CA9E(actor, *(sub+16), 30, int16(*(sub+22))).
            const uint32_t saved_r14 = c.r[14];
            c.r[6]  = thor::game::P41_1_DRAW_PARAM_6DC00_R6;
            c.r[2]  = 0x0601CA9Eu;
            c.r[14] = c.r[4] + thor::game::P41_1_ACTOR_SUB_OFFSET;
            c.r[3]  = thor::game::P41_1_DRAW_STACK_ARG_220F;
            c.r[15] -= 4u;
            st32(c.r[15], c.r[3]);
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(ld16(c.r[14] + thor::game::P41_1_SUB_6DC00_W_OFF))));
            c.r[7] = c.r[0];
            c.r[5] = ld32(c.r[14] + thor::game::P41_1_SUB_6DC00_PTR_OFF);
            native_jsr(c, 0x0606DC18u, 0x0601CA9Eu);
            c.r[15] += 4u;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return true;
        }
        case 0x0606EEFAu:
            p41_1_dispatch_cb_slot(c, thor::game::P41_1_CB_SLOT_0606EEFA);
            return true;
        case 0x0606EF18u:
            p41_1_dispatch_cb_slot(c, thor::game::P41_1_CB_SLOT_0606EF18);
            return true;
        case 0x0606EF36u:
            p41_1_dispatch_cb_slot(c, thor::game::P41_1_CB_SLOT_0606EF36);
            return true;
        case 0x0606EF54u:
            p41_1_dispatch_cb_slot(c, thor::game::P41_1_CB_SLOT_0606EF54);
            return true;
        case 0x0606EF72u:
            p41_1_dispatch_cb_slot(c, thor::game::P41_1_CB_SLOT_0606EF72);
            return true;
        case 0x0606EF90u:
            p41_1_dispatch_cb_slot(c, thor::game::P41_1_CB_SLOT_0606EF90);
            return true;
        case 0x0606EFAEu:
            p41_1_dispatch_cb_slot(c, thor::game::P41_1_CB_SLOT_0606EFAE);
            return true;
        case 0x0606EFCCu:
            p41_1_dispatch_cb_slot(c, thor::game::P41_1_CB_SLOT_0606EFCC);
            return true;
        case 0x0606EFEAu:
            p41_1_dispatch_cb_slot(c, thor::game::P41_1_CB_SLOT_0606EFEA);
            return true;
        default:
            return false;
    }
}

} // namespace thor::probe

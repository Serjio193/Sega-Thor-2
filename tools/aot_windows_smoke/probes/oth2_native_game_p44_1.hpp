#pragma once
/**
 * @file oth2_native_game_p44_1.hpp
 * @brief Direct-call native overrides for P44 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0606F2C6`, `0x0606F2E4`, `0x0606F302`, `0x0606F320`, `0x0606F33E`,
 * `0x0606F35C`, `0x0606F37A`, `0x0606F398`, `0x0606F3B6`, `0x0606F3D4`,
 * `0x0606F3F2`, `0x0606F410`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p44_0th2_1.hpp"

namespace thor::probe {

/**
 * @brief Shared trampoline for callback-table dispatchers (`0x0606F2C6`..`0x0606F410`).
 *
 * Loads the 32-bit callback pointer at `0x06086B40 + (slot_index << 2)`. If non-zero,
 * preserves `macl`/`mach`/`pr` and invokes the target via `native_jsr` with return PC
 * `0x0606F4FA`. Sets `c.t = (cb_ptr == 0)` and `c.pc = c.pr` on return.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Sign-extended 32-bit callback table slot index (`mov #imm, r0`).
 */
inline void p44_1_dispatch_cb_slot(SH2Context& c, uint32_t slot_index) {
    c.r[0] = thor::game::p44_1_cb_byte_offset(slot_index);
    c.r[1] = thor::game::P44_1_ADDR_CB_TABLE;
    c.r[2] = ld32(thor::game::p44_1_cb_entry_addr(c.r[1], slot_index));
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        native_jsr(c, thor::game::P44_1_CB_RET_PC, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

/**
 * @brief Dispatch P44 Packet-1 native overrides by guest PC.
 *
 * Uses `native_jsr` for guest calls, preserves `c.r[15]` stack balance and
 * saved `pr`/`macl`/`mach`, and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p44_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606F2C6u:
            p44_1_dispatch_cb_slot(c, thor::game::P44_1_CB_SLOT_0606F2C6);
            return true;
        case 0x0606F2E4u:
            p44_1_dispatch_cb_slot(c, thor::game::P44_1_CB_SLOT_0606F2E4);
            return true;
        case 0x0606F302u:
            p44_1_dispatch_cb_slot(c, thor::game::P44_1_CB_SLOT_0606F302);
            return true;
        case 0x0606F320u:
            p44_1_dispatch_cb_slot(c, thor::game::P44_1_CB_SLOT_0606F320);
            return true;
        case 0x0606F33Eu:
            p44_1_dispatch_cb_slot(c, thor::game::P44_1_CB_SLOT_0606F33E);
            return true;
        case 0x0606F35Cu:
            p44_1_dispatch_cb_slot(c, thor::game::P44_1_CB_SLOT_0606F35C);
            return true;
        case 0x0606F37Au:
            p44_1_dispatch_cb_slot(c, thor::game::P44_1_CB_SLOT_0606F37A);
            return true;
        case 0x0606F398u:
            p44_1_dispatch_cb_slot(c, thor::game::P44_1_CB_SLOT_0606F398);
            return true;
        case 0x0606F3B6u:
            p44_1_dispatch_cb_slot(c, thor::game::P44_1_CB_SLOT_0606F3B6);
            return true;
        case 0x0606F3D4u:
            p44_1_dispatch_cb_slot(c, thor::game::P44_1_CB_SLOT_0606F3D4);
            return true;
        case 0x0606F3F2u:
            p44_1_dispatch_cb_slot(c, thor::game::P44_1_CB_SLOT_0606F3F2);
            return true;
        case 0x0606F410u:
            p44_1_dispatch_cb_slot(c, thor::game::P44_1_CB_SLOT_0606F410);
            return true;
        default:
            return false;
    }
}

} // namespace thor::probe

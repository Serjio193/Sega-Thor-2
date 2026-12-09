#pragma once
/**
 * @file oth2_native_game_p42_1.hpp
 * @brief Direct-call native overrides for P42 Packet-1 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0606EFF6`, `0x0606F014`, `0x0606F032`, `0x0606F050`, `0x0606F06E`,
 * `0x0606F08C`, `0x0606F0AA`, `0x0606F0C8`, `0x0606F0E6`, `0x0606F104`,
 * `0x0606F122`, `0x0606F140`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p42_0th2_1.hpp"

namespace thor::probe {

/**
 * @brief Shared trampoline for callback-table dispatchers (`0x0606EFF6`..`0x0606F140`).
 *
 * Loads the 32-bit callback pointer at `0x06086B40 + (slot_index << 2)`. If non-zero,
 * preserves `macl`/`mach`/`pr` and invokes the target via `native_jsr` with return PC
 * `0x0606F4FA`. Sets `c.t = (cb_ptr == 0)` and `c.pc = c.pr` on return.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Callback table slot index.
 */
inline void p42_1_dispatch_cb_slot(SH2Context& c, uint32_t slot_index) {
    c.r[0] = thor::game::p42_1_cb_byte_offset(slot_index);
    c.r[1] = thor::game::P42_1_ADDR_CB_TABLE;
    c.r[2] = ld32(thor::game::p42_1_cb_entry_addr(c.r[1], slot_index));
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        native_jsr(c, thor::game::P42_1_CB_RET_PC, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

/**
 * @brief Dispatch P42 Packet-1 native overrides by guest PC.
 *
 * Uses `native_jsr` for guest calls, preserves `c.r[15]` stack balance and
 * saved `pr`/`macl`/`mach`, and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p42_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606EFF6u:
            p42_1_dispatch_cb_slot(c, thor::game::P42_1_CB_SLOT_0606EFF6);
            return true;
        case 0x0606F014u:
            p42_1_dispatch_cb_slot(c, thor::game::P42_1_CB_SLOT_0606F014);
            return true;
        case 0x0606F032u:
            p42_1_dispatch_cb_slot(c, thor::game::P42_1_CB_SLOT_0606F032);
            return true;
        case 0x0606F050u:
            p42_1_dispatch_cb_slot(c, thor::game::P42_1_CB_SLOT_0606F050);
            return true;
        case 0x0606F06Eu:
            p42_1_dispatch_cb_slot(c, thor::game::P42_1_CB_SLOT_0606F06E);
            return true;
        case 0x0606F08Cu:
            p42_1_dispatch_cb_slot(c, thor::game::P42_1_CB_SLOT_0606F08C);
            return true;
        case 0x0606F0AAu:
            p42_1_dispatch_cb_slot(c, thor::game::P42_1_CB_SLOT_0606F0AA);
            return true;
        case 0x0606F0C8u:
            p42_1_dispatch_cb_slot(c, thor::game::P42_1_CB_SLOT_0606F0C8);
            return true;
        case 0x0606F0E6u:
            p42_1_dispatch_cb_slot(c, thor::game::P42_1_CB_SLOT_0606F0E6);
            return true;
        case 0x0606F104u:
            p42_1_dispatch_cb_slot(c, thor::game::P42_1_CB_SLOT_0606F104);
            return true;
        case 0x0606F122u:
            p42_1_dispatch_cb_slot(c, thor::game::P42_1_CB_SLOT_0606F122);
            return true;
        case 0x0606F140u:
            p42_1_dispatch_cb_slot(c, thor::game::P42_1_CB_SLOT_0606F140);
            return true;
        default:
            return false;
    }
}

} // namespace thor::probe

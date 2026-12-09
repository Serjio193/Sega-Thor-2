#pragma once
/**
 * @file oth2_native_game_p43_4.hpp
 * @brief Direct-call native overrides for P43 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F170`, `0x0606F18E`, `0x0606F1AC`, `0x0606F1CA`, `0x0606F1E8`,
 * `0x0606F206`, `0x0606F224`, `0x0606F242`, `0x0606F260`, `0x0606F27E`,
 * `0x0606F29C`, `0x0606F2BA`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p43_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Shared dispatch helper for the `0x06086B40` callback table thunks (`0x0606F170`..`0x0606F2BA`).
 *
 * Loads the 32-bit function pointer at `0x06086B40 + (slot_index << 2)`. If non-zero,
 * invokes it via `native_jsr` with return PC `0x0606F4FA` while preserving `macl`,
 * `mach`, and `pr`, matching the shared tail at `0x0606F4E8`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Signed 32-bit slot index in the `0x06086B40` callback table.
 */
inline void p43_4_dispatch_table_slot(SH2Context& c, int32_t slot_index) {
    c.r[0] = thor::game::p43_4_dispatch_byte_offset(slot_index);
    c.r[1] = thor::game::P43_4_DISPATCH_TABLE_BASE;
    c.r[2] = ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] & c.r[2]) == 0u;
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        native_jsr(c, thor::game::P43_4_DISPATCH_RET_PC, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

/**
 * @brief Dispatch P43 Packet-4 native overrides by guest PC.
 *
 * Uses `native_jsr` for guest calls, preserves `c.r[15]` stack balance and
 * callee-saved registers (`macl`, `mach`, and `pr` across the shared tail
 * `0x0606F4E8`), and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p43_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606F170u: { p43_4_dispatch_table_slot(c, thor::game::P43_4_SLOT_0606F170); return true; }
        case 0x0606F18Eu: { p43_4_dispatch_table_slot(c, thor::game::P43_4_SLOT_0606F18E); return true; }
        case 0x0606F1ACu: { p43_4_dispatch_table_slot(c, thor::game::P43_4_SLOT_0606F1AC); return true; }
        case 0x0606F1CAu: { p43_4_dispatch_table_slot(c, thor::game::P43_4_SLOT_0606F1CA); return true; }
        case 0x0606F1E8u: { p43_4_dispatch_table_slot(c, thor::game::P43_4_SLOT_0606F1E8); return true; }
        case 0x0606F206u: { p43_4_dispatch_table_slot(c, thor::game::P43_4_SLOT_0606F206); return true; }
        case 0x0606F224u: { p43_4_dispatch_table_slot(c, thor::game::P43_4_SLOT_0606F224); return true; }
        case 0x0606F242u: { p43_4_dispatch_table_slot(c, thor::game::P43_4_SLOT_0606F242); return true; }
        case 0x0606F260u: { p43_4_dispatch_table_slot(c, thor::game::P43_4_SLOT_0606F260); return true; }
        case 0x0606F27Eu: { p43_4_dispatch_table_slot(c, thor::game::P43_4_SLOT_0606F27E); return true; }
        case 0x0606F29Cu: { p43_4_dispatch_table_slot(c, thor::game::P43_4_SLOT_0606F29C); return true; }
        case 0x0606F2BAu: { p43_4_dispatch_table_slot(c, thor::game::P43_4_SLOT_0606F2BA); return true; }
        default:
            return false;
    }
}

} // namespace thor::probe

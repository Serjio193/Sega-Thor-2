#pragma once
/**
 * @file oth2_native_game_p44_4.hpp
 * @brief Direct-call native overrides for P44 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F2D8`, `0x0606F2F6`, `0x0606F314`, `0x0606F332`, `0x0606F350`,
 * `0x0606F36E`, `0x0606F38C`, `0x0606F3AA`, `0x0606F3C8`, `0x0606F3E6`,
 * `0x0606F404`, `0x0606F422`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p44_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Shared dispatch helper for the `0x06086B40` callback table thunks (`0x0606F2D8`..`0x0606F422`).
 *
 * Loads the 32-bit function pointer at `0x06086B40 + (slot_index << 2)`. If non-zero,
 * invokes it via `native_jsr` with return PC `0x0606F4FA` while preserving `macl`,
 * `mach`, and `pr`, matching the shared tail at `0x0606F4E8`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Signed 32-bit slot index in the `0x06086B40` callback table.
 */
inline void p44_4_dispatch_table_slot(SH2Context& c, int32_t slot_index) {
    c.r[0] = thor::game::p44_4_dispatch_byte_offset(slot_index);
    c.r[1] = thor::game::P44_4_DISPATCH_TABLE_BASE;
    c.r[2] = ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] & c.r[2]) == 0u;
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        native_jsr(c, thor::game::P44_4_DISPATCH_RET_PC, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

/**
 * @brief Dispatch P44 Packet-4 native overrides by guest PC.
 *
 * Uses `native_jsr` for guest calls, preserves `c.r[15]` stack balance and
 * callee-saved registers (`macl`, `mach`, and `pr` across the shared tail
 * `0x0606F4E8`), and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p44_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606F2D8u: { p44_4_dispatch_table_slot(c, thor::game::P44_4_SLOT_0606F2D8); return true; }
        case 0x0606F2F6u: { p44_4_dispatch_table_slot(c, thor::game::P44_4_SLOT_0606F2F6); return true; }
        case 0x0606F314u: { p44_4_dispatch_table_slot(c, thor::game::P44_4_SLOT_0606F314); return true; }
        case 0x0606F332u: { p44_4_dispatch_table_slot(c, thor::game::P44_4_SLOT_0606F332); return true; }
        case 0x0606F350u: { p44_4_dispatch_table_slot(c, thor::game::P44_4_SLOT_0606F350); return true; }
        case 0x0606F36Eu: { p44_4_dispatch_table_slot(c, thor::game::P44_4_SLOT_0606F36E); return true; }
        case 0x0606F38Cu: { p44_4_dispatch_table_slot(c, thor::game::P44_4_SLOT_0606F38C); return true; }
        case 0x0606F3AAu: { p44_4_dispatch_table_slot(c, thor::game::P44_4_SLOT_0606F3AA); return true; }
        case 0x0606F3C8u: { p44_4_dispatch_table_slot(c, thor::game::P44_4_SLOT_0606F3C8); return true; }
        case 0x0606F3E6u: { p44_4_dispatch_table_slot(c, thor::game::P44_4_SLOT_0606F3E6); return true; }
        case 0x0606F404u: { p44_4_dispatch_table_slot(c, thor::game::P44_4_SLOT_0606F404); return true; }
        case 0x0606F422u: { p44_4_dispatch_table_slot(c, thor::game::P44_4_SLOT_0606F422); return true; }
        default:
            return false;
    }
}

} // namespace thor::probe

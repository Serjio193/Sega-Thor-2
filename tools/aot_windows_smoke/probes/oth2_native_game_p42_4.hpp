#pragma once
/**
 * @file oth2_native_game_p42_4.hpp
 * @brief Direct-call native overrides for P42 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F008`, `0x0606F026`, `0x0606F044`, `0x0606F062`, `0x0606F080`,
 * `0x0606F09E`, `0x0606F0BC`, `0x0606F0DA`, `0x0606F0F8`, `0x0606F116`,
 * `0x0606F134`, `0x0606F152`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p42_0th2_4.hpp"

namespace thor::probe {

/**
 * @brief Shared dispatch helper for the `0x06086B40` callback table thunks (`0x0606F008`..`0x0606F152`).
 *
 * Loads the 32-bit function pointer at `0x06086B40 + (slot_index << 2)`. If non-zero,
 * invokes it via `native_jsr` with return PC `0x0606F4FA` while preserving `macl`,
 * `mach`, and `pr`, matching the shared tail at `0x0606F4E8`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index 32-bit slot index in the `0x06086B40` callback table.
 */
inline void p42_4_dispatch_table_slot(SH2Context& c, uint32_t slot_index) {
    c.r[0] = thor::game::p42_4_dispatch_byte_offset(slot_index);
    c.r[1] = thor::game::P42_4_DISPATCH_TABLE_BASE;
    c.r[2] = ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] & c.r[2]) == 0u;
    if (!c.t) {
        const uint32_t saved_macl = c.macl;
        const uint32_t saved_mach = c.mach;
        native_jsr(c, thor::game::P42_4_DISPATCH_RET_PC, c.r[2]);
        c.mach = saved_mach;
        c.macl = saved_macl;
    }
    c.pc = c.pr;
}

/**
 * @brief Dispatch P42 Packet-4 native overrides by guest PC.
 *
 * Uses `native_jsr` for guest calls, preserves `c.r[15]` stack balance and
 * callee-saved registers (`macl`, `mach`, and `pr` across the shared tail
 * `0x0606F4E8`), and returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p42_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606F008u: { p42_4_dispatch_table_slot(c, thor::game::P42_4_SLOT_0606F008); return true; }
        case 0x0606F026u: { p42_4_dispatch_table_slot(c, thor::game::P42_4_SLOT_0606F026); return true; }
        case 0x0606F044u: { p42_4_dispatch_table_slot(c, thor::game::P42_4_SLOT_0606F044); return true; }
        case 0x0606F062u: { p42_4_dispatch_table_slot(c, thor::game::P42_4_SLOT_0606F062); return true; }
        case 0x0606F080u: { p42_4_dispatch_table_slot(c, thor::game::P42_4_SLOT_0606F080); return true; }
        case 0x0606F09Eu: { p42_4_dispatch_table_slot(c, thor::game::P42_4_SLOT_0606F09E); return true; }
        case 0x0606F0BCu: { p42_4_dispatch_table_slot(c, thor::game::P42_4_SLOT_0606F0BC); return true; }
        case 0x0606F0DAu: { p42_4_dispatch_table_slot(c, thor::game::P42_4_SLOT_0606F0DA); return true; }
        case 0x0606F0F8u: { p42_4_dispatch_table_slot(c, thor::game::P42_4_SLOT_0606F0F8); return true; }
        case 0x0606F116u: { p42_4_dispatch_table_slot(c, thor::game::P42_4_SLOT_0606F116); return true; }
        case 0x0606F134u: { p42_4_dispatch_table_slot(c, thor::game::P42_4_SLOT_0606F134); return true; }
        case 0x0606F152u: { p42_4_dispatch_table_slot(c, thor::game::P42_4_SLOT_0606F152); return true; }
        default:
            return false;
    }
}

} // namespace thor::probe

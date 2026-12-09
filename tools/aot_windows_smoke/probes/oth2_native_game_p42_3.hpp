#pragma once
/**
 * @file oth2_native_game_p42_3.hpp
 * @brief Direct-call native overrides for P42 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F002`, `0x0606F020`, `0x0606F03E`, `0x0606F05C`, `0x0606F07A`,
 * `0x0606F098`, `0x0606F0B6`, `0x0606F0D4`, `0x0606F0F2`, `0x0606F110`,
 * `0x0606F12E`, `0x0606F14C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p42_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Shared helper for `0x0606F002`..`0x0606F14C` callback table dispatchers.
 *
 * Loads `fn = ld32(0x06086B40 + (slot_index << 2))`. If non-null, saves `macl`,
 * `mach`, and `pr` on the SH-2 stack, invokes `fn` with `ret_pc = 0x0606F4FA`,
 * and restores `pr`, `mach`, and `macl` before returning to `c.pr`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Zero-based slot index in `0x06086B40`.
 */
inline void p42_3_dispatch_table_slot(SH2Context& c, uint32_t slot_index) {
    c.r[0] = slot_index << 2;
    c.r[1] = thor::game::P42_3_CALLBACK_TABLE_BASE;
    c.r[2] = ld32(c.r[0] + c.r[1]);
    c.t = !thor::game::p42_3_has_callback(c.r[2]);
    if (!c.t) {
        c.r[15] -= 4u;
        st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        st32(c.r[15], c.pr);
        SH2_POLL(c);
        native_jsr(c, thor::game::P42_3_CALLBACK_RET_PC, c.r[2]);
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
 * @brief Dispatch P42 Packet-3 native overrides by guest PC.
 *
 * Uses `native_jsr` for guest calls, preserves `c.r[15]` stack balance and
 * callee-saved registers (`macl`, `mach`, `pr`), polls on guest calls, and
 * returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p42_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606F002u:
            p42_3_dispatch_table_slot(c, thor::game::P42_3_SLOT_0606F002);
            return true;
        case 0x0606F020u:
            p42_3_dispatch_table_slot(c, thor::game::P42_3_SLOT_0606F020);
            return true;
        case 0x0606F03Eu:
            p42_3_dispatch_table_slot(c, thor::game::P42_3_SLOT_0606F03E);
            return true;
        case 0x0606F05Cu:
            p42_3_dispatch_table_slot(c, thor::game::P42_3_SLOT_0606F05C);
            return true;
        case 0x0606F07Au:
            p42_3_dispatch_table_slot(c, thor::game::P42_3_SLOT_0606F07A);
            return true;
        case 0x0606F098u:
            p42_3_dispatch_table_slot(c, thor::game::P42_3_SLOT_0606F098);
            return true;
        case 0x0606F0B6u:
            p42_3_dispatch_table_slot(c, thor::game::P42_3_SLOT_0606F0B6);
            return true;
        case 0x0606F0D4u:
            p42_3_dispatch_table_slot(c, thor::game::P42_3_SLOT_0606F0D4);
            return true;
        case 0x0606F0F2u:
            p42_3_dispatch_table_slot(c, thor::game::P42_3_SLOT_0606F0F2);
            return true;
        case 0x0606F110u:
            p42_3_dispatch_table_slot(c, thor::game::P42_3_SLOT_0606F110);
            return true;
        case 0x0606F12Eu:
            p42_3_dispatch_table_slot(c, thor::game::P42_3_SLOT_0606F12E);
            return true;
        case 0x0606F14Cu:
            p42_3_dispatch_table_slot(c, thor::game::P42_3_SLOT_0606F14C);
            return true;
        default:
            return false;
    }
}

} // namespace thor::probe

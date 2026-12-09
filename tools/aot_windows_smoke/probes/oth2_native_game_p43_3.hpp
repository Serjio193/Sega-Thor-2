#pragma once
/**
 * @file oth2_native_game_p43_3.hpp
 * @brief Direct-call native overrides for P43 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F16A`, `0x0606F188`, `0x0606F1A6`, `0x0606F1C4`, `0x0606F1E2`,
 * `0x0606F200`, `0x0606F21E`, `0x0606F23C`, `0x0606F25A`, `0x0606F278`,
 * `0x0606F296`, `0x0606F2B4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p43_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Shared helper for `0x0606F16A`..`0x0606F2B4` callback table dispatchers.
 *
 * Loads `fn = ld32(0x06086B40 + (slot_imm32 << 2))`. If non-null, saves `macl`,
 * `mach`, and `pr` on the SH-2 stack, invokes `fn` with `ret_pc = 0x0606F4FA`,
 * and restores `pr`, `mach`, and `macl` before returning to `c.pr`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_imm32 Sign-extended 32-bit slot index loaded into `r0`.
 */
inline void p43_3_dispatch_table_slot(SH2Context& c, uint32_t slot_imm32) {
    c.r[0] = slot_imm32 << 2;
    c.r[1] = thor::game::P43_3_CALLBACK_TABLE_BASE;
    c.r[2] = ld32(c.r[0] + c.r[1]);
    c.t = !thor::game::p43_3_has_callback(c.r[2]);
    if (!c.t) {
        c.r[15] -= 4u;
        st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        st32(c.r[15], c.pr);
        SH2_POLL(c);
        native_jsr(c, thor::game::P43_3_CALLBACK_RET_PC, c.r[2]);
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
 * @brief Dispatch P43 Packet-3 native overrides by guest PC.
 *
 * Uses `native_jsr` for guest calls, preserves `c.r[15]` stack balance and
 * callee-saved registers (`macl`, `mach`, `pr`), polls on guest calls, and
 * returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p43_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606F16Au:
            p43_3_dispatch_table_slot(c, thor::game::P43_3_SLOT_0606F16A);
            return true;
        case 0x0606F188u:
            p43_3_dispatch_table_slot(c, thor::game::P43_3_SLOT_0606F188);
            return true;
        case 0x0606F1A6u:
            p43_3_dispatch_table_slot(c, thor::game::P43_3_SLOT_0606F1A6);
            return true;
        case 0x0606F1C4u:
            p43_3_dispatch_table_slot(c, thor::game::P43_3_SLOT_0606F1C4);
            return true;
        case 0x0606F1E2u:
            p43_3_dispatch_table_slot(c, thor::game::P43_3_SLOT_0606F1E2);
            return true;
        case 0x0606F200u:
            p43_3_dispatch_table_slot(c, thor::game::P43_3_SLOT_0606F200);
            return true;
        case 0x0606F21Eu:
            p43_3_dispatch_table_slot(c, thor::game::P43_3_SLOT_0606F21E);
            return true;
        case 0x0606F23Cu:
            p43_3_dispatch_table_slot(c, thor::game::P43_3_SLOT_0606F23C);
            return true;
        case 0x0606F25Au:
            p43_3_dispatch_table_slot(c, thor::game::P43_3_SLOT_0606F25A);
            return true;
        case 0x0606F278u:
            p43_3_dispatch_table_slot(c, thor::game::P43_3_SLOT_0606F278);
            return true;
        case 0x0606F296u:
            p43_3_dispatch_table_slot(c, thor::game::P43_3_SLOT_0606F296);
            return true;
        case 0x0606F2B4u:
            p43_3_dispatch_table_slot(c, thor::game::P43_3_SLOT_0606F2B4);
            return true;
        default:
            return false;
    }
}

} // namespace thor::probe

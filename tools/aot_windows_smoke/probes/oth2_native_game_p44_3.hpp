#pragma once
/**
 * @file oth2_native_game_p44_3.hpp
 * @brief Direct-call native overrides for P44 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F2D2`, `0x0606F2F0`, `0x0606F30E`, `0x0606F32C`, `0x0606F34A`,
 * `0x0606F368`, `0x0606F386`, `0x0606F3A4`, `0x0606F3C2`, `0x0606F3E0`,
 * `0x0606F3FE`, `0x0606F41C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p44_0th2_3.hpp"

namespace thor::probe {

/**
 * @brief Shared helper for `0x0606F2D2`..`0x0606F41C` callback table dispatchers.
 *
 * Loads `fn = ld32(0x06086B40 + (slot_imm32 << 2))`. If non-null, saves `macl`,
 * `mach`, and `pr` on the SH-2 stack, invokes `fn` with `ret_pc = 0x0606F4FA`,
 * and restores `pr`, `mach`, and `macl` before returning to `c.pr`.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_imm32 Sign-extended 32-bit slot index loaded into `r0`.
 */
inline void p44_3_dispatch_table_slot(SH2Context& c, uint32_t slot_imm32) {
    c.r[0] = slot_imm32 << 2;
    c.r[1] = thor::game::P44_3_CALLBACK_TABLE_BASE;
    c.r[2] = ld32(c.r[0] + c.r[1]);
    c.t = !thor::game::p44_3_has_callback(c.r[2]);
    if (!c.t) {
        c.r[15] -= 4u;
        st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        st32(c.r[15], c.pr);
        SH2_POLL(c);
        native_jsr(c, thor::game::P44_3_CALLBACK_RET_PC, c.r[2]);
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
 * @brief Dispatch P44 Packet-3 native overrides by guest PC.
 *
 * Uses `native_jsr` for guest calls, preserves `c.r[15]` stack balance and
 * callee-saved registers (`macl`, `mach`, `pr`), polls on guest calls, and
 * returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p44_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606F2D2u:
            p44_3_dispatch_table_slot(c, thor::game::P44_3_SLOT_0606F2D2);
            return true;
        case 0x0606F2F0u:
            p44_3_dispatch_table_slot(c, thor::game::P44_3_SLOT_0606F2F0);
            return true;
        case 0x0606F30Eu:
            p44_3_dispatch_table_slot(c, thor::game::P44_3_SLOT_0606F30E);
            return true;
        case 0x0606F32Cu:
            p44_3_dispatch_table_slot(c, thor::game::P44_3_SLOT_0606F32C);
            return true;
        case 0x0606F34Au:
            p44_3_dispatch_table_slot(c, thor::game::P44_3_SLOT_0606F34A);
            return true;
        case 0x0606F368u:
            p44_3_dispatch_table_slot(c, thor::game::P44_3_SLOT_0606F368);
            return true;
        case 0x0606F386u:
            p44_3_dispatch_table_slot(c, thor::game::P44_3_SLOT_0606F386);
            return true;
        case 0x0606F3A4u:
            p44_3_dispatch_table_slot(c, thor::game::P44_3_SLOT_0606F3A4);
            return true;
        case 0x0606F3C2u:
            p44_3_dispatch_table_slot(c, thor::game::P44_3_SLOT_0606F3C2);
            return true;
        case 0x0606F3E0u:
            p44_3_dispatch_table_slot(c, thor::game::P44_3_SLOT_0606F3E0);
            return true;
        case 0x0606F3FEu:
            p44_3_dispatch_table_slot(c, thor::game::P44_3_SLOT_0606F3FE);
            return true;
        case 0x0606F41Cu:
            p44_3_dispatch_table_slot(c, thor::game::P44_3_SLOT_0606F41C);
            return true;
        default:
            return false;
    }
}

} // namespace thor::probe

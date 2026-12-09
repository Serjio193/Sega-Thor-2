#pragma once
/**
 * @file oth2_native_game_p44_2.hpp
 * @brief Direct-call native overrides for P44 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F2CC`, `0x0606F2EA`, `0x0606F308`, `0x0606F326`, `0x0606F344`,
 * `0x0606F362`, `0x0606F380`, `0x0606F39E`, `0x0606F3BC`, `0x0606F3DA`,
 * `0x0606F3F8`, `0x0606F416`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p44_0th2_2.hpp"

namespace thor::probe {

/**
 * @brief Shared indirect callback-table trampoline (`0x0606F2CC`..`0x0606F416`).
 *
 * Loads `*(uint32_t*)(0x06086B40 + (slot_index << 2))` into `r2` (wrapping in
 * 32-bit unsigned arithmetic for sign-extended negative slots). When non-zero,
 * preserves `macl`, `mach`, and `pr` on the SH-2 stack, invokes `r2` with
 * return PC `0x0606F4FA`, and restores `pr`, `mach`, and `macl` before returning.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Sign-extended 32-bit slot index relative to `0x06086B40`.
 */
inline void p44_2_dispatch_callback_slot(SH2Context& c, uint32_t slot_index) {
    c.r[0] = slot_index << 2u;
    c.r[1] = thor::game::P44_2_WRAM_CALLBACK_TABLE;
    c.r[2] = ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        c.r[15] -= 4u;
        st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        st32(c.r[15], c.pr);
        native_jsr(c, thor::game::P44_2_ADDR_0606F4FA, c.r[2]);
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
 * @brief Dispatch P44 Packet-2 native overrides by guest PC.
 *
 * Preserves exact SH-2 register side effects (`r0`, `r1`, `r2`), `c.t`,
 * `c.r[15]` stack balance, `macl`/`mach`, and `pr`. Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p44_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606F2CCu:
            p44_2_dispatch_callback_slot(c, thor::game::P44_2_SLOT_0606F2CC);
            return true;

        case 0x0606F2EAu:
            p44_2_dispatch_callback_slot(c, thor::game::P44_2_SLOT_0606F2EA);
            return true;

        case 0x0606F308u:
            p44_2_dispatch_callback_slot(c, thor::game::P44_2_SLOT_0606F308);
            return true;

        case 0x0606F326u:
            p44_2_dispatch_callback_slot(c, thor::game::P44_2_SLOT_0606F326);
            return true;

        case 0x0606F344u:
            p44_2_dispatch_callback_slot(c, thor::game::P44_2_SLOT_0606F344);
            return true;

        case 0x0606F362u:
            p44_2_dispatch_callback_slot(c, thor::game::P44_2_SLOT_0606F362);
            return true;

        case 0x0606F380u:
            p44_2_dispatch_callback_slot(c, thor::game::P44_2_SLOT_0606F380);
            return true;

        case 0x0606F39Eu:
            p44_2_dispatch_callback_slot(c, thor::game::P44_2_SLOT_0606F39E);
            return true;

        case 0x0606F3BCu:
            p44_2_dispatch_callback_slot(c, thor::game::P44_2_SLOT_0606F3BC);
            return true;

        case 0x0606F3DAu:
            p44_2_dispatch_callback_slot(c, thor::game::P44_2_SLOT_0606F3DA);
            return true;

        case 0x0606F3F8u:
            p44_2_dispatch_callback_slot(c, thor::game::P44_2_SLOT_0606F3F8);
            return true;

        case 0x0606F416u:
            p44_2_dispatch_callback_slot(c, thor::game::P44_2_SLOT_0606F416);
            return true;

        default:
            return false;
    }
}

} // namespace thor::probe

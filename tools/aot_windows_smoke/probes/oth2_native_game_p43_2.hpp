#pragma once
/**
 * @file oth2_native_game_p43_2.hpp
 * @brief Direct-call native overrides for P43 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606F164`, `0x0606F182`, `0x0606F1A0`, `0x0606F1BE`, `0x0606F1DC`,
 * `0x0606F1FA`, `0x0606F218`, `0x0606F236`, `0x0606F254`, `0x0606F272`,
 * `0x0606F290`, `0x0606F2AE`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p43_0th2_2.hpp"

namespace thor::probe {

/**
 * @brief Shared indirect callback-table trampoline (`0x0606F164`..`0x0606F2AE`).
 *
 * Loads `*(uint32_t*)(0x06086B40 + (slot_index << 2))` into `r2` (wrapping in
 * 32-bit unsigned arithmetic for sign-extended negative slots). When non-zero,
 * preserves `macl`, `mach`, and `pr` on the SH-2 stack, invokes `r2` with
 * return PC `0x0606F4FA`, and restores `pr`, `mach`, and `macl` before returning.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Sign-extended 32-bit slot index relative to `0x06086B40`.
 */
inline void p43_2_dispatch_callback_slot(SH2Context& c, uint32_t slot_index) {
    c.r[0] = slot_index << 2u;
    c.r[1] = thor::game::P43_2_WRAM_CALLBACK_TABLE;
    c.r[2] = ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        c.r[15] -= 4u;
        st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        st32(c.r[15], c.pr);
        native_jsr(c, thor::game::P43_2_ADDR_0606F4FA, c.r[2]);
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
 * @brief Dispatch P43 Packet-2 native overrides by guest PC.
 *
 * Preserves exact SH-2 register side effects (`r0`, `r1`, `r2`), `c.t`,
 * `c.r[15]` stack balance, `macl`/`mach`, and `pr`. Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p43_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606F164u:
            p43_2_dispatch_callback_slot(c, thor::game::P43_2_SLOT_0606F164);
            return true;

        case 0x0606F182u:
            p43_2_dispatch_callback_slot(c, thor::game::P43_2_SLOT_0606F182);
            return true;

        case 0x0606F1A0u:
            p43_2_dispatch_callback_slot(c, thor::game::P43_2_SLOT_0606F1A0);
            return true;

        case 0x0606F1BEu:
            p43_2_dispatch_callback_slot(c, thor::game::P43_2_SLOT_0606F1BE);
            return true;

        case 0x0606F1DCu:
            p43_2_dispatch_callback_slot(c, thor::game::P43_2_SLOT_0606F1DC);
            return true;

        case 0x0606F1FAu:
            p43_2_dispatch_callback_slot(c, thor::game::P43_2_SLOT_0606F1FA);
            return true;

        case 0x0606F218u:
            p43_2_dispatch_callback_slot(c, thor::game::P43_2_SLOT_0606F218);
            return true;

        case 0x0606F236u:
            p43_2_dispatch_callback_slot(c, thor::game::P43_2_SLOT_0606F236);
            return true;

        case 0x0606F254u:
            p43_2_dispatch_callback_slot(c, thor::game::P43_2_SLOT_0606F254);
            return true;

        case 0x0606F272u:
            p43_2_dispatch_callback_slot(c, thor::game::P43_2_SLOT_0606F272);
            return true;

        case 0x0606F290u:
            p43_2_dispatch_callback_slot(c, thor::game::P43_2_SLOT_0606F290);
            return true;

        case 0x0606F2AEu:
            p43_2_dispatch_callback_slot(c, thor::game::P43_2_SLOT_0606F2AE);
            return true;

        default:
            return false;
    }
}

} // namespace thor::probe

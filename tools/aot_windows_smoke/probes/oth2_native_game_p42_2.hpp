#pragma once
/**
 * @file oth2_native_game_p42_2.hpp
 * @brief Direct-call native overrides for P42 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606EFFC`, `0x0606F01A`, `0x0606F038`, `0x0606F056`, `0x0606F074`,
 * `0x0606F092`, `0x0606F0B0`, `0x0606F0CE`, `0x0606F0EC`, `0x0606F10A`,
 * `0x0606F128`, `0x0606F146`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p42_0th2_2.hpp"

namespace thor::probe {

/**
 * @brief Shared indirect callback-table trampoline (`0x0606EFFC`..`0x0606F146`).
 *
 * Loads `*(uint32_t*)(0x06086B40 + (slot_index << 2))` into `r2`. When non-zero,
 * preserves `macl`, `mach`, and `pr` on the SH-2 stack, invokes `r2` with
 * return PC `0x0606F4FA`, and restores `pr`, `mach`, and `macl` before returning.
 *
 * @param c          Active Master SH-2 context.
 * @param slot_index Zero-based 32-bit slot index in `0x06086B40`.
 */
inline void p42_2_dispatch_callback_slot(SH2Context& c, uint32_t slot_index) {
    c.r[0] = slot_index << 2u;
    c.r[1] = thor::game::P42_2_WRAM_CALLBACK_TABLE;
    c.r[2] = ld32(c.r[0] + c.r[1]);
    c.t = (c.r[2] == 0u);
    if (!c.t) {
        c.r[15] -= 4u;
        st32(c.r[15], c.macl);
        c.r[15] -= 4u;
        st32(c.r[15], c.mach);
        c.r[15] -= 4u;
        st32(c.r[15], c.pr);
        native_jsr(c, thor::game::P42_2_ADDR_0606F4FA, c.r[2]);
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
 * @brief Dispatch P42 Packet-2 native overrides by guest PC.
 *
 * Preserves exact SH-2 register side effects (`r0`, `r1`, `r2`), `c.t`,
 * `c.r[15]` stack balance, `macl`/`mach`, and `pr`. Returns `false` on `default:`.
 *
 * @param c    Active Master SH-2 context.
 * @param addr Guest function entry address.
 * @return     `true` if handled natively, `false` to fall back to interpreter.
 */
inline bool handle_p42_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606EFFCu:
            p42_2_dispatch_callback_slot(c, thor::game::P42_2_SLOT_0606EFFC);
            return true;

        case 0x0606F01Au:
            p42_2_dispatch_callback_slot(c, thor::game::P42_2_SLOT_0606F01A);
            return true;

        case 0x0606F038u:
            p42_2_dispatch_callback_slot(c, thor::game::P42_2_SLOT_0606F038);
            return true;

        case 0x0606F056u:
            p42_2_dispatch_callback_slot(c, thor::game::P42_2_SLOT_0606F056);
            return true;

        case 0x0606F074u:
            p42_2_dispatch_callback_slot(c, thor::game::P42_2_SLOT_0606F074);
            return true;

        case 0x0606F092u:
            p42_2_dispatch_callback_slot(c, thor::game::P42_2_SLOT_0606F092);
            return true;

        case 0x0606F0B0u:
            p42_2_dispatch_callback_slot(c, thor::game::P42_2_SLOT_0606F0B0);
            return true;

        case 0x0606F0CEu:
            p42_2_dispatch_callback_slot(c, thor::game::P42_2_SLOT_0606F0CE);
            return true;

        case 0x0606F0ECu:
            p42_2_dispatch_callback_slot(c, thor::game::P42_2_SLOT_0606F0EC);
            return true;

        case 0x0606F10Au:
            p42_2_dispatch_callback_slot(c, thor::game::P42_2_SLOT_0606F10A);
            return true;

        case 0x0606F128u:
            p42_2_dispatch_callback_slot(c, thor::game::P42_2_SLOT_0606F128);
            return true;

        case 0x0606F146u:
            p42_2_dispatch_callback_slot(c, thor::game::P42_2_SLOT_0606F146);
            return true;

        default:
            return false;
    }
}

} // namespace thor::probe

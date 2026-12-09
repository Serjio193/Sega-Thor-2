#pragma once

/// @file oth2_native_game_p42_5.hpp
/// @brief Direct-call native overrides for Batch P42-5 `0TH2.BIN` functions (12 funcs).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p42_0th2_5.hpp"

namespace thor::probe {

/**
 * @brief Dispatch Batch P42-5 native game functions by guest entry address.
 * @param c Guest SH-2 CPU context.
 * @param addr Guest entry address being dispatched.
 * @return `true` if `addr` was handled by Batch P42-5, `false` otherwise.
 *
 * Preserves exact SH-2 semantics for the 12 callback-table thunks (`0x0606F00E..0x0606F158`):
 * sets `r0 = slot << 2`, `r1 = 0x06086B40`, `r2 = *(uint32_t*)(r0 + r1)`,
 * sets `T = (r2 == 0)`, and when non-null saves `macl`, `mach`, `pr` on `r15`,
 * calls `r2` with `pr = 0x0606F4FA`, and restores `pr`, `mach`, `macl` before `rts`.
 */
inline bool handle_p42_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606F00Eu:
        case 0x0606F02Cu:
        case 0x0606F04Au:
        case 0x0606F068u:
        case 0x0606F086u:
        case 0x0606F0A4u:
        case 0x0606F0C2u:
        case 0x0606F0E0u:
        case 0x0606F0FEu:
        case 0x0606F11Cu:
        case 0x0606F13Au:
        case 0x0606F158u: {
            const uint32_t slot = static_cast<uint32_t>(thor::game::p42_5_callback_slot_index(addr));
            c.r[0] = slot << 2u;
            c.r[1] = thor::game::P42_5_kCallbackTable_06086B40;
            c.r[2] = ld32(c.r[0] + c.r[1]);
            c.t = thor::game::p42_5_has_callback(c.r[2]) ? 0u : 1u;
            if (c.t == 0u) {
                c.r[15] -= 4u;
                st32(c.r[15], c.macl);
                c.r[15] -= 4u;
                st32(c.r[15], c.mach);
                c.r[15] -= 4u;
                st32(c.r[15], c.pr);
                SH2_POLL(c);
                native_jsr(c, thor::game::P42_5_kCallbackRetPC_0606F4FA, c.r[2]);
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                c.mach = ld32(c.r[15]);
                c.r[15] += 4u;
                c.macl = ld32(c.r[15]);
                c.r[15] += 4u;
            }
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe

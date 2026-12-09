#pragma once

/// @file oth2_native_game_p43_5.hpp
/// @brief Direct-call native overrides for Batch P43-5 `0TH2.BIN` functions (12 funcs).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p43_0th2_5.hpp"

namespace thor::probe {

/**
 * @brief Dispatch Batch P43-5 native game functions by guest entry address.
 * @param c Guest SH-2 CPU context.
 * @param addr Guest entry address being dispatched.
 * @return `true` if `addr` was handled by Batch P43-5, `false` otherwise.
 *
 * Preserves exact SH-2 semantics for the 12 callback-table thunks (`0x0606F176..0x0606F2C0`):
 * sets `r0 = uint32_t(int32_t(imm8)) << 2`, `r1 = 0x06086B40`, `r2 = *(uint32_t*)(r0 + r1)`,
 * sets `T = (r2 == 0)`, and when non-null saves `macl`, `mach`, `pr` on `r15`,
 * calls `r2` with `pr = 0x0606F4FA`, and restores `pr`, `mach`, `macl` before `rts`.
 */
inline bool handle_p43_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606F176u:
        case 0x0606F194u:
        case 0x0606F1B2u:
        case 0x0606F1D0u:
        case 0x0606F1EEu:
        case 0x0606F20Cu:
        case 0x0606F22Au:
        case 0x0606F248u:
        case 0x0606F266u:
        case 0x0606F284u:
        case 0x0606F2A2u:
        case 0x0606F2C0u: {
            const int32_t slot = thor::game::p43_5_callback_slot_index(addr);
            c.r[0] = static_cast<uint32_t>(slot) << 2u;
            c.r[1] = thor::game::P43_5_kCallbackTable_06086B40;
            c.r[2] = ld32(c.r[0] + c.r[1]);
            c.t = thor::game::p43_5_has_callback(c.r[2]) ? 0u : 1u;
            if (c.t == 0u) {
                c.r[15] -= 4u;
                st32(c.r[15], c.macl);
                c.r[15] -= 4u;
                st32(c.r[15], c.mach);
                c.r[15] -= 4u;
                st32(c.r[15], c.pr);
                SH2_POLL(c);
                native_jsr(c, thor::game::P43_5_kCallbackRetPC_0606F4FA, c.r[2]);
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

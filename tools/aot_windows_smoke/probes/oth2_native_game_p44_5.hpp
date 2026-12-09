#pragma once

/// @file oth2_native_game_p44_5.hpp
/// @brief Direct-call native overrides for Batch P44-5 `0TH2.BIN` functions (12 funcs).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p44_0th2_5.hpp"

namespace thor::probe {

/**
 * @brief Dispatch Batch P44-5 native game functions by guest entry address.
 * @param c Guest SH-2 CPU context.
 * @param addr Guest entry address being dispatched.
 * @return `true` if `addr` was handled by Batch P44-5, `false` otherwise.
 *
 * Preserves exact SH-2 semantics for the 12 callback-table thunks (`0x0606F2DE..0x0606F428`):
 * sets `r0 = uint32_t(int32_t(imm8)) << 2`, `r1 = 0x06086B40`, `r2 = *(uint32_t*)(r0 + r1)`,
 * sets `T = (r2 == 0)`, and when non-null saves `macl`, `mach`, `pr` on `r15`,
 * calls `r2` with `pr = 0x0606F4FA`, and restores `pr`, `mach`, `macl` before `rts`.
 */
inline bool handle_p44_5_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606F2DEu:
        case 0x0606F2FCu:
        case 0x0606F31Au:
        case 0x0606F338u:
        case 0x0606F356u:
        case 0x0606F374u:
        case 0x0606F392u:
        case 0x0606F3B0u:
        case 0x0606F3CEu:
        case 0x0606F3ECu:
        case 0x0606F40Au:
        case 0x0606F428u: {
            const int32_t slot = thor::game::p44_5_callback_slot_index(addr);
            c.r[0] = static_cast<uint32_t>(slot) << 2u;
            c.r[1] = thor::game::P44_5_kCallbackTable_06086B40;
            c.r[2] = ld32(c.r[0] + c.r[1]);
            c.t = thor::game::p44_5_has_callback(c.r[2]) ? 0u : 1u;
            if (c.t == 0u) {
                c.r[15] -= 4u;
                st32(c.r[15], c.macl);
                c.r[15] -= 4u;
                st32(c.r[15], c.mach);
                c.r[15] -= 4u;
                st32(c.r[15], c.pr);
                SH2_POLL(c);
                native_jsr(c, thor::game::P44_5_kCallbackRetPC_0606F4FA, c.r[2]);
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

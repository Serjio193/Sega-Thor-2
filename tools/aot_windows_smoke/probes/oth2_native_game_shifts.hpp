#pragma once

/// @file oth2_native_game_shifts.hpp
/// @brief Direct-call native overrides for 22 SH-2 runtime shift/rotate stubs + 2 no-op stubs.

#include <cstdint>

#include "sh2.h"
#include "oth2_native_game_sbl.hpp"
#include "thor/game/sh2_shift_rt_leaf.hpp"

namespace thor::probe {

/// @brief Dispatch native overrides for recovered SH-2 runtime shift helper functions at `addr`.
inline bool handle_shift_game_func(SH2Context& c, uint32_t addr) noexcept {
    switch (addr) {
        case 0x0606E72Cu:
            st32(c.r[15] - 4u, c.r[4]);
            st32(c.r[15] - 8u, c.r[5]);
            c.r[0] = 0u;
            c.pc = c.pr;
            return true;
        case 0x0606E738u:
            st32(c.r[15] - 4u, c.r[4]);
            st32(c.r[15] - 8u, c.r[5]);
            c.pc = c.pr;
            return true;
        case 0x0606ED10u: c.r[0] = thor::game::sh2_rt_shll(c.r[0], 6u); c.pc = c.pr; return true;
        case 0x0606ED18u: c.t = (c.r[0] >> 25u) & 1u; c.r[0] = thor::game::sh2_rt_shll(c.r[0], 7u); c.pc = c.pr; return true;
        case 0x0606ED22u: c.r[0] = thor::game::sh2_rt_shll(c.r[0], 14u); c.pc = c.pr; return true;
        case 0x0606ED2Cu: c.t = (c.r[0] >> 25u) & 1u; c.r[0] = thor::game::sh2_rt_shll(c.r[0], 15u); c.pc = c.pr; return true;
        case 0x0606ED38u: c.r[0] = thor::game::sh2_rt_shll(c.r[0], 22u); c.pc = c.pr; return true;
        case 0x0606ED42u: c.t = (c.r[0] >> 25u) & 1u; c.r[0] = thor::game::sh2_rt_shll(c.r[0], 23u); c.pc = c.pr; return true;
        case 0x0606ED4Eu: c.t = (c.r[0] >> 29u) & 1u; c.r[0] = thor::game::sh2_rt_shll(c.r[0], 27u); c.pc = c.pr; return true;
        case 0x0606ED58u: c.r[0] = thor::game::sh2_rt_shll(c.r[0], 28u); c.pc = c.pr; return true;
        case 0x0606ED62u: c.t = (c.r[0] >> 2u) & 1u; c.r[0] = thor::game::sh2_rt_low_to_top(c.r[0], 3u); c.pc = c.pr; return true;
        case 0x0606ED6Cu: c.t = (c.r[0] >> 1u) & 1u; c.r[0] = thor::game::sh2_rt_low_to_top(c.r[0], 2u); c.pc = c.pr; return true;
        case 0x0606ED74u: c.t = c.r[0] & 1u; c.r[0] = thor::game::sh2_rt_low_to_top(c.r[0], 1u); c.pc = c.pr; return true;
        case 0x0606ED7Au: c.r[0] = thor::game::sh2_rt_shlr(c.r[0], 6u); c.pc = c.pr; return true;
        case 0x0606ED82u: c.t = (c.r[0] >> 6u) & 1u; c.r[0] = thor::game::sh2_rt_shlr(c.r[0], 7u); c.pc = c.pr; return true;
        case 0x0606ED8Cu: c.r[0] = thor::game::sh2_rt_shlr(c.r[0], 14u); c.pc = c.pr; return true;
        case 0x0606ED96u: c.t = (c.r[0] >> 6u) & 1u; c.r[0] = thor::game::sh2_rt_shlr(c.r[0], 15u); c.pc = c.pr; return true;
        case 0x0606EDA2u: c.r[0] = thor::game::sh2_rt_shlr(c.r[0], 22u); c.pc = c.pr; return true;
        case 0x0606EDACu: c.t = (c.r[0] >> 6u) & 1u; c.r[0] = thor::game::sh2_rt_shlr(c.r[0], 23u); c.pc = c.pr; return true;
        case 0x0606EDB8u: c.r[0] = thor::game::sh2_rt_shlr(c.r[0], 28u); c.pc = c.pr; return true;
        case 0x0606EDC2u: c.t = (c.r[0] >> 2u) & 1u; c.r[0] = thor::game::sh2_rt_shlr(c.r[0], 27u); c.pc = c.pr; return true;
        case 0x0606EDCCu: c.t = (c.r[0] >> 29u) & 1u; c.r[0] = thor::game::sh2_rt_top_to_low(c.r[0], 3u); c.pc = c.pr; return true;
        case 0x0606EDD6u: c.t = (c.r[0] >> 30u) & 1u; c.r[0] = thor::game::sh2_rt_top_to_low(c.r[0], 2u); c.pc = c.pr; return true;
        case 0x0606EDDEu: c.t = (c.r[0] >> 31u) & 1u; c.r[0] = thor::game::sh2_rt_top_to_low(c.r[0], 1u); c.pc = c.pr; return true;
        default: return handle_sbl_game_func(c, addr);
    }
}

} // namespace thor::probe

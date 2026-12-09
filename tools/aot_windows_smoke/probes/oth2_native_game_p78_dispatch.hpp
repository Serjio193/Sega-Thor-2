#pragma once
/**
 * @file oth2_native_game_p78_dispatch.hpp
 * @brief Dispatch header for Batch P78 native game overrides (3 packets, 4 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p78_1.hpp"
#include "oth2_native_game_p78_2.hpp"
#include "oth2_native_game_p78_3.hpp"
#include "oth2_native_game_p79_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P78 native overrides across all 3 packets (4 funcs).
inline bool handle_p78_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0605A2C6u: native_0605A2C6(c); return true;
        case 0x0607AA6Cu: native_0607AA6C(c); return true;
        // 3/4 live; 0x06007BF0 excluded to AOT fallback (missing PIPE_STATE)
        // case 0x06007BF0u: native_06007BF0(c); return true;
        case 0x002E559Cu: native_002E559C(c); return true;
        default: return handle_p79_game_func(c, addr);
    }
}

} // namespace thor::probe

#pragma once
/**
 * @file oth2_native_game_p79_dispatch.hpp
 * @brief Dispatch header for Batch P79 native game overrides (1 packet, 6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p79_1.hpp"
#include "oth2_native_game_p80_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P79 native overrides (6 funcs).
inline bool handle_p79_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06061A6Cu: native_06061A6C(c); return true;
        case 0x0605CBCEu: native_0605CBCE(c); return true;
        case 0x0604C578u: native_0604C578(c); return true;
        // 0x0607FB92 excluded to AOT fallback (missing PIPE_STATE)
        // case 0x0607FB92u: native_0607FB92(c); return true;
        case 0x0602E47Eu: native_0602E47E(c); return true;
        case 0x0605C85Eu: native_0605C85E(c); return true;
        default: return handle_p80_game_func(c, addr);
    }
}

} // namespace thor::probe

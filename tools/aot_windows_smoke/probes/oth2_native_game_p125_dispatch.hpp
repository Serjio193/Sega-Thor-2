#pragma once
/**
 * @file oth2_native_game_p125_dispatch.hpp
 * @brief Dispatch native overrides for P125 AOT entries.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Each target remains an exact guest entry; unrecognized PCs stay on fallback.
 */

#include <cstdint>

#include "oth2_native_game_p125_1.hpp"
#include "oth2_native_game_p125_2.hpp"
#include "oth2_native_game_p125_3.hpp"
#include "oth2_native_game_p125_4.hpp"
#include "oth2_native_game_p125_5.hpp"
#include "oth2_native_game_p126_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch one P125 native function, returning false for unrecognized PCs.
inline bool handle_p125_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06029B98u: native_06029B98(c); return true;
        case 0x0602B934u: native_0602B934(c); return true;
        case 0x0607F33Cu: native_0607F33C(c); return true;
        case 0x0602D840u: native_0602D840(c); return true;
        case 0x06047C20u: native_06047C20(c); return true;
        // Excluded after route9/route10 hash divergence; keep 0x0600E158 on AOT fallback.
        case 0x0601CD34u: native_0601CD34(c); return true;
        case 0x060644C8u: native_060644C8(c); return true;
        case 0x06079484u: native_06079484(c); return true;
        case 0x060058ACu: native_060058AC(c); return true;
        case 0x0601723Eu: native_0601723E(c); return true;
        case 0x0607A0E4u: native_0607A0E4(c); return true;
        case 0x0604E77Eu: native_0604E77E(c); return true;
        case 0x060613B8u: native_060613B8(c); return true;
        case 0x0607EAE0u: native_0607EAE0(c); return true;
        default: return handle_p126_game_func(c, addr);
    }
}

} // namespace thor::probe

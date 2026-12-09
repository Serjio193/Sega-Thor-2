#pragma once
/**
 * @file oth2_native_game_p137_dispatch.hpp
 * @brief Dispatch the audited P137 Master SH-2 entries from patched NTSC 0TH2.BIN.
 * Unlisted guest PCs continue through the SaturnKit AOT fallback.
 */

#include <cstdint>

#include "oth2_native_game_p137_1.hpp"
#include "oth2_native_game_p137_1_06018754.hpp"
#include "oth2_native_game_p137_2.hpp"
#include "oth2_native_game_p137_3.hpp"
#include "oth2_native_game_p137_4.hpp"
#include "oth2_native_game_p137_4_0605dcee.hpp"
#include "oth2_native_game_p137_4_0605d6c8.hpp"
#include "oth2_native_game_p137_5.hpp"
#include "oth2_native_game_p137_5_060233b0.hpp"
#include "oth2_native_game_p137_5_060721d0.hpp"
#include "oth2_native_game_p138_dispatch.hpp"

namespace thor::probe {

/// @brief Handle one exact audited P137 guest entry, returning false for fallback.
inline bool handle_p137_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0602D5B6u: native_0602D5B6(c); return true;
        case 0x0602D426u: native_0602D426(c); return true;
        case 0x06018754u: native_06018754(c); return true;
        case 0x060726B2u: native_060726B2(c); return true;
        case 0x0600D45Au: native_0600D45A(c); return true;
        case 0x0607B4D6u: native_0607B4D6(c); return true;
        case 0x06072886u: native_06072886(c); return true;
        case 0x0601ACF8u: native_0601ACF8(c); return true;
        case 0x06071F46u: native_06071F46(c); return true;
        case 0x0605BFA0u: native_0605BFA0(c); return true;
        case 0x0605DCEEu: native_0605DCEE(c); return true;
        case 0x0605D6C8u: native_0605D6C8(c); return true;
        case 0x060233B0u: native_060233B0(c); return true;
        case 0x060721D0u: native_060721D0(c); return true;
        case 0x0606FEE4u: native_0606FEE4(c); return true;
        default: return handle_p138_game_func(c, addr);
    }
}

} // namespace thor::probe

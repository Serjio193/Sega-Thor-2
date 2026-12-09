#pragma once
/**
 * @file oth2_native_game_p134_dispatch.hpp
 * @brief Dispatch the audited P134 Master SH-2 entries from patched NTSC 0TH2.BIN.
 * Unlisted guest PCs continue through the SaturnKit AOT fallback.
 */

#include <cstdint>

#include "oth2_native_game_p134_1.hpp"
#include "oth2_native_game_p134_2.hpp"
#include "oth2_native_game_p134_2_06016d9c.hpp"
#include "oth2_native_game_p134_3.hpp"
#include "oth2_native_game_p134_4.hpp"
#include "oth2_native_game_p134_5.hpp"
#include "oth2_native_game_p135_dispatch.hpp"

namespace thor::probe {

/// @brief Handle one exact audited P134 guest entry, returning false for fallback.
inline bool handle_p134_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06013B60u: native_06013B60(c); return true;
        case 0x06013C64u: native_06013C64(c); return true;
        case 0x06013040u: native_06013040(c); return true;
        case 0x060168E4u: native_060168E4(c); return true;
        case 0x06016D9Cu: native_06016D9C(c); return true;
        case 0x06017030u: native_06017030(c); return true;
        case 0x06017DE0u: native_06017DE0(c); return true;
        case 0x06008278u: native_06008278(c); return true;
        case 0x06009A24u: native_06009A24(c); return true;
        case 0x06024546u: native_06024546(c); return true;
        case 0x06032CB0u: native_06032CB0(c); return true;
        case 0x0601A4C6u: native_0601A4C6(c); return true;
        case 0x06069B72u: native_06069B72(c); return true;
        case 0x06069D86u: native_06069D86(c); return true;
        default: return handle_p135_game_func(c, addr);
    }
}

} // namespace thor::probe

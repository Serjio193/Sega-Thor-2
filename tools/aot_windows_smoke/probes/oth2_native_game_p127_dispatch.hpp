#pragma once
/**
 * @file oth2_native_game_p127_dispatch.hpp
 * @brief Dispatch the source-reviewed P127 Master SH-2 entries from patched NTSC `0TH2.BIN`.
 *
 * Each case names one exact guest entry. Unlisted PCs continue through the AOT fallback.
 */

#include <cstdint>

#include "oth2_native_game_p127_1.hpp"
#include "oth2_native_game_p127_2.hpp"
#include "oth2_native_game_p127_3.hpp"
#include "oth2_native_game_p127_4.hpp"
#include "oth2_native_game_p127_5.hpp"
#include "oth2_native_game_p128_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P127 guest entry and report whether native code handled it.
inline bool handle_p127_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06010C32u: native_06010C32(c); return true;
        case 0x0604FB34u: native_0604FB34(c); return true;
        case 0x060517C4u: native_060517C4(c); return true;
        case 0x0601BB50u: native_0601BB50(c); return true;
        case 0x06058DA0u: native_06058DA0(c); return true;
        case 0x0603D058u: native_0603D058(c); return true;
        case 0x060588E4u: native_060588E4(c); return true;
        case 0x06023926u: native_06023926(c); return true;
        case 0x06017F28u: native_06017F28(c); return true;
        case 0x0603359Eu: native_0603359E(c); return true;
        case 0x0604C328u: native_0604C328(c); return true;
        case 0x0604B428u: native_0604B428(c); return true;
        case 0x060792B4u: native_060792B4(c); return true;
        case 0x06026BB4u: native_06026BB4(c); return true;
        case 0x060385F2u: native_060385F2(c); return true;
        default: return handle_p128_game_func(c, addr);
    }
}

} // namespace thor::probe

#pragma once
/**
 * @file oth2_native_game_p136_dispatch.hpp
 * @brief Dispatch the audited P136 Master SH-2 entries from patched NTSC 0TH2.BIN.
 * Unlisted guest PCs continue through the SaturnKit AOT fallback.
 */

#include <cstdint>

#include "oth2_native_game_p136_1.hpp"
#include "oth2_native_game_p136_2.hpp"
#include "oth2_native_game_p136_3.hpp"
#include "oth2_native_game_p136_3_060548b8.hpp"
#include "oth2_native_game_p136_4.hpp"
#include "oth2_native_game_p136_4_0603f248.hpp"
#include "oth2_native_game_p136_5.hpp"
#include "oth2_native_game_p136_5_06019492.hpp"
#include "oth2_native_game_p137_dispatch.hpp"

namespace thor::probe {

/// @brief Handle one exact audited P136 guest entry, returning false for fallback.
inline bool handle_p136_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06030E32u: native_06030E32(c); return true;
        case 0x0602D1A4u: native_0602D1A4(c); return true;
        case 0x0607048Au: native_0607048A(c); return true;
        case 0x0601C98Cu: native_0601C98C(c); return true;
        case 0x06059CBAu: native_06059CBA(c); return true;
        case 0x06021962u: native_06021962(c); return true;
        case 0x0602FCDCu: native_0602FCDC(c); return true;
        case 0x0606F67Eu: native_0606F67E(c); return true;
        case 0x060548B8u: native_060548B8(c); return true;
        case 0x060266A0u: native_060266A0(c); return true;
        case 0x0603C99Cu: native_0603C99C(c); return true;
        case 0x0603F248u: native_0603F248(c); return true;
        case 0x06019492u: native_06019492(c); return true;
        case 0x0601A338u: native_0601A338(c); return true;
        case 0x06028282u: native_06028282(c); return true;
        default: return handle_p137_game_func(c, addr);
    }
}

} // namespace thor::probe

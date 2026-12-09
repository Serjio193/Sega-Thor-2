#pragma once
/**
 * @file oth2_native_game_p80_dispatch.hpp
 * @brief Dispatch header for Batch P80 native game overrides (4 packets, 12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p80_1.hpp"
#include "oth2_native_game_p80_2.hpp"
#include "oth2_native_game_p80_3.hpp"
#include "oth2_native_game_p80_4.hpp"
#include "oth2_native_game_p81_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P80 native overrides across all 4 packets (12 funcs).
inline bool handle_p80_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606E9DEu: native_0606E9DE(c); return true;
        case 0x0603A7D8u: native_0603A7D8(c); return true;
        case 0x0602DE24u: native_0602DE24(c); return true;
        case 0x0604FE50u: native_0604FE50(c); return true;
        case 0x0604FEDCu: native_0604FEDC(c); return true;
        case 0x06062066u: native_06062066(c); return true;
        case 0x0602C5B4u: native_0602C5B4(c); return true;
        case 0x06006ED0u: native_06006ED0(c); return true;
        case 0x0602E0BCu: native_0602E0BC(c); return true;
        // 10/12 live; 0x0607DF28 & 0x0607E05C excluded to AOT fallback (route9/route11 hash diff)
        // case 0x0607DF28u: native_0607DF28(c); return true;
        // case 0x0607E05Cu: native_0607E05C(c); return true;
        case 0x06030250u: native_06030250(c); return true;
        default: return handle_p81_game_func(c, addr);
    }
}

} // namespace thor::probe

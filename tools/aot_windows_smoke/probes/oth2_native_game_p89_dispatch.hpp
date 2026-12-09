#pragma once
/**
 * @file oth2_native_game_p89_dispatch.hpp
 * @brief Dispatch header for Batch P89 native game overrides (5 packets, 15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p89_1.hpp"
#include "oth2_native_game_p89_2.hpp"
#include "oth2_native_game_p89_3.hpp"
#include "oth2_native_game_p89_4.hpp"
#include "oth2_native_game_p89_5.hpp"
#include "oth2_native_game_p90_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P89 native overrides across all 5 packets (15 funcs).
inline bool handle_p89_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060659E6u: native_060659E6(c); return true;
        case 0x0603511Cu: native_0603511C(c); return true;
        case 0x06035B2Au: native_06035B2A(c); return true;
        case 0x06069A0Cu: native_06069A0C(c); return true;
        case 0x06065EF4u: native_06065EF4(c); return true;
        case 0x060366C2u: native_060366C2(c); return true;
        case 0x06069C24u: native_06069C24(c); return true;
        case 0x0603CC6Cu: native_0603CC6C(c); return true;
        case 0x060400D4u: native_060400D4(c); return true;
        case 0x06026F94u: native_06026F94(c); return true;
        case 0x060618C6u: native_060618C6(c); return true;
        case 0x06052084u: native_06052084(c); return true;
        case 0x0602C512u: native_0602C512(c); return true;
        case 0x0602AA4Au: native_0602AA4A(c); return true;
        case 0x060662E4u: native_060662E4(c); return true;
        default: return handle_p90_game_func(c, addr);
    }
}

} // namespace thor::probe

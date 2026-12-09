#pragma once
/**
 * @file oth2_native_game_p82_dispatch.hpp
 * @brief Dispatch header for Batch P82 native game overrides (5 packets, 15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p82_1.hpp"
#include "oth2_native_game_p82_2.hpp"
#include "oth2_native_game_p82_3.hpp"
#include "oth2_native_game_p82_4.hpp"
#include "oth2_native_game_p82_5.hpp"
#include "oth2_native_game_p83_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P82 native overrides across all 5 packets (15 funcs).
inline bool handle_p82_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06068DE4u: native_06068DE4(c); return true;
        case 0x06042922u: native_06042922(c); return true;
        case 0x06069048u: native_06069048(c); return true;
        case 0x0604228Cu: native_0604228C(c); return true;
        case 0x06046FC0u: native_06046FC0(c); return true;
        case 0x06012490u: native_06012490(c); return true;
        case 0x060686E6u: native_060686E6(c); return true;
        case 0x06051D3Eu: native_06051D3E(c); return true;
        case 0x06034C62u: native_06034C62(c); return true;
        case 0x06069FACu: native_06069FAC(c); return true;
        case 0x06061FEAu: native_06061FEA(c); return true;
        case 0x0603B2CCu: native_0603B2CC(c); return true;
        case 0x002EB974u: native_002EB974(c); return true;
        case 0x0606866Au: native_0606866A(c); return true;
        case 0x0604097Au: native_0604097A(c); return true;
        default: return handle_p83_game_func(c, addr);
    }
}

} // namespace thor::probe

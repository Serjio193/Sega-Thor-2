#pragma once
/**
 * @file oth2_native_game_p77_dispatch.hpp
 * @brief Dispatch header for Batch P77 native game overrides (5 packets, 12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p77_1.hpp"
#include "oth2_native_game_p77_2.hpp"
#include "oth2_native_game_p77_3.hpp"
#include "oth2_native_game_p77_4.hpp"
#include "oth2_native_game_p77_5.hpp"
#include "oth2_native_game_p78_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P77 native overrides across all 5 packets (12 funcs).
inline bool handle_p77_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0604E4C4u: native_0604E4C4(c); return true;
        case 0x002E36FCu: native_002E36FC(c); return true;
        case 0x06075B94u: native_06075B94(c); return true;
        case 0x002E9CE0u: native_002E9CE0(c); return true;
        case 0x002E6AF2u: native_002E6AF2(c); return true;
        case 0x0604B930u: native_0604B930(c); return true;
        // 9/12 live; excluded to AOT fallback: 0x0600A994 (internal PC 0x0600AB72), 0x06073E14, 0x0607AC86
        // case 0x0600A994u: native_0600A994(c); return true;
        case 0x06008FDCu: native_06008FDC(c); return true;
        case 0x002E6F00u: native_002E6F00(c); return true;
        // case 0x06073E14u: native_06073E14(c); return true;
        case 0x002E5FD6u: native_002E5FD6(c); return true;
        // case 0x0607AC86u: native_0607AC86(c); return true;
        default: return handle_p78_game_func(c, addr);
    }
}

} // namespace thor::probe

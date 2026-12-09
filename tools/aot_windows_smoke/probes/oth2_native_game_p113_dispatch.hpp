#pragma once
/**
 * @file oth2_native_game_p113_dispatch.hpp
 * @brief Dispatch table for Batch P113 leaf functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p113_1.hpp"
#include "oth2_native_game_p113_2.hpp"
#include "oth2_native_game_p113_3.hpp"
#include "oth2_native_game_p113_4.hpp"
#include "oth2_native_game_p113_5.hpp"
#include "oth2_native_game_p114_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P113 native override for guest PC `addr`, returning true if handled.
inline bool handle_p113_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0603EA1Au: native_0603EA1A(c); return true;
        // 0x060041C4 diverged on route11 -> fallback
        // case 0x060041C4u: native_060041C4(c); return true;
        case 0x06068926u: native_06068926(c); return true;
        case 0x0601E0FAu: native_0601E0FA(c); return true;
        case 0x0601DB26u: native_0601DB26(c); return true;
        case 0x0603B34Au: native_0603B34A(c); return true;
        case 0x06027EEEu: native_06027EEE(c); return true;
        case 0x060680BEu: native_060680BE(c); return true;
        case 0x0606B436u: native_0606B436(c); return true;
        case 0x0602C462u: native_0602C462(c); return true;
        case 0x0604C862u: native_0604C862(c); return true;
        case 0x06028D02u: native_06028D02(c); return true;
        case 0x0606B766u: native_0606B766(c); return true;
        case 0x060669F6u: native_060669F6(c); return true;
        case 0x0604A04Au: native_0604A04A(c); return true;
        default: return handle_p114_game_func(c, addr);
    }
}

} // namespace thor::probe

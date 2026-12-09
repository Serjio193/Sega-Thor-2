#pragma once
/**
 * @file oth2_native_game_p84_dispatch.hpp
 * @brief Dispatch header for Batch P84 native game overrides (5 packets, 15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p84_1.hpp"
#include "oth2_native_game_p84_2.hpp"
#include "oth2_native_game_p84_3.hpp"
#include "oth2_native_game_p84_4.hpp"
#include "oth2_native_game_p84_5.hpp"
#include "oth2_native_game_p85_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P84 native overrides across all 5 packets (15 funcs).
inline bool handle_p84_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06069D98u: native_06069D98(c); return true;
        case 0x06068C9Eu: native_06068C9E(c); return true;
        case 0x0601E650u: native_0601E650(c); return true;
        case 0x06033A24u: native_06033A24(c); return true;
        case 0x06069B84u: native_06069B84(c); return true;
        case 0x0601E924u: native_0601E924(c); return true;
        case 0x0603FE7Cu: native_0603FE7C(c); return true;
        case 0x0606A1E2u: native_0606A1E2(c); return true;
        case 0x0603321Cu: native_0603321C(c); return true;
        case 0x0605BB52u: native_0605BB52(c); return true;
        case 0x0606B870u: native_0606B870(c); return true;
        case 0x0603BD66u: native_0603BD66(c); return true;
        case 0x06067D8Au: native_06067D8A(c); return true;
        case 0x060102A8u: native_060102A8(c); return true;
        case 0x06051EB8u: native_06051EB8(c); return true;
        default: return handle_p85_game_func(c, addr);
    }
}

} // namespace thor::probe

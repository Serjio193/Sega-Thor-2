#pragma once
/**
 * @file oth2_native_game_p88_dispatch.hpp
 * @brief Dispatch header for Batch P88 native game overrides (5 packets, 15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` & `TH2.LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p88_1.hpp"
#include "oth2_native_game_p88_2.hpp"
#include "oth2_native_game_p88_3.hpp"
#include "oth2_native_game_p88_4.hpp"
#include "oth2_native_game_p88_5.hpp"
#include "oth2_native_game_p89_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P88 native overrides across all 5 packets (15 funcs).
inline bool handle_p88_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060690C4u: native_060690C4(c); return true;
        case 0x06059AE2u: native_06059AE2(c); return true;
        case 0x060427D0u: native_060427D0(c); return true;
        case 0x002EBE8Cu: native_002EBE8C(c); return true;
        case 0x0606A7D4u: native_0606A7D4(c); return true;
        case 0x0606BAF4u: native_0606BAF4(c); return true;
        case 0x0603A9D8u: native_0603A9D8(c); return true;
        case 0x0601E1BCu: native_0601E1BC(c); return true;
        case 0x0602C3A4u: native_0602C3A4(c); return true;
        case 0x0603BAC6u: native_0603BAC6(c); return true;
        case 0x0601EB0Cu: native_0601EB0C(c); return true;
        case 0x06038992u: native_06038992(c); return true;
        case 0x06050A7Cu: native_06050A7C(c); return true;
        case 0x06039098u: native_06039098(c); return true;
        case 0x060421CCu: native_060421CC(c); return true;
        default: return handle_p89_game_func(c, addr);
    }
}

} // namespace thor::probe

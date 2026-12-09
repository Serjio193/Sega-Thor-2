#pragma once
/**
 * @file oth2_native_game_p91_dispatch.hpp
 * @brief Dispatch header for Batch P91 native game overrides (5 packets, 15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p91_1.hpp"
#include "oth2_native_game_p91_2.hpp"
#include "oth2_native_game_p91_3.hpp"
#include "oth2_native_game_p91_4.hpp"
#include "oth2_native_game_p91_5.hpp"
#include "oth2_native_game_p92_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P91 native overrides across all 5 packets (15 funcs).
inline bool handle_p91_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0603966Cu: native_0603966C(c); return true;
        case 0x06067B52u: native_06067B52(c); return true;
        case 0x06061982u: native_06061982(c); return true;
        case 0x0603971Au: native_0603971A(c); return true;
        case 0x06038FE4u: native_06038FE4(c); return true;
        case 0x0603688Eu: native_0603688E(c); return true;
        case 0x06039C6Au: native_06039C6A(c); return true;
        case 0x0603F880u: native_0603F880(c); return true;
        case 0x06063CC4u: native_06063CC4(c); return true;
        case 0x060583FAu: native_060583FA(c); return true;
        case 0x060438FAu: native_060438FA(c); return true;
        case 0x0601E02Cu: native_0601E02C(c); return true;
        case 0x060580CCu: native_060580CC(c); return true;
        case 0x06053838u: native_06053838(c); return true;
        case 0x0603F934u: native_0603F934(c); return true;
        default: return handle_p92_game_func(c, addr);
    }
}

} // namespace thor::probe

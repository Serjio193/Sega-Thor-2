#pragma once
/**
 * @file oth2_native_game_p97_dispatch.hpp
 * @brief Dispatch table for Batch P97 indirect-tail functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p97_1.hpp"
#include "oth2_native_game_p97_2.hpp"
#include "oth2_native_game_p97_3.hpp"
#include "oth2_native_game_p97_4.hpp"
#include "oth2_native_game_p97_5.hpp"
#include "oth2_native_game_p98_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P97 native override for guest PC `addr`, returning true if handled.
inline bool handle_p97_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0603FF8Cu: native_0603FF8C(c); return true;
        case 0x06042EA4u: native_06042EA4(c); return true;
        case 0x060391C6u: native_060391C6(c); return true;
        case 0x0603A232u: native_0603A232(c); return true;
        case 0x06050EBCu: native_06050EBC(c); return true;
        case 0x0603D77Cu: native_0603D77C(c); return true;
        case 0x06043126u: native_06043126(c); return true;
        case 0x060354CEu: native_060354CE(c); return true;
        case 0x06010CB4u: native_06010CB4(c); return true;
        case 0x060534CEu: native_060534CE(c); return true;
        case 0x0603705Eu: native_0603705E(c); return true;
        case 0x06051480u: native_06051480(c); return true;
        case 0x060361CEu: native_060361CE(c); return true;
        case 0x06043580u: native_06043580(c); return true;
        case 0x0603B6FAu: native_0603B6FA(c); return true;
        default: return handle_p98_game_func(c, addr);
    }
}

} // namespace thor::probe

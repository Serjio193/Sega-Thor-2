#pragma once
/**
 * @file oth2_native_game_p108_dispatch.hpp
 * @brief Dispatch table for Batch P108 functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p108_1.hpp"
#include "oth2_native_game_p108_2.hpp"
#include "oth2_native_game_p108_3.hpp"
#include "oth2_native_game_p108_4.hpp"
#include "oth2_native_game_p108_5.hpp"
#include "oth2_native_game_p109_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P108 native override for guest PC `addr`, returning true if handled.
inline bool handle_p108_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060230E4u: native_060230E4(c); return true;
        case 0x0606788Cu: native_0606788C(c); return true;
        case 0x0603886Eu: native_0603886E(c); return true;
        case 0x06066F2Cu: native_06066F2C(c); return true;
        case 0x06033B8Cu: native_06033B8C(c); return true;
        case 0x0603403Au: native_0603403A(c); return true;
        case 0x06066574u: native_06066574(c); return true;
        case 0x06054CE4u: native_06054CE4(c); return true;
        case 0x0604DC08u: native_0604DC08(c); return true;
        case 0x06050C0Eu: native_06050C0E(c); return true;
        case 0x06033B08u: native_06033B08(c); return true;
        case 0x060674AEu: native_060674AE(c); return true;
        case 0x06054B26u: native_06054B26(c); return true;
        case 0x0606B5DAu: native_0606B5DA(c); return true;
        case 0x0605390Cu: native_0605390C(c); return true;
        default: return handle_p109_game_func(c, addr);
    }
}

} // namespace thor::probe

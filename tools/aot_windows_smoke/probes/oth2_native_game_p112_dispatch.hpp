#pragma once
/**
 * @file oth2_native_game_p112_dispatch.hpp
 * @brief Dispatch table for Batch P112 leaf functions (15 funcs: 14 0TH2 + 1 TH2_LOW).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, `TH2.LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p112_1.hpp"
#include "oth2_native_game_p112_2.hpp"
#include "oth2_native_game_p112_3.hpp"
#include "oth2_native_game_p112_4.hpp"
#include "oth2_native_game_p112_5.hpp"
#include "oth2_native_game_p113_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P112 native override for guest PC `addr`, returning true if handled.
inline bool handle_p112_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606559Eu: native_0606559E(c); return true;
        case 0x06058AD2u: native_06058AD2(c); return true;
        case 0x0606552Au: native_0606552A(c); return true;
        case 0x06053FFAu: native_06053FFA(c); return true;
        case 0x0603F75Eu: native_0603F75E(c); return true;
        case 0x002F804Eu: native_002F804E(c); return true;
        case 0x0601D8D0u: native_0601D8D0(c); return true;
        case 0x06010E9Au: native_06010E9A(c); return true;
        case 0x06052330u: native_06052330(c); return true;
        case 0x06067C22u: native_06067C22(c); return true;
        case 0x0601D8F2u: native_0601D8F2(c); return true;
        case 0x0605536Au: native_0605536A(c); return true;
        case 0x0606AFEAu: native_0606AFEA(c); return true;
        case 0x060685CAu: native_060685CA(c); return true;
        case 0x0601E6D6u: native_0601E6D6(c); return true;
        default: return handle_p113_game_func(c, addr);
    }
}

} // namespace thor::probe

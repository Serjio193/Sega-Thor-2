#pragma once
/**
 * @file oth2_native_game_p124_dispatch.hpp
 * @brief Dispatch table for Batch P124 functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p124_1.hpp"
#include "oth2_native_game_p124_2.hpp"
#include "oth2_native_game_p124_3.hpp"
#include "oth2_native_game_p124_4.hpp"
#include "oth2_native_game_p124_5.hpp"
#include "oth2_native_game_p125_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P124 native override for guest PC `addr`, returning true if handled.
inline bool handle_p124_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060595E4u: native_060595E4(c); return true;
        case 0x0607CC92u: native_0607CC92(c); return true;
        case 0x060519E6u: native_060519E6(c); return true;
        case 0x0606E3F8u: native_0606E3F8(c); return true;
        case 0x060210FCu: native_060210FC(c); return true;
        case 0x06041AA6u: native_06041AA6(c); return true;
        case 0x06062A0Eu: native_06062A0E(c); return true;
        case 0x060664C2u: native_060664C2(c); return true;
        case 0x06016BBEu: native_06016BBE(c); return true;
        case 0x0601890Au: native_0601890A(c); return true;
        case 0x0604336Eu: native_0604336E(c); return true;
        case 0x060784B4u: native_060784B4(c); return true;
        case 0x0607E618u: native_0607E618(c); return true;
        case 0x060050C4u: native_060050C4(c); return true;
        case 0x06030BD8u: native_06030BD8(c); return true;
        default: return handle_p125_game_func(c, addr);
    }
}

} // namespace thor::probe

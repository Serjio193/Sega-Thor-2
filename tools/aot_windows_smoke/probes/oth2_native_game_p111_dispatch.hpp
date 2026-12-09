#pragma once
/**
 * @file oth2_native_game_p111_dispatch.hpp
 * @brief Dispatch table for Batch P111 leaf functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p111_1.hpp"
#include "oth2_native_game_p111_2.hpp"
#include "oth2_native_game_p111_3.hpp"
#include "oth2_native_game_p111_4.hpp"
#include "oth2_native_game_p111_5.hpp"
#include "oth2_native_game_p112_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P111 native override for guest PC `addr`, returning true if handled.
inline bool handle_p111_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0601EAFEcu: native_0601EAFE(c); return true;
        case 0x0604D2B6u: native_0604D2B6(c); return true;
        case 0x0605239Eu: native_0605239E(c); return true;
        case 0x06064932u: native_06064932(c); return true;
        case 0x06068416u: native_06068416(c); return true;
        case 0x0607D936u: native_0607D936(c); return true;
        case 0x0605239Au: native_0605239A(c); return true;
        case 0x06053B02u: native_06053B02(c); return true;
        case 0x0604171Eu: native_0604171E(c); return true;
        case 0x0606840Eu: native_0606840E(c); return true;
        case 0x0606AB16u: native_0606AB16(c); return true;
        case 0x06052862u: native_06052862(c); return true;
        case 0x0603C20Au: native_0603C20A(c); return true;
        case 0x06037C36u: native_06037C36(c); return true;
        case 0x0606486Eu: native_0606486E(c); return true;
        default: return handle_p112_game_func(c, addr);
    }
}

} // namespace thor::probe

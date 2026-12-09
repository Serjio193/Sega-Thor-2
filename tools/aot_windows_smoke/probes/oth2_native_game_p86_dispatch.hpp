#pragma once
/**
 * @file oth2_native_game_p86_dispatch.hpp
 * @brief Dispatch header for Batch P86 native game overrides (5 packets, 15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p86_1.hpp"
#include "oth2_native_game_p86_2.hpp"
#include "oth2_native_game_p86_3.hpp"
#include "oth2_native_game_p86_4.hpp"
#include "oth2_native_game_p86_5.hpp"
#include "oth2_native_game_p87_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P86 native overrides across all 5 packets (15 funcs).
inline bool handle_p86_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06068A1Au: native_06068A1A(c); return true;
        case 0x0605987Cu: native_0605987C(c); return true;
        case 0x06039F5Eu: native_06039F5E(c); return true;
        case 0x060694ECu: native_060694EC(c); return true;
        case 0x0607B708u: native_0607B708(c); return true;
        case 0x06042892u: native_06042892(c); return true;
        case 0x0606B8F4u: native_0606B8F4(c); return true;
        case 0x060214E8u: native_060214E8(c); return true;
        case 0x0601E348u: native_0601E348(c); return true;
        case 0x0601DBECu: native_0601DBEC(c); return true;
        case 0x06032818u: native_06032818(c); return true;
        case 0x0602EDECu: native_0602EDEC(c); return true;
        case 0x0603C42Eu: native_0603C42E(c); return true;
        case 0x06035426u: native_06035426(c); return true;
        case 0x0604CDD2u: native_0604CDD2(c); return true;
        default: return handle_p87_game_func(c, addr);
    }
}

} // namespace thor::probe

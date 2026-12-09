#pragma once
/**
 * @file oth2_native_game_p83_dispatch.hpp
 * @brief Dispatch header for Batch P83 native game overrides (5 packets, 15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p83_1.hpp"
#include "oth2_native_game_p83_2.hpp"
#include "oth2_native_game_p83_3.hpp"
#include "oth2_native_game_p83_4.hpp"
#include "oth2_native_game_p83_5.hpp"
#include "oth2_native_game_p84_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P83 native overrides across all 5 packets (15 funcs).
inline bool handle_p83_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06062130u: native_06062130(c); return true;
        case 0x0604F3B6u: native_0604F3B6(c); return true;
        case 0x0603D25Eu: native_0603D25E(c); return true;
        case 0x06067914u: native_06067914(c); return true;
        case 0x0604F522u: native_0604F522(c); return true;
        case 0x0606742Cu: native_0606742C(c); return true;
        case 0x0606A756u: native_0606A756(c); return true;
        case 0x060504ECu: native_060504EC(c); return true;
        case 0x06067AD0u: native_06067AD0(c); return true;
        case 0x06047154u: native_06047154(c); return true;
        case 0x0606D088u: native_0606D088(c); return true;
        case 0x060688A4u: native_060688A4(c); return true;
        case 0x0604D080u: native_0604D080(c); return true;
        case 0x06036548u: native_06036548(c); return true;
        case 0x060695E0u: native_060695E0(c); return true;
        default: return handle_p84_game_func(c, addr);
    }
}

} // namespace thor::probe

#pragma once
/**
 * @file oth2_native_game_p81_dispatch.hpp
 * @brief Dispatch header for Batch P81 native game overrides (5 packets, 15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p81_1.hpp"
#include "oth2_native_game_p81_2.hpp"
#include "oth2_native_game_p81_3.hpp"
#include "oth2_native_game_p81_4.hpp"
#include "oth2_native_game_p81_5.hpp"
#include "oth2_native_game_p82_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P81 native overrides across all 5 packets (15 funcs).
inline bool handle_p81_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0603FF1Cu: native_0603FF1C(c); return true;
        case 0x060440D0u: native_060440D0(c); return true;
        case 0x06067A3Cu: native_06067A3C(c); return true;
        case 0x0606B3C0u: native_0606B3C0(c); return true;
        case 0x06066984u: native_06066984(c); return true;
        case 0x060372F0u: native_060372F0(c); return true;
        case 0x06010350u: native_06010350(c); return true;
        case 0x0606A266u: native_0606A266(c); return true;
        case 0x0606738Cu: native_0606738C(c); return true;
        case 0x06039154u: native_06039154(c); return true;
        case 0x0606BCA6u: native_0606BCA6(c); return true;
        case 0x06067E2Cu: native_06067E2C(c); return true;
        case 0x0603FE0Au: native_0603FE0A(c); return true;
        case 0x0603D194u: native_0603D194(c); return true;
        case 0x06050166u: native_06050166(c); return true;
        default: return handle_p82_game_func(c, addr);
    }
}

} // namespace thor::probe

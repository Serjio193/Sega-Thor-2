#pragma once
/**
 * @file oth2_native_game_p94_dispatch.hpp
 * @brief Dispatch header for Batch P94 native game overrides (5 packets, 15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p94_1.hpp"
#include "oth2_native_game_p94_2.hpp"
#include "oth2_native_game_p94_3.hpp"
#include "oth2_native_game_p94_4.hpp"
#include "oth2_native_game_p94_5.hpp"
#include "oth2_native_game_p95_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P94 native overrides across all 5 packets (15 funcs).
inline bool handle_p94_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06050400u: native_06050400(c); return true;
        // 0x0602F4F8, 0x0602F6D8, 0x0602F7BC excluded to fallback
        case 0x06063184u: native_06063184(c); return true;
        case 0x06039A7Cu: native_06039A7C(c); return true;
        case 0x060365CAu: native_060365CA(c); return true;
        case 0x0603B15Cu: native_0603B15C(c); return true;
        case 0x06059786u: native_06059786(c); return true;
        case 0x0603DD4Au: native_0603DD4A(c); return true;
        case 0x0602FB80u: native_0602FB80(c); return true;
        case 0x06037780u: native_06037780(c); return true;
        case 0x0601DCC4u: native_0601DCC4(c); return true;
        case 0x06039310u: native_06039310(c); return true;
        case 0x06049D44u: native_06049D44(c); return true;
        default: return handle_p95_game_func(c, addr);
    }
}

} // namespace thor::probe

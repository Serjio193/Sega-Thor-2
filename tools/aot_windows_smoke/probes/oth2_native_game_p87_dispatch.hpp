#pragma once
/**
 * @file oth2_native_game_p87_dispatch.hpp
 * @brief Dispatch header for Batch P87 native game overrides (5 packets, 15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p87_1.hpp"
#include "oth2_native_game_p87_2.hpp"
#include "oth2_native_game_p87_3.hpp"
#include "oth2_native_game_p87_4.hpp"
#include "oth2_native_game_p87_5.hpp"
#include "oth2_native_game_p88_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P87 native overrides across all 5 packets (15 funcs).
inline bool handle_p87_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060582E8u: native_060582E8(c); return true;
        case 0x06061270u: native_06061270(c); return true;
        case 0x06040336u: native_06040336(c); return true;
        case 0x0605A944u: native_0605A944(c); return true;
        case 0x060652E4u: native_060652E4(c); return true;
        case 0x06040404u: native_06040404(c); return true;
        case 0x0602AE26u: native_0602AE26(c); return true;
        case 0x0606A2F8u: native_0606A2F8(c); return true;
        case 0x060412B0u: native_060412B0(c); return true;
        case 0x0603269Cu: native_0603269C(c); return true;
        case 0x0606A56Cu: native_0606A56C(c); return true;
        case 0x06042BF0u: native_06042BF0(c); return true;
        case 0x06054000u: native_06054000(c); return true;
        case 0x060328D0u: native_060328D0(c); return true;
        case 0x0605059Au: native_0605059A(c); return true;
        default: return handle_p88_game_func(c, addr);
    }
}

} // namespace thor::probe

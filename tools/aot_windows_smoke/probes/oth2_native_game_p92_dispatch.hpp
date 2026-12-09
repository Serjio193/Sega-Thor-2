#pragma once
/**
 * @file oth2_native_game_p92_dispatch.hpp
 * @brief Dispatch header for Batch P92 native game overrides (5 packets, 15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p92_1.hpp"
#include "oth2_native_game_p92_2.hpp"
#include "oth2_native_game_p92_3.hpp"
#include "oth2_native_game_p92_4.hpp"
#include "oth2_native_game_p92_5.hpp"
#include "oth2_native_game_p93_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch Batch P92 native overrides across all 5 packets (15 funcs).
inline bool handle_p92_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060320B4u: native_060320B4(c); return true;
        case 0x0602E2ECu: native_0602E2EC(c); return true;
        case 0x0605F458u: native_0605F458(c); return true;
        case 0x0603B616u: native_0603B616(c); return true;
        case 0x06035932u: native_06035932(c); return true;
        case 0x0602EBA0u: native_0602EBA0(c); return true;
        case 0x06052442u: native_06052442(c); return true;
        case 0x0603E544u: native_0603E544(c); return true;
        case 0x0603E7A8u: native_0603E7A8(c); return true;
        case 0x06069688u: native_06069688(c); return true;
        case 0x060471F4u: native_060471F4(c); return true;
        case 0x06049C60u: native_06049C60(c); return true;
        case 0x06010DCAu: native_06010DCA(c); return true;
        case 0x0604DB1Au: native_0604DB1A(c); return true;
        case 0x0602DEAEu: native_0602DEAE(c); return true;
        default: return handle_p93_game_func(c, addr);
    }
}

} // namespace thor::probe

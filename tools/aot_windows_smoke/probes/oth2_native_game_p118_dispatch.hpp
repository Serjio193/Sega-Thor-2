#pragma once
/**
 * @file oth2_native_game_p118_dispatch.hpp
 * @brief Dispatch table for Batch P118 functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p118_1.hpp"
#include "oth2_native_game_p118_2.hpp"
#include "oth2_native_game_p118_3.hpp"
#include "oth2_native_game_p118_4.hpp"
#include "oth2_native_game_p118_5.hpp"
#include "oth2_native_game_p119_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P118 native override for guest PC `addr`, returning true if handled.
inline bool handle_p118_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0607EE82u: native_0607EE82(c); return true;
        case 0x060813DCu: native_060813DC(c); return true;
        case 0x0607855Cu: native_0607855C(c); return true;
        case 0x060790BCu: native_060790BC(c); return true;
        case 0x0607DC4Cu: native_0607DC4C(c); return true;
        case 0x06080D30u: native_06080D30(c); return true;
        case 0x060816F6u: native_060816F6(c); return true;
        case 0x0608184Cu: native_0608184C(c); return true;
        case 0x060527D8u: native_060527D8(c); return true;
        case 0x06080C94u: native_06080C94(c); return true;
        case 0x0607CF48u: native_0607CF48(c); return true;
        case 0x06080738u: native_06080738(c); return true;
        case 0x0607CC3Au: native_0607CC3A(c); return true;
        case 0x0607D8E6u: native_0607D8E6(c); return true;
        case 0x06080F38u: native_06080F38(c); return true;
        default: return handle_p119_game_func(c, addr);
    }
}

} // namespace thor::probe

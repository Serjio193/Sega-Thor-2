#pragma once
/**
 * @file oth2_native_game_p105_dispatch.hpp
 * @brief Dispatch table for Batch P105 functions (5 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p105_1.hpp"
#include "oth2_native_game_p105_2.hpp"
#include "oth2_native_game_p105_3.hpp"
#include "oth2_native_game_p105_4.hpp"
#include "oth2_native_game_p106_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P105 native override for guest PC `addr`, returning true if handled.
inline bool handle_p105_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06040CC2u: native_06040CC2(c); return true;
        case 0x06071B1Cu: native_06071B1C(c); return true;
        case 0x0601772Cu: native_0601772C(c); return true;
        case 0x06056D34u: native_06056D34(c); return true;
        case 0x0605E4F4u: native_0605E4F4(c); return true;
        default: return handle_p106_game_func(c, addr);
    }
}

} // namespace thor::probe

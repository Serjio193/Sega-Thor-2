#pragma once
/**
 * @file oth2_native_game_p104_dispatch.hpp
 * @brief Dispatch table for Batch P104 functions (6 funcs: 5 0TH2 + 1 TH2_LOW).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`, `TH2.LOW`).
 */

#include <cstdint>

#include "oth2_native_game_p104_1.hpp"
#include "oth2_native_game_p104_2.hpp"
#include "oth2_native_game_p104_3.hpp"
#include "oth2_native_game_p104_4.hpp"
#include "oth2_native_game_p104_5.hpp"
#include "oth2_native_game_p105_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P104 native override for guest PC `addr`, returning true if handled.
inline bool handle_p104_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0604E620u: native_0604E620(c); return true;
        case 0x06044460u: native_06044460(c); return true;
        case 0x06045444u: native_06045444(c); return true;
        case 0x06060A6Cu: native_06060A6C(c); return true;
        case 0x0601F1FCu: native_0601F1FC(c); return true;
        case 0x002E2C68u: native_002E2C68(c); return true;
        default: return handle_p105_game_func(c, addr);
    }
}

} // namespace thor::probe

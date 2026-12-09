#pragma once
/**
 * @file oth2_native_game_p110_dispatch.hpp
 * @brief Dispatch table for Batch P110 functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p110_1.hpp"
#include "oth2_native_game_p110_2.hpp"
#include "oth2_native_game_p110_3.hpp"
#include "oth2_native_game_p110_4.hpp"
#include "oth2_native_game_p110_5.hpp"
#include "oth2_native_game_p111_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P110 native override for guest PC `addr`, returning true if handled.
inline bool handle_p110_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0606B6C8u: native_0606B6C8(c); return true;
        case 0x06028698u: native_06028698(c); return true;
        case 0x0601FC9Cu: native_0601FC9C(c); return true;
        case 0x060550DEu: native_060550DE(c); return true;
        case 0x0601F96Cu: native_0601F96C(c); return true;
        case 0x06031976u: native_06031976(c); return true;
        case 0x060357C4u: native_060357C4(c); return true;
        case 0x06037182u: native_06037182(c); return true;
        case 0x060363A8u: native_060363A8(c); return true;
        case 0x06071D04u: native_06071D04(c); return true;
        case 0x060314E8u: native_060314E8(c); return true;
        case 0x0601FAC6u: native_0601FAC6(c); return true;
        case 0x0602A50Cu: native_0602A50C(c); return true;
        case 0x06048F98u: native_06048F98(c); return true;
        case 0x0607BBB8u: native_0607BBB8(c); return true;
        default: return handle_p111_game_func(c, addr);
    }
}

} // namespace thor::probe

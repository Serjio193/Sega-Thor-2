#pragma once
/**
 * @file oth2_native_game_p98_dispatch.hpp
 * @brief Dispatch table for Batch P98 indirect-tail functions (15 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_game_p98_1.hpp"
#include "oth2_native_game_p98_2.hpp"
#include "oth2_native_game_p98_3.hpp"
#include "oth2_native_game_p98_4.hpp"
#include "oth2_native_game_p98_5.hpp"
#include "oth2_native_game_p99_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch a P98 native override for guest PC `addr`, returning true if handled.
inline bool handle_p98_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060220D0u: native_060220D0(c); return true;
        case 0x06039934u: native_06039934(c); return true;
        case 0x06037A74u: native_06037A74(c); return true;
        case 0x0603AAD8u: native_0603AAD8(c); return true;
        case 0x06065C30u: native_06065C30(c); return true;
        case 0x060507ACu: native_060507AC(c); return true;
        case 0x0603DBBAu: native_0603DBBA(c); return true;
        case 0x060397E2u: native_060397E2(c); return true;
        case 0x0605E390u: native_0605E390(c); return true;
        case 0x06055228u: native_06055228(c); return true;
        case 0x0603D92Cu: native_0603D92C(c); return true;
        case 0x0602A8E4u: native_0602A8E4(c); return true;
        case 0x060633FAu: native_060633FA(c); return true;
        case 0x06063B5Au: native_06063B5A(c); return true;
        case 0x0604FF84u: native_0604FF84(c); return true;
        default: return handle_p99_game_func(c, addr);
    }
}

} // namespace thor::probe

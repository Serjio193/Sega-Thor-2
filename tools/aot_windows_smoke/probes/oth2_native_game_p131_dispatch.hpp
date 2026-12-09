#pragma once
/**
 * @file oth2_native_game_p131_dispatch.hpp
 * @brief Dispatch P131 Master SH-2 entries from patched NTSC `0TH2.BIN` and `TH2.LOW`.
 *
 * Only exact source-reviewed entries are handled. Other guest PCs continue to AOT fallback.
 */

#include <cstdint>

#include "oth2_native_game_p131_1.hpp"
#include "oth2_native_game_p131_2.hpp"
#include "oth2_native_game_p131_3.hpp"
#include "oth2_native_game_p131_4.hpp"
#include "oth2_native_game_p131_5.hpp"
#include "oth2_native_game_p132_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch one exact P131 guest entry and report whether native code handled it.
inline bool handle_p131_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06029A18u: native_06029A18(c); return true;
        case 0x0602B9CCu: native_0602B9CC(c); return true;
        case 0x0607D288u: native_0607D288(c); return true;
        case 0x060798B8u: native_060798B8(c); return true;
        case 0x0602973Cu: native_0602973C(c); return true;
        case 0x06029C3Cu: native_06029C3C(c); return true;
        case 0x0601A6BAu: native_0601A6BA(c); return true;
        case 0x06066130u: native_06066130(c); return true;
        case 0x06076D2Cu: native_06076D2C(c); return true;
        case 0x06076E98u: native_06076E98(c); return true;
        case 0x0601BBE8u: native_0601BBE8(c); return true;
        case 0x06066078u: native_06066078(c); return true;
        case 0x0607A35Eu: native_0607A35E(c); return true;
        case 0x0601B94Cu: native_0601B94C(c); return true;
        case 0x06025BB8u: native_06025BB8(c); return true;
        default: return handle_p132_game_func(c, addr);
    }
}

} // namespace thor::probe

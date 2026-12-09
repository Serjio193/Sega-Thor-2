#pragma once
/**
 * @file oth2_native_game_p129_dispatch.hpp
 * @brief Dispatch P129 Master SH-2 entries from patched NTSC `0TH2.BIN` and `TH2.LOW`.
 *
 * Each case is an exact guest entry. Unlisted PCs continue through the P128 chain to AOT fallback.
 */

#include <cstdint>

#include "oth2_native_game_p129_1.hpp"
#include "oth2_native_game_p129_2.hpp"
#include "oth2_native_game_p129_3.hpp"
#include "oth2_native_game_p129_4.hpp"
#include "oth2_native_game_p129_5.hpp"
#include "oth2_native_game_p130_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch one exact P129 guest entry and report whether native code handled it.
inline bool handle_p129_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06080B78u: native_06080B78(c); return true;
        case 0x060146A0u: native_060146A0(c); return true;
        case 0x06012B24u: native_06012B24(c); return true;
        case 0x002E776Cu: native_002E776C(c); return true;
        case 0x06004108u: native_06004108(c); return true;
        case 0x0600ED3Cu: native_0600ED3C(c); return true;
        case 0x06050682u: native_06050682(c); return true;
        case 0x0602483Au: native_0602483A(c); return true;
        case 0x06004BCAu: native_06004BCA(c); return true;
        case 0x0603111Eu: native_0603111E(c); return true;
        case 0x06035C4Cu: native_06035C4C(c); return true;
        case 0x06066832u: native_06066832(c); return true;
        case 0x06018AFEu: native_06018AFE(c); return true;
        case 0x06065610u: native_06065610(c); return true;
        case 0x06054A58u: native_06054A58(c); return true;
        default: return handle_p130_game_func(c, addr);
    }
}

} // namespace thor::probe

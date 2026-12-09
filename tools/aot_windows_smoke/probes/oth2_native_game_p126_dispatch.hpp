#pragma once
/**
 * @file oth2_native_game_p126_dispatch.hpp
 * @brief Dispatch verified P126 Master SH-2 overrides for patched NTSC `0TH2.BIN`.
 *
 * Every case is an exact guest entry. Unlisted and excluded addresses continue through
 * the SaturnKit AOT fallback, preserving unknown indirect control flow and prior divergences.
 */

#include <cstdint>
#include "oth2_native_game_p126_1.hpp"
#include "oth2_native_game_p126_2.hpp"
#include "oth2_native_game_p126_3.hpp"
#include "oth2_native_game_p126_4.hpp"
#include "oth2_native_game_p126_5.hpp"
#include "oth2_native_game_p127_dispatch.hpp"

namespace thor::probe {

/// @brief Dispatch one of the 14 verified P126 entries; return false for all other PCs.
/// @details `0x06078050` remains on AOT fallback: its native override prevents route11 from
/// reaching the checkpoint. The isolated native-only cause is still unknown.
inline bool handle_p126_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600504Cu: native_0600504C(c); return true;
        case 0x060049B8u: native_060049B8(c); return true;
        case 0x060739A8u: native_060739A8(c); return true;
        case 0x0606DF28u: native_0606DF28(c); return true;
        case 0x06073B32u: native_06073B32(c); return true;
        case 0x0606A0EAu: native_0606A0EA(c); return true;
        case 0x060786FAu: native_060786FA(c); return true;
        case 0x0600EC96u: native_0600EC96(c); return true;
        case 0x0607D1BAu: native_0607D1BA(c); return true;
        case 0x0601AAE8u: native_0601AAE8(c); return true;
        case 0x06079B34u: native_06079B34(c); return true;
        case 0x0601A28Cu: native_0601A28C(c); return true;
        case 0x0601A7C0u: native_0601A7C0(c); return true;
        case 0x0601F514u: native_0601F514(c); return true;
        default: return handle_p127_game_func(c, addr);
    }
}

} // namespace thor::probe


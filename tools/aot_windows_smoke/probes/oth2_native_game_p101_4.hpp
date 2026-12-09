#pragma once
/**
 * @file oth2_native_game_p101_4.hpp
 * @brief Direct-call native override for Batch P101 Packet-4 (`0x06057798`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06057798` (578 instructions).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p101_4b.hpp"
#include "thor/game/p101_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06057798` (state-machine dispatcher on `s16(r4 + 126)`).
inline void native_06057798(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r4 = c.r[4];
    const int16_t state = static_cast<int16_t>(ld16(r4 + 126u));

    switch (state) {
    case 0:
        detail::p101_4_case0(c, r4);
        return;
    case 1:
        c.r[5] = 0u;
        c.r[6] = 0u;
        native_jsr(c, 0x060577EAu, P101_4_FUNC_0601A854);
        return;
    case 2:
        detail::p101_4_case2(c, r4);
        return;
    case 3:
        detail::p101_4_case3(r4);
        return;
    case 4:
        detail::p101_4_case4(r4);
        return;
    case 5:
        detail::p101_4_case5(c, r4);
        return;
    case 6:
        detail::p101_4_case6(r4);
        return;
    case 7:
        c.r[5] = 0u;
        c.r[6] = 1u;
        native_jsr(c, 0x060577EAu, P101_4_FUNC_0601A854);
        return;
    default:
        return;
    }
}

} // namespace thor::probe

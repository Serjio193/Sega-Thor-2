#pragma once
/**
 * @file oth2_native_game_p101_1.hpp
 * @brief Direct-call native overrides for P101 Packet-1 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606EA52`, `0x0607E190`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p101_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0606EA52` (call `0x0606EA64` with `r4`, then tail-jump `0x06070FC4` with original `r4`).
inline void native_0606EA52(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    native_jsr(c, 0x0606EA5Au, P101_1_FUNC_0606EA64);
    c.r[4] = r14;
    native_tail_jmp(c, P101_1_FUNC_06070FC4);
}

/// @brief Native override for `0x0607E190` (clear bit 0 at `[base+0xC4]`, call `0x0607EF18`, set bit 0 on zero, map status).
inline void native_0607E190(SH2Context& c) {
    using namespace thor::game;
    const uint32_t arg0 = c.r[4];
    const uint32_t base0 = ld32(P101_1_ADDR_06088504);
    // Clear bit 0 of the status flags word at [*(0x06088504) + 0x00C4].
    st32(base0 + 0x00C4u, ld32(base0 + 0x00C4u) & ~1u);

    c.r[4] = base0 + 0x00CCu;
    c.r[5] = arg0;
    native_jsr(c, 0x0607E1B2u, P101_1_FUNC_0607EF18);

    const uint32_t r4 = c.r[0];
    c.r[4] = r4;
    if (r4 == 0u) {
        // Reload pointer from 0x06088504 after callee and set bit 0 on zero return.
        const uint32_t base1 = ld32(P101_1_ADDR_06088504);
        st32(base1 + 0x00C4u, ld32(base1 + 0x00C4u) | 1u);
    }

    c.r[0] = static_cast<uint32_t>(p101_1_map_0607E190_status(static_cast<int32_t>(r4)));
}

} // namespace thor::probe

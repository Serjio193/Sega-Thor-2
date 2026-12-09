#pragma once
/**
 * @file oth2_native_game_p111_4.hpp
 * @brief Direct-call native overrides for P111 Packet-4 (`0x0606840E`, `0x0606AB16`, `0x06052862`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606840E`, `0x0606AB16`, and `0x06052862`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p111_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0606840E`.
/// @details Entry expects `r4` (base pointer) and `r0` (byte offset).
///          Loads 16-bit word at `r4 + r0`: sets `c.t = (val == 0)` and
///          returns `r0 = (val != 0) ? 1 : 0`.
inline void native_0606840E(SH2Context& c) {
    using namespace thor::game;
    const uint16_t val = ld16(c.r[4] + c.r[0]);
    c.t = (val == 0u) ? 1u : 0u;
    c.r[0] = p111_4_nonzero_flag(val);
}

/// @brief Native override for `0x0606AB16`.
/// @details Entry expects signed `r3` and `r1`. Sets `c.t = (int32(r3) >= int32(r1))`
///          and returns `r0 = 0x0000009E` when `c.t == 1`, else `r0 = 0xFFFFFFFF`.
inline void native_0606AB16(SH2Context& c) {
    using namespace thor::game;
    const int32_t lhs = static_cast<int32_t>(c.r[3]);
    const int32_t rhs = static_cast<int32_t>(c.r[1]);
    c.t = (lhs >= rhs) ? 1u : 0u;
    c.r[0] = p111_4_select_ge(lhs, rhs);
}

/// @brief Native override for `0x06052862`.
/// @details Entry expects `r4` (entity pointer) and signed `r3`.
///          If `int32(r3) < 0`, sets `r2 = 0x0600B1E6`, `r5 = 41`, `c.t = 0`, and
///          tail-jumps to `0x0600B1E6`. Otherwise loads `r0 = sx8(ld8(r4 + 5))`,
///          tests bit 0 (`c.t = ((r0 & 1) == 0)`), and if bit 0 is set clears
///          `r3 = 0` and stores `st16(r4, 0)`.
inline void native_06052862(SH2Context& c) {
    using namespace thor::game;
    const int32_t val_r3 = static_cast<int32_t>(c.r[3]);
    if (val_r3 < 0) {
        c.t = 0u;
        c.r[2] = P111_4_FUNC_0600B1E6;
        c.r[5] = P111_4_FAIL_ARG_41;
        native_tail_jmp(c, P111_4_FUNC_0600B1E6);
        return;
    }

    const uint8_t flags = ld8(c.r[4] + P111_4_ENTITY_FLAGS_OFFSET);
    c.r[0] = static_cast<uint32_t>(p111_4_sx8(flags));
    const bool bit0_set = p111_4_is_flag_bit0_set(flags);
    c.t = bit0_set ? 0u : 1u;
    if (bit0_set) {
        c.r[3] = 0u;
        st16(c.r[4], 0u);
    }
}

} // namespace thor::probe

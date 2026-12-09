#pragma once
/**
 * @file oth2_native_game_p111_3.hpp
 * @brief Direct-call native overrides for P111 Packet 3 (`0x0605239A`, `0x06053B02`, `0x0604171E`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605239A`, `0x06053B02`, and `0x0604171E`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p111_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0605239A`.
/// @details Entry expects `r5`. Loads `int16_t` at `r5 + 22`, subtracts `0x0168` (360)
///          into `r0` (leaving `r2 = 0x0168`), stores the low 16 bits back to `r5 + 22`,
///          and tail-branches to `0x0605217A`.
inline void native_0605239A(SH2Context& c) {
    using namespace thor::game;
    c.r[2] = static_cast<uint32_t>(P111_3_ANGLE_SUB_360);
    c.r[0] = static_cast<uint32_t>(p111_3_sub_360_i16(ld16(c.r[5] + P111_3_ANGLE_OFFSET_22)));
    st16(c.r[5] + P111_3_ANGLE_OFFSET_22, static_cast<uint16_t>(c.r[0]));
    native_tail_jmp(c, P111_3_FUNC_0605217A);
}

/// @brief Native override for `0x06053B02`.
/// @details Entry expects `c.t`, `r4` (when `c.t == 0`), and `r15`. If `c.t != 0`, reloads
///          `r4 = sx16(ld16(r15))`. Stores `uint16_t(r4)` to `0x06096A5C` (leaving
///          `r3 = 0x06096A5C`), advances `r15 += 4` in the `rts` delay slot, and returns.
inline void native_06053B02(SH2Context& c) {
    using namespace thor::game;
    if (c.t != 0u) {
        c.r[4] = static_cast<uint32_t>(p111_3_sx16(ld16(c.r[15])));
    }
    c.r[3] = P111_3_DATA_06096A5C;
    st16(c.r[3], static_cast<uint16_t>(c.r[4]));
    c.r[15] += P111_3_STACK_POP_4;
}

/// @brief Native override for `0x0604171E`.
/// @details Entry expects `r0`, `r2`, and `r4`. Loads `r3 = sx16(ld16(r4 + r0))` and tests
///          `tst r2, r3` (`c.t = ((r2 & r3) == 0) ? 1 : 0`). If `c.t == 0` (`(r2 & r3) != 0`),
///          returns immediately. Otherwise sets `r3 = 0x06013924`, `r6 = 32`, and tail-jumps
///          to `0x06013924`.
inline void native_0604171E(SH2Context& c) {
    using namespace thor::game;
    c.r[3] = static_cast<uint32_t>(p111_3_sx16(ld16(c.r[4] + c.r[0])));
    c.t = p111_3_tst_zero(c.r[2], c.r[3]) ? 1u : 0u;
    if (c.t == 0u) {
        return;
    }
    c.r[3] = P111_3_FUNC_06013924;
    c.r[6] = P111_3_ARG_R6_32;
    native_tail_jmp(c, P111_3_FUNC_06013924);
}

} // namespace thor::probe

#pragma once
/**
 * @file oth2_native_game_p111_1.hpp
 * @brief Direct-call native overrides for P111 Packet-1 (`0x0601EAFE`, `0x0604D2B6`, `0x0605239E`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601EAFE`, `0x0604D2B6`, and `0x0605239E`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p111_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0601EAFE`.
/// @details Branches to `0x0601EB08` (`rts; nop`), performing a no-op return.
inline void native_0601EAFE(SH2Context& c) {
    (void)c;
}

/// @brief Native override for `0x0604D2B6`.
/// @details Sets `r1 = 7`, `r0 = 21`, and stores byte `7` to `@(r0, r4)` (`r4 + 21`) in the `rts` delay slot.
inline void native_0604D2B6(SH2Context& c) {
    using namespace thor::game;
    c.r[1] = static_cast<uint32_t>(P111_1_STATE_VALUE_7);
    c.r[0] = P111_1_ENTITY_BYTE_OFFSET_21;
    st8(c.r[4] + c.r[0], P111_1_STATE_VALUE_7);
}

/// @brief Native override for `0x0605239E`.
/// @details Computes `r0 -= r2`, stores `uint16_t(r0)` to `@(22, r5)`, and tail-jumps to `0x0605217A`.
inline void native_0605239E(SH2Context& c) {
    using namespace thor::game;
    c.r[0] -= c.r[2];
    st16(c.r[5] + P111_1_STRUCT_WORD_OFFSET_22, static_cast<uint16_t>(c.r[0]));
    native_tail_jmp(c, P111_1_FUNC_0605217A);
}

} // namespace thor::probe

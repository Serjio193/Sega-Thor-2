#pragma once
/**
 * @file oth2_native_game_p111_2.hpp
 * @brief Direct-call native overrides for P111 Packet-2 (`0x06064932`, `0x06068416`, `0x0607D936`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06064932`, `0x06068416`, and `0x0607D936`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p111_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06064932`.
/// @details Executes `mov #1,r0; mov #0,r0; rts; nop`. Sets `r0 = 0` and returns without modifying flags or memory.
inline void native_06064932(SH2Context& c) {
    c.r[0] = thor::game::p111_2_return_zero();
}

/// @brief Native override for `0x06068416`.
/// @details Executes `mov #1,r0; mov #0,r0; rts; nop`. Sets `r0 = 0` and returns without modifying flags or memory.
inline void native_06068416(SH2Context& c) {
    c.r[0] = thor::game::p111_2_return_zero();
}

/// @brief Native override for `0x0607D936`.
/// @details Executes `mov.l 0x607dc18,r13` (`0xD212420B`), `mov.l @(20,r4),r0`, `rts`,
///          and `mov.l r5,@(20,r4)` in the delay slot. Atomically reads the old 32-bit value
///          at `r4 + 20` into `r0`, stores `r5` to `r4 + 20`, and leaves `r13 = 0xD212420B`.
inline void native_0607D936(SH2Context& c) {
    using namespace thor::game;
    c.r[13] = P111_2_LITERAL_0607DC18;
    const uint32_t addr = c.r[4] + P111_2_FIELD_OFFSET_20;
    const uint32_t old_val = ld32(addr);
    st32(addr, c.r[5]);
    c.r[0] = old_val;
}

} // namespace thor::probe

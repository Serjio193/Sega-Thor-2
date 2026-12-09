#pragma once
/**
 * @file oth2_native_game_p116_1.hpp
 * @brief Direct-call native overrides for Batch P116 Packet-1 (`0x060818AA`, `0x06048334`, `0x06081898`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060818AA`, `0x06048334`, `0x06081898`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p116_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x060818AA`.
/// @details Sets `r7 = 0` in the delay slot of `bra 0x060818C0` and tail-jumps to `0x060818C0`.
inline void native_060818AA(SH2Context& c) {
    using namespace thor::game;

    c.r[7] = P116_1_ARG7_0; // Delay slot of bra 0x060818C0
    native_tail_jmp(c, P116_1_SUB_060818C0_ADDR);
}

/// @brief Native override for `0x06048334`.
/// @details Loads `r3 = 0x06018CC0`, sets `r5 = 0` in the delay slot of `jmp @r3`, and tail-jumps to `@r3`.
inline void native_06048334(SH2Context& c) {
    using namespace thor::game;

    c.r[3] = P116_1_SUB_06018CC0_ADDR;
    c.r[5] = P116_1_ARG5_0; // Delay slot of jmp @r3
    native_tail_jmp(c, c.r[3]);
}

/// @brief Native override for `0x06081898`.
/// @details Saves `pr` on the stack, moves `r4 -> r1`, loads `r2 = 0x06082CE4` and `r3 = 0x0606DF28`,
///   sets `r0 = 8` in the delay slot of `jsr @r3`, calls `0x0606DF28`, restores `pr`, and returns.
inline void native_06081898(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[1] = c.r[4];
    c.r[2] = P116_1_DATA_06082CE4_ADDR;
    c.r[3] = P116_1_SUB_0606DF28_ADDR;
    c.r[0] = P116_1_ARG0_8; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, P116_1_RET_060818A4_ADDR, c.r[3]);
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
}

} // namespace thor::probe

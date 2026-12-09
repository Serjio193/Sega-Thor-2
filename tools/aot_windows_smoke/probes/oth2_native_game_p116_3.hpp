#pragma once
/**
 * @file oth2_native_game_p116_3.hpp
 * @brief Direct-call native overrides for P116 Packet 3 (`0x0603F6C0`, `0x0607FA6E`, `0x06080D7C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603F6C0`, `0x0607FA6E`, `0x06080D7C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p116_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603F6C0`.
/// @details Saves `r4` and `r4 + 0xD4` on the stack, passes `*(int16_t*)(r4 + 0xD4 + 12)`
/// to `0x0601B18C`, then passes `(saved_r4, r0)` to `0x0601ACF8`, and returns `(int32_t)r0 >= 3`.
inline void native_0603F6C0(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[3] = c.r[4];
    c.r[2] = P116_3_SUB_OBJECT_OFFSET_00D4;
    c.r[15] -= 8u;
    st32(c.r[15], c.r[4]);
    c.r[2] += c.r[3];
    st32(c.r[15] + 4u, c.r[2]);
    c.r[4] = c.r[2];
    c.r[3] = P116_3_SUB_0601B18C_ADDR;
    c.r[0] = static_cast<uint32_t>(p116_3_exts_w(ld16(c.r[4] + P116_3_SUB_OBJECT_FIELD_12_OFFSET)));
    c.r[4] = c.r[0]; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0603F6D8u, c.r[3]);

    c.r[4] = ld32(c.r[15]);
    c.r[5] = c.r[0];
    c.r[3] = P116_3_SUB_0601ACF8_ADDR;
    SH2_POLL(c);
    native_jsr(c, 0x0603F6E2u, c.r[3]);

    c.r[2] = static_cast<uint32_t>(P116_3_MIN_RESULT_THRESHOLD);
    c.t = p116_3_is_ge_threshold(static_cast<int32_t>(c.r[0])) ? 1u : 0u;
    c.r[15] += 8u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[0] = c.t; // Delay slot of rts
    c.pc = c.pr;
}

/// @brief Native override for `0x0607FA6E`.
/// @details Allocates 12 bytes on stack and calls `0x06080C38(r15 + 4, r15 + 8, r15)`.
/// Returns `-10` (`0xFFFFFFF6`) when `r0 != 0`; otherwise calls `0x060806FE` and returns `@r15`.
inline void native_0607FA6E(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 12u;
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[4] = c.r[15];
    c.r[3] = P116_3_SUB_06080C38_ADDR;
    c.r[5] += 8u;
    c.r[4] += 4u; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0607FA80u, c.r[3]);

    c.r[4] = c.r[0];
    c.t = ((c.r[4] & c.r[4]) == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[15] += 12u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P116_3_ERR_NONZERO_0607FA6E; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    SH2_POLL(c);
    native_jsr(c, 0x0607FA92u, P116_3_SUB_060806FE_ADDR);
    c.r[0] = ld32(c.r[15]);
    c.r[15] += 12u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06080D7C`.
/// @details Saves `r4` and `r5` on stack, calls `0x06077F42`, and checks bit 6 of `(uint16_t)r0`.
/// Returns `-1` (`0xFFFFFFFF`) if bit 6 is clear; otherwise calls `0x060818AA(0, saved_r4, saved_r5)`.
inline void native_06080D7C(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 8u;
    st32(c.r[15] + 4u, c.r[4]);
    c.r[3] = P116_3_SUB_06077F42_ADDR;
    st32(c.r[15], c.r[5]); // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06080D88u, c.r[3]);

    c.r[4] = c.r[0];
    c.r[0] = c.r[4] & 0xFFFFu;
    c.t = ((c.r[0] & P116_3_BIT6_MASK) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[15] += 8u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P116_3_ERR_MISSING_BIT6; // Delay slot of rts
        c.pc = c.pr;
        return;
    }

    c.r[6] = ld32(c.r[15]);
    c.r[5] = ld32(c.r[15] + 4u);
    c.r[3] = P116_3_SUB_060818AA_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06080DA2u, c.r[3]);

    c.r[15] += 8u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe

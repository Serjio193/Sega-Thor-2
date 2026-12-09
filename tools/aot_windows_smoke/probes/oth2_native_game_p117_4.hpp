#pragma once
/**
 * @file oth2_native_game_p117_4.hpp
 * @brief Direct-call native overrides for Batch P117 Packet 4 (`0x0604FA48`, `0x06078012`, `0x060780F8`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604FA48`, `0x06078012`, `0x060780F8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p117_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0604FA48`.
/// @details
/// Saves `r14`, `pr`, and original `r4` on the stack, tests bit 0 of `*(int16_t*)0x06088B0A`,
/// and advances `r14 = r4 + 0xD4`. If bit 0 is set, calls `0x0601C68C(r14 + 12)` and then
/// `0x0601CA3A(orig_r4, r14 + 12, 24, 0x198, stack_arg=0x220F)`.
inline void native_0604FA48(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = P117_4_SUBSTRUCT_OFFSET_D4;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[2] = P117_4_FLAG_PTR_06088B0A;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[4]);

    c.r[0] = static_cast<uint32_t>(p117_4_exts_w(ld16(c.r[2])));
    c.t = ((c.r[0] & P117_4_FLAG_BIT0_MASK) == 0u) ? 1u : 0u;
    c.r[14] += c.r[3]; // Delay slot of bt/s 0x0604FA7A
    if (c.t == 0u) {
        c.r[4] = c.r[14];
        c.r[1] = P117_4_SUB_0601C68C_ADDR;
        c.r[4] += P117_4_PARAM_ADD_12; // Delay slot of jsr @r1
        SH2_POLL(c);
        native_jsr(c, 0x0604FA66u, c.r[1]);

        c.r[6] = P117_4_ARG6_24;
        c.r[2] = P117_4_SUB_0601CA3A_ADDR;
        c.r[5] = c.r[14];
        c.r[3] = P117_4_STACK_ARG_220F;
        c.r[15] -= 4u;
        st32(c.r[15], c.r[3]);
        c.r[7] = P117_4_ARG7_0198;
        c.r[4] = ld32(c.r[15] + 4u);
        c.r[5] += P117_4_PARAM_ADD_12; // Delay slot of jsr @r2
        SH2_POLL(c);
        native_jsr(c, 0x0604FA78u, c.r[2]);
        c.r[15] += 4u;
    }

    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06078012`.
/// @details
/// Saves `SR` interrupt mask (`I3..I0`) on the stack, masks all interrupts (`I = 0xF`),
/// calls `0x06078050`, restores the previous interrupt mask, and returns `r0` from `0x06078050`.
inline void native_06078012(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;

    c.r[0] = sh2_get_sr(c);
    c.r[0] >>= 2;
    c.r[0] >>= 2;
    c.r[0] &= P117_4_SR_IMASK_NIBBLE;
    st32(c.r[15], c.r[0]);

    c.r[0] = sh2_get_sr(c);
    c.r[3] = P117_4_SR_IMASK_CLEAR;
    c.r[0] &= c.r[3];
    c.r[0] |= P117_4_SR_IMASK_ALL;
    sh2_set_sr(c, c.r[0] & P117_4_SR_VALID_MASK);
    SH2_POLL(c);

    SH2_POLL(c);
    native_jsr(c, 0x0607802Eu, P117_4_SUB_06078050_ADDR);

    c.r[4] = c.r[0];
    c.r[0] = ld32(c.r[15]);
    c.r[0] &= P117_4_SR_IMASK_NIBBLE;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[2] = sh2_get_sr(c);
    c.r[3] = P117_4_SR_IMASK_CLEAR;
    c.r[2] &= c.r[3];
    c.r[0] |= c.r[2];
    sh2_set_sr(c, c.r[0] & P117_4_SR_VALID_MASK);
    SH2_POLL(c);

    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[0] = c.r[4]; // Delay slot of rts
    c.pc = c.pr;
}

/// @brief Native override for `0x060780F8`.
/// @details
/// Polls `*(int16_t*)0x25890008` up to `0x00240000` times until `(val & (r4 & 0xFFFF)) != 0`.
/// On match, writes `val` as `uint16_t` to `*r5` and returns `r0 = 0`; on timeout returns `-3`.
inline void native_060780F8(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[11]);

    c.r[11] = P117_4_POLL_REG_25890008;
    c.r[13] = P117_4_POLL_MAX_ITERS;
    c.r[14] = P117_4_POLL_OK;
    c.r[1] = P117_4_POLL_TIMEOUT_ERR;
    c.r[7] = c.r[14];

    for (;;) {
        c.r[6] = static_cast<uint32_t>(p117_4_exts_w(ld16(c.r[11])));
        c.r[2] = c.r[4] & P117_4_MASK_U16;
        c.r[3] = c.r[6] & P117_4_MASK_U16;
        c.r[3] &= c.r[2];
        c.t = (c.r[3] == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[1] = c.r[14];
            st16(c.r[5], static_cast<uint16_t>(c.r[6])); // Delay slot of bra 0x06078120
            break;
        }
        c.r[7] += 1u;
        c.t = (static_cast<int32_t>(c.r[7]) >= static_cast<int32_t>(c.r[13])) ? 1u : 0u;
        if (c.t != 0u) {
            break;
        }
        SH2_POLL(c);
    }

    c.r[0] = c.r[1];
    c.r[11] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe

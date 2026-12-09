#pragma once
/**
 * @file oth2_native_game_p117_5.hpp
 * @brief Direct-call native overrides for Batch P117 Packet 5 (`0x0607CBF0`, `0x06081420`, `0x06081930`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0607CBF0`, `0x06081420`, `0x06081930`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p117_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607CBF0`.
/// @details
/// Allocates a 24-byte stack frame, saves `pr` and `r4`, calls `0x06081898(r15 + 16)`,
/// clears byte `*(r15 + 16) = 0`, calls `0x060818C0(0, r15 + 16, r15 + 8, 1)`, saves
/// `r0` at `*(r15 + 4)`, calls `0x06081974(r15 + 8, saved_r4)`, and returns the saved `r0`.
inline void native_0607CBF0(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P117_5_FRAME_SIZE_24;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];
    c.r[3] = P117_5_SUB_06081898_ADDR;
    c.r[4] += P117_5_BUF_OFFSET_16; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0607CBFEu, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = 0u;
    c.r[7] = 1u;
    c.r[6] = c.r[15];
    c.r[5] = c.r[15];
    c.r[2] += P117_5_BUF_OFFSET_16;
    c.r[4] = c.r[3];
    c.r[6] += P117_5_BUF_OFFSET_8;
    st8(c.r[2], static_cast<uint8_t>(c.r[3]));
    c.r[3] = P117_5_SUB_060818C0_ADDR;
    c.r[5] += P117_5_BUF_OFFSET_16; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0607CC16u, c.r[3]);

    c.r[4] = c.r[15];
    st32(c.r[15] + P117_5_SAVED_R0_OFFSET_4, c.r[0]);
    c.r[5] = ld32(c.r[15]);
    c.r[3] = P117_5_SUB_06081974_ADDR;
    c.r[4] += P117_5_BUF_OFFSET_8; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0607CC22u, c.r[3]);

    c.r[0] = ld32(c.r[15] + P117_5_SAVED_R0_OFFSET_4);
    c.r[15] += P117_5_FRAME_SIZE_24;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06081420`.
/// @details
/// Saves `r14` and `pr`, allocates an 8-byte stack buffer, initializes it via `0x06081898(r15)`,
/// writes tag `0x10` at `[r15 + 0]` and formats `r14` into `[r15 + 1]` via `0x0608145E`,
/// copies `*(int8_t*)(r14 + 16)` to `[r15 + 4]` and formats `r14 + 8` into `[r15 + 5]` via
/// `0x0608145E`, then dispatches `0x060818AE(0, r15)` before restoring frame and returning.
inline void native_06081420(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P117_5_FRAME_SIZE_8;

    c.r[3] = P117_5_SUB_06081898_ADDR;
    c.r[4] = c.r[15]; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0608142Eu, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P117_5_PACKET_TAG_16;
    c.r[5] = c.r[15];
    st8(c.r[2], static_cast<uint8_t>(c.r[3]));
    c.r[5] += P117_5_DST_OFFSET_1;
    c.r[4] = c.r[14]; // Delay slot of bsr 0x0608145E
    SH2_POLL(c);
    native_jsr(c, 0x0608143Cu, P117_5_SUB_0608145E_ADDR);

    c.r[2] = c.r[15];
    c.r[0] = P117_5_SRC_BYTE_OFFSET_16;
    c.r[5] = c.r[15];
    c.r[4] = c.r[14];
    c.r[0] = static_cast<uint32_t>(p117_5_exts_b(ld8(c.r[0] + c.r[14])));
    c.r[5] += P117_5_DST_OFFSET_5;
    st8(c.r[2] + P117_5_DST_OFFSET_4, static_cast<uint8_t>(c.r[0]));
    c.r[4] += P117_5_SRC_NEXT_OFFSET_8; // Delay slot of bsr 0x0608145E
    SH2_POLL(c);
    native_jsr(c, 0x0608144Eu, P117_5_SUB_0608145E_ADDR);

    c.r[5] = c.r[15];
    c.r[3] = P117_5_SUB_060818AE_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06081456u, c.r[3]);

    c.r[15] += P117_5_FRAME_SIZE_8;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06081930`.
/// @details
/// Saves `pr` and the current `SR` interrupt mask (`I3..I0`) in `r5`, masks interrupts (`SR.I = 15`),
/// calls `0x0606DF28(r0 = 12, r1 = r4, r2 = 0x0608866C)`, restores the saved `SR` interrupt mask,
/// and returns to caller.
inline void native_06081930(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[0] = sh2_get_sr(c);
    c.r[0] >>= 2;
    c.r[0] >>= 2;
    c.r[0] &= P117_5_SR_IMASK_NIBBLE;
    c.r[5] = c.r[0];

    c.r[0] = sh2_get_sr(c);
    c.r[3] = P117_5_SR_IMASK_CLEAR;
    c.r[0] &= c.r[3];
    c.r[0] |= P117_5_SR_IMASK_DISABLE;
    sh2_set_sr(c, c.r[0] & P117_5_SR_VALID_MASK);
    SH2_POLL(c);

    c.r[1] = c.r[4];
    c.r[2] = P117_5_PTR_0608866C;
    c.r[3] = P117_5_SUB_0606DF28_ADDR;
    c.r[0] = P117_5_ARG_R0_12; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06081950u, c.r[3]);

    c.r[0] = c.r[5];
    c.r[0] &= P117_5_SR_IMASK_NIBBLE;
    c.r[0] <<= 2;
    c.r[0] <<= 2;
    c.r[2] = sh2_get_sr(c);
    c.r[3] = P117_5_SR_IMASK_CLEAR;
    c.r[2] &= c.r[3];
    c.r[0] |= c.r[2];
    sh2_set_sr(c, c.r[0] & P117_5_SR_VALID_MASK);
    SH2_POLL(c);

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe

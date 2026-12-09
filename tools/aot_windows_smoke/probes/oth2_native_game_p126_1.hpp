#pragma once
/**
 * @file oth2_native_game_p126_1.hpp
 * @brief Native Master SH-2 overrides for P126 packet 1.
 *
 * Scope: patched NTSC `thor2_ntsc_patched_fe11d2fb`, `0TH2.BIN` functions
 * `0x060049B8` and `0x060739A8`. The first performs the AOT's fixed MMIO
 * initialization loops; the second masks interrupts while configuring guest
 * VDP2 state and calls two guest helpers. Stores preserve original widths.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p126_0th2_1.hpp"

namespace thor::probe {

/// @brief Animate a signed 16-bit value in `r14` until the guest tick advances.
/// @details Inputs are initial delay in `r4` and step in `r5`; the routine
/// updates the `r14` value passed to `0x0607772C`, waits on `0x06096514`, and
/// finally tail-jumps to `0x06004AF0`. Polls preserve the original waits and
/// backward edges. The internal target is statically bounded by its AOT body.
inline void native_0600504C(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[0] = c.r[5];
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[14] = 0u;
    c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[10] = 0x0607772Cu;
    c.r[15] -= 8u;
    c.r[11] = 0x0008013Du;
    st16(c.r[15], c.r[4]);
    st16(c.r[15] + 4u, c.r[0]);
    c.r[13] = 0xFFFFFF01u;
L_06005068:
    c.r[0] = p126_1_exts_w(ld16(c.r[15] + 4u));
    c.r[14] -= c.r[0];
    c.r[3] = p126_1_exts_w(c.r[14]);
    c.t = static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[13]) ? 1u : 0u;
    if (c.t == 0u) c.r[14] = c.r[13];
    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[7] = c.r[14]; c.r[6] = c.r[14]; c.r[5] = c.r[11];
    c.r[4] = 0u; // Delay slot of jsr @r10.
    SH2_POLL(c);
    native_jsr(c, 0x06005080u, c.r[10]);
    c.r[3] = p126_1_exts_w(c.r[14]);
    c.t = c.r[3] == c.r[13] ? 1u : 0u;
    c.r[15] += 4u; // Delay slot of bt/s 0x060050A6.
    if (c.t != 0u) goto L_060050A6;
    c.r[4] = p126_1_exts_w(ld16(c.r[15]));
    goto L_0600509C;
L_0600508E:
    c.r[2] = 0x06096514u;
    c.r[3] = ld32(c.r[2]);
    c.t = c.r[12] == c.r[3] ? 1u : 0u;
    if (c.t != 0u) { SH2_POLL(c); goto L_0600508E; }
    c.r[4] -= 1u;
    c.r[0] = 0x06096514u;
    c.r[12] = ld32(c.r[0]);
L_0600509C:
    c.r[3] = p126_1_exts_w(c.r[4]);
    c.t = static_cast<int32_t>(c.r[3]) > 0 ? 1u : 0u;
    if (c.t != 0u) { SH2_POLL(c); goto L_0600508E; }
    SH2_POLL(c); goto L_06005068;
L_060050A6:
    c.r[3] = 0x06096514u;
    c.r[4] = ld32(c.r[3]);
L_060050AA:
    c.r[2] = 0x06096514u;
    c.r[1] = ld32(c.r[2]);
    c.t = c.r[4] == c.r[1] ? 1u : 0u;
    if (c.t != 0u) { SH2_POLL(c); goto L_060050AA; }
    c.r[15] += 8u;
    c.r[3] = P126_1_SUB_06004AF0;
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    const uint32_t target = c.r[3];
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of jmp @r3.
    SH2_POLL(c);
    native_tail_jmp(c, target);
}

/// @brief Initialize the guest's fixed video-memory/MMIO regions.
/// @details No input registers are consumed. Writes a 16-bit value to
/// `0x25C00000`, clears guest longword ranges at `0x25E00000` and `0x25E30000`,
/// fills the `0x25E20000` and `0x25E40000` regions, then copies 256 halfwords
/// from guest address `0x002FCDB6` to `0x25F00000`. Loop polls match AOT
/// backward edges; this routine intentionally retains every guest register
/// update and store width.
inline void native_060049B8(SH2Context& c) {
    using namespace thor::game;
    c.r[2] = 0xFFFF8000u;
    c.r[4] = 0u;
    c.r[5] = 0x8000u;
    c.r[0] = P126_1_MMIO_INIT_WORD;
    c.r[6] = P126_1_MMIO_ZERO_LONGS;
    st16(c.r[0], c.r[2]);
    c.r[7] = c.r[4]; // Delay slot of bra 0x060049CC.
    goto L_060049CC;
L_060049C8:
    st32(c.r[6], c.r[7]);
    c.r[6] += 4u;
L_060049CC:
    c.t = (c.r[5] == 0u) ? 1u : 0u;
    c.r[5] -= 1u; // Delay slot of bf/s 0x060049CE.
    if (c.t == 0u) { SH2_POLL(c); goto L_060049C8; }
    c.r[7] = 0x2000u;
    c.r[6] = P126_1_MMIO_ZERO_REGION;
    c.r[5] = c.r[4]; // Delay slot of bra 0x060049DE.
    goto L_060049DE;
L_060049DA:
    st32(c.r[6], c.r[5]);
    c.r[6] += 4u;
L_060049DE:
    c.t = (c.r[7] == 0u) ? 1u : 0u;
    c.r[7] -= 1u; // Delay slot of bf/s 0x060049E0.
    if (c.t == 0u) { SH2_POLL(c); goto L_060049DA; }
    c.r[6] = 0x00102400u;
    c.r[7] = 0x4000u;
    c.r[5] = P126_1_MMIO_COPY_REGION;
    goto L_060049F2;
L_060049EE:
    st32(c.r[5], c.r[6]);
    c.r[5] += 4u;
L_060049F2:
    c.t = (c.r[7] == 0u) ? 1u : 0u;
    c.r[7] -= 1u; // Delay slot of bf/s 0x060049F4.
    if (c.t == 0u) { SH2_POLL(c); goto L_060049EE; }
    c.r[6] = P126_1_MMIO_ZERO_WORDS;
    c.r[7] = 0u;
    c.r[5] = 8u; // Delay slot of bra 0x06004A04.
    goto L_06004A04;
L_06004A00:
    st32(c.r[6], c.r[7]);
    c.r[6] += 4u;
L_06004A04:
    c.t = (c.r[5] == 0u) ? 1u : 0u;
    c.r[5] -= 1u; // Delay slot of bf/s 0x06004A06.
    if (c.t == 0u) { SH2_POLL(c); goto L_06004A00; }
    c.r[7] = c.r[4];
    c.r[6] = 0x25E48000u;
    c.r[5] = 16u; // Delay slot of bra 0x06004A16.
    goto L_06004A16;
L_06004A12:
    st32(c.r[6], c.r[7]);
    c.r[6] += 4u;
L_06004A16:
    c.t = (c.r[5] == 0u) ? 1u : 0u;
    c.r[5] -= 1u; // Delay slot of bf/s 0x06004A18.
    if (c.t == 0u) { SH2_POLL(c); goto L_06004A12; }
    c.r[7] = 0x25F00000u;
    c.r[5] = c.r[4];
    c.r[4] = 0x400u;
    c.r[6] = c.r[7]; // Delay slot of bra 0x06004A8C.
    goto L_06004A8C;
L_06004A88:
    st16(c.r[6], c.r[5]);
    c.r[6] += 2u;
L_06004A8C:
    c.t = (c.r[4] == 0u) ? 1u : 0u;
    c.r[4] -= 1u; // Delay slot of bf/s 0x06004A8E.
    if (c.t == 0u) { SH2_POLL(c); goto L_06004A88; }
    c.r[6] = c.r[7];
    c.r[4] = 0x100u;
    c.r[5] = 0x002FCDB6u;
L_06004A98:
    c.r[2] = p126_1_exts_w(ld16(c.r[5])); c.r[5] += 2u;
    c.r[4] -= 2u;
    st16(c.r[6], c.r[2]);
    c.t = (c.r[4] == 0u) ? 1u : 0u;
    c.r[2] = p126_1_exts_w(ld16(c.r[5])); c.r[5] += 2u; // Following mov.w.
    c.r[6] += 2u;
    st16(c.r[6], c.r[2]);
    c.r[6] += 2u; // Delay slot of bf/s 0x06004AA6.
    if (c.t == 0u) { SH2_POLL(c); goto L_06004A98; }
    c.pc = c.pr;
}

/// @brief Configure guest VDP2 state while preserving the previous SH-2 mask.
/// @details Input `r4` is a guest state-record address used for later stores.
/// Saves `r14`, `r13`, `pr`, and the current SR interrupt mask in a guest stack
/// slot; raises the SR mask to `0xF`, calls
/// `0x06073A64(0,0,0)`, writes five halfwords beginning at `0x25D00002`, calls
/// `0x06073B32`, writes byte controls at `0x25C00000`, restores the saved mask,
/// sets guest flag `0x06086AC0`, then restores saved registers. Poll follows
/// each `ldc sr` exactly as in the AOT. MMIO writes and helper side effects are
/// kept in original order.
inline void native_060739A8(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[13] = 0x06086F4Au;
    c.r[14] = c.r[4];
    c.r[0] = sh2_get_sr(c); c.r[0] >>= 2u; c.r[0] >>= 2u; c.r[0] &= 0xFu;
    st32(c.r[15], c.r[0]);
    c.r[0] = sh2_get_sr(c);
    c.r[3] = P126_1_INT_MASK;
    c.r[0] &= c.r[3]; c.r[0] |= 0xF0u;
    sh2_set_sr(c, c.r[0] & P126_1_SR_VALID_MASK); SH2_POLL(c);
    c.r[2] = 0u; c.r[6] = c.r[2]; c.r[5] = c.r[2];
    st16(c.r[13], c.r[2]);
    c.r[4] = c.r[2]; // Delay slot of bsr 0x06073A64.
    SH2_POLL(c);
    native_jsr(c, 0x060739D4u, P126_1_SUB_06073A64);
    c.r[2] = p126_1_exts_w(ld16(c.r[13]));
    c.r[6] = 0u;
    c.r[3] = 0x25D00002u;
    st16(c.r[3], c.r[2]);
    c.r[2] = 2u; c.r[3] += 2u; st16(c.r[3], c.r[2]);
    c.r[3] += 2u; c.r[2] = 0x8000u; st16(c.r[3], c.r[2]);
    c.r[2] = 0u; c.r[3] += 2u; st16(c.r[3], c.r[2]);
    c.r[3] += 2u; c.r[2] = 0xFFFFu; st16(c.r[3], c.r[2]);
    c.r[2] = 0x06086F44u; c.r[2] = ld32(c.r[2]);
    c.r[2] -= 1u; c.r[2] &= 0xFFFFu;
    c.r[15] -= 4u; st32(c.r[15], c.r[2]);
    c.r[7] = P126_1_WORK_FLAG; c.r[4] = 0x8000u;
    c.r[7] = ld32(c.r[7]); c.r[7] -= 1u; c.r[7] &= 0xFFFFu;
    c.r[5] = c.r[6]; // Delay slot of bsr 0x06073B32.
    SH2_POLL(c);
    native_jsr(c, 0x06073A0Cu, P126_1_SUB_06073B32);
    c.r[2] = 0x25C00000u; st32(c.r[14], c.r[2]);
    c.r[3] = c.r[2]; c.r[2] = 0x80u; st8(c.r[3], c.r[2]);
    c.r[3] = ld32(c.r[14]); c.r[3] += 1u; c.r[2] = 0u; st8(c.r[3], c.r[2]);
    c.r[0] = ld32(c.r[15] + 4u); c.r[0] &= 0xFu; c.r[0] <<= 2u; c.r[0] <<= 2u;
    c.r[3] = sh2_get_sr(c); c.r[2] = P126_1_INT_MASK; c.r[3] &= c.r[2];
    c.r[0] |= c.r[3];
    sh2_set_sr(c, c.r[0] & P126_1_SR_VALID_MASK); SH2_POLL(c);
    c.r[3] = 1u; c.r[2] = 0x06086AC0u; st32(c.r[2], c.r[3]);
    c.r[15] += 8u;
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

} // namespace thor::probe

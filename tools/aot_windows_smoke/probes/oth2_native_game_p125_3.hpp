#pragma once
/**
 * @file oth2_native_game_p125_3.hpp
 * @brief Native Master SH-2 overrides for P125 packet 3.
 *
 * Scope: patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`.
 * Guest calls use the native dispatcher and retain Saturn addresses, stack,
 * register widths, poll budget, and delay-slot side effects.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p125_0th2_3.hpp"

namespace thor::probe {

/// @brief Recompile `0x0601CD34`; allocate/initialize a guest object and return its address in r0.
/// @details Inputs are `r4..r7`. Calls the observed helpers, initializes object fields at offsets
/// `0x10..0x7A`, runs setup helpers, and returns the created object. Guest memory and stack are
/// modified exactly through Saturn `st8/st16/st32`; no host pointers are formed.
inline void native_0601CD34(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[0] = c.r[5];
    c.r[3] = P125_3_SUB_0601715E_ADDR;
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[15] -= 16u;
    st32(c.r[15], c.r[4]);
    st16(c.r[15] + 12u, c.r[0]);
    c.r[0] = c.r[6]; st16(c.r[15] + 4u, c.r[0]);
    c.r[0] = c.r[7]; st16(c.r[15] + 8u, c.r[0]);
    { const uint32_t x = c.r[3]; SH2_POLL(c); native_jsr(c, 0x0601CD4Au, x); }
    c.t = p125_3_is_zero(c.r[0]) ? 1u : 0u;
    { const bool k = c.t != 0u; c.r[14] = c.r[0]; if (k) goto L_0601CDC6; }
    c.r[3] = P125_3_SUB_060146A0_ADDR; c.r[5] = 0xEu;
    { const uint32_t x = c.r[3]; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0601CD58u, x); }
    c.r[2] = P125_3_1CD34_MAGIC_4880; c.r[0] = 0x7Au;
    c.r[3] = P125_3_SUB_06016B70_ADDR; st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = p125_3_exts_w(ld16(c.r[15] + 8u)); c.r[5] = c.r[0];
    { const uint32_t x = c.r[3]; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0601CD68u, x); }
    c.r[5] = P125_3_TBL_002C2ED0_ADDR; c.r[2] = P125_3_SUB_060147D4_ADDR;
    { const uint32_t x = c.r[2]; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0601CD70u, x); }
    c.r[0] = p125_3_exts_w(ld16(c.r[15] + 4u)); c.r[1] = P125_3_1CD34_OFFSET_58;
    c.r[1] += c.r[14]; c.r[2] = P125_3_1CD34_OFFSET_5A; st16(c.r[1], c.r[0]);
    c.r[3] = 0u; c.r[2] += c.r[14]; st16(c.r[2], c.r[0]);
    c.r[0] = P125_3_1CD34_OFFSET_5C; st8(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = ld32(c.r[15]) >> 16; st16(c.r[14] + P125_3_1CD34_OFFSET_10, c.r[0]);
    c.r[0] = p125_3_exts_w(ld16(c.r[15] + 2u)); st16(c.r[14] + P125_3_1CD34_OFFSET_14, c.r[0]);
    c.r[0] = p125_3_exts_w(ld16(c.r[15] + 12u)); st32(c.r[15], c.r[0]);
    c.t = (static_cast<int32_t>(c.r[0]) >= 0) ? 1u : 0u;
    if (c.t != 0u) goto L_0601CDA4;
    c.r[3] = P125_3_SUB_0600E1E4_ADDR;
    { const uint32_t x = c.r[3]; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0601CD9Cu, x); }
    c.r[0] = p125_3_exts_w(c.r[0]); goto L_0601CDA6;
L_0601CDA4:
    c.r[0] = ld32(c.r[15]);
L_0601CDA6:
    c.r[1] = P125_3_1CD34_OFFSET_2A; c.r[3] = P125_3_SUB_0600DEDC_ADDR;
    c.r[1] += c.r[14]; st16(c.r[14] + P125_3_1CD34_OFFSET_18, c.r[0]); st16(c.r[1], c.r[0]);
    { const uint32_t x = c.r[3]; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0601CDB0u, x); }
    c.r[2] = P125_3_SUB_0600B1E6_ADDR; c.r[5] = 0u;
    { const uint32_t x = c.r[2]; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0601CDB8u, x); }
    c.r[3] = P125_3_SUB_06013924_ADDR; c.r[6] = 0x20u; c.r[5] = 0x1Fu;
    { const uint32_t x = c.r[3]; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0601CDC2u, x); }
L_0601CDC6:
    c.r[0] = c.r[14]; c.r[15] += 16u;
    { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = x; }
}

/// @brief Recompile `0x060644C8`; create and initialize an object from `r5..r7` and return it in r0.
/// @details Calls the exact helpers observed in AOT and writes fields including offsets `0x26`,
/// `0x28`, `0x80`, `0xD4`, and `0x114`. The store to the stack slot at `0x0606451C` is the JSR
/// delay-slot effect and executes before entering the callee.
inline void native_060644C8(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u; st32(c.r[15], c.r[14]); c.r[0] = c.r[5]; c.r[3] = P125_3_SUB_06019344_ADDR;
    c.r[15] -= 4u; st32(c.r[15], c.r[13]); c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; st32(c.r[15], c.pr); c.r[15] -= 16u;
    st32(c.r[15] + 8u, c.r[4]); st16(c.r[15] + 4u, c.r[0]);
    c.r[0] = c.r[6]; st16(c.r[15] + 12u, c.r[0]); st16(c.r[15], c.r[7]);
    { const uint32_t x = c.r[3]; c.r[4] = 1u; SH2_POLL(c); native_jsr(c, 0x060644E0u, x); }
    c.t = p125_3_is_zero(c.r[0]) ? 1u : 0u;
    { const bool k = c.t != 0u; c.r[14] = c.r[0]; if (k) goto L_06064552; }
    c.r[13] = P125_3_644C8_OFFSET_D4; c.r[2] = ld32(c.r[15] + 8u); c.r[13] += c.r[14];
    c.r[0] = P125_3_644C8_OFFSET_114; c.r[3] = P125_3_SUB_0606DF28_ADDR;
    { const uint32_t x = c.r[3]; c.r[1] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x060644F4u, x); }
    c.r[0] = P125_3_644C8_OFFSET_B4; c.r[12] = 1u; c.r[3] = P125_3_SUB_0606DD04_ADDR;
    c.r[1] = 0u; st32(c.r[0] + c.r[14], c.r[1]); c.r[0] = P125_3_644C8_OFFSET_26;
    c.r[1] = 0xB3u; st16(c.r[0] + c.r[14], c.r[12]);
    c.r[0] = P125_3_644C8_OFFSET_28; st16(c.r[0] + c.r[14], c.r[12]);
    c.r[0] = p125_3_exts_w(ld16(c.r[15] + 4u)); st16(c.r[13] + 6u, c.r[0]); st16(c.r[13] + 8u, c.r[0]);
    c.r[0] = p125_3_exts_w(ld16(c.r[15] + 4u)); c.r[1] += c.r[0];
    { const uint32_t x = c.r[3]; c.r[0] = P125_3_644C8_ARG_9; SH2_POLL(c); native_jsr(c, 0x06064516u, x); }
    c.r[3] = P125_3_SUB_06009F44_ADDR;
    { const uint32_t x = c.r[3]; st16(c.r[13] + 12u, c.r[0]); SH2_POLL(c); native_jsr(c, 0x0606451Cu, x); }
    c.t = (c.r[0] & c.r[12]) == 0u ? 1u : 0u;
    if (c.t != 0u) goto L_06064528;
    c.r[0] = 0xFFFFFFFDu; goto L_0606452A;
L_06064528:
    c.r[0] = 3u;
L_0606452A:
    c.r[5] = P125_3_644C8_ARG_33; st16(c.r[13] + 14u, c.r[0]);
    c.r[0] = p125_3_exts_w(ld16(c.r[15])); c.r[6] = P125_3_PTR_06086130_ADDR; c.r[3] = c.r[0];
    c.r[0] <<= 2u; c.r[0] += c.r[3]; c.r[3] = P125_3_SUB_0601BF98_ADDR; c.r[0] <<= 2u;
    c.t = c.r[0] >> 31; c.r[0] <<= 1u; st16(c.r[13] + 16u, c.r[0]);
    c.r[0] = p125_3_exts_w(ld16(c.r[15])); c.r[0] <<= 2u; st16(c.r[13] + 18u, c.r[0]);
    { const uint32_t x = c.r[3]; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06064546u, x); }
    c.r[0] = p125_3_exts_w(ld16(c.r[15] + 12u)); c.r[1] = P125_3_644C8_OFFSET_80;
    c.r[1] += c.r[14]; st16(c.r[1], c.r[0]);
L_06064552:
    c.r[15] += 16u; { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u; c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = x; }
}

/// @brief Recompile `0x06079484`; validate the current player object and return status in r0.
/// @details Reads the active-object pointer at `*(0x06088504 + 0xB4)`. It returns 1 for a
/// different non-null object, 6 when helper `0x06078690` reports bit `0x40`, and otherwise calls
/// the observed object helpers. The temporary stack slot passed as `r5` to `0x0607D9E0` stores its
/// return value. The final active pointer is set or cleared only under the exact comparisons.
inline void native_06079484(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u; st32(c.r[15], c.r[14]); c.r[14] = c.r[4];
    c.r[15] -= 4u; st32(c.r[15], c.r[13]); c.r[15] -= 4u; st32(c.r[15], c.pr); c.r[15] -= 8u;
    c.r[13] = P125_3_PTR_06088504_ADDR; c.r[0] = P125_3_79484_OFFSET_B4;
    c.r[4] = ld32(c.r[13]); c.r[4] = ld32(c.r[0] + c.r[4]); c.t = (c.r[4] == c.r[14]) ? 1u : 0u;
    if (c.t != 0u) goto L_060794A2;
    c.t = p125_3_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t != 0u) goto L_060794A2;
    c.r[0] = P125_3_79484_RESULT_1; goto L_0607950C;
L_060794A2:
    c.r[3] = c.r[15]; c.r[7] = 0u; c.r[15] -= 4u; st32(c.r[15], c.r[3]);
    c.r[6] = c.r[7]; c.r[5] = c.r[7];
    { const uint32_t x = P125_3_SUB_06078690_ADDR; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x060794ACu, x); }
    c.r[15] += 4u; c.r[0] = ld32(c.r[15]); c.t = (c.r[0] & P125_3_79484_MASK_40) == 0u ? 1u : 0u;
    if (c.t != 0u) goto L_060794BC;
    c.r[0] = P125_3_79484_RESULT_6; goto L_0607950C;
L_060794BC:
    c.r[4] = c.r[14]; c.r[3] = P125_3_SUB_0607E11C_ADDR;
    { const uint32_t x = c.r[3]; c.r[4] += 108u; SH2_POLL(c); native_jsr(c, 0x060794C0u, x); }
    c.r[4] = c.r[0]; c.t = p125_3_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t == 0u) goto L_060794D4;
    c.r[3] = P125_3_SUB_0607DA62_ADDR;
    { const uint32_t x = c.r[3]; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x060794CCu, x); }
    goto L_060794DE;
L_060794D4:
    c.r[5] = c.r[15]; c.r[3] = P125_3_SUB_0607D9E0_ADDR; c.r[5] += 4u;
    { const uint32_t x = c.r[3]; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x060794DAu, x); }
L_060794DE:
    c.t = (c.r[0] == P125_3_79484_RESULT_6) ? 1u : 0u;
    { const bool k = c.t == 0u; c.r[4] = c.r[0]; if (k) goto L_060794FA; }
    c.r[3] = ld32(c.r[13]); c.r[0] = P125_3_79484_OFFSET_B4; c.r[2] = ld32(c.r[0] + c.r[3]);
    c.t = (c.r[2] == c.r[14]) ? 1u : 0u;
    if (c.t == 0u) goto L_0607950A;
    c.r[2] = ld32(c.r[13]); c.r[3] = 0u; c.r[0] = P125_3_79484_OFFSET_B4; st32(c.r[0] + c.r[2], c.r[3]);
    goto L_0607950A;
L_060794FA:
    c.r[2] = ld32(c.r[13]); c.r[0] = P125_3_79484_OFFSET_B4; c.r[0] = ld32(c.r[0] + c.r[2]);
    c.t = p125_3_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) goto L_0607950A;
    c.r[3] = ld32(c.r[13]); c.r[0] = P125_3_79484_OFFSET_B4; st32(c.r[0] + c.r[3], c.r[14]);
L_0607950A:
    c.r[0] = c.r[4];
L_0607950C:
    c.r[15] += 8u; { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = x; }
}

} // namespace thor::probe

#pragma once
/**
 * @file oth2_native_game_p125_1.hpp
 * @brief Native Master SH-2 overrides for P125 packet 1.
 *
 * Scope: patched NTSC `thor2_ntsc_patched_fe11d2fb`, `0TH2.BIN` functions
 * `0x06029B98`, `0x0602B934`, and `0x0607F33C`. Operations and T updates follow
 * the corresponding SaturnKit AOT bodies; `SH2_POLL` marks original call and
 * loop-back boundaries so guest instruction budget remains comparable.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p125_0th2_1.hpp"

namespace thor::probe {

/// @brief Compare actors `r4` and `r5` using state table `r4 + 0xD4`.
/// @details Returns the AOT boolean in r0. Reads signed halfwords at actor
/// offsets 12, 18, and 24, and calls `0x060182CA(r5)` before comparing modes.
inline void native_06029B98(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[13] = c.r[5];
    c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[12] = c.r[4];
    c.r[15] -= 4u; st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[11] = P125_1_29B98_VTABLE_OFFSET;
    c.r[0] = p125_1_exts_w(ld16(c.r[13] + 24u));
    c.r[3] = c.r[0];
    c.r[0] = p125_1_exts_w(ld16(c.r[13] + 12u));
    c.r[3] -= c.r[0];
    c.r[0] = p125_1_exts_w(ld16(c.r[12] + 24u));
    c.r[0] += 80u;
    c.t = p125_1_is_ge(c.r[0], c.r[3]) ? 1u : 0u;
    c.r[11] += c.r[12]; // Delay slot of bt/s 0x06029BB4.
    if (c.t == 0u) { c.r[0] = 0u; goto L_06029C32; }
    c.r[3] = P125_1_SUB_060182CA;
    c.r[4] = c.r[13]; // Delay slot of jsr @r3.
    SH2_POLL(c);
    native_jsr(c, 0x06029BC2u, c.r[3]);
    c.r[4] = c.r[0];
    c.r[0] = p125_1_exts_w(ld16(c.r[11] + 18u));
    c.r[1] = p125_1_exts_w(c.r[4]);
    c.t = c.r[0] == c.r[1] ? 1u : 0u;
    if (c.t == 0u) goto L_06029BE8;
    c.r[0] = 1u; goto L_06029C32;
L_06029BE8:
    c.r[0] = p125_1_exts_w(ld16(c.r[11] + 18u));
    c.t = c.r[0] == 0u ? 1u : 0u;
    if (c.t != 0u) goto L_06029C02;
    c.t = c.r[0] == 1u ? 1u : 0u;
    if (c.t != 0u) goto L_06029C16;
    c.t = c.r[0] == 2u ? 1u : 0u;
    if (c.t != 0u) goto L_06029C26;
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t != 0u) goto L_06029C16;
    c.t = c.r[0] == 4u ? 1u : 0u;
    if (c.t != 0u) goto L_06029C26;
    c.r[0] = 1u; goto L_06029C32;
L_06029C02:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t == 0u) goto L_06029C30;
    c.r[0] = p125_1_exts_w(ld16(c.r[12] + 24u));
    c.r[3] = c.r[0];
    c.r[0] = p125_1_exts_w(ld16(c.r[13] + 24u));
    c.t = p125_1_is_gt(c.r[3], c.r[0]) ? 1u : 0u;
    if (c.t == 0u) goto L_06029C30;
    c.r[0] = 0u; goto L_06029C32;
L_06029C16:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 2u ? 1u : 0u;
    if (c.t != 0u) { c.r[0] = 0u; goto L_06029C32; }
    c.r[0] = c.r[1];
    c.t = c.r[0] == 4u ? 1u : 0u;
    if (c.t == 0u) goto L_06029C30;
    c.r[0] = 0u; goto L_06029C32;
L_06029C26:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t == 0u) goto L_06029C30;
    c.r[0] = 0u; goto L_06029C32;
L_06029C30:
    c.r[0] = 1u;
L_06029C32:
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

/// @brief Compare actors `r4` and `r5` using their mode table at `r4 + 0xD4`.
/// @details Returns the AOT boolean in r0; this sibling reads the mode halfword
/// at table offset `+10` and otherwise follows the same signed actor checks.
inline void native_0602B934(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[13] = c.r[5];
    c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[12] = c.r[4];
    c.r[15] -= 4u; st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[11] = P125_1_2B934_VTABLE_OFFSET;
    c.r[0] = p125_1_exts_w(ld16(c.r[13] + 24u)); c.r[3] = c.r[0];
    c.r[0] = p125_1_exts_w(ld16(c.r[13] + 12u)); c.r[3] -= c.r[0];
    c.r[0] = p125_1_exts_w(ld16(c.r[12] + 24u)); c.r[0] += 80u;
    c.t = p125_1_is_ge(c.r[0], c.r[3]) ? 1u : 0u;
    c.r[11] += c.r[12]; // Delay slot of bt/s 0x0602B950.
    if (c.t == 0u) { c.r[0] = 0u; goto L_0602B9B6; }
    c.r[3] = P125_1_SUB_060182CA;
    c.r[4] = c.r[13]; // Delay slot of jsr @r3.
    SH2_POLL(c);
    native_jsr(c, 0x0602B95Eu, c.r[3]);
    c.r[4] = c.r[0];
    c.r[0] = p125_1_exts_w(ld16(c.r[11] + 10u));
    c.r[1] = p125_1_exts_w(c.r[4]);
    c.t = c.r[0] == c.r[1] ? 1u : 0u;
    if (c.t == 0u) goto L_0602B96C;
    c.r[0] = 1u; goto L_0602B9B6;
L_0602B96C:
    c.r[0] = p125_1_exts_w(ld16(c.r[11] + 10u));
    c.t = c.r[0] == 0u ? 1u : 0u;
    if (c.t != 0u) goto L_0602B986;
    c.t = c.r[0] == 1u ? 1u : 0u;
    if (c.t != 0u) goto L_0602B99A;
    c.t = c.r[0] == 2u ? 1u : 0u;
    if (c.t != 0u) goto L_0602B9AA;
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t != 0u) goto L_0602B99A;
    c.t = c.r[0] == 4u ? 1u : 0u;
    if (c.t != 0u) goto L_0602B9AA;
    c.r[0] = 1u; goto L_0602B9B6;
L_0602B986:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t == 0u) goto L_0602B9B4;
    c.r[0] = p125_1_exts_w(ld16(c.r[12] + 24u)); c.r[3] = c.r[0];
    c.r[0] = p125_1_exts_w(ld16(c.r[13] + 24u));
    c.t = p125_1_is_gt(c.r[3], c.r[0]) ? 1u : 0u;
    if (c.t == 0u) goto L_0602B9B4;
    c.r[0] = 0u; goto L_0602B9B6;
L_0602B99A:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 2u ? 1u : 0u;
    if (c.t != 0u) { c.r[0] = 0u; goto L_0602B9B6; }
    c.r[0] = c.r[1];
    c.t = c.r[0] == 4u ? 1u : 0u;
    if (c.t == 0u) goto L_0602B9B4;
    c.r[0] = 0u; goto L_0602B9B6;
L_0602B9AA:
    c.r[0] = c.r[1];
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t == 0u) goto L_0602B9B4;
    c.r[0] = 0u; goto L_0602B9B6;
L_0602B9B4:
    c.r[0] = 1u;
L_0602B9B6:
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

/// @brief Apply one indexed item update to the guest player's record.
/// @details Inputs are `r4` player record and `r4/r5/r6/r7` item operands.
/// Error paths return -7 or -8. Success writes two item bytes, stores the
/// callee's result into the record, increments its count, and calls `0x0607FCA0`.
inline void native_0607F33C(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[0] = 84u;
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[14] = P125_1_7F33C_STATUS_TABLE;
    c.r[1] = ld32(c.r[14]);
    c.r[1] = ld32(c.r[0] + c.r[1]);
    c.r[0] = ld32(c.r[14]); c.r[0] += 24u;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[4])));
    c.t = c.r[0] == 1u ? 1u : 0u;
    if (c.t == 0u) { c.r[0] = P125_1_7F33C_ERROR_MINUS_7; goto L_0607F3C4; }
    c.r[2] = 24u;
    c.t = static_cast<int32_t>(c.r[1]) >= static_cast<int32_t>(c.r[2]) ? 1u : 0u;
    if (c.t != 0u) { c.r[0] = P125_1_7F33C_ERROR_MINUS_8; goto L_0607F3C4; }
    c.r[2] = ld32(c.r[14]);
    c.r[0] = 88u;
    c.r[0] = ld32(c.r[0] + c.r[2]);
    c.t = c.r[0] == 0u ? 1u : 0u;
    if (c.t == 0u) goto L_0607F376;
    c.r[3] = ld32(c.r[14]); c.r[2] = 1u; c.r[0] = 88u;
    st32(c.r[0] + c.r[3], c.r[2]);
L_0607F376:
    c.r[13] = c.r[1];
    c.r[4] &= 0xFFu;
    c.r[5] &= 0xFFu;
    c.r[2] = ld32(c.r[14]);
    c.r[13] <<= 2u;
    c.r[0] = c.r[5];
    c.r[2] += 92u;
    c.r[13] <<= 2u;
    c.r[2] += c.r[13];
    st8(c.r[2], c.r[4]);
    c.r[2] = ld32(c.r[14]); c.r[2] += 92u; c.r[2] += c.r[13];
    st8(c.r[2] + 1u, c.r[0]);
    c.r[2] = c.r[6];
    c.r[3] = P125_1_7F33C_SUB_06071AE4;
    c.r[1] = ld32(c.r[14]); c.r[1] += 92u; c.r[1] += c.r[13]; c.r[1] += 2u;
    c.r[0] = 6u; // Delay slot of jsr @r3.
    SH2_POLL(c);
    native_jsr(c, 0x0607F3A2u, c.r[3]);
    c.r[0] = 84u;
    c.r[3] = ld32(c.r[14]); c.r[3] += 92u; c.r[3] += c.r[13];
    st32(c.r[3] + 8u, c.r[7]);
    c.r[3] = ld32(c.r[14]);
    c.r[2] = ld32(c.r[15] + 16u);
    c.r[3] += 92u;
    c.r[13] += c.r[3];
    st32(c.r[13] + 12u, c.r[2]);
    c.r[3] = ld32(c.r[14]);
    c.r[2] = ld32(c.r[0] + c.r[3]);
    c.r[2] += 1u;
    st32(c.r[0] + c.r[3], c.r[2]);
    c.r[4] = c.r[15]; // Delay slot of bsr 0x0607FCA0.
    SH2_POLL(c);
    native_jsr(c, 0x0607F3C2u, P125_1_7F33C_SUB_0607FCA0);
    c.r[0] = 0u;
L_0607F3C4:
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

} // namespace thor::probe

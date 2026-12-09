#pragma once
/**
 * @file oth2_native_game_p128_4.hpp
 * @brief Direct native Master SH-2 implementations for P128 packet 4.
 *
 * Source: patched NTSC `0TH2.BIN` / `TH2.LOW`, revision `thor2_ntsc_patched_fe11d2fb`.
 * Guest structures and stack locals stay in Saturn memory; polls match the canonical AOT edges.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p128_0th2_4.hpp"

namespace thor::probe {

/// @brief Check an actor against up to two guest records and return one on a match.
/// @param c Master SH-2 state; `r4` is the actor pointer and `r5` is the initial record pointer.
/// @return One when the actor matches either record, otherwise zero.
/// @details Uses signed guest coordinates/bytes. The stride update at `0x002EB0F4` executes
/// on both edges; polling occurs only on the taken loop backedge.
inline void native_002EB050(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[5] = P128_4_ACTOR_BASE; c.r[3] = 0x060917B6u;
    c.r[0] = p128_4_exts_b(ld8(c.r[3]));
    c.t = c.r[0] == 0u;
    if (!c.t) goto L_002EB066;
    c.r[0] = 0x72u;
    c.r[2] = p128_4_exts_w(ld16(c.r[0] + c.r[5]));
    c.t = c.r[2] == 0u;
    if (!c.t) goto L_002EB078;
L_002EB066:
    c.r[0] = 0u; goto L_002EB0FA;
L_002EB078:
    c.r[0] = p128_4_exts_w(ld16(c.r[4] + 16u)); c.r[6] = c.r[0];
    c.r[0] = 0x1Fu; c.r[14] = p128_4_exts_b(ld8(c.r[0] + c.r[4])); c.r[14] += c.r[6];
    c.r[0] = 0x20u; c.r[13] = p128_4_exts_b(ld8(c.r[0] + c.r[4])); c.r[13] += c.r[6];
    c.r[0] = p128_4_exts_w(ld16(c.r[4] + 20u)); c.r[6] = c.r[0];
    c.r[0] = 0x21u; c.r[7] = p128_4_exts_b(ld8(c.r[0] + c.r[4])); c.r[7] += c.r[6];
    c.r[0] = 0x22u; c.r[1] = p128_4_exts_b(ld8(c.r[0] + c.r[4])); c.r[1] += c.r[6];
    c.r[6] = 2u;
L_002EB09A:
    c.r[0] = p128_4_exts_w(ld16(c.r[5])); c.t = c.r[0] == 1u;
    if (!c.t) goto L_002EB0EE;
    c.r[0] = p128_4_exts_w(ld16(c.r[4] + 24u)); c.r[3] = c.r[0];
    c.r[0] = p128_4_exts_w(ld16(c.r[5] + 24u)); c.t = c.r[3] == c.r[0];
    if (!c.t) goto L_002EB0EE;
    c.r[3] = p128_4_exts_w(c.r[14]); c.r[0] = p128_4_exts_w(ld16(c.r[5] + 16u));
    c.r[2] = c.r[5] + 32u; c.r[2] = p128_4_exts_b(ld8(c.r[2])); c.r[0] += c.r[2];
    c.t = static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[0]);
    if (c.t) goto L_002EB0EE;
    c.r[2] = p128_4_exts_w(c.r[13]); c.r[0] = p128_4_exts_w(ld16(c.r[5] + 16u));
    c.r[3] = p128_4_exts_b(ld8(c.r[5] + 31u)); c.r[0] += c.r[3];
    c.t = static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[0]);
    if (!c.t) goto L_002EB0EE;
    c.r[3] = p128_4_exts_w(c.r[7]); c.r[0] = p128_4_exts_w(ld16(c.r[5] + 20u));
    c.r[2] = p128_4_exts_b(ld8(c.r[5] + 34u)); c.r[0] += c.r[2];
    c.t = static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[0]);
    if (c.t) goto L_002EB0EE;
    c.r[2] = p128_4_exts_w(c.r[1]); c.r[0] = p128_4_exts_w(ld16(c.r[5] + 20u));
    c.r[3] = p128_4_exts_b(ld8(c.r[5] + 33u)); c.r[0] += c.r[3];
    c.t = static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[0]);
    if (!c.t) goto L_002EB0EE;
    c.r[0] = 1u; goto L_002EB0FA;
L_002EB0EE:
    c.r[6] -= 1u; c.r[3] = P128_4_ACTOR_STRIDE;
    c.t = static_cast<int32_t>(c.r[6]) > 0;
    c.r[5] += c.r[3]; // `bt/s` delay slot: the second actor pointer advances on both edges.
    if (c.t) { SH2_POLL(c); goto L_002EB09A; }
    c.r[0] = 0u;
L_002EB0FA:
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief OR guest words from the actor's signed-coordinate rectangle and return the mask.
/// @param c Master SH-2 state; `r4` points to the actor whose rectangle is read.
/// @return Bitwise OR of the addressed guest grid words, accumulated in `r0`.
/// @details The nested loops poll only their taken backedges. Signed halfword truncations and
/// repeated SHAR operations are preserved because negative values also set observable SH-2 T.
inline void native_0600E02C(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u; st32(c.r[15], c.r[14]); c.r[7] = 0u;
    c.r[15] -= 4u; st32(c.r[15], c.r[12]); c.r[14] = c.r[7];
    c.r[15] -= 4u; st32(c.r[15], c.r[10]); c.r[15] -= 4u; st32(c.r[15], c.r[9]); c.r[15] -= 4u;
    c.r[0] = p128_4_exts_w(ld16(c.r[4] + 16u)); c.r[5] = c.r[0];
    c.r[0] = 0x26u; c.r[6] = p128_4_exts_w(ld16(c.r[0] + c.r[4]));
    st16(c.r[15], c.r[6]); c.r[3] = p128_4_exts_w(ld16(c.r[15])); c.r[6] += c.r[5];
    c.r[0] = p128_4_exts_w(ld16(c.r[4] + 20u)); c.r[5] -= c.r[3]; c.r[5] = p128_4_exts_w(c.r[5]);
    c.r[5] = p128_4_shar(c.r[5], c.t); c.r[5] = p128_4_shar(c.r[5], c.t); c.r[5] = p128_4_shar(c.r[5], c.t);
    c.r[6] = p128_4_exts_w(c.r[6]); c.r[6] = p128_4_shar(c.r[6], c.t);
    c.r[6] = p128_4_shar(c.r[6], c.t); c.r[6] = p128_4_shar(c.r[6], c.t); c.r[6] -= c.r[5];
    c.r[9] = c.r[6] + 1u; c.r[6] = c.r[0]; c.r[0] = 0x28u;
    c.r[3] = p128_4_exts_w(ld16(c.r[0] + c.r[4])); st16(c.r[15], c.r[3]); c.r[4] = c.r[6];
    c.r[2] = P128_4_GRID_BASE; c.r[5] = p128_4_exts_w(c.r[5]); c.r[1] = 0x200u;
    c.r[4] += c.r[3]; c.r[3] = p128_4_exts_w(ld16(c.r[15])); c.r[4] = p128_4_exts_w(c.r[4]);
    c.r[6] -= c.r[3]; c.r[6] = p128_4_exts_w(c.r[6]);
    c.r[6] = p128_4_shar(c.r[6], c.t); c.r[6] = p128_4_shar(c.r[6], c.t); c.r[6] = p128_4_shar(c.r[6], c.t);
    c.r[4] = p128_4_shar(c.r[4], c.t); c.r[4] = p128_4_shar(c.r[4], c.t); c.r[4] = p128_4_shar(c.r[4], c.t);
    c.r[4] -= c.r[6]; c.r[10] = c.r[4] + 1u; c.r[12] = p128_4_exts_w(c.r[6]);
    c.r[12] <<= 2u; c.r[12] <<= 2u; c.r[12] <<= 2u;
    c.t = (c.r[12] >> 31u) != 0u; c.r[12] <<= 1u; c.r[12] <<= 2u;
    c.r[5] <<= 2u; c.r[12] += c.r[5]; c.r[12] += c.r[2]; c.r[6] = c.r[14];
    goto L_0600E0BC; // Original BRA delay slot loads r6 before entering the outer loop.
L_0600E0A4:
    c.r[0] = c.r[12]; c.r[5] = p128_4_exts_w(c.r[9]);
    c.t = static_cast<int32_t>(c.r[5]) > 0;
    c.r[4] = c.r[7]; // `bf/s` slot executes on either edge.
    if (!c.t) goto L_0600E0B8;
L_0600E0AE:
    c.r[4] += 1u; c.r[3] = ld32(c.r[0]); c.r[0] += 4u;
    c.t = static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[5]);
    c.r[14] |= c.r[3]; // Inner `bf/s` delay slot executes before both exit and backedge.
    if (!c.t) { SH2_POLL(c); goto L_0600E0AE; }
L_0600E0B8:
    c.r[12] += c.r[1]; c.r[6] += 1u;
L_0600E0BC:
    c.r[3] = p128_4_exts_w(c.r[10]); c.t = static_cast<int32_t>(c.r[6]) >= static_cast<int32_t>(c.r[3]);
    if (!c.t) { SH2_POLL(c); goto L_0600E0A4; }
    c.r[0] = c.r[14]; c.r[15] += 4u;
    c.r[9] = ld32(c.r[15]); c.r[15] += 4u; c.r[10] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Update an actor's optional target and clamp its guest height adjustment.
/// @param c Master SH-2 state; `r4` points to the actor record.
/// @details Uses a four-byte guest local as mutable long state, preserving signed comparisons,
/// 32-bit wrap, and distinct inclusive/exclusive bounds. Both helper calls retain AOT polls.
inline void native_0603EE0A(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u; st32(c.r[15], c.r[14]); c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4]; c.r[15] -= 4u; st32(c.r[15], c.pr); c.r[15] -= 4u;
    c.r[13] = c.r[14] + 0xD4u; c.r[4] = ld32(c.r[13] + 4u);
    c.t = c.r[4] == 0u; if (c.t) goto L_0603EE30;
    c.r[0] = 0xBCu; c.r[3] = ld32(c.r[0] + c.r[4]);
    c.t = static_cast<int32_t>(c.r[3]) >= 0; if (!c.t) goto L_0603EE30;
    c.r[1] = 0x24u; c.r[0] = p128_4_exts_w(ld16(c.r[4] + 24u)); c.r[1] += c.r[13];
    st16(c.r[1], c.r[0]); goto L_0603EE54;
L_0603EE30:
    c.r[0] = 0xBCu; c.r[2] = ld32(c.r[0] + c.r[14]);
    c.t = static_cast<int32_t>(c.r[2]) >= 0; if (!c.t) goto L_0603EE54;
    c.r[2] = 0x060182CAu; c.r[4] = c.r[14]; c.pr = 0x0603EE3Eu; SH2_POLL(c); native_jsr(c, 0x0603EE3Eu, c.r[2]);
    c.r[6] = 1u; c.r[3] = 0x0601BE92u; c.r[6] &= c.r[0];
    c.r[0] = p128_4_exts_w(ld16(c.r[14] + 20u)); c.r[5] = c.r[0];
    c.r[0] = p128_4_exts_w(ld16(c.r[14] + 16u)); c.r[4] = c.r[0];
    c.pr = 0x0603EE4Eu; SH2_POLL(c); native_jsr(c, 0x0603EE4Eu, c.r[3]);
    c.r[1] = 0x24u; c.r[1] += c.r[13]; st16(c.r[1], c.r[0]);
L_0603EE54:
    c.r[3] = ld32(c.r[13] + 8u); c.r[4] = c.r[15]; c.r[5] = 0xC00u; st32(c.r[4], c.r[3]);
    c.r[0] = p128_4_exts_w(ld16(c.r[14] + 24u)); c.r[3] = 0x24u; c.r[3] += c.r[13];
    c.r[3] = p128_4_exts_w(ld16(c.r[3])); c.r[3] += 40u;
    c.t = static_cast<int32_t>(c.r[0]) >= static_cast<int32_t>(c.r[3]);
    if (!c.t) goto L_0603EE98;
    c.r[3] = ld32(c.r[4]); c.r[3] -= c.r[5]; c.r[2] = c.r[3]; st32(c.r[4], c.r[3]);
    c.r[5] = 0xFFFF3000u; c.t = static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[5]);
    if (c.t) goto L_0603EEB6;
    st32(c.r[4], c.r[5]); goto L_0603EEB6;
L_0603EE98:
    c.r[0] = p128_4_exts_w(ld16(c.r[14] + 24u)); c.r[3] = 0x24u; c.r[3] += c.r[13];
    c.r[3] = p128_4_exts_w(ld16(c.r[3])); c.r[3] += 36u;
    c.t = static_cast<int32_t>(c.r[0]) > static_cast<int32_t>(c.r[3]);
    if (c.t) goto L_0603EEB6;
    c.r[3] = ld32(c.r[4]); c.r[3] += c.r[5]; c.r[2] = c.r[3]; st32(c.r[4], c.r[3]);
    c.r[5] = 0xD000u; c.t = static_cast<int32_t>(c.r[2]) > static_cast<int32_t>(c.r[5]);
    if (!c.t) goto L_0603EEB6;
    st32(c.r[4], c.r[5]);
L_0603EEB6:
    c.r[2] = ld32(c.r[4]); st32(c.r[13] + 8u, c.r[2]); c.r[3] = ld32(c.r[4]);
    c.r[1] = ld32(c.r[14] + 52u); c.r[1] += c.r[3]; st32(c.r[14] + 52u, c.r[1]);
    c.r[15] += 4u; { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

} // namespace thor::probe

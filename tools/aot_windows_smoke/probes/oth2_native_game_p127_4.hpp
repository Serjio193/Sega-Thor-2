#pragma once
/**
 * @file oth2_native_game_p127_4.hpp
 * @brief Direct native Master SH-2 overrides for P127 packet 4.
 *
 * Source: patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`. Guest state and
 * actor pointers use Saturn addresses; calls retain their original scheduler poll points.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p127_0th2_4.hpp"

namespace thor::probe {

/// @brief Compare two guest object records and return the first accepted guest pointer.
/// @param c Master SH-2 state; `r4` is the first guest actor/object pointer and `r5` the second.
/// @return Guest pointer selected by the original helpers, or zero when neither accepts it.
/// @details Writes call arguments on the guest stack, calls the same helpers in order, and
/// returns through the caller PR. Each helper call is preceded by its AOT scheduler poll.
inline void native_0603359E(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4]; c.r[3] = P127_4_ACTOR_FIELD;
    c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; st32(c.r[15], c.r[11]);
    c.r[3] += c.r[14];
    c.r[15] -= 4u; st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[15] -= 8u;
    st16(c.r[15], c.r[5]); st32(c.r[15] + 4u, c.r[3]);
    c.r[5] = c.r[3]; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[15]))));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[5] + 4u))));
    c.r[3] = 0x0600406Cu; c.r[5] = c.r[0];
    SH2_POLL(c); native_jsr(c, 0x060335C4u, c.r[3]);
    c.r[4] = 0x06088D14u; c.r[10] = c.r[0]; c.r[13] = 0x114u; c.r[12] = c.r[4];
    c.r[2] = 0x060193A6u; c.r[13] += c.r[4];
    SH2_POLL(c); native_jsr(c, 0x060335D2u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06033610;
    c.r[6] = c.r[10]; c.r[3] = 0x0601B1E8u; c.r[5] = c.r[12]; c.r[4] = c.r[14];
    SH2_POLL(c); native_jsr(c, 0x060335E0u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06033610;
    c.r[3] = 0x0601BE20u; c.r[5] = c.r[12]; c.r[4] = c.r[14];
    SH2_POLL(c); native_jsr(c, 0x060335ECu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (!c.t) goto L_06033610;
    c.r[11] = 1u; goto L_06033612;
L_06033610:
    c.r[11] = 0u;
L_06033612:
    c.r[2] = 0x060193A6u; c.r[4] = c.r[13];
    SH2_POLL(c); native_jsr(c, 0x06033618u, c.r[2]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_0603363A;
    c.r[3] = 0x0601B1E8u; c.r[6] = c.r[10]; c.r[5] = c.r[13]; c.r[4] = c.r[14];
    SH2_POLL(c); native_jsr(c, 0x06033626u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_0603363A;
    c.r[5] = c.r[13]; c.r[3] = 0x0601BE20u; c.r[4] = c.r[14];
    SH2_POLL(c); native_jsr(c, 0x06033632u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (!c.t) goto L_0603363A;
    c.r[4] = 1u; goto L_0603363C;
L_0603363A:
    c.r[4] = 0u;
L_0603363C:
    c.r[0] = c.r[11]; c.r[0] |= c.r[4]; c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06033650;
    c.t = (c.r[11] & c.r[11]) == 0u ? 1u : 0u;
    if (c.t) goto L_0603364C;
    c.r[0] = c.r[12]; goto L_06033652;
L_0603364C:
    c.r[0] = c.r[13]; goto L_06033652;
L_06033650:
    c.r[0] = 0u;
L_06033652:
    c.r[15] += 8u;
    { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[10] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Convert a random guest value into one bounded actor update and return its result.
/// @param c Master SH-2 state; `r4` is the source argument consumed by the random helper.
/// @return Result from the selected guest tail, or the pre-existing accumulator on early exit.
/// @details Saves/restores guest MACL on the guest stack. The four RNG reads and their polls
/// remain ordered; the final tail is intentionally not polled because the source AOT is not.
inline void native_0604C328(SH2Context& c) {
    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[15] -= 4u; st32(c.r[15], c.macl);
    c.r[14] = 0x06009F44u; c.r[13] = c.r[4];
    SH2_POLL(c); native_jsr(c, 0x0604C336u, c.r[14]);
    c.r[2] = 100u; c.r[3] = 0xFFFFu; c.r[1] = 10u; c.r[0] &= c.r[3];
    c.macl = c.r[0] * c.r[2]; c.r[0] = c.macl; c.r[4] = c.r[0]; c.r[4] >>= 16u;
    c.t = static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[1]) ? 1u : 0u;
    if (c.t) goto L_0604C3CC;
    SH2_POLL(c); native_jsr(c, 0x0604C34Eu, c.r[14]);
    c.t = (c.r[0] & 1u) == 0u ? 1u : 0u;
    if (c.t) goto L_0604C38C;
    SH2_POLL(c); native_jsr(c, 0x0604C356u, c.r[14]);
    c.r[0] &= 7u;
    c.t = c.r[0] == 0u; if (c.t) goto L_0604C37C;
    c.t = c.r[0] == 1u; if (c.t) goto L_0604C37C;
    c.t = c.r[0] == 2u; if (c.t) goto L_0604C37C;
    c.t = c.r[0] == 3u; if (c.t) goto L_0604C37C;
    c.t = c.r[0] == 4u; if (c.t) goto L_0604C380;
    c.t = c.r[0] == 5u; if (c.t) goto L_0604C380;
    c.t = c.r[0] == 6u; if (c.t) goto L_0604C384;
    c.t = c.r[0] == 7u; if (c.t) goto L_0604C388;
    goto L_0604C3B4;
L_0604C37C: c.r[7] = 47u; goto L_0604C3B4;
L_0604C380: c.r[7] = 48u; goto L_0604C3B4;
L_0604C384: c.r[7] = 49u; goto L_0604C3B4;
L_0604C388: c.r[7] = 26u; goto L_0604C3B4;
L_0604C38C:
    SH2_POLL(c); native_jsr(c, 0x0604C390u, c.r[14]); c.r[0] &= 3u;
    c.t = c.r[0] == 0u; if (c.t) goto L_0604C3A6;
    c.t = c.r[0] == 1u; if (c.t) goto L_0604C3AA;
    c.t = c.r[0] == 2u; if (c.t) goto L_0604C3AE;
    c.t = c.r[0] == 3u; if (c.t) goto L_0604C3B2;
    goto L_0604C3B4;
L_0604C3A6: c.r[7] = 41u; goto L_0604C3B4;
L_0604C3AA: c.r[7] = 42u; goto L_0604C3B4;
L_0604C3AE: c.r[7] = 43u; goto L_0604C3B4;
L_0604C3B2: c.r[7] = 44u;
L_0604C3B4:
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[13] + 24u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[13] + 20u))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[13] + 16u))));
    { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.macl = v; }
    { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[3] = 0x06016BAEu; c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // RTS delay slot of the tail transfer.
    native_tail_jmp(c, c.r[3]); return;
L_0604C3CC:
    { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.macl = v; }
    { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Initialize guest actor fields for each accepted source record.
/// @param c Master SH-2 state; `r4` is the actor pointer and signed `r5` is the record count.
/// @details Writes actor fields and copies selected record words through guest addresses.
/// `r11 += 12` is the branch delay slot on both loop exit and continuation; poll occurs only
/// on the taken backedge, and saved guest arguments remain in the guest stack frame.
inline void native_0604B428(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u; st32(c.r[15], c.r[14]); c.r[3] = c.r[5];
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.t = static_cast<int32_t>(c.r[3]) > 0 ? 1u : 0u;
    c.r[15] -= 4u; st32(c.r[15], c.r[12]); c.r[13] = 0u;
    c.r[15] -= 4u; st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; st32(c.r[15], c.r[10]); c.r[10] = c.r[13];
    c.r[11] = P127_4_OBJECT_ARRAY; c.r[9] = 8u;
    c.r[15] -= 4u; st32(c.r[15], c.r[8]); c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[8] = 0x001E0000u; c.r[15] -= 8u;
    st32(c.r[15] + 4u, c.r[4]); st32(c.r[15], c.r[5]);
    c.r[12] = 9u; // Delay slot of the initial bf/s; executes on both edges.
    if (!c.t) goto L_0604B4B2;
L_0604B450:
    c.r[3] = 0x06019344u; c.r[4] = 0x3Cu;
    SH2_POLL(c); native_jsr(c, 0x0604B456u, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    { const bool failed = c.t != 0u; c.r[14] = c.r[0]; if (failed) goto L_0604B4B2; }
    c.r[4] = ld32(c.r[15] + 4u); c.r[3] = 0x06019386u; c.r[5] = c.r[14];
    SH2_POLL(c); native_jsr(c, 0x0604B464u, c.r[3]);
    c.r[4] = P127_4_ACTOR_FIELD; c.r[2] = 4u; c.r[0] = 30u; c.r[3] = 6u;
    st8(c.r[0] + c.r[14], c.r[2]); c.r[5] = c.r[11]; c.r[0] = 126u; c.r[1] = 60u;
    st16(c.r[0] + c.r[14], c.r[12]); c.r[4] += c.r[14]; c.r[0] = 76u;
    c.r[1] += c.r[14]; st16(c.r[0] + c.r[14], c.r[12]);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(c.r[14] + 7u))));
    c.r[0] |= 0x10u; st8(c.r[14] + 7u, c.r[0]); c.r[0] = 95u;
    st8(c.r[0] + c.r[14], c.r[13]); c.r[0] = 38u; st16(c.r[0] + c.r[14], c.r[9]);
    c.r[0] = 40u; st16(c.r[0] + c.r[14], c.r[3]); c.r[0] += 98u;
    st16(c.r[0] + c.r[14], c.r[13]);
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[11]))));
    c.r[0] = 56u; st16(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[5] + 2u))));
    st16(c.r[1], c.r[0]); st32(c.r[14] + 52u, c.r[8]);
    c.r[3] = ld32(c.r[5] + 4u); st32(c.r[4], c.r[3]);
    c.r[2] = ld32(c.r[5] + 8u); c.r[10] += 1u; st32(c.r[4] + 4u, c.r[2]);
    c.r[3] = ld32(c.r[15]); c.t = static_cast<int32_t>(c.r[10]) >= static_cast<int32_t>(c.r[3]) ? 1u : 0u;
    c.r[11] += 12u; // Branch delay slot executes on either edge.
    if (!c.t) { SH2_POLL(c); goto L_0604B450; }
L_0604B4B2:
    c.r[15] += 8u;
    { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[8] = ld32(c.r[15]); c.r[15] += 4u; c.r[9] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = ld32(c.r[15]); c.r[15] += 4u; c.r[11] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u; c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

} // namespace thor::probe

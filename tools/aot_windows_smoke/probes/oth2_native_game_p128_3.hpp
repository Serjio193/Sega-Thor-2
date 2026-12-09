#pragma once
/**
 * @file oth2_native_game_p128_3.hpp
 * @brief Direct native Master SH-2 translations for P128 packet 3.
 *
 * Scope: patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`. All pointers,
 * stack locals, globals, and object fields below remain 32-bit Saturn guest addresses.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p128_0th2_3.hpp"

namespace thor::probe {

/// @brief Advance one actor state and update the guest global event byte when required.
/// @param c Master SH-2 context; `r4` points to the actor object.
/// @return Returns through the incoming PR unless state 10 tail-dispatches to `0x06013924`.
/// @details Preserves actor fields `+0x4C`, `+0x5C`, `+0x7E`, and `+0xD4`, the global actor
/// values at `0x06088D14`, and the event byte at `0x060917BE`. Both conditional delay slots
/// assign their guest arguments on either edge. The final JMP restores r14 in its slot and has
/// no poll; the two preceding helper calls each poll immediately before the guest call.
inline void native_060287D8(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[6] = 1u;
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[4] = P128_3_ACTOR_SCRATCH;
    c.r[13] = P128_3_GLOBAL_ACTOR;
    c.r[0] = p128_3_exts_b(ld8(c.r[14] + 5u));
    c.t = (c.r[0] & c.r[6]) == 0u ? 1u : 0u;
    { const bool take = c.t != 0u; c.r[4] += c.r[14]; if (take) goto L_0602889E; }
    c.r[0] = 0x4Cu;
    c.r[0] = p128_3_exts_w(ld16(c.r[0] + c.r[14]));
    c.t = c.r[0] == 11u ? 1u : 0u;
    { const bool take = c.t == 0u; c.r[5] = 0u; if (take) goto L_06028830; }
    c.r[2] = 10u;
    c.r[0] = 0x4Cu;
    st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = 0x5Cu;
    c.r[0] = p128_3_exts_b(ld8(c.r[0] + c.r[14]));
    st16(c.r[4] + 18u, c.r[0]);
    c.r[0] = 0x5Cu;
    st8(c.r[0] + c.r[14], c.r[5]);
    goto L_0602889E;

L_06028830:
    c.r[0] = 0x4Cu;
    c.r[0] = p128_3_exts_w(ld16(c.r[0] + c.r[14]));
    c.t = c.r[0] == 10u ? 1u : 0u;
    if (!c.t) goto L_0602886A;
    c.r[3] = 0x0600DF24u;
    c.r[2] = 12u;
    c.r[0] = 0x4Cu;
    st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = p128_3_exts_w(ld16(c.r[13] + 16u));
    c.r[0] <<= 16u;
    st32(c.r[14] + 16u, c.r[0]);
    c.r[0] = p128_3_exts_w(ld16(c.r[13] + 20u));
    c.r[0] <<= 16u;
    st32(c.r[14] + 20u, c.r[0]);
    c.pr = 0x06028850u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06028850u, 0x0600DF24u);
    c.r[2] = 0x060183D4u;
    c.r[6] = 0x10u;
    c.r[5] = c.r[13];
    c.r[4] = c.r[14];
    c.pr = 0x06028856u; SH2_POLL(c); native_jsr(c, 0x06028856u, c.r[2]);
    c.r[6] = 0x20u;
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[5] = 0x73u;
    c.r[3] = 0x06013924u;
    c.r[4] = c.r[14];
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
    native_tail_jmp(c, c.r[3]);
    return;

L_0602886A:
    c.r[0] = 0x4Cu;
    c.r[0] = p128_3_exts_w(ld16(c.r[0] + c.r[14]));
    c.t = c.r[0] == 12u ? 1u : 0u;
    if (!c.t) goto L_06028882;
    c.r[2] = 13u;
    c.r[0] = 0x4Cu;
    st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = p128_3_exts_w(ld16(c.r[4] + 18u));
    c.r[3] = c.r[0];
    c.r[0] = 0x5Cu;
    st8(c.r[0] + c.r[14], c.r[3]);
    goto L_0602889E;

L_06028882:
    c.r[0] = 0x4Cu;
    c.r[0] = p128_3_exts_w(ld16(c.r[0] + c.r[14]));
    c.t = c.r[0] == 13u ? 1u : 0u;
    if (!c.t) goto L_0602889E;
    c.r[7] = 0x1Eu;
    c.r[3] = P128_3_GLOBAL_EVENT_BYTE;
    c.r[4] = c.r[14];
    c.r[0] = 0x7Eu;
    st16(c.r[0] + c.r[4], c.r[6]);
    c.r[0] = 0x4Cu;
    st16(c.r[0] + c.r[4], c.r[5]);
    c.r[0] += 52u;
    st16(c.r[0] + c.r[4], c.r[7]);
    st8(c.r[3], c.r[5]);

L_0602889E:
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t value = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = value; return; }
}

/// @brief Update one actor's countdown, timed fields, and selected status helper result.
/// @param c Master SH-2 context; `r4` points to the actor object.
/// @return Sets `r0` to zero, one, or all ones according to the original guest branches.
/// @details Writes the active actor pointer and switch word at `0x06088AF8/0x06088AFC`, updates
/// actor timer bytes/words, and calls the four original guest helpers. The countdown is
/// sign-extended again after decrement; T from the signed word test survives stores and address
/// arithmetic to the `bt/s` whose halfword store executes on both edges.
inline void native_06051C94(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[6] = P128_3_ACTOR_SCRATCH;
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[6] += c.r[14];
    c.r[7] = P128_3_GLOBAL_SWITCH;
    c.r[3] = p128_3_exts_w(ld16(c.r[7]));
    c.t = (c.r[3] & c.r[3]) == 0u ? 1u : 0u;
    { const bool take = c.t == 0u; c.r[5] = 2u; if (take) goto L_06051CB0; }
    c.r[2] = P128_3_GLOBAL_ACTOR_POINTER;
    st32(c.r[2], c.r[4]);
    st16(c.r[7], c.r[5]);
L_06051CB0:
    c.r[4] = 0u;
    c.r[0] = 0x62u;
    st32(c.r[14] + 48u, c.r[4]);
    c.r[0] = p128_3_exts_b(ld8(c.r[0] + c.r[14]));
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06051CDA;
    c.r[0] = 0x50u;
    c.r[3] = p128_3_exts_w(ld16(c.r[0] + c.r[14]));
    c.r[3] += 1u;
    st16(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = 0x62u;
    c.r[2] = p128_3_exts_b(ld8(c.r[0] + c.r[14]));
    c.r[2] -= 1u;
    st8(c.r[0] + c.r[14], c.r[2]);
    c.r[2] = p128_3_exts_b(c.r[2]);
    c.t = (c.r[2] & c.r[2]) == 0u ? 1u : 0u;
    if (c.t) goto L_06051CDA;
    c.pr = 0x06051CD6u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06051CD6u, 0x06052984u);
    c.r[0] = 0xFFFFFFFFu;
    goto L_06051D36;

L_06051CDA:
    c.r[0] = 0x6Au;
    st16(c.r[0] + c.r[14], c.r[4]);
    c.r[0] = 0x66u;
    c.r[1] = p128_3_exts_b(ld8(c.r[0] + c.r[14]));
    c.t = (c.r[1] & c.r[1]) == 0u ? 1u : 0u;
    if (c.t) goto L_06051D34;
    c.r[0] = 0x68u;
    c.r[3] = 0xFFF0u;
    c.r[1] = 0x7Cu;
    c.r[13] = p128_3_exts_w(ld16(c.r[0] + c.r[14]));
    c.r[1] += c.r[14];
    c.r[0] = 0x66u;
    c.t = (c.r[13] & c.r[13]) == 0u ? 1u : 0u;
    st8(c.r[0] + c.r[14], c.r[4]);
    c.r[0] = 0x68u;
    st16(c.r[0] + c.r[14], c.r[4]);
    c.r[0] = p128_3_exts_w(ld16(c.r[6] + 4u));
    c.r[0] += c.r[3];
    { const bool take = c.t != 0u; st16(c.r[1], c.r[0]); if (take) goto L_06051D34; }
    c.r[0] = 0x64u;
    c.r[2] = p128_3_exts_b(ld8(c.r[0] + c.r[14]));
    c.t = (c.r[2] & c.r[5]) == 0u ? 1u : 0u;
    if (c.t) goto L_06051D10;
    c.r[0] = 0x64u;
    st8(c.r[0] + c.r[14], c.r[4]);
    goto L_06051D34;

L_06051D10:
    c.r[0] = 0xC0u;
    c.r[6] = c.r[13];
    c.r[5] = ld32(c.r[0] + c.r[14]);
    c.pr = 0x06051D1Au; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06051D1Au, 0x06051B58u);
    c.r[5] = c.r[13];
    c.pr = 0x06051D20u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06051D20u, 0x06051AF8u);
    c.r[1] = 0x76u;
    c.r[1] += c.r[14];
    st16(c.r[1], c.r[0]);
    c.r[0] = p128_3_exts_w(c.r[0]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06051D34;
    c.pr = 0x06051D30u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06051D30u, 0x06051C0Eu);
    c.r[0] = 1u;
    goto L_06051D36;

L_06051D34:
    c.r[0] = 0u;
L_06051D36:
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t value = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = value; return; }
}

/// @brief Allocate and initialize the guest records associated with an actor.
/// @param c Master SH-2 context; `r4` is the actor pointer and `r5..r7` are guest halfword inputs.
/// @return The first allocated guest record in `r0`, or zero when the first allocation fails.
/// @details Reserves 16 guest local bytes and saves r11-r14/PR. If allocation two fails, the
/// first guest object's word is cleared and that first pointer is returned. Both allocation
/// calls poll at their original JSR sites; the `bt/s` and `bf/s` slot register copies execute on
/// both branch edges. All actor and object fields use guest memory helpers.
inline void native_06063598(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[0] = c.r[5];
    c.r[3] = 0x06019344u;
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[15] -= 16u;
    st32(c.r[15], c.r[4]);
    st16(c.r[15] + 12u, c.r[0]);
    c.r[0] = c.r[6];
    st16(c.r[15] + 4u, c.r[0]);
    c.r[0] = c.r[7];
    st16(c.r[15] + 8u, c.r[0]);
    c.pr = 0x060635B8u; c.r[4] = 1u; SH2_POLL(c); native_jsr(c, 0x060635B8u, 0x06019344u);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    { const bool take = c.t != 0u; c.r[14] = c.r[0]; if (take) goto L_06063662; }
    c.r[12] = 0u;
    c.r[3] = 0x06019344u;
    c.pr = 0x060635C6u; c.r[4] = 1u; SH2_POLL(c); native_jsr(c, 0x060635C6u, 0x06019344u);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    { const bool take = c.t == 0u; c.r[11] = c.r[0]; if (take) goto L_060635FC; }
    st16(c.r[14], c.r[12]);
    goto L_06063662;

L_060635FC:
    c.r[13] = P128_3_ACTOR_SCRATCH;
    c.r[2] = 0xFFFFFFFEu;
    c.r[0] = 0x114u;
    c.r[13] += c.r[14];
    c.r[3] = 0x0606DF28u;
    st16(c.r[11], c.r[2]);
    c.r[2] = ld32(c.r[15]);
    c.r[1] = c.r[14]; c.pr = 0x0606360Eu; SH2_POLL(c); native_jsr(c, 0x0606360Eu, 0x0606DF28u);
    c.r[4] = 1u;
    c.r[0] = 0xB4u;
    c.r[1] = 0x2Au;
    st32(c.r[0] + c.r[14], c.r[12]);
    c.r[1] += c.r[14];
    c.r[0] = 0x26u;
    st16(c.r[0] + c.r[14], c.r[4]);
    c.r[0] = 0x28u;
    st16(c.r[0] + c.r[14], c.r[4]);
    c.r[0] += 98u;
    st16(c.r[0] + c.r[14], c.r[12]);
    c.r[0] = p128_3_exts_w(ld16(c.r[15] + 12u));
    st16(c.r[13] + 6u, c.r[0]);
    st16(c.r[13] + 8u, c.r[0]);
    c.r[0] = p128_3_exts_w(ld16(c.r[15] + 4u));
    c.r[3] = c.r[0];
    c.r[0] = p128_3_exts_w(ld16(c.r[14] + 16u));
    c.r[0] += c.r[3];
    st16(c.r[14] + 16u, c.r[0]);
    c.r[0] = p128_3_exts_w(ld16(c.r[15] + 8u));
    c.r[3] = c.r[0];
    c.r[0] = p128_3_exts_w(ld16(c.r[14] + 24u));
    c.r[0] += c.r[3];
    st16(c.r[14] + 24u, c.r[0]);
    st16(c.r[1], c.r[0]);
    c.r[3] = 0x0600DEDCu;
    c.r[4] = c.r[14];
    c.pr = 0x06063642u; SH2_POLL(c); native_jsr(c, 0x06063642u, c.r[3]);
    c.r[1] = 0x7Cu;
    c.r[3] = 0xFFF0u;
    c.r[5] = c.r[11];
    c.r[0] = p128_3_exts_w(ld16(c.r[13] + 4u));
    c.r[6] = 0x2Au;
    c.r[0] += c.r[3];
    c.r[1] += c.r[14];
    st16(c.r[1], c.r[0]);
    c.r[5] += 2u;
    st32(c.r[13] + 16u, c.r[5]);
    c.pr = 0x0606365Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0606365Eu, 0x060636DCu);
    c.r[0] = 0x76u;
    st16(c.r[0] + c.r[14], c.r[12]);

L_06063662:
    c.r[0] = c.r[14];
    c.r[15] += 16u;
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[11] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t value = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = value; return; }
}

} // namespace thor::probe

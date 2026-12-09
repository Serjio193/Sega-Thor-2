#pragma once
/**
 * @file oth2_native_game_p128_5.hpp
 * @brief Direct native Master SH-2 implementations for P128 packet 5.
 *
 * Source: patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`. Stack aliases are
 * guest-addressed and preserve Saturn big-endian reads; helper calls retain AOT poll points.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p128_0th2_5.hpp"

namespace thor::probe {

/// @brief Read guest actor state, invoke the table helper, and return a selected table result.
/// @param c Master SH-2 state; `r4` selects the byte value and `r5`/`r6`/`r7` are guest inputs.
/// @return Zero or one in `r0` on the observed paths; otherwise the selected guest pointer.
/// @details `ld8(SP+27)` aliases incoming SP+3 after the saved registers and local area. The
/// pointer table is read from guest WRAM after the helper returns, never from host memory.
inline void native_0600C5BE(SH2Context& c) {
    using namespace thor::game;
    c.r[0] = 126u; c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; st32(c.r[15], c.r[13]); c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; st32(c.r[15], c.pr); c.r[14] = 0x06082E51u; c.r[15] -= 8u;
    st16(c.r[15], c.r[5]); c.r[5] = P128_5_GLOBAL_ACTOR;
    c.r[0] = p128_5_exts_w(ld16(c.r[0] + c.r[5])); st16(c.r[15] + 4u, c.r[0]);
    c.r[1] = p128_5_exts_b(ld8(c.r[14])); c.r[0] = 27u;
    c.r[13] = p128_5_exts_b(ld8(c.r[0] + c.r[15])); c.t = c.r[1] == 0u;
    c.r[12] = c.r[4] & 0xFFu; // `bt/s` slot executes before either edge is selected.
    if (c.t) goto L_0600C608;
    c.t = c.r[13] == c.r[12]; if (c.t) goto L_0600C676;
    c.r[2] = 0u; st8(c.r[14], c.r[2]); goto L_0600C676;
L_0600C608:
    c.r[0] = ld32(c.r[5] + 12u); c.t = c.r[0] == 0u; if (!c.t) goto L_0600C676;
    c.r[0] = p128_5_exts_w(ld16(c.r[15] + 4u)); c.r[4] = c.r[0];
    c.t = c.r[4] == 0u; if (c.t) goto L_0600C628;
    c.t = c.r[4] == 1u; if (c.t) goto L_0600C628;
    c.t = c.r[4] == 8u; if (c.t) goto L_0600C628;
    c.t = c.r[4] == 5u; if (!c.t) goto L_0600C676;
L_0600C628:
    c.t = c.r[13] == c.r[12]; if (!c.t) goto L_0600C676;
    c.r[3] = 0x06096A4Eu; c.r[0] = 0x5Cu; c.r[2] = 0x06096A50u; c.r[13] = 1u;
    st16(c.r[3], c.r[6]); st16(c.r[2], c.r[7]);
    c.r[1] = p128_5_exts_b(ld8(c.r[0] + c.r[5])); c.r[3] = 0x06096A44u;
    st8(c.r[3], c.r[1]); st8(c.r[14], c.r[13]);
    c.r[4] = p128_5_exts_w(ld16(c.r[15])); c.r[0] = 0x0600B668u;
    c.pr = 0x0600C646u; SH2_POLL(c); native_jsr(c, 0x0600C646u, c.r[0]);
    c.r[5] = c.r[0]; c.r[1] = P128_5_POINTER_TABLE; c.r[3] = 15u;
    c.r[4] = c.r[5] & 0xFFFFu; c.r[0] = c.r[4];
    c.r[0] = p128_5_shar(c.r[0], c.t); c.r[0] = p128_5_shar(c.r[0], c.t);
    c.r[0] = p128_5_shar(c.r[0], c.t); c.r[0] = p128_5_shar(c.r[0], c.t); c.r[0] <<= 2u;
    c.r[3] &= c.r[4]; c.r[2] = ld32(c.r[0] + c.r[1]); c.r[3] <<= 2u; c.r[3] += c.r[2];
    c.r[0] = ld32(c.r[3]); c.t = c.r[0] == 0u; if (c.t) goto L_0600C676;
    c.r[0] = p128_5_exts_w(ld16(c.r[15])); c.r[3] = 0x06096A48u; c.r[2] = 0x06088B0Du;
    st16(c.r[3], c.r[0]); st8(c.r[2], c.r[13]); c.r[0] = c.r[13]; goto L_0600C678;
L_0600C676:
    c.r[0] = 0u;
L_0600C678:
    c.r[15] += 8u; { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u; c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Derive a bounded signed actor-relative adjustment and tail-call the guest updater.
/// @param c Master SH-2 state; `r4`/`r5`/`r6`/`r7` are the original guest input words.
/// @details The first local halfword at `SP+34` aliases incoming SP+2. SHAR and EXTS.W steps
/// remain separate for negative inputs. The conditional tail has no poll; r14 is restored in
/// its JMP delay slot after the guest PR and r13 are restored.
inline void native_060139D0(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4u; st32(c.r[15], c.r[14]); c.r[0] = c.r[4];
    c.r[15] -= 4u; st32(c.r[15], c.r[13]); c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[14] = P128_5_GLOBAL_ACTOR; c.r[15] -= 20u; st16(c.r[15] + 8u, c.r[0]);
    c.r[0] = c.r[5]; st8(c.r[15] + 4u, c.r[0]); c.r[0] = c.r[6]; st16(c.r[15] + 12u, c.r[0]);
    c.r[0] = 0x22u; st16(c.r[15], c.r[7]); c.r[13] = p128_5_exts_w(ld16(c.r[0] + c.r[15]));
    c.r[0] = p128_5_exts_w(ld16(c.r[14] + 24u)); c.r[13] -= c.r[0];
    c.r[13] = p128_5_shar(c.r[13], c.t); c.r[13] = p128_5_shar(c.r[13], c.t);
    c.r[3] = p128_5_exts_w(c.r[13]); c.t = static_cast<int32_t>(c.r[3]) >= 0;
    c.r[0] = p128_5_exts_w(ld16(c.r[14] + 20u)); // `bt/s` delay slot is unconditional.
    if (!c.t) c.r[13] = 0u - c.r[13];
    c.r[7] = c.r[0]; c.r[5] = p128_5_exts_w(ld16(c.r[15]));
    c.r[0] = p128_5_exts_w(ld16(c.r[14] + 16u)); c.r[3] = 0x0606BEE8u; c.r[6] = c.r[0];
    c.r[0] = p128_5_exts_w(ld16(c.r[15] + 12u)); st32(c.r[15] + 16u, c.r[0]); c.r[4] = c.r[0];
    c.pr = 0x06013A10u; SH2_POLL(c); native_jsr(c, 0x06013A10u, c.r[3]);
    c.r[5] = c.r[13] + c.r[0]; c.r[5] -= 40u; c.r[2] = p128_5_exts_w(c.r[5]);
    c.t = static_cast<int32_t>(c.r[2]) >= 0; c.r[4] = 0x7Fu;
    if (!c.t) { c.r[13] = c.r[4]; goto L_06013A46; }
    c.r[5] = p128_5_exts_w(c.r[5]); c.r[5] = p128_5_shar(c.r[5], c.t);
    c.r[5] = p128_5_shar(c.r[5], c.t); c.r[5] = p128_5_shar(c.r[5], c.t); c.r[5] = p128_5_shar(c.r[5], c.t);
    c.r[13] = c.r[4] - c.r[5]; c.r[3] = p128_5_exts_w(c.r[13]); c.r[2] = 0x5Cu;
    c.t = static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[2]); if (!c.t) goto L_06013A7C;
L_06013A46:
    c.r[1] = P128_5_GLOBAL_ACTOR; c.r[14] = ld32(c.r[15] + 16u);
    c.r[0] = p128_5_exts_w(ld16(c.r[1] + 16u)); c.r[14] -= c.r[0];
    c.r[14] = p128_5_shar(c.r[14], c.t); c.r[14] = p128_5_shar(c.r[14], c.t); c.r[14] += 64u;
    c.r[5] = p128_5_exts_w(c.r[14]); c.t = static_cast<int32_t>(c.r[5]) > static_cast<int32_t>(c.r[4]);
    if (c.t) { c.r[14] = c.r[4]; goto L_06013A64; }
    c.t = static_cast<int32_t>(c.r[5]) >= 0; if (c.t) goto L_06013A64; c.r[14] = 0u;
L_06013A64:
    c.r[0] = p128_5_exts_b(ld8(c.r[15] + 4u)); c.r[7] = c.r[14]; c.r[3] = 0x06014CA2u;
    c.r[6] = c.r[13]; c.r[5] = c.r[0]; c.r[0] = p128_5_exts_w(ld16(c.r[15] + 8u)); c.r[4] = c.r[0];
    c.r[15] += 20u; { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u; c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
    native_tail_jmp(c, c.r[3]); return;
L_06013A7C:
    c.r[15] += 20u; { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Populate a guest actor object from three caller-owned records and tail-call its updater.
/// @param c Master SH-2 state; `r4` is actor, `r5`/`r6`/`r7` are guest record pointers/values.
/// @details Caller stack aliases at SP+34/+36/+40/+44 read incoming SP+2/+4/+8/+12. The
/// final helper tail is unpolled and restores r14 in the JMP delay slot after restoring PR.
inline void native_06013A86(SH2Context& c) {
    using namespace thor::game;
    c.r[0] = c.r[7]; c.r[3] = 0x060146A0u;
    c.r[15] -= 4u; st32(c.r[15], c.r[14]); c.r[15] -= 4u; st32(c.r[15], c.r[13]); c.r[14] = c.r[4];
    c.r[15] -= 4u; st32(c.r[15], c.r[12]); c.r[15] -= 4u; st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; st32(c.r[15], c.pr); c.r[15] -= 12u;
    st32(c.r[15] + 4u, c.r[5]); c.r[5] = 12u; st16(c.r[15], c.r[6]); st16(c.r[15] + 8u, c.r[0]);
    c.r[13] = ld32(c.r[15] + 36u); c.r[11] = ld32(c.r[15] + 40u); c.r[12] = ld32(c.r[15] + 44u);
    c.r[4] = c.r[14]; c.pr = 0x06013AAAu; SH2_POLL(c); native_jsr(c, 0x06013AAAu, c.r[3]);
    c.r[0] = 0x7Au; c.r[3] = 0x200u; c.r[2] = 0x4880u; c.r[5] = 0x002C2ED0u;
    st16(c.r[0] + c.r[14], c.r[2]); c.r[0] = 0x7Cu; st16(c.r[0] + c.r[14], c.r[3]);
    c.r[3] = 0x060147D4u; c.r[4] = c.r[14]; c.pr = 0x06013ABEu; SH2_POLL(c); native_jsr(c, 0x06013ABEu, c.r[3]);
    c.r[0] = 0x40u; c.r[2] = ld32(c.r[13]); c.r[1] = c.r[14] + 0x2Au;
    st32(c.r[14] + 16u, c.r[2]); c.r[3] = ld32(c.r[13] + 4u); st32(c.r[14] + 20u, c.r[3]);
    c.r[2] = ld32(c.r[13] + 8u); st32(c.r[14] + 24u, c.r[2]);
    c.r[3] = ld32(c.r[11]); st32(c.r[0] + c.r[14], c.r[3]);
    c.r[2] = ld32(c.r[11] + 4u); c.r[0] = 0x44u; st32(c.r[0] + c.r[14], c.r[2]);
    c.r[3] = ld32(c.r[11] + 8u); st32(c.r[14] + 48u, c.r[3]);
    c.r[2] = ld32(c.r[12]); st32(c.r[14] + 56u, c.r[2]);
    c.r[3] = ld32(c.r[12] + 4u); st32(c.r[14] + 60u, c.r[3]);
    c.r[2] = ld32(c.r[12] + 8u); c.r[3] = 0x0600DEDCu; st32(c.r[14] + 52u, c.r[2]);
    c.r[0] = p128_5_exts_w(ld16(c.r[14] + 24u)); st16(c.r[1], c.r[0]);
    c.r[4] = c.r[14]; c.pr = 0x06013AF4u; SH2_POLL(c); native_jsr(c, 0x06013AF4u, c.r[3]);
    c.r[2] = 0x060078F4u; c.r[4] = c.r[14]; c.pr = 0x06013AFAu; SH2_POLL(c); native_jsr(c, 0x06013AFAu, c.r[2]);
    c.r[1] = 0x6Cu; c.r[0] = p128_5_exts_w(ld16(c.r[15] + 8u)); c.r[1] += c.r[14]; st16(c.r[1], c.r[0]);
    c.r[3] = ld32(c.r[15] + 4u); st32(c.r[14] + 0xD4u, c.r[3]);
    c.r[0] = 0x22u; c.r[4] = p128_5_exts_w(ld16(c.r[0] + c.r[15]));
    c.t = static_cast<int32_t>(c.r[4]) >= 0; st32(c.r[14] + 0xDCu, c.r[4]);
    c.r[3] = p128_5_exts_w(ld16(c.r[15])); st32(c.r[14] + 0xE0u, c.r[3]);
    c.r[4] = c.r[14]; if (c.t) { c.r[6] = 1u; c.r[5] = 0u; } else { c.r[6] = 0u; c.r[5] = c.r[6]; }
    c.r[15] += 12u; c.r[2] = 0x0600B204u;
    { const uint32_t v = ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[11] = ld32(c.r[15]); c.r[15] += 4u; c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u; c.r[14] = ld32(c.r[15]); c.r[15] += 4u;
    native_tail_jmp(c, c.r[2]);
}

} // namespace thor::probe

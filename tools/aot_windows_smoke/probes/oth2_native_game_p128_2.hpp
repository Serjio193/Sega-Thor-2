#pragma once
/**
 * @file oth2_native_game_p128_2.hpp
 * @brief Direct native Master SH-2 translations for P128 packet 2.
 *
 * Source: patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`. Guest stacks,
 * actors, and descriptor pointers remain in Saturn's 32-bit address space.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p128_0th2_2.hpp"

namespace thor::probe {

/// @brief Run the wrapper and shared arithmetic body rooted at guest entry `0x0601B6EC`.
/// @param c Master SH-2 state; entry inputs are carried in guest registers `r4`, `r5`, `r6`, `r7`.
/// @details Preserves the 16-byte guest wrapper frame, then executes the complete shared body at
/// `0x0601B718`. The body writes two computed words through guest pointers and preserves `MACL`.
/// Each guest helper call is polled; the eighth SHAR of `r1` is the final JSR delay-slot effect.
inline void native_0601B6EC(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[0] = c.r[5];
    c.r[3] = P128_2_SUB_06004076;
    c.r[15] -= 16u;
    st32(c.r[15], c.r[4]);
    st16(c.r[15] + 4u, c.r[0]);
    st32(c.r[15] + 8u, c.r[6]);
    c.r[0] = c.r[7];
    st16(c.r[15] + 12u, c.r[0]);
    c.r[0] = p128_2_exts_w(ld16(c.r[15] + 12u));
    c.r[4] = ld32(c.r[15] + 8u);
    c.r[5] = c.r[0];
    c.pr = 0x0601B708u; SH2_POLL(c); native_jsr(c, 0x0601B708u, c.r[3]);
    c.r[4] = ld32(c.r[15]);
    c.r[6] = c.r[0];
    c.r[0] = p128_2_exts_w(ld16(c.r[15] + 4u));
    c.r[4] += 64u;
    c.r[5] = c.r[0];
    c.r[15] += 16u;
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }

    // The guest BRA's delay slot restores the wrapper's saved PR before shared-body entry.
    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[3] = 0u;
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[13] = c.r[6];
    c.r[15] -= 4u; st32(c.r[15], c.r[8]);
    c.r[13] >>= 8u;
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[15] -= 4u; st32(c.r[15], c.macl);
    c.r[15] -= 8u;
    c.r[14] = c.r[15];
    st32(c.r[15], c.r[4]);
    c.r[14] += 4u;
    st32(c.r[14], c.r[3]);
    st16(c.r[14], c.r[5]);
    c.r[8] = ld32(c.r[15]);
    c.r[3] = P128_2_SUB_06077988;
    c.r[4] = ld32(c.r[14]); // JSR delay slot.
    c.pr = 0x0601B73Cu; SH2_POLL(c); native_jsr(c, 0x0601B73Cu, c.r[3]);

    c.r[1] = p128_2_exts_w(c.r[13]);
    c.macl = c.r[0] * c.r[1];
    c.r[0] = c.macl;
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    st32(c.r[8], c.r[0]);

    c.r[3] = ld32(c.r[15]) + 4u;
    c.r[8] = c.r[3];
    c.r[3] = P128_2_SUB_06077948;
    c.r[4] = ld32(c.r[14]); // JSR delay slot.
    c.pr = 0x0601B760u; SH2_POLL(c); native_jsr(c, 0x0601B760u, c.r[3]);

    c.r[3] = P128_2_SUB_0606DD04;
    c.r[1] = p128_2_exts_w(c.r[13]);
    c.macl = c.r[0] * c.r[1];
    c.r[0] = 0xC8u;
    c.r[1] = c.macl;
    c.t = c.r[1] & 1u; c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(c.r[1]) >> 1);
    c.t = c.r[1] & 1u; c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(c.r[1]) >> 1);
    c.t = c.r[1] & 1u; c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(c.r[1]) >> 1);
    c.t = c.r[1] & 1u; c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(c.r[1]) >> 1);
    c.t = c.r[1] & 1u; c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(c.r[1]) >> 1);
    c.t = c.r[1] & 1u; c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(c.r[1]) >> 1);
    c.t = c.r[1] & 1u; c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(c.r[1]) >> 1);
    c.t = c.r[1] & 1u; c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(c.r[1]) >> 1); // JSR slot.
    c.pr = 0x0601B77Cu; SH2_POLL(c); native_jsr(c, 0x0601B77Cu, c.r[3]);

    c.r[2] = 0xADu;
    c.macl = c.r[0] * c.r[2];
    c.r[0] = c.macl;
    st32(c.r[8], c.r[0]);
    c.r[15] += 8u;
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.macl = value; }
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[8] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // RTS delay slot.
}

/// @brief Update actor timer fields and tail-call the guest continuation at `0x0601C558`.
/// @param c Master SH-2 state; `r4` is the actor pointer and `r14` points to actor state fields.
/// @details Uses guest stack arguments and locals, calls three helpers at `0x0600406C`, then
/// updates actor counters. The final unpolled JMP restores r14 from its guest delay slot.
inline void native_060628E4(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[13] = c.r[4];
    c.r[14] = P128_2_ACTOR_EXT_OFFSET + c.r[13];
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[2] = 0x14Au;
    c.r[3] = p128_2_exts_w(ld16(c.r[14]));
    c.t = p128_2_signed_ge(c.r[3], c.r[2]);
    if (!c.t) goto L_06062974;

    c.r[0] = 0x58u;
    c.r[12] = P128_2_SUB_0600406C;
    c.r[1] = p128_2_exts_w(ld16(c.r[0] + c.r[13]));
    c.t = c.r[1] & 1u; c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(c.r[1]) >> 1);
    c.r[0] = 0x5Au;
    c.r[15] -= 4u; st32(c.r[15], c.r[1]);
    c.r[5] = p128_2_exts_w(ld16(c.r[0] + c.r[13]));
    c.r[4] = 0x3Cu; // JSR delay slot.
    c.pr = 0x0606290Cu; SH2_POLL(c); native_jsr(c, 0x0606290Cu, c.r[12]);

    c.r[15] -= 4u; st32(c.r[15], c.r[0]);
    c.r[0] = 0x5Au;
    c.r[4] = 0x96u;
    c.r[5] = p128_2_exts_w(ld16(c.r[0] + c.r[13])); // JSR delay slot.
    c.pr = 0x06062916u; SH2_POLL(c); native_jsr(c, 0x06062916u, c.r[12]);

    c.r[15] -= 4u; st32(c.r[15], c.r[0]);
    c.r[0] = 0x58u;
    c.r[5] = p128_2_exts_w(ld16(c.r[0] + c.r[13]));
    c.r[4] = 0x55u; // JSR delay slot.
    c.pr = 0x06062920u; SH2_POLL(c); native_jsr(c, 0x06062920u, c.r[12]);

    c.r[6] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[5] = c.r[0];
    c.r[3] = P128_2_SUB_0601CB3E;
    c.r[4] = c.r[13];
    c.r[7] = ld32(c.r[15]); c.r[15] += 4u; // JSR delay slot.
    c.pr = 0x0606292Cu; SH2_POLL(c); native_jsr(c, 0x0606292Cu, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0u;
    c.r[15] += 4u; // BT/S slot runs on both branches.
    if (c.t) goto L_06062944;

    c.r[3] = P128_2_GLOBAL_06088B0A;
    c.r[0] = p128_2_exts_w(ld16(c.r[3]));
    c.t = (c.r[0] & 7u) == 0u;
    if (!c.t) goto L_06062944;
    c.r[3] = P128_2_SUB_06013924;
    c.r[6] = 0x1Eu;
    c.r[5] = 0x20u; // JSR delay slot.
    c.pr = 0x06062944u; SH2_POLL(c); native_jsr(c, 0x06062944u, c.r[3]);

L_06062944:
    c.r[0] = p128_2_exts_w(ld16(c.r[14] + 2u));
    c.r[3] = 0x30u;
    c.t = p128_2_signed_ge(c.r[0], c.r[3]);
    if (c.t) goto L_06062990;
    c.r[0] = p128_2_exts_w(ld16(c.r[14] + 2u));
    c.r[0] += 1u;
    st16(c.r[14] + 2u, c.r[0]);
    goto L_06062990;

L_06062974:
    c.r[1] = p128_2_exts_w(ld16(c.r[14]));
    c.r[1] += 2u;
    st16(c.r[14], c.r[1]);
    c.r[3] = P128_2_GLOBAL_06088B0A;
    c.r[0] = p128_2_exts_w(ld16(c.r[3]));
    c.t = (c.r[0] & 3u) == 0u;
    if (!c.t) goto L_06062990;
    c.r[1] = 0x10u;
    c.r[0] = p128_2_exts_w(ld16(c.r[14] + 2u));
    c.t = p128_2_signed_ge(c.r[0], c.r[1]);
    if (c.t) goto L_06062990;
    c.r[0] = p128_2_exts_w(ld16(c.r[14] + 2u));
    c.r[0] += 1u;
    st16(c.r[14] + 2u, c.r[0]);

L_06062990:
    c.r[0] = p128_2_exts_w(ld16(c.r[14] + 2u));
    c.r[4] = c.r[14];
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[5] = c.r[0];
    c.r[3] = P128_2_SUB_0601C558;
    c.r[4] += 4u;
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
    c.t = c.r[5] & 1u; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1);
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    c.t = c.r[5] & 1u; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1);
    c.t = c.r[5] & 1u; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1);
    c.t = c.r[5] & 1u; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1);
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // JMP delay slot; no poll in source AOT.
    native_tail_jmp(c, c.r[3]);
}

/// @brief Initialize actor fields from a guest descriptor and return zero.
/// @param c Master SH-2 state; `r4` is the writable actor pointer and `r5` the descriptor pointer.
/// @details Uses four bytes of guest local storage and calls ordered guest helpers. Signed halfword
/// reads and rereads are preserved; after shifting the actor's long at `+24`, its high word is read
/// from the original guest address, respecting Saturn big-endian memory layout.
inline void native_06017FC4(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[13] = c.r[5];
    c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[0] = p128_2_exts_w(ld16(c.r[13] + 2u));
    st16(c.r[15], c.r[0]);
    c.r[4] = c.r[0]; // BSR delay slot.
    c.pr = 0x06017FDAu; SH2_POLL(c); native_jsr(c, 0x06017FDAu, P128_2_SUB_06018250);
    c.t = (c.r[0] & c.r[0]) == 0u;
    if (c.t) goto L_06017FE4;
    c.r[3] = 0u;
    st16(c.r[14], c.r[3]); // BRA delay slot.
    goto L_06018062;

L_06017FE4:
    c.r[7] = p128_2_exts_b(ld8(c.r[13] + 4u));
    c.r[6] = p128_2_exts_w(ld16(c.r[13] + 8u));
    c.r[5] = p128_2_exts_w(ld16(c.r[13] + 6u));
    c.r[3] = P128_2_SUB_06013D40;
    c.r[4] = c.r[14]; // JSR delay slot.
    c.pr = 0x06017FF6u; SH2_POLL(c); native_jsr(c, 0x06017FF6u, c.r[3]);

    c.r[0] = p128_2_exts_w(ld16(c.r[13] + 10u));
    c.t = static_cast<int32_t>(c.r[0]) >= 0;
    if (c.t) goto L_06018006;
    c.r[2] = P128_2_SUB_0600E1E4;
    c.r[4] = c.r[14]; // JSR delay slot.
    c.pr = 0x06018002u; SH2_POLL(c); native_jsr(c, 0x06018002u, c.r[2]);
    c.r[2] = p128_2_exts_w(c.r[0]); // BRA delay slot.
    goto L_0601800A;

L_06018006:
    c.r[0] = p128_2_exts_w(ld16(c.r[13] + 10u));
    c.r[2] = c.r[0];
L_0601800A:
    c.r[2] <<= 16u;
    c.r[3] = P128_2_SUB_0600DEDC;
    c.r[1] = 0x2Au;
    st32(c.r[14] + 24u, c.r[2]);
    c.r[1] += c.r[14];
    c.r[0] = p128_2_exts_w(ld16(c.r[14] + 24u));
    st16(c.r[1], c.r[0]);
    c.r[4] = c.r[14]; // JSR delay slot.
    c.pr = 0x0601801Cu; SH2_POLL(c); native_jsr(c, 0x0601801Cu, c.r[3]);
    c.r[2] = p128_2_exts_w(ld16(c.r[15]));
    c.r[0] = 0x76u;
    st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = p128_2_exts_w(ld16(c.r[13] + 24u));
    c.r[12] = c.r[0];
    c.r[3] = p128_2_exts_w(c.r[12]);
    c.t = c.r[3] == 0x100u;
    if (c.t) goto L_06018062;

    c.r[0] = 0x58u;
    c.r[13] = P128_2_SUB_0600406C;
    c.r[5] = c.r[12];
    st16(c.r[0] + c.r[14], c.r[12]);
    c.r[0] = 0x5Au;
    st16(c.r[0] + c.r[14], c.r[12]);
    c.r[0] = 0x26u;
    c.r[4] = p128_2_exts_w(ld16(c.r[0] + c.r[14])); // JSR delay slot.
    c.pr = 0x06018040u; SH2_POLL(c); native_jsr(c, 0x06018040u, c.r[13]);
    c.r[1] = 0x26u;
    c.r[1] += c.r[14];
    st16(c.r[1], c.r[0]);
    c.r[5] = c.r[12];
    c.r[0] = 0x28u;
    c.r[4] = p128_2_exts_w(ld16(c.r[0] + c.r[14])); // JSR delay slot.
    c.pr = 0x0601804Eu; SH2_POLL(c); native_jsr(c, 0x0601804Eu, c.r[13]);
    c.r[1] = 0x28u;
    c.r[1] += c.r[14];
    c.r[5] = c.r[12];
    st16(c.r[1], c.r[0]);
    c.r[0] = 0x70u;
    c.r[4] = p128_2_exts_w(ld16(c.r[0] + c.r[14])); // JSR delay slot.
    c.pr = 0x0601805Cu; SH2_POLL(c); native_jsr(c, 0x0601805Cu, c.r[13]);
    c.r[1] = 0x70u;
    c.r[1] += c.r[14];
    st16(c.r[1], c.r[0]);

L_06018062:
    c.r[0] = 0u;
    c.r[15] += 4u;
    { const uint32_t value = ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // RTS delay slot.
}

} // namespace thor::probe

/// @file standalone_0th2_p120_147_s31_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 31.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p126_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Process guest records from the record list in `r6`.
/// @details Consumes caller-supplied `r4`, `r5`, and `r6` values; stores a
/// 52-byte guest-local frame and calls `0x0607D260`, then per-record helpers `0x0607D4B4`,
/// `0x06071E74`, `0x0607D7DA`, and `0x06071EB4`. It returns an error/result in
/// r0 and sets bit 0 of the record byte at `r14 - 24 + 11` on the completed
/// path. Polls precede guest calls and the loop back-edge as in the AOT.
inline void native_0607D1BA([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[5];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[5] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[12] = 2u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[11] = c.r[6];
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= P126_4_STACK_LOCAL_BYTES;
    c.r[10] = P126_4_SUB_06071EB4;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];
    c.r[4] += 32u; // Delay slot of bsr 0x0607D260.
    poll();
    call(c, 0x0607D1DAu, P126_4_SUB_0607D260);
    c.r[13] = 0u; // Delay slot of bra 0x0607D242.
    goto L_0607D242;

L_0607D1E4:
    c.r[5] = c.r[15];
    c.r[4] = c.r[15];
    c.r[5] += 4u;
    c.r[4] += 32u; // Delay slot of bsr 0x0607D4B4.
    poll();
    call(c, 0x0607D1EEu, P126_4_SUB_0607D4B4);
    c.r[4] = c.r[0];
    c.t = (c.r[4] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_0607D1F8;
    c.r[0] = c.r[4]; goto L_0607D250;
L_0607D1F8:
    c.r[3] = c.r[15]; c.r[3] += 4u;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 8u)));
    c.r[2] = c.r[0] & 0xFFu;
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    if (c.t == 0u) goto L_0607D20A;
    goto L_0607D246;
L_0607D20A:
    c.t = p126_4_is_gt(c.r[13], c.r[12]) ? 1u : 0u;
    if (c.t == 0u) goto L_0607D226;
    c.r[6] = 12u;
    c.r[5] = c.r[15]; c.r[4] = c.r[14]; c.r[3] = P126_4_SUB_06071E74;
    c.r[5] += 4u; c.r[5] += 12u;
    c.r[4] -= 12u; // Delay slot of jsr @r3.
    poll();
    call(c, 0x0607D21Eu, c.r[3]);
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t == 0u) goto L_0607D226;
    goto L_0607D23C;
L_0607D226:
    c.r[5] = c.r[15]; c.r[5] += 4u;
    c.r[4] = c.r[14]; // Delay slot of bsr 0x0607D7DA.
    poll();
    call(c, 0x0607D22Eu, P126_4_SUB_0607D7DA);
    c.r[6] = 12u; c.r[5] = c.r[15]; c.r[4] = c.r[14];
    c.r[5] += 4u; c.r[5] += 12u;
    c.r[4] += 12u; // Delay slot of jsr @r10.
    poll();
    call(c, 0x0607D23Cu, c.r[10]);
L_0607D23C:
    c.r[14] += 24u;
    c.r[13] += 1u;
    c.r[11] -= 1u;
L_0607D242:
    c.t = static_cast<int32_t>(c.r[11]) > 0 ? 1u : 0u;
    if (c.t != 0u) { poll(); goto L_0607D1E4; }
L_0607D246:
    c.r[14] -= 24u;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 11u)));
    c.r[0] |= 1u;
    m.st8(c.r[14] + 11u, c.r[0]);
    c.r[0] = c.r[13];
L_0607D250:
    c.r[15] += P126_4_STACK_LOCAL_BYTES;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

/// @brief Test whether actor state at `r4` overlaps requested guest-grid bits.
/// @details Calls `0x0600DCBC(0)`, reads signed actor halfwords at offsets 16,
/// 20, 38, and 40, and scans row masks in `0x0609BAA0`. It returns the AOT's
/// result code in r0. Four row scans poll on their backward edges. The local
/// guest stack slot at `@r15` retains the signed range used by the mask scan.
inline void native_0601AAE8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); c.r[14] = c.r[4];
    c.r[3] = P126_4_SUB_0600DCBC;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]); c.r[13] = 0u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr); c.r[15] -= 4u;
    c.r[12] = c.r[13]; // Delay slot of jsr @r3.
    poll(); call(c, 0x0601AB00u, c.r[3]);
    c.t = c.r[0] == 0xFFFFFFFFu ? 1u : 0u;
    c.r[5] = c.r[0]; // Delay slot of bf/s 0x0601AB02.
    if (c.t != 0u) { c.r[0] = 0xFFFFFFFEu; goto L_0601ACE8; }
    c.r[1] = P126_4_GLOBAL_06096A54; c.r[0] = 40u;
    c.r[4] = p126_4_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.r[11] = 38u; c.r[0] = p126_4_exts_w(m.ld16(c.r[14] + 20u));
    c.r[11] += c.r[14]; c.r[7] = p126_4_exts_w(c.r[0]);
    m.st32(c.r[15], c.r[7]); c.r[7] += c.r[4]; c.r[6] = c.r[7]; c.r[7] = m.ld32(c.r[15]);
    c.t = c.r[6] & 1u; c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(c.r[6]) >> 1);
    c.t = c.r[6] & 1u; c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(c.r[6]) >> 1);
    c.t = c.r[6] & 1u; c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(c.r[6]) >> 1);
    c.r[7] -= c.r[4]; c.t = c.r[7] & 1u;
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(c.r[7]) >> 1);
    c.r[4] = 0x200u; c.t = c.r[7] & 1u; c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(c.r[7]) >> 1);
    c.t = c.r[7] & 1u; c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(c.r[7]) >> 1);
    c.r[6] -= c.r[7]; c.r[6] += 1u; m.st16(c.r[15], c.r[6]);
    c.r[0] = p126_4_exts_w(m.ld16(c.r[14] + 16u));
    c.r[11] = p126_4_exts_w(m.ld16(c.r[11])); c.r[6] = p126_4_exts_w(m.ld16(c.r[15]));
    c.r[11] += c.r[0];
    c.t = c.r[11] & 1u; c.r[11] = static_cast<uint32_t>(static_cast<int32_t>(c.r[11]) >> 1);
    c.t = c.r[11] & 1u; c.r[11] = static_cast<uint32_t>(static_cast<int32_t>(c.r[11]) >> 1);
    c.t = c.r[11] & 1u; c.r[11] = static_cast<uint32_t>(static_cast<int32_t>(c.r[11]) >> 1);
    c.r[11] += 1u; c.r[3] = p126_4_exts_w(c.r[11]);
    c.r[2] = p126_4_exts_w(m.ld16(c.r[1])); c.r[2] -= 1u;
    c.t = c.r[2] & 1u; c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(c.r[2]) >> 1);
    c.t = c.r[2] & 1u; c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(c.r[2]) >> 1);
    c.t = c.r[2] & 1u; c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(c.r[2]) >> 1);
    c.t = p126_4_is_gt(c.r[3], c.r[2]) ? 1u : 0u;
    c.r[10] = 0xFFFFFFFFu; // Delay slot of bt/s 0x0601AB5E.
    if (c.t != 0u) goto L_0601AB9E;
    c.r[1] = p126_4_exts_w(c.r[7]); c.r[3] = P126_4_GLOBAL_0609BAA0;
    c.r[11] = p126_4_exts_w(c.r[11]);
    c.r[1] <<= 2u; c.r[1] <<= 2u; c.r[1] <<= 2u; c.t = c.r[1] >> 31; c.r[1] <<= 1u;
    c.r[1] <<= 2u; c.r[11] <<= 2u; c.r[1] += c.r[11]; c.r[1] += c.r[3];
    c.t = static_cast<int32_t>(c.r[6]) > 0 ? 1u : 0u;
    c.r[11] = c.r[13]; // Delay slot of bf/s 0x0601AB7A.
    if (c.t == 0u) goto L_0601AB8A;
L_0601AB7E:
    c.r[11] += 1u; c.r[3] = m.ld32(c.r[1]);
    c.t = p126_4_is_ge(c.r[11], c.r[6]) ? 1u : 0u;
    c.r[12] |= c.r[3]; c.r[1] += c.r[4]; // Delay slot of bf/s 0x0601AB86.
    if (c.t == 0u) { poll(); goto L_0601AB7E; }
L_0601AB8A:
    c.r[3] = 0x000FFFFFu; c.r[2] = 0x00080000u; c.r[12] &= c.r[3];
    c.t = c.r[12] >= c.r[2] ? 1u : 0u; if (c.t != 0u) c.r[12] = c.r[10];
    c.t = ((c.r[12] & c.r[5]) == 0u) ? 1u : 0u;
    if (c.t == 0u) { c.r[0] = 1u; goto L_0601ACE8; }
L_0601AB9E:
    c.r[3] = 38u; c.r[1] = P126_4_GLOBAL_06096A52; c.r[3] += c.r[14];
    c.r[0] = p126_4_exts_w(m.ld16(c.r[14] + 16u)); c.r[3] = p126_4_exts_w(m.ld16(c.r[3]));
    c.r[0] -= c.r[3]; c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.r[3] = p126_4_exts_w(m.ld16(c.r[1])); c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.t = c.r[0] & 1u; c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    c.r[12] = c.r[0]; c.r[12] -= 1u; c.r[2] = p126_4_exts_w(c.r[12]);
    c.t = c.r[3] & 1u; c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(c.r[3]) >> 1);
    c.t = c.r[3] & 1u; c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(c.r[3]) >> 1);
    c.t = c.r[3] & 1u; c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(c.r[3]) >> 1);
    c.t = p126_4_is_ge(c.r[2], c.r[3]) ? 1u : 0u;
    c.r[11] = c.r[13]; // Delay slot of bf/s 0x0601ABC0.
    if (c.t == 0u) goto L_0601AC18;
    c.r[2] = P126_4_GLOBAL_0609BAA0; c.r[1] = p126_4_exts_w(c.r[7]);
    c.r[1] <<= 2u; c.r[1] <<= 2u; c.r[1] <<= 2u; c.t = c.r[1] >> 31; c.r[1] <<= 1u; c.r[1] <<= 2u;
    c.r[3] = p126_4_exts_w(c.r[12]); c.r[3] <<= 2u; c.r[1] += c.r[3]; c.r[1] += c.r[2];
    c.t = static_cast<int32_t>(c.r[6]) > 0 ? 1u : 0u;
    c.r[0] = c.r[13]; // Delay slot of bf/s 0x0601ABDC.
    if (c.t == 0u) goto L_0601ABEC;
L_0601ABE0:
    c.r[2] = m.ld32(c.r[1]); c.r[0] += 1u; c.r[11] |= c.r[2];
    c.t = p126_4_is_ge(c.r[0], c.r[6]) ? 1u : 0u;
    c.r[1] += c.r[4]; // Delay slot of bf/s 0x0601ABE8.
    if (c.t == 0u) { poll(); goto L_0601ABE0; }
L_0601ABEC:
    c.r[2] = 0x000FFFFFu; c.r[11] &= c.r[2]; c.r[3] = 0x00080000u;
    c.t = c.r[11] >= c.r[3] ? 1u : 0u; if (c.t != 0u) c.r[11] = c.r[10];
    c.t = ((c.r[11] & c.r[5]) == 0u) ? 1u : 0u;
    if (c.t == 0u) { c.r[0] = 3u; goto L_0601ACE8; }
L_0601AC18:
    c.r[0] = p126_4_exts_w(m.ld16(c.r[14] + 16u)); c.r[4] = 38u;
    c.r[1] = P126_4_GLOBAL_06096A56; c.r[12] += 1u;
    c.r[2] = p126_4_exts_w(m.ld16(c.r[1])); c.r[4] += c.r[14];
    c.r[4] = p126_4_exts_w(m.ld16(c.r[4])); c.r[7] -= 1u; c.r[4] += c.r[0];
    c.t = c.r[4] & 1u; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(c.r[4]) >> 1);
    c.t = c.r[4] & 1u; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(c.r[4]) >> 1);
    c.t = c.r[4] & 1u; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(c.r[4]) >> 1);
    c.r[4] -= c.r[12]; c.r[6] = c.r[4]; c.r[6] += 1u;
    c.r[3] = p126_4_exts_w(c.r[7]);
    c.t = c.r[2] & 1u; c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(c.r[2]) >> 1);
    c.t = c.r[2] & 1u; c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(c.r[2]) >> 1);
    c.t = c.r[2] & 1u; c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(c.r[2]) >> 1);
    c.t = p126_4_is_ge(c.r[3], c.r[2]) ? 1u : 0u;
    c.r[4] = c.r[13]; // Delay slot of bf/s 0x0601AC40.
    if (c.t == 0u) goto L_0601AC82;
    c.r[2] = P126_4_GLOBAL_0609BAA0; c.r[11] = p126_4_exts_w(c.r[7]);
    c.r[11] <<= 2u; c.r[11] <<= 2u; c.r[11] <<= 2u;
    c.t = c.r[11] >> 31; c.r[11] <<= 1u; c.r[11] <<= 2u;
    c.r[3] = p126_4_exts_w(c.r[12]); c.r[3] <<= 2u;
    c.r[11] += c.r[3]; c.r[11] += c.r[2]; c.r[3] = p126_4_exts_w(c.r[6]);
    c.t = static_cast<int32_t>(c.r[3]) > 0 ? 1u : 0u;
    c.r[7] = c.r[13]; // Delay slot of bf/s 0x0601AC5E.
    if (c.t == 0u) goto L_0601AC6E;
L_0601AC62:
    c.r[7] += 1u; c.r[3] = m.ld32(c.r[11]); c.r[11] += 4u;
    c.r[2] = p126_4_exts_w(c.r[6]); c.r[4] |= c.r[3];
    c.t = p126_4_is_ge(c.r[7], c.r[2]) ? 1u : 0u;
    if (c.t == 0u) { poll(); goto L_0601AC62; }
L_0601AC6E:
    c.r[2] = 0x000FFFFFu; c.r[3] = 0x00080000u; c.r[4] &= c.r[2];
    c.t = c.r[4] >= c.r[3] ? 1u : 0u; if (c.t != 0u) c.r[4] = c.r[10];
    c.t = ((c.r[4] & c.r[5]) == 0u) ? 1u : 0u;
    if (c.t == 0u) { c.r[0] = 0u; goto L_0601ACE8; }
L_0601AC82:
    c.r[7] = 40u; c.r[1] = P126_4_GLOBAL_06096A58; c.r[7] += c.r[14];
    c.r[0] = p126_4_exts_w(m.ld16(c.r[14] + 20u)); c.r[7] = p126_4_exts_w(m.ld16(c.r[7]));
    c.r[2] = p126_4_exts_w(m.ld16(c.r[1])); c.r[7] += c.r[0];
    c.t = c.r[7] & 1u; c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(c.r[7]) >> 1);
    c.t = c.r[7] & 1u; c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(c.r[7]) >> 1);
    c.t = c.r[7] & 1u; c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(c.r[7]) >> 1);
    c.r[7] += 1u; c.r[3] = p126_4_exts_w(c.r[7]); c.r[2] -= 1u;
    c.t = c.r[2] & 1u; c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(c.r[2]) >> 1);
    c.t = c.r[2] & 1u; c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(c.r[2]) >> 1);
    c.t = c.r[2] & 1u; c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(c.r[2]) >> 1);
    c.t = p126_4_is_gt(c.r[3], c.r[2]) ? 1u : 0u;
    c.r[4] = c.r[13]; // Delay slot of bt/s 0x0601ACA4.
    if (c.t != 0u) goto L_0601ACE6;
    c.r[3] = P126_4_GLOBAL_0609BAA0; c.r[2] = p126_4_exts_w(c.r[6]);
    c.r[14] = p126_4_exts_w(c.r[7]);
    c.r[14] <<= 2u; c.r[14] <<= 2u; c.r[14] <<= 2u;
    c.t = c.r[14] >> 31; c.r[14] <<= 1u; c.r[14] <<= 2u;
    c.r[12] = p126_4_exts_w(c.r[12]); c.r[12] <<= 2u;
    c.r[14] += c.r[12]; c.r[14] += c.r[3];
    c.t = static_cast<int32_t>(c.r[2]) > 0 ? 1u : 0u;
    c.r[7] = c.r[13]; // Delay slot of bf/s 0x0601ACC2.
    if (c.t == 0u) goto L_0601ACD2;
L_0601ACC6:
    c.r[7] += 1u; c.r[3] = m.ld32(c.r[14]); c.r[14] += 4u;
    c.r[2] = p126_4_exts_w(c.r[6]); c.r[4] |= c.r[3];
    c.t = p126_4_is_ge(c.r[7], c.r[2]) ? 1u : 0u;
    if (c.t == 0u) { poll(); goto L_0601ACC6; }
L_0601ACD2:
    c.r[2] = 0x000FFFFFu; c.r[3] = 0x00080000u; c.r[4] &= c.r[2];
    c.t = c.r[4] >= c.r[3] ? 1u : 0u; if (c.t != 0u) c.r[4] = c.r[10];
    c.t = ((c.r[5] & c.r[4]) == 0u) ? 1u : 0u;
    if (c.t == 0u) { c.r[0] = 2u; goto L_0601ACE8; }
L_0601ACE6:
    c.r[0] = 0xFFFFFFFFu;
L_0601ACE8:
    c.r[15] += 4u; c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

/// @brief Submit the byte in `r4` through the guest command/status handshake.
/// @details Uses guest globals `0x06088520`, `0x06088544`, and `0x06096514`.
/// Its delay-count loops load from guest address zero because AOT leaves r14
/// there. Writes a byte and halfword through the indirect pointer, and calls
/// `0x0607A70A` twice. Polls are retained in every original busy loop. Returns
/// `1` when the helper reports zero and `0` after a successful two-stage
/// handshake; no wall-clock or host I/O behavior is inferred.
inline void native_06079B34([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[11] = 32u; c.r[15] -= 4u;
    c.r[12] = P126_4_GLOBAL_06088544;
    c.r[13] = P126_4_GLOBAL_06088520;
    m.st8(c.r[15], c.r[4]);
    c.r[0] = m.ld32(c.r[13]);
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    c.r[14] = 0u; // Delay slot of bt/s 0x06079B4C.
    if (c.t == 0u) { c.r[0] = 1u; goto L_06079BD6; }
    c.r[3] = 1u; m.st32(c.r[13], c.r[3]);
    poll();
    call(c, 0x06079B5Cu, P126_4_SUB_0607A70A);
    c.r[0] &= 0xFFu;
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t == 0u) goto L_06079B68;
    m.st32(c.r[13], c.r[14]); c.r[0] = 1u; goto L_06079BD6;
L_06079B68:
    c.r[3] = m.ld32(c.r[12]); c.r[3] += 2u;
    c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15])));
    m.st8(c.r[3], c.r[2]);
    c.r[3] = m.ld32(c.r[12]); c.r[2] = 0x800u; m.st16(c.r[3], c.r[2]);
L_06079B7A:
    c.r[4] = c.r[11]; goto L_06079B82;
L_06079B7E:
    c.r[2] = m.ld32(c.r[14]); c.r[4] -= 1u;
L_06079B82:
    c.t = (c.r[4] == 0u) ? 1u : 0u;
    if (c.t == 0u) { poll(); goto L_06079B7E; }
// L_06079B86 is a fall-through address; no direct branch enters this sequence.
    c.r[3] = m.ld32(c.r[12]);
    c.r[0] = p126_4_exts_w(m.ld16(c.r[3])); c.r[0] &= 0xFFFFu;
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t == 0u) { poll(); goto L_06079B7A; }
    poll();
    call(c, 0x06079B94u, P126_4_SUB_0607A70A);
    c.r[0] &= 0xFFu;
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t == 0u) goto L_06079BA0;
    m.st32(c.r[13], c.r[14]); c.r[0] = 1u; goto L_06079BD6;
L_06079BA0:
    c.r[3] = m.ld32(c.r[12]); c.r[3] += 2u;
    c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15])));
    m.st8(c.r[3], c.r[2]);
    c.r[3] = m.ld32(c.r[12]); c.r[2] = 0x800u; m.st16(c.r[3], c.r[2]);
L_06079BB2:
    c.r[4] = c.r[11]; goto L_06079BC4;
L_06079BC0:
    c.r[2] = m.ld32(c.r[14]); c.r[4] -= 1u;
L_06079BC4:
    c.t = (c.r[4] == 0u) ? 1u : 0u;
    if (c.t == 0u) { poll(); goto L_06079BC0; }
// L_06079BC8 is a fall-through address; no direct branch enters this sequence.
    c.r[3] = m.ld32(c.r[12]);
    c.r[0] = p126_4_exts_w(m.ld16(c.r[3])); c.r[0] &= 0xFFFFu;
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t == 0u) { poll(); goto L_06079BB2; }
    m.st32(c.r[13], c.r[14]); c.r[0] = 0u;
L_06079BD6:
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_s31(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0607D1BAu: native_0607D1BA(c, m, call, tail, poll); return true;
        case 0x0601AAE8u: native_0601AAE8(c, m, call, tail, poll); return true;
        case 0x06079B34u: native_06079B34(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail

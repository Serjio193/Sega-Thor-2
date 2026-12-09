/// @file standalone_0th2_p120_147_s38_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 38.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p128_0th2_2.hpp"
#include "thor/game/p128_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Initialize actor fields from a guest descriptor and return zero.
/// @param c Master SH-2 state; `r4` is the writable actor pointer and `r5` the descriptor pointer.
/// @details Uses four bytes of guest local storage and calls ordered guest helpers. Signed halfword
/// reads and rereads are preserved; after shifting the actor's long at `+24`, its high word is read
/// from the original guest address, respecting Saturn big-endian memory layout.
inline void native_06017FC4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[5];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[0] = p128_2_exts_w(m.ld16(c.r[13] + 2u));
    m.st16(c.r[15], c.r[0]);
    c.r[4] = c.r[0]; // BSR delay slot.
    c.pr = 0x06017FDAu; poll(); call(c, 0x06017FDAu, P128_2_SUB_06018250);
    c.t = (c.r[0] & c.r[0]) == 0u;
    if (c.t) goto L_06017FE4;
    c.r[3] = 0u;
    m.st16(c.r[14], c.r[3]); // BRA delay slot.
    goto L_06018062;

L_06017FE4:
    c.r[7] = p128_2_exts_b(m.ld8(c.r[13] + 4u));
    c.r[6] = p128_2_exts_w(m.ld16(c.r[13] + 8u));
    c.r[5] = p128_2_exts_w(m.ld16(c.r[13] + 6u));
    c.r[3] = P128_2_SUB_06013D40;
    c.r[4] = c.r[14]; // JSR delay slot.
    c.pr = 0x06017FF6u; poll(); call(c, 0x06017FF6u, c.r[3]);

    c.r[0] = p128_2_exts_w(m.ld16(c.r[13] + 10u));
    c.t = static_cast<int32_t>(c.r[0]) >= 0;
    if (c.t) goto L_06018006;
    c.r[2] = P128_2_SUB_0600E1E4;
    c.r[4] = c.r[14]; // JSR delay slot.
    c.pr = 0x06018002u; poll(); call(c, 0x06018002u, c.r[2]);
    c.r[2] = p128_2_exts_w(c.r[0]); // BRA delay slot.
    goto L_0601800A;

L_06018006:
    c.r[0] = p128_2_exts_w(m.ld16(c.r[13] + 10u));
    c.r[2] = c.r[0];
L_0601800A:
    c.r[2] <<= 16u;
    c.r[3] = P128_2_SUB_0600DEDC;
    c.r[1] = 0x2Au;
    m.st32(c.r[14] + 24u, c.r[2]);
    c.r[1] += c.r[14];
    c.r[0] = p128_2_exts_w(m.ld16(c.r[14] + 24u));
    m.st16(c.r[1], c.r[0]);
    c.r[4] = c.r[14]; // JSR delay slot.
    c.pr = 0x0601801Cu; poll(); call(c, 0x0601801Cu, c.r[3]);
    c.r[2] = p128_2_exts_w(m.ld16(c.r[15]));
    c.r[0] = 0x76u;
    m.st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = p128_2_exts_w(m.ld16(c.r[13] + 24u));
    c.r[12] = c.r[0];
    c.r[3] = p128_2_exts_w(c.r[12]);
    c.t = c.r[3] == 0x100u;
    if (c.t) goto L_06018062;

    c.r[0] = 0x58u;
    c.r[13] = P128_2_SUB_0600406C;
    c.r[5] = c.r[12];
    m.st16(c.r[0] + c.r[14], c.r[12]);
    c.r[0] = 0x5Au;
    m.st16(c.r[0] + c.r[14], c.r[12]);
    c.r[0] = 0x26u;
    c.r[4] = p128_2_exts_w(m.ld16(c.r[0] + c.r[14])); // JSR delay slot.
    c.pr = 0x06018040u; poll(); call(c, 0x06018040u, c.r[13]);
    c.r[1] = 0x26u;
    c.r[1] += c.r[14];
    m.st16(c.r[1], c.r[0]);
    c.r[5] = c.r[12];
    c.r[0] = 0x28u;
    c.r[4] = p128_2_exts_w(m.ld16(c.r[0] + c.r[14])); // JSR delay slot.
    c.pr = 0x0601804Eu; poll(); call(c, 0x0601804Eu, c.r[13]);
    c.r[1] = 0x28u;
    c.r[1] += c.r[14];
    c.r[5] = c.r[12];
    m.st16(c.r[1], c.r[0]);
    c.r[0] = 0x70u;
    c.r[4] = p128_2_exts_w(m.ld16(c.r[0] + c.r[14])); // JSR delay slot.
    c.pr = 0x0601805Cu; poll(); call(c, 0x0601805Cu, c.r[13]);
    c.r[1] = 0x70u;
    c.r[1] += c.r[14];
    m.st16(c.r[1], c.r[0]);

L_06018062:
    c.r[0] = 0u;
    c.r[15] += 4u;
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // RTS delay slot.
}

/// @brief Advance one actor state and update the guest global event byte when required.
/// @param c Master SH-2 context; `r4` points to the actor object.
/// @return Returns through the incoming PR unless state 10 tail-dispatches to `0x06013924`.
/// @details Preserves actor fields `+0x4C`, `+0x5C`, `+0x7E`, and `+0xD4`, the global actor
/// values at `0x06088D14`, and the event byte at `0x060917BE`. Both conditional delay slots
/// assign their guest arguments on either edge. The final JMP restores r14 in its slot and has
/// no poll; the two preceding helper calls each poll immediately before the guest call.
inline void native_060287D8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[6] = 1u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[4] = P128_3_ACTOR_SCRATCH;
    c.r[13] = P128_3_GLOBAL_ACTOR;
    c.r[0] = p128_3_exts_b(m.ld8(c.r[14] + 5u));
    c.t = (c.r[0] & c.r[6]) == 0u ? 1u : 0u;
    { const bool take = c.t != 0u; c.r[4] += c.r[14]; if (take) goto L_0602889E; }
    c.r[0] = 0x4Cu;
    c.r[0] = p128_3_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.t = c.r[0] == 11u ? 1u : 0u;
    { const bool take = c.t == 0u; c.r[5] = 0u; if (take) goto L_06028830; }
    c.r[2] = 10u;
    c.r[0] = 0x4Cu;
    m.st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = 0x5Cu;
    c.r[0] = p128_3_exts_b(m.ld8(c.r[0] + c.r[14]));
    m.st16(c.r[4] + 18u, c.r[0]);
    c.r[0] = 0x5Cu;
    m.st8(c.r[0] + c.r[14], c.r[5]);
    goto L_0602889E;

L_06028830:
    c.r[0] = 0x4Cu;
    c.r[0] = p128_3_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.t = c.r[0] == 10u ? 1u : 0u;
    if (!c.t) goto L_0602886A;
    c.r[3] = 0x0600DF24u;
    c.r[2] = 12u;
    c.r[0] = 0x4Cu;
    m.st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = p128_3_exts_w(m.ld16(c.r[13] + 16u));
    c.r[0] <<= 16u;
    m.st32(c.r[14] + 16u, c.r[0]);
    c.r[0] = p128_3_exts_w(m.ld16(c.r[13] + 20u));
    c.r[0] <<= 16u;
    m.st32(c.r[14] + 20u, c.r[0]);
    c.pr = 0x06028850u; c.r[4] = c.r[14]; poll(); call(c, 0x06028850u, 0x0600DF24u);
    c.r[2] = 0x060183D4u;
    c.r[6] = 0x10u;
    c.r[5] = c.r[13];
    c.r[4] = c.r[14];
    c.pr = 0x06028856u; poll(); call(c, 0x06028856u, c.r[2]);
    c.r[6] = 0x20u;
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[5] = 0x73u;
    c.r[3] = 0x06013924u;
    c.r[4] = c.r[14];
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    tail(c, c.r[3]);
    return;

L_0602886A:
    c.r[0] = 0x4Cu;
    c.r[0] = p128_3_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.t = c.r[0] == 12u ? 1u : 0u;
    if (!c.t) goto L_06028882;
    c.r[2] = 13u;
    c.r[0] = 0x4Cu;
    m.st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = p128_3_exts_w(m.ld16(c.r[4] + 18u));
    c.r[3] = c.r[0];
    c.r[0] = 0x5Cu;
    m.st8(c.r[0] + c.r[14], c.r[3]);
    goto L_0602889E;

L_06028882:
    c.r[0] = 0x4Cu;
    c.r[0] = p128_3_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.t = c.r[0] == 13u ? 1u : 0u;
    if (!c.t) goto L_0602889E;
    c.r[7] = 0x1Eu;
    c.r[3] = P128_3_GLOBAL_EVENT_BYTE;
    c.r[4] = c.r[14];
    c.r[0] = 0x7Eu;
    m.st16(c.r[0] + c.r[4], c.r[6]);
    c.r[0] = 0x4Cu;
    m.st16(c.r[0] + c.r[4], c.r[5]);
    c.r[0] += 52u;
    m.st16(c.r[0] + c.r[4], c.r[7]);
    m.st8(c.r[3], c.r[5]);

L_0602889E:
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t value = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = value; return; }
}

/// @brief Update one actor's countdown, timed fields, and selected status helper result.
/// @param c Master SH-2 context; `r4` points to the actor object.
/// @return Sets `r0` to zero, one, or all ones according to the original guest branches.
/// @details Writes the active actor pointer and switch word at `0x06088AF8/0x06088AFC`, updates
/// actor timer bytes/words, and calls the four original guest helpers. The countdown is
/// sign-extended again after decrement; T from the signed word test survives stores and address
/// arithmetic to the `bt/s` whose halfword store executes on both edges.
inline void native_06051C94([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[6] = P128_3_ACTOR_SCRATCH;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[6] += c.r[14];
    c.r[7] = P128_3_GLOBAL_SWITCH;
    c.r[3] = p128_3_exts_w(m.ld16(c.r[7]));
    c.t = (c.r[3] & c.r[3]) == 0u ? 1u : 0u;
    { const bool take = c.t == 0u; c.r[5] = 2u; if (take) goto L_06051CB0; }
    c.r[2] = P128_3_GLOBAL_ACTOR_POINTER;
    m.st32(c.r[2], c.r[4]);
    m.st16(c.r[7], c.r[5]);
L_06051CB0:
    c.r[4] = 0u;
    c.r[0] = 0x62u;
    m.st32(c.r[14] + 48u, c.r[4]);
    c.r[0] = p128_3_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06051CDA;
    c.r[0] = 0x50u;
    c.r[3] = p128_3_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.r[3] += 1u;
    m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = 0x62u;
    c.r[2] = p128_3_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.r[2] -= 1u;
    m.st8(c.r[0] + c.r[14], c.r[2]);
    c.r[2] = p128_3_exts_b(c.r[2]);
    c.t = (c.r[2] & c.r[2]) == 0u ? 1u : 0u;
    if (c.t) goto L_06051CDA;
    c.pr = 0x06051CD6u; c.r[4] = c.r[14]; poll(); call(c, 0x06051CD6u, 0x06052984u);
    c.r[0] = 0xFFFFFFFFu;
    goto L_06051D36;

L_06051CDA:
    c.r[0] = 0x6Au;
    m.st16(c.r[0] + c.r[14], c.r[4]);
    c.r[0] = 0x66u;
    c.r[1] = p128_3_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.t = (c.r[1] & c.r[1]) == 0u ? 1u : 0u;
    if (c.t) goto L_06051D34;
    c.r[0] = 0x68u;
    c.r[3] = 0xFFF0u;
    c.r[1] = 0x7Cu;
    c.r[13] = p128_3_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.r[1] += c.r[14];
    c.r[0] = 0x66u;
    c.t = (c.r[13] & c.r[13]) == 0u ? 1u : 0u;
    m.st8(c.r[0] + c.r[14], c.r[4]);
    c.r[0] = 0x68u;
    m.st16(c.r[0] + c.r[14], c.r[4]);
    c.r[0] = p128_3_exts_w(m.ld16(c.r[6] + 4u));
    c.r[0] += c.r[3];
    { const bool take = c.t != 0u; m.st16(c.r[1], c.r[0]); if (take) goto L_06051D34; }
    c.r[0] = 0x64u;
    c.r[2] = p128_3_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.t = (c.r[2] & c.r[5]) == 0u ? 1u : 0u;
    if (c.t) goto L_06051D10;
    c.r[0] = 0x64u;
    m.st8(c.r[0] + c.r[14], c.r[4]);
    goto L_06051D34;

L_06051D10:
    c.r[0] = 0xC0u;
    c.r[6] = c.r[13];
    c.r[5] = m.ld32(c.r[0] + c.r[14]);
    c.pr = 0x06051D1Au; c.r[4] = c.r[14]; poll(); call(c, 0x06051D1Au, 0x06051B58u);
    c.r[5] = c.r[13];
    c.pr = 0x06051D20u; c.r[4] = c.r[14]; poll(); call(c, 0x06051D20u, 0x06051AF8u);
    c.r[1] = 0x76u;
    c.r[1] += c.r[14];
    m.st16(c.r[1], c.r[0]);
    c.r[0] = p128_3_exts_w(c.r[0]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t) goto L_06051D34;
    c.pr = 0x06051D30u; c.r[4] = c.r[14]; poll(); call(c, 0x06051D30u, 0x06051C0Eu);
    c.r[0] = 1u;
    goto L_06051D36;

L_06051D34:
    c.r[0] = 0u;
L_06051D36:
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t value = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = value; return; }
}

} // namespace

bool dispatch_0th2_p120_147_s38(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06017FC4u: native_06017FC4(c, m, call, tail, poll); return true;
        case 0x060287D8u: native_060287D8(c, m, call, tail, poll); return true;
        case 0x06051C94u: native_06051C94(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail

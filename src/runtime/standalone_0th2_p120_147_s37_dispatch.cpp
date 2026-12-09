/// @file standalone_0th2_p120_147_s37_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 37.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p128_0th2_1.hpp"
#include "thor/game/p128_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Translate guest entry `0x06076F74`, masking eight guest halfwords in source order.
/// @param c Master SH-2 state; `r4` is not an input and the guest globals are fixed by the body.
/// @return Returns through the entry's guest PR after eight ordered calls to `0x0606EC54`.
/// @details Updates words at `0x06087E8A` and offsets `+0`, `+2`, `+4`, and `+6` from
/// `0x06087EA4`. Each JSR slot assigns `r2` from the guest pointer, and each call poll remains
/// immediately before the helper. The repeated read-mask-write operations are intentionally
/// retained as distinct guest memory effects.
inline void native_06076F74([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[6] = 1u;
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[0] = c.r[6];
    c.r[7] = 0xFF00u;
    c.r[5] = 0x06087EA4u;
    c.r[4] = 0x06087E8Au;
    c.r[1] = 0x401u;
    c.r[3] = P128_1_SUB_0606EC54;
    c.r[2] = c.r[5]; // Delay slot of JSR.
    c.pr = 0x06076F8Au; poll(); call(c, 0x06076F8Au, c.r[3]);
    c.r[0] = c.r[6];
    c.r[2] = p128_1_exts_w(m.ld16(c.r[4]));
    c.r[2] &= 0xFFFFu;
    c.r[2] &= c.r[7];
    m.st16(c.r[4], c.r[2]);

    c.r[14] = 0xFFu;
    c.r[1] = 0x401u;
    c.r[3] = P128_1_SUB_0606EC54;
    c.r[2] = c.r[5]; // Delay slot of JSR.
    c.pr = 0x06076F9Eu; poll(); call(c, 0x06076F9Eu, c.r[3]);
    c.r[0] = c.r[6];
    c.r[2] = p128_1_exts_w(m.ld16(c.r[4]));
    c.r[2] &= 0xFFFFu;
    c.r[2] &= c.r[14];
    m.st16(c.r[4], c.r[2]);

    c.r[1] = 0x401u;
    c.r[3] = P128_1_SUB_0606EC54;
    c.r[2] = c.r[5]; // Delay slot of JSR.
    c.pr = 0x06076FB0u; poll(); call(c, 0x06076FB0u, c.r[3]);
    c.r[0] = p128_1_exts_w(m.ld16(c.r[4] + 2u));
    c.r[2] = c.r[0];
    c.r[2] &= 0xFFFFu;
    c.r[2] &= c.r[7];
    c.r[0] = c.r[2] & 0xFFFFu;
    m.st16(c.r[4] + 2u, c.r[0]);

    c.r[0] = c.r[6];
    c.r[1] = 0x401u;
    c.r[3] = P128_1_SUB_0606EC54;
    c.r[2] = c.r[5]; // Delay slot of JSR.
    c.pr = 0x06076FC6u; poll(); call(c, 0x06076FC6u, c.r[3]);
    c.r[0] = p128_1_exts_w(m.ld16(c.r[4] + 2u));
    c.r[2] = c.r[0];
    c.r[2] &= 0xFFFFu;
    c.r[2] &= c.r[14];
    c.r[0] = c.r[2] & 0xFFFFu;
    m.st16(c.r[4] + 2u, c.r[0]);

    c.r[0] = c.r[6];
    c.r[1] = 0x401u;
    c.r[3] = P128_1_SUB_0606EC54;
    c.r[2] = c.r[5]; // Delay slot of JSR.
    c.pr = 0x06076FDCu; poll(); call(c, 0x06076FDCu, c.r[3]);
    c.r[0] = 0u;
    m.st16(c.r[4] + 4u, c.r[0]);
    c.r[0] = c.r[6];
    c.r[1] = 0x401u;
    c.r[3] = P128_1_SUB_0606EC54;
    c.r[2] = c.r[5]; // Delay slot of JSR.
    c.pr = 0x06076FEAu; poll(); call(c, 0x06076FEAu, c.r[3]);
    c.r[0] = p128_1_exts_w(m.ld16(c.r[4] + 6u));
    c.r[2] = c.r[0];
    c.r[2] &= 0xFFFFu;
    c.r[2] &= c.r[7];
    c.r[0] = c.r[2] & 0xFFFFu;
    m.st16(c.r[4] + 6u, c.r[0]);

    c.r[0] = c.r[6];
    c.r[1] = 0x401u;
    c.r[3] = P128_1_SUB_0606EC54;
    c.r[2] = c.r[5]; // Delay slot of JSR.
    c.pr = 0x06077000u; poll(); call(c, 0x06077000u, c.r[3]);
    c.r[0] = p128_1_exts_w(m.ld16(c.r[4] + 6u));
    c.r[2] = c.r[0];
    c.r[2] &= 0xFFFFu;
    c.r[2] &= c.r[14];
    c.r[0] = c.r[2] & 0xFFFFu;
    m.st16(c.r[4] + 6u, c.r[0]);

    c.r[0] = c.r[6];
    c.r[1] = 0x401u;
    c.r[3] = P128_1_SUB_0606EC54;
    c.r[2] = c.r[5]; // Delay slot of JSR.
    c.pr = 0x06077016u; poll(); call(c, 0x06077016u, c.r[3]);
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    { const uint32_t ret = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Run the wrapper and shared arithmetic body rooted at guest entry `0x0601B6EC`.
/// @param c Master SH-2 state; entry inputs are carried in guest registers `r4`, `r5`, `r6`, `r7`.
/// @details Preserves the 16-byte guest wrapper frame, then executes the complete shared body at
/// `0x0601B718`. The body writes two computed words through guest pointers and preserves `MACL`.
/// Each guest helper call is polled; the eighth SHAR of `r1` is the final JSR delay-slot effect.
inline void native_0601B6EC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[0] = c.r[5];
    c.r[3] = P128_2_SUB_06004076;
    c.r[15] -= 16u;
    m.st32(c.r[15], c.r[4]);
    m.st16(c.r[15] + 4u, c.r[0]);
    m.st32(c.r[15] + 8u, c.r[6]);
    c.r[0] = c.r[7];
    m.st16(c.r[15] + 12u, c.r[0]);
    c.r[0] = p128_2_exts_w(m.ld16(c.r[15] + 12u));
    c.r[4] = m.ld32(c.r[15] + 8u);
    c.r[5] = c.r[0];
    c.pr = 0x0601B708u; poll(); call(c, 0x0601B708u, c.r[3]);
    c.r[4] = m.ld32(c.r[15]);
    c.r[6] = c.r[0];
    c.r[0] = p128_2_exts_w(m.ld16(c.r[15] + 4u));
    c.r[4] += 64u;
    c.r[5] = c.r[0];
    c.r[15] += 16u;
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }

    // The guest BRA's delay slot restores the wrapper's saved PR before shared-body entry.
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[3] = 0u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[6];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[8]);
    c.r[13] >>= 8u;
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; m.st32(c.r[15], c.macl);
    c.r[15] -= 8u;
    c.r[14] = c.r[15];
    m.st32(c.r[15], c.r[4]);
    c.r[14] += 4u;
    m.st32(c.r[14], c.r[3]);
    m.st16(c.r[14], c.r[5]);
    c.r[8] = m.ld32(c.r[15]);
    c.r[3] = P128_2_SUB_06077988;
    c.r[4] = m.ld32(c.r[14]); // JSR delay slot.
    c.pr = 0x0601B73Cu; poll(); call(c, 0x0601B73Cu, c.r[3]);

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
    m.st32(c.r[8], c.r[0]);

    c.r[3] = m.ld32(c.r[15]) + 4u;
    c.r[8] = c.r[3];
    c.r[3] = P128_2_SUB_06077948;
    c.r[4] = m.ld32(c.r[14]); // JSR delay slot.
    c.pr = 0x0601B760u; poll(); call(c, 0x0601B760u, c.r[3]);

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
    c.pr = 0x0601B77Cu; poll(); call(c, 0x0601B77Cu, c.r[3]);

    c.r[2] = 0xADu;
    c.macl = c.r[0] * c.r[2];
    c.r[0] = c.macl;
    m.st32(c.r[8], c.r[0]);
    c.r[15] += 8u;
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.macl = value; }
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // RTS delay slot.
}

/// @brief Update actor timer fields and tail-call the guest continuation at `0x0601C558`.
/// @param c Master SH-2 state; `r4` is the actor pointer and `r14` points to actor state fields.
/// @details Uses guest stack arguments and locals, calls three helpers at `0x0600406C`, then
/// updates actor counters. The final unpolled JMP restores r14 from its guest delay slot.
inline void native_060628E4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[4];
    c.r[14] = P128_2_ACTOR_EXT_OFFSET + c.r[13];
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[2] = 0x14Au;
    c.r[3] = p128_2_exts_w(m.ld16(c.r[14]));
    c.t = p128_2_signed_ge(c.r[3], c.r[2]);
    if (!c.t) goto L_06062974;

    c.r[0] = 0x58u;
    c.r[12] = P128_2_SUB_0600406C;
    c.r[1] = p128_2_exts_w(m.ld16(c.r[0] + c.r[13]));
    c.t = c.r[1] & 1u; c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(c.r[1]) >> 1);
    c.r[0] = 0x5Au;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[1]);
    c.r[5] = p128_2_exts_w(m.ld16(c.r[0] + c.r[13]));
    c.r[4] = 0x3Cu; // JSR delay slot.
    c.pr = 0x0606290Cu; poll(); call(c, 0x0606290Cu, c.r[12]);

    c.r[15] -= 4u; m.st32(c.r[15], c.r[0]);
    c.r[0] = 0x5Au;
    c.r[4] = 0x96u;
    c.r[5] = p128_2_exts_w(m.ld16(c.r[0] + c.r[13])); // JSR delay slot.
    c.pr = 0x06062916u; poll(); call(c, 0x06062916u, c.r[12]);

    c.r[15] -= 4u; m.st32(c.r[15], c.r[0]);
    c.r[0] = 0x58u;
    c.r[5] = p128_2_exts_w(m.ld16(c.r[0] + c.r[13]));
    c.r[4] = 0x55u; // JSR delay slot.
    c.pr = 0x06062920u; poll(); call(c, 0x06062920u, c.r[12]);

    c.r[6] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[5] = c.r[0];
    c.r[3] = P128_2_SUB_0601CB3E;
    c.r[4] = c.r[13];
    c.r[7] = m.ld32(c.r[15]); c.r[15] += 4u; // JSR delay slot.
    c.pr = 0x0606292Cu; poll(); call(c, 0x0606292Cu, c.r[3]);
    c.r[4] = c.r[0];
    c.t = (c.r[4] & c.r[4]) == 0u;
    c.r[15] += 4u; // BT/S slot runs on both branches.
    if (c.t) goto L_06062944;

    c.r[3] = P128_2_GLOBAL_06088B0A;
    c.r[0] = p128_2_exts_w(m.ld16(c.r[3]));
    c.t = (c.r[0] & 7u) == 0u;
    if (!c.t) goto L_06062944;
    c.r[3] = P128_2_SUB_06013924;
    c.r[6] = 0x1Eu;
    c.r[5] = 0x20u; // JSR delay slot.
    c.pr = 0x06062944u; poll(); call(c, 0x06062944u, c.r[3]);

L_06062944:
    c.r[0] = p128_2_exts_w(m.ld16(c.r[14] + 2u));
    c.r[3] = 0x30u;
    c.t = p128_2_signed_ge(c.r[0], c.r[3]);
    if (c.t) goto L_06062990;
    c.r[0] = p128_2_exts_w(m.ld16(c.r[14] + 2u));
    c.r[0] += 1u;
    m.st16(c.r[14] + 2u, c.r[0]);
    goto L_06062990;

L_06062974:
    c.r[1] = p128_2_exts_w(m.ld16(c.r[14]));
    c.r[1] += 2u;
    m.st16(c.r[14], c.r[1]);
    c.r[3] = P128_2_GLOBAL_06088B0A;
    c.r[0] = p128_2_exts_w(m.ld16(c.r[3]));
    c.t = (c.r[0] & 3u) == 0u;
    if (!c.t) goto L_06062990;
    c.r[1] = 0x10u;
    c.r[0] = p128_2_exts_w(m.ld16(c.r[14] + 2u));
    c.t = p128_2_signed_ge(c.r[0], c.r[1]);
    if (c.t) goto L_06062990;
    c.r[0] = p128_2_exts_w(m.ld16(c.r[14] + 2u));
    c.r[0] += 1u;
    m.st16(c.r[14] + 2u, c.r[0]);

L_06062990:
    c.r[0] = p128_2_exts_w(m.ld16(c.r[14] + 2u));
    c.r[4] = c.r[14];
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[5] = c.r[0];
    c.r[3] = P128_2_SUB_0601C558;
    c.r[4] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.t = c.r[5] & 1u; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1);
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.t = c.r[5] & 1u; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1);
    c.t = c.r[5] & 1u; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1);
    c.t = c.r[5] & 1u; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(c.r[5]) >> 1);
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // JMP delay slot; no poll in source AOT.
    tail(c, c.r[3]);
}

} // namespace

bool dispatch_0th2_p120_147_s37(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06076F74u: native_06076F74(c, m, call, tail, poll); return true;
        case 0x0601B6ECu: native_0601B6EC(c, m, call, tail, poll); return true;
        case 0x060628E4u: native_060628E4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail

/// @file standalone_0th2_p120_147_s32_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 32.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p126_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Return a wrapped coordinate delta for the two guest objects in `r4` and `r5`.
/// @details Inputs are object pointers `r4`/`r5`, transform in `r6`, multiplier in `r7`, and
/// the fifth scalar argument at `SP+24`. Computes signed deltas from object fields `+16/+20`,
/// calls `0x0606BFBC`, folds the result through the observed `0x00B40000` / `0x01680000`
/// intervals, and returns the signed guest delta in `r0`. Saves `r11..r14`, `pr`, and a local
/// 16-bit intermediate on the Saturn stack. Polls occur before all three helper calls.
inline void native_0601A28C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[6];
    c.r[2] = P126_5_COORDINATE_PERIOD;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[12] = c.r[7];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[11] = m.ld32(c.r[15] + 24u);
    c.r[0] = p126_5_exts_w(m.ld16(c.r[5] + 16u));
    c.r[3] = c.r[0];
    c.r[0] = p126_5_exts_w(m.ld16(c.r[4] + 16u));
    c.r[0] -= c.r[3];
    m.st16(c.r[15], c.r[0]);
    c.r[0] = p126_5_exts_w(m.ld16(c.r[5] + 20u));
    c.r[5] = p126_5_exts_w(m.ld16(c.r[15]));
    c.r[3] = c.r[0];
    c.r[0] = p126_5_exts_w(m.ld16(c.r[4] + 20u));
    c.r[4] = c.r[0];
    c.r[4] -= c.r[3];
    c.r[3] = P126_5_SUB_0606BFBC;
    {
        const uint32_t target = c.r[3];
        c.r[14] += c.r[2]; // Delay slot of JSR: apply the fixed period before the helper.
        poll();
        call(c, 0x0601A2BCu, target);
    }

    c.r[13] = P126_5_COORDINATE_WRAP;
    c.r[0] = p126_5_exts_w(c.r[0]);
    c.r[5] = c.r[0]; c.r[5] <<= 16u;
    c.r[6] = c.r[5]; c.r[6] -= c.r[14];
    c.t = static_cast<int32_t>(c.r[6]) >= 0 ? 1u : 0u;
    {
        const bool no_wrap = c.t != 0u;
        c.r[4] = c.r[14]; // Delay slot of bt/s.
        if (no_wrap) goto L_0601A2D0;
    }
    c.r[6] += c.r[13];
L_0601A2D0:
    c.r[4] -= c.r[5];
    c.t = static_cast<int32_t>(c.r[4]) >= 0 ? 1u : 0u;
    if (c.t) goto L_0601A2D8;
    c.r[4] += c.r[13];
L_0601A2D8:
    c.t = p126_5_is_gt(c.r[6], c.r[4]) ? 1u : 0u;
    if (!c.t) goto L_0601A2F8;
    c.t = (c.r[11] & c.r[11]) == 0u ? 1u : 0u;
    if (c.t) goto L_0601A2EE;
    {
        const uint32_t target = P126_5_SUB_06009F44;
        poll();
        call(c, 0x0601A2E6u, target);
    }
    c.r[0] &= c.r[11]; c.r[0] += c.r[12];
    c.r[14] -= c.r[0]; goto L_0601A2F0;
L_0601A2EE:
    c.r[14] -= c.r[12];
L_0601A2F0:
    c.t = static_cast<int32_t>(c.r[14]) >= 0 ? 1u : 0u;
    if (c.t) goto L_0601A312;
    c.r[14] += c.r[13]; goto L_0601A312;
L_0601A2F8:
    c.t = (c.r[11] & c.r[11]) == 0u ? 1u : 0u;
    if (c.t) goto L_0601A30A;
    {
        const uint32_t target = P126_5_SUB_06009F44;
        poll();
        call(c, 0x0601A302u, target);
    }
    c.r[0] &= c.r[11]; c.r[0] += c.r[12];
    c.r[14] += c.r[0]; goto L_0601A30C;
L_0601A30A:
    c.r[14] += c.r[12];
L_0601A30C:
    c.t = p126_5_is_ge(c.r[14], c.r[13]) ? 1u : 0u;
    if (!c.t) goto L_0601A312;
    c.r[14] -= c.r[13];
L_0601A312:
    c.r[15] += 4u;
    c.r[2] = P126_5_COORDINATE_PERIOD;
    c.r[14] -= c.r[2];
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[0] = c.r[14];
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Update an object's state and optionally tail-dispatch its effect handler.
/// @details Input object is `r4`; `r5` is saved as an optional effect selector. The routine
/// checks entity flags at `+2`, `+0x72`, and `+0x78`, may increment global `0x0608870A`, calls
/// `0x0601A7A4` and conditionally `0x06016C54`, and clears matching global object state at
/// `0x06088AF8/0x06088AFC`. When an effect is selected it restores its frame before tail-jumping
/// to `0x06016BAE`; AOT contains no poll at those terminal JMP sites. All calls preserve their
/// exact delay-slot setup and are polled before invocation.
inline void native_0601A7C0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[5]);
    c.r[0] = p126_5_exts_w(m.ld16(c.r[14] + 2u));
    c.t = (c.r[0] & 4u) == 0u ? 1u : 0u;
    if (c.t) goto L_0601A7EA;
    c.r[0] = 0x72u;
    c.r[3] = p126_5_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.t = (c.r[3] & c.r[3]) == 0u ? 1u : 0u;
    if (!c.t) goto L_0601A7EA;
    c.r[1] = P126_5_GLOBAL_0608870A;
    c.r[2] = p126_5_exts_w(m.ld16(c.r[1]));
    c.r[3] = 0x7FFFu;
    c.t = p126_5_is_ge(c.r[2], c.r[3]) ? 1u : 0u;
    if (c.t) goto L_0601A7EA;
    c.r[4] = P126_5_GLOBAL_0608870A;
    c.r[3] = p126_5_exts_w(m.ld16(c.r[4])); c.r[3] += 1u;
    m.st16(c.r[4], c.r[3]);
L_0601A7EA:
    {
        const uint32_t target = P126_5_SUB_0601A7A4;
        c.r[4] = c.r[14]; // Delay slot of BSR.
        poll();
        call(c, 0x0601A7EEu, target);
    }
    c.r[5] = 0u;
    c.r[2] = P126_5_GLOBAL_06088AF8;
    c.r[4] = p126_5_exts_w(m.ld16(c.r[14]));
    m.st16(c.r[14], c.r[5]);
    c.r[3] = m.ld32(c.r[2]);
    c.t = c.r[3] == c.r[14] ? 1u : 0u;
    if (!c.t) goto L_0601A800;
    m.st16(P126_5_GLOBAL_06088AFC, c.r[5]);
L_0601A800:
    c.r[1] = m.ld32(c.r[15]);
    c.t = (c.r[1] & c.r[1]) == 0u ? 1u : 0u;
    if (c.t) goto L_0601A84C;
    c.r[0] = 0x78u;
    c.r[3] = p126_5_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.t = (c.r[3] & c.r[3]) == 0u ? 1u : 0u;
    if (c.t) goto L_0601A828;
    c.r[0] = 0x78u; c.r[3] = P126_5_SUB_06016BAE;
    c.r[7] = p126_5_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.r[0] = p126_5_exts_w(m.ld16(c.r[14] + 24u)); c.r[6] = c.r[0];
    c.r[0] = p126_5_exts_w(m.ld16(c.r[14] + 20u)); c.r[5] = c.r[0];
    c.r[0] = p126_5_exts_w(m.ld16(c.r[14] + 16u));
    c.r[15] += 4u;
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[4] = c.r[0];
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    tail(c, P126_5_SUB_06016BAE);
    return;
L_0601A828:
    {
        const uint32_t target = P126_5_SUB_06016C54;
        poll();
        call(c, 0x0601A82Eu, target);
    }
    c.r[7] = c.r[0];
    c.r[2] = p126_5_exts_b(c.r[7]);
    c.t = (c.r[2] & c.r[2]) == 0u ? 1u : 0u;
    if (c.t) goto L_0601A84C;
    c.r[0] = p126_5_exts_w(m.ld16(c.r[14] + 24u)); c.r[6] = c.r[0];
    c.r[0] = p126_5_exts_w(m.ld16(c.r[14] + 20u)); c.r[5] = c.r[0];
    c.r[0] = p126_5_exts_w(m.ld16(c.r[14] + 16u));
    c.r[15] += 4u;
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[4] = c.r[0];
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    tail(c, P126_5_SUB_06016BAE);
    return;
L_0601A84C:
    c.r[15] += 4u;
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Update or create a bounded guest state record from the object's current coordinates.
/// @details Input object is in `r4`. The routine obtains its state block through `0x0601F5C8`,
/// checks signed coordinate deltas against `-6..6`, and either returns the existing block index
/// or allocates/initializes via `0x0601A250`. The initialized record stores object coordinates,
/// status fields, and a 30-tick value in guest memory. Its reset path clears object fields
/// `+0x4C/+0x7E` and copies a byte from `0x06088D14`. Registers `r11..r14` and `pr` are restored.
inline void native_0601F514([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[13] = 0xD4u;
    {
        const uint32_t target = 0x0601F5C8u;
        c.r[13] += c.r[14]; // Delay slot of BSR.
        poll();
        call(c, 0x0601F522u, target);
    }
    c.r[7] = 0xFFFFFFFAu;
    c.r[0] = p126_5_exts_w(m.ld16(c.r[13] + 4u)); c.r[3] = c.r[0];
    c.r[0] = p126_5_exts_w(m.ld16(c.r[14] + 16u)); c.r[6] = c.r[0];
    c.r[0] = p126_5_exts_w(m.ld16(c.r[13] + 6u));
    c.r[6] -= c.r[3]; c.r[3] = c.r[0];
    c.r[5] = p126_5_exts_w(c.r[6]);
    c.r[0] = p126_5_exts_w(m.ld16(c.r[14] + 20u));
    c.t = p126_5_is_ge(c.r[5], c.r[7]) ? 1u : 0u;
    c.r[4] = c.r[0]; c.r[4] -= c.r[3];
    if (!c.t) goto L_0601F55A;
    c.r[2] = 6u;
    c.t = p126_5_is_gt(c.r[5], c.r[2]) ? 1u : 0u;
    if (c.t) goto L_0601F55A;
    c.r[1] = p126_5_exts_w(c.r[4]);
    c.t = p126_5_is_ge(c.r[1], c.r[7]) ? 1u : 0u;
    if (!c.t) goto L_0601F55A;
    c.r[1] = p126_5_exts_w(c.r[4]);
    c.t = p126_5_is_gt(c.r[1], c.r[2]) ? 1u : 0u;
    if (c.t) goto L_0601F55A;
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[4] = c.r[14];
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    goto L_0601F59A;
L_0601F55A:
    c.r[4] = c.r[14];
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4]; c.r[3] = P126_5_SUB_0601A250;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[13] = 0xD4u;
    {
        const uint32_t target = c.r[3];
        c.r[13] += c.r[14]; // Delay slot of JSR.
        poll();
        call(c, 0x0601F574u, target);
    }
    m.st32(c.r[13], c.r[0]);
    c.r[3] = 1u; c.r[0] = 0u; c.r[2] = 2u;
    m.st16(c.r[13] + 8u, c.r[0]);
    c.r[0] = 0x4Cu; m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = 0x7Eu; m.st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = p126_5_exts_w(m.ld16(c.r[14] + 16u)); m.st16(c.r[13] + 26u, c.r[0]);
    c.r[0] = p126_5_exts_w(m.ld16(c.r[14] + 20u)); m.st16(c.r[13] + 28u, c.r[0]);
    c.r[0] = 30u; m.st16(c.r[13] + 30u, c.r[0]);
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = c.pr;
    return;
L_0601F59A:
    c.r[5] = 0u; c.r[6] = 0x06088D14u;
    c.r[0] = 0x4Cu; m.st16(c.r[0] + c.r[4], c.r[5]);
    c.r[0] = 0x7Eu; m.st16(c.r[0] + c.r[4], c.r[5]);
    c.r[0] = 0x5Cu; c.r[3] = p126_5_exts_b(m.ld8(c.r[0] + c.r[6]));
    m.st8(c.r[0] + c.r[4], c.r[3]);
    c.r[0] += 36u;
    m.st16(c.r[0] + c.r[4], c.r[5]); // Delay slot of RTS.
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_s32(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0601A28Cu: native_0601A28C(c, m, call, tail, poll); return true;
        case 0x0601A7C0u: native_0601A7C0(c, m, call, tail, poll); return true;
        case 0x0601F514u: native_0601F514(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail

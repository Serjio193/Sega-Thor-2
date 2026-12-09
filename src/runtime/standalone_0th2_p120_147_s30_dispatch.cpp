/// @file standalone_0th2_p120_147_s30_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 30.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p126_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Update an entity's timer and dispatch one observed event action.
/// @details Input entity address is `r4`; the routine saves `r13`, `r14`, and `pr`. It may
/// clear the word at entity `+48`, decrements the byte at `+0x62`, and conditionally calls
/// `0x060180B8` and `0x0601BF98`. Event fields at `+0x64`, `+0x66`, `+0x68`, and `+0x72`
/// are read or written according to the original T-bit branches. Those field semantics are
/// intentionally described by address until independently named. Calls poll before entry.
inline void native_0606A0EA([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[3] = m.ld32(c.r[14] + 48u);
    c.t = p126_3_is_positive(c.r[3]) ? 1u : 0u;
    {
        const bool clear = c.t == 0u;
        c.r[13] = 0u; // Delay slot of bf/s 0x0606A0FC.
        if (clear) goto L_0606A0FC;
    }
    m.st32(c.r[14] + 48u, c.r[13]);
L_0606A0FC:
    c.r[0] = p126_3_exts_b(m.ld8(c.r[14] + 0x62u));
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_0606A11E;
    c.r[0] = 0x50u;
    c.r[3] = p126_3_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.r[3] += 1u;
    m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = 0x62u;
    c.r[2] = p126_3_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.r[2] -= 1u;
    m.st8(c.r[0] + c.r[14], c.r[2]);
    c.r[2] = p126_3_exts_b(c.r[2]);
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_0606A11E;
    c.r[0] = 0xFFFFFFFFu;
    goto L_0606A182;
L_0606A11E:
    c.r[0] = 0x66u;
    c.r[1] = p126_3_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.t = (c.r[1] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_0606A180;
    c.r[5] = 8u;
    c.r[3] = 0x060180B8u;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3.
    poll();
    call(c, 0x0606A12Eu, 0x060180B8u);
    c.r[0] = p126_3_exts_b(m.ld8(c.r[14] + 0x66u));
    c.r[5] = 8u & c.r[0];
    c.r[6] = 2u;
    c.r[0] = 0x64u;
    c.t = (c.r[5] == 0u) ? 1u : 0u;
    c.r[7] = p126_3_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.r[0] = 0x68u;
    c.r[4] = p126_3_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.r[7] &= c.r[6];
    c.r[0] = 0x66u;
    m.st8(c.r[0] + c.r[14], c.r[13]);
    c.r[0] = 0x68u;
    m.st16(c.r[0] + c.r[14], c.r[13]);
    c.r[0] = 0x64u;
    {
        const bool done = c.t != 0u;
        m.st8(c.r[0] + c.r[14], c.r[13]); // Delay slot of bt/s 0x0606A180.
        if (done) goto L_0606A180;
    }
    c.t = (c.r[4] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_0606A180;
    c.t = (c.r[7] == 0u) ? 1u : 0u;
    if (c.t == 0u) goto L_0606A180;
    c.r[0] = 0x72u;
    c.r[3] = p126_3_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.r[3] -= c.r[4];
    m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[2] = p126_3_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.t = p126_3_is_positive(c.r[2]) ? 1u : 0u;
    if (c.t != 0u) goto L_0606A170;
    c.r[0] = 0x72u;
    m.st16(c.r[0] + c.r[14], c.r[13]);
    c.r[13] = c.r[6];
    goto L_0606A172;
L_0606A170:
    c.r[13] = 1u;
L_0606A172:
    c.r[5] = c.r[13];
    c.r[2] = 0x0601BF98u;
    c.r[6] = 0x06086410u;
    c.r[4] = c.r[14]; // Delay slot of jsr @r2.
    poll();
    call(c, 0x0606A17Cu, 0x0601BF98u);
    c.r[0] = 1u;
    goto L_0606A182;
L_0606A180:
    c.r[0] = 0u;
L_0606A182:
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

/// @brief Create an item/rectangle record from guest coordinates and state, returning `r0`.
/// @details Calls the observed rectangle helpers, uses guest state in `r14`, and preserves
/// the five 32-bit local arguments in Saturn stack memory. The routine returns helper data
/// or `-15` through the observed error helper; global state at `0x06088504` is read on the
/// empty-result path. Calls are polled before entry, matching the generated AOT.
inline void native_060786FA([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; m.st32(c.r[15], c.macl);
    c.r[15] -= 8u;
    m.st32(c.r[15], c.r[5]); m.st32(c.r[15] + 4u, c.r[6]);
    c.r[13] = c.r[7];
    poll(); call(c, 0x0607870Cu, 0x06078408u);
    c.r[14] = c.r[0];
    c.t = c.r[14] == 0u ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = m.ld32(0x06088504u);
        c.r[1] = 0xC0u;
        c.r[0] = m.ld32(c.r[0] + c.r[1]);
        goto L_0607878A;
    }
    c.r[6] = 0u;
    c.r[5] = m.ld32(c.r[15]);
    c.r[4] = c.r[14];
    poll(); call(c, 0x06078726u, 0x060784B4u);
    c.r[4] = c.r[0];
    c.t = static_cast<int32_t>(c.r[4]) >= 0 ? 1u : 0u;
    if (c.t == 0u) {
        c.r[4] = 0xFFFFFFF1u;
        c.r[15] += 8u;
        c.macl = m.ld32(c.r[15]); c.r[15] += 4u;
        c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of tail bra.
        tail(c, 0x0607907Eu);
        return;
    }
    c.r[5] = c.r[14] + 12u;
    c.r[6] = m.ld32(c.r[5] + 16u);
    c.r[4] = c.r[6];
    c.t = c.r[4] == 0u ? 1u : 0u;
    if (c.t != 0u) { c.r[4] = 0x914u; c.r[6] = 0x800u; }
    c.r[0] = c.r[13];
    c.r[5] = m.ld32(c.r[5] + 20u);
    c.r[3] = m.ld32(c.r[15]);
    c.t = c.r[0] == 0xFFFFFFFFu ? 1u : 0u;
    {
        const bool multiply = c.t == 0u;
        c.r[5] -= c.r[3]; // Delay slot of bf/s.
        if (multiply) goto L_0607875A;
    }
    c.macl = c.r[5] * c.r[4];
    c.r[13] = c.macl;
L_0607875A:
    c.r[1] = c.r[13];
    c.r[3] = 0x0606DD04u;
    c.r[1] += c.r[4];
    c.r[1] -= 1u;
    c.r[0] = c.r[6]; // Delay slot of jsr @r3.
    poll(); call(c, 0x06078766u, 0x0606DD04u);
    c.r[4] = c.r[0];
    c.t = p126_3_is_ge(c.r[5], c.r[4]) ? 1u : 0u;
    if (c.t == 0u) goto L_06078772;
    c.r[5] = c.r[4];
L_06078772:
    c.r[7] = c.r[13];
    c.r[6] = m.ld32(c.r[15] + 4u);
    c.r[4] = c.r[14];
    poll(); call(c, 0x0607877Au, 0x060787A4u);
    c.r[13] = c.r[0];
    c.r[4] = c.r[14];
    poll(); call(c, 0x06078780u, 0x06078498u);
    c.t = static_cast<int32_t>(c.r[13]) >= 0 ? 1u : 0u;
    if (c.t == 0u) goto L_06078788;
    c.r[4] = 0u;
    poll(); call(c, 0x06078788u, 0x0607907Eu);
L_06078788:
    c.r[0] = c.r[13];
L_0607878A:
    c.r[15] += 8u;
    c.macl = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

/// @brief Build a guest rectangle from relative coordinates and room dimensions.
/// @details Inputs `r4..r7` are signed coordinate/extent values. Checks them against the
/// room dimensions at `0x06096A60` and `0x06096A64`, scans up to eight 12-byte records at
/// `0x06091746`, and writes a compact record into the first empty slot. The scan polls only
/// on its taken back edge. The observed `0x06088708`, `0x06088D14`, and `0x06096A2E` tests
/// gate a special early zero return; their broader gameplay meaning is not inferred here.
inline void native_0600EC96([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[3] = p126_3_exts_w(c.r[5]);
    c.r[1] = P126_3_ROOM_X;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = P126_3_STATE_BASE;
    c.r[15] -= 8u;
    m.st32(c.r[15] + 4u, c.r[3]);
    c.r[2] = p126_3_exts_w(m.ld16(c.r[1]));
    m.st32(c.r[15], c.r[2]);
    c.t = p126_3_is_ge(c.r[3], c.r[2]) ? 1u : 0u;
    if (c.t == 0u) goto L_0600ED24;
    c.r[0] = 0x140u;
    c.r[3] = m.ld32(c.r[15] + 4u);
    c.r[2] += c.r[0];
    c.t = p126_3_is_ge(c.r[3], c.r[2]) ? 1u : 0u;
    if (c.t != 0u) goto L_0600ED24;
    c.r[0] = P126_3_ROOM_Y;
    c.r[3] = p126_3_exts_w(c.r[6]);
    c.r[2] = p126_3_exts_w(m.ld16(c.r[0]));
    c.t = p126_3_is_ge(c.r[3], c.r[2]) ? 1u : 0u;
    if (c.t == 0u) goto L_0600ED24;
    c.r[2] = p126_3_exts_w(c.r[6]);
    c.r[0] = P126_3_ROOM_Y;
    c.r[3] = p126_3_exts_w(m.ld16(c.r[0]));
    c.r[0] = 0x100u;
    c.r[3] += c.r[0];
    c.t = p126_3_is_ge(c.r[2], c.r[3]) ? 1u : 0u;
    if (c.t != 0u) goto L_0600ED24;
    c.r[1] = 8u;

L_0600ECCE:
    c.r[2] = p126_3_exts_w(m.ld16(c.r[14]));
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_0600ECE2;
    c.r[1] -= 1u;
    c.t = static_cast<int32_t>(c.r[1]) > 0 ? 1u : 0u;
    {
        const bool repeat = c.t != 0u;
        c.r[14] += P126_3_STATE_STRIDE; // Delay slot of bt/s.
        if (repeat) {
            poll();
            goto L_0600ECCE;
        }
    }
    c.r[15] += 8u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
    return;

L_0600ECE2:
    c.r[7] = p126_3_exts_w(c.r[7]);
    m.st32(c.r[15], c.r[7]);
    c.t = (c.r[7] == 0u) ? 1u : 0u;
    if (c.t == 0u) goto L_0600ECF0;
    c.r[7] = 0x100u;
    goto L_0600ECF8;

L_0600ECF0:
    c.r[3] = m.ld32(c.r[15]);
    c.t = c.r[3] >> 31; c.r[3] <<= 1u;
    c.r[7] = c.r[3];
    c.r[7] += 64u;
L_0600ECF8:
    c.r[3] = 0x200u;
    c.r[2] = p126_3_exts_w(c.r[7]);
    c.t = p126_3_is_gt(c.r[2], c.r[3]) ? 1u : 0u;
    {
        const bool clamp = c.t == 0u;
        m.st16(c.r[14], c.r[4]); // Delay slot of bf/s.
        if (clamp) goto L_0600ED04;
    }
    c.r[7] = c.r[3];
L_0600ED04:
    c.r[2] = P126_3_ROOM_X;
    c.r[3] = p126_3_exts_w(m.ld16(c.r[2]));
    c.r[1] = P126_3_ROOM_Y;
    c.r[5] -= c.r[3];
    c.r[0] = c.r[5];
    m.st16(c.r[14] + 2u, c.r[0]);
    c.r[3] = p126_3_exts_w(m.ld16(c.r[1]));
    c.r[6] -= c.r[3];
    c.r[0] = c.r[6];
    m.st16(c.r[14] + 4u, c.r[0]);
    m.st16(c.r[14] + 6u, c.r[7]);
    c.r[0] = 1u;
    m.st8(c.r[14] + 10u, c.r[0]);
    c.r[0] = 0xFFFFFFFEu;
    m.st8(c.r[14] + 11u, c.r[0]);
    goto L_0600ED24;

L_0600ED24:
    c.r[15] += 8u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_s30(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0606A0EAu: native_0606A0EA(c, m, call, tail, poll); return true;
        case 0x060786FAu: native_060786FA(c, m, call, tail, poll); return true;
        case 0x0600EC96u: native_0600EC96(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail

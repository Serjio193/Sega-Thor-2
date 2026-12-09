/// @file standalone_0th2_p120_147_s28_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 28.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p125_0th2_5.hpp"
#include "thor/game/p126_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Allocate and initialize the object passed in `r4`, returning status in `r0`.
/// @details Calls the observed allocation and setup routines, writes guest fields through
/// Saturn memory helpers, and returns `1` if allocation fails or `0` after initialization.
/// `r14` holds the new object during setup; `r4` is the input object/context.
inline void native_0604E77E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] = P125_5_SUB_06019344;
    m.st32(c.r[15], c.r[4]);
    c.r[4] = 0x3Cu; // Delay slot of the allocation call.
    poll();
    call(c, 0x0604E78Cu, P125_5_SUB_06019344);

    c.t = (c.r[0] == 0u) ? 1u : 0u;
    {
        const bool allocated = c.t == 0u;
        c.r[14] = c.r[0]; // Delay slot of bf/s 0x0604E79C.
        if (allocated) goto L_0604E79C;
    }
    c.r[0] = 1u;
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
    return;

L_0604E79C:
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = P125_5_SUB_0606DF28;
    c.r[1] = c.r[14]; // Delay slot of jsr @r3.
    poll();
    call(c, 0x0604E7A6u, P125_5_SUB_0606DF28);
    c.r[3] = 0x20u;
    c.r[0] = 0x100u;
    c.r[2] = 0u;
    m.st16(c.r[14] + 2u, c.r[0]);
    c.r[0] = 0x5Du;
    m.st8(c.r[0] + c.r[14], c.r[3]);
    c.r[0] += 87u;
    m.st32(c.r[0] + c.r[14], c.r[2]);
    c.r[3] = 10u;
    c.r[0] -= 4u;
    m.st32(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = 0x26u;
    c.r[2] = 7u;
    m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = 0x28u;
    c.r[3] = P125_5_SUB_0600406C;
    m.st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = 0x58u;
    c.r[5] = p125_5_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.r[0] = 0x26u;
    c.r[4] = p125_5_exts_w(m.ld16(c.r[0] + c.r[14])); // Delay slot of jsr.
    poll();
    call(c, 0x0604E7D2u, P125_5_SUB_0600406C);
    c.r[1] = 0x26u;
    c.r[3] = P125_5_SUB_0600406C;
    c.r[1] += c.r[14];
    m.st16(c.r[1], c.r[0]);
    c.r[0] = 0x5Au;
    c.r[5] = p125_5_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.r[0] = 0x28u;
    c.r[4] = p125_5_exts_w(m.ld16(c.r[0] + c.r[14])); // Delay slot of jsr.
    poll();
    call(c, 0x0604E7E4u, P125_5_SUB_0600406C);
    c.r[1] = 0x28u;
    c.r[1] += c.r[14];
    m.st16(c.r[1], c.r[0]);
    c.r[3] = 0u;
    c.r[0] = 0x5Cu;
    c.r[1] = 0x2Au;
    m.st8(c.r[0] + c.r[14], c.r[3]);
    c.r[1] += c.r[14];
    c.r[2] = m.ld32(c.r[15]);
    c.r[0] = 0x24u;
    c.r[3] = p125_5_exts_w(m.ld16(c.r[0] + c.r[2]));
    c.r[0] = p125_5_exts_w(m.ld16(c.r[14] + 24u));
    c.r[0] += c.r[3];
    m.st16(c.r[14] + 24u, c.r[0]);
    m.st16(c.r[1], c.r[0]);
    c.r[3] = P125_5_SUB_0600DEDC;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3.
    poll();
    call(c, 0x0604E80Au, P125_5_SUB_0600DEDC);
    c.r[5] = 0xFu;
    c.r[2] = P125_5_SUB_0601BF98;
    c.r[6] = 0x06085DD4u;
    c.r[4] = c.r[14]; // Delay slot of jsr @r2.
    poll();
    call(c, 0x0604E814u, P125_5_SUB_0601BF98);
    c.r[0] = 0u;
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

/// @brief Update entity counters and process a pending event, returning its status in `r0`.
/// @details Input entity pointer is `r4`. Increments its `+0x50` tick and selected shared
/// counter, consumes the signed byte at `+0x62`, and conditionally calls `0x0601890A` using
/// the low seven bits of byte `+0x66`. It may decrement the word at event-state `+0x0E`;
/// guest global byte `0x060917C2` gates the zero return. This is data-driven timing, not a
/// fixed frame assumption. Preserves `r12..r14` and `pr`.
inline void native_060613B8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[13] = P125_5_OFFSET_D4 + c.r[14];
    c.r[3] = m.ld32(c.r[14] + 48u);
    c.t = p125_5_is_positive(c.r[3]) ? 1u : 0u;
    {
        const bool clear = c.t == 0u;
        c.r[13] += c.r[14]; // Delay slot of bf/s 0x060613D0.
        if (!clear) goto L_060613D0;
    }
    c.r[1] = 0u;
    m.st32(c.r[14] + 48u, c.r[1]);

L_060613D0:
    c.r[0] = p125_5_exts_b(m.ld8(c.r[14] + P125_5_FLAG_OFFSET));
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_060613F8;
    c.r[0] = p125_5_exts_w(m.ld16(c.r[13] + 8u));
    c.r[0] += 1u;
    m.st16(c.r[13] + 8u, c.r[0]);
    c.r[0] = P125_5_TICK_OFFSET;
    c.r[3] = p125_5_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.r[3] += 1u;
    m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = P125_5_FLAG_OFFSET;
    c.r[2] = p125_5_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.r[2] -= 1u;
    m.st8(c.r[0] + c.r[14], c.r[2]);
    c.r[2] = p125_5_exts_b(c.r[2]);
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_060613F8;
    c.r[0] = 0xFFFFFFFFu;
    goto L_0606143E;

L_060613F8:
    c.r[1] = p125_5_exts_b(m.ld8(c.r[14] + P125_5_TIMER_OFFSET));
    c.t = (c.r[1] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_0606141A;
    c.r[0] = p125_5_exts_b(m.ld8(c.r[14] + P125_5_TIMER_OFFSET));
    c.r[12] = 0x7Eu & c.r[0];
    c.r[6] = p125_5_exts_w(m.ld16(c.r[14] + P125_5_EVENT_ID_OFFSET));
    c.r[5] = c.r[12];
    c.r[3] = P125_5_SUB_0601890A;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3.
    poll();
    call(c, 0x06061414u, P125_5_SUB_0601890A);
    c.t = ((c.r[12] & 8u) == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_0606142E;

L_0606141A:
    c.r[0] = p125_5_exts_w(m.ld16(c.r[13] + 14u));
    c.r[0] -= 1u;
    m.st16(c.r[13] + 14u, c.r[0]);
    c.r[0] = p125_5_exts_w(c.r[0]);
    c.t = p125_5_is_positive(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) goto L_0606142E;
    c.r[0] = p125_5_exts_b(m.ld8(P125_5_COUNTER_ADDRESS));
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_0606143C;

L_0606142E:
    c.r[5] = 14u;
    c.r[2] = P125_5_SUB_0601BF98;
    c.r[6] = 0x06086130u;
    c.r[4] = c.r[14]; // Delay slot of jsr @r2.
    poll();
    call(c, 0x06061438u, P125_5_SUB_0601BF98);
    c.r[0] = 1u;
    goto L_0606143E;

L_0606143C:
    c.r[0] = 0u;
L_0606143E:
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

/// @brief Adjust a guest resource through a bounded calculation and return its result in `r0`.
/// @details Inputs are resource pointer `r4`, signed adjustment inputs `r5` and `r6`, and an
/// output pointer in `r13`. Calls the observed range/helper routines, then subtracts the
/// accepted positive delta from `*r13` only when the computed range and amount permit it.
/// The function uses a 24-byte local guest stack frame and preserves `r12..r14` and `pr`.
inline void native_0607EAE0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[6];
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 24u;
    m.st32(c.r[15] + 16u, c.r[4]);
    m.st32(c.r[15] + 20u, c.r[5]);
    c.r[14] = m.ld32(c.r[15] + 16u) + 28u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[6]);
    c.r[7] = c.r[15] + 4u;
    c.r[6] = m.ld32(c.r[15] + 24u);
    c.r[5] = m.ld32(c.r[14] + 36u);
    c.r[3] = P125_5_SUB_0607F4E2;
    c.r[4] = m.ld32(c.r[14] + 4u); // Delay slot of jsr @r3.
    poll();
    call(c, 0x0607EB04u, P125_5_SUB_0607F4E2);
    c.r[4] = c.r[0];
    c.t = (c.r[4] == 0u) ? 1u : 0u;
    {
        const bool no_resource = c.t != 0u;
        c.r[15] += 4u; // Delay slot of bt/s 0x0607EB28.
        if (no_resource) goto L_0607EB28;
    }
    c.r[0] = 0u;
    goto L_0607EB84;

L_0607EB28:
    c.r[3] = P125_5_SUB_0607FC6E;
    poll();
    call(c, 0x0607EB2Eu, P125_5_SUB_0607FC6E);
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t == 0u) { c.r[0] = 0u; goto L_0607EB84; }
    c.t = (c.r[13] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_0607EB82;
    c.r[12] = 0u;
    c.r[6] = c.r[12];
    c.r[5] = c.r[12];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[3] = c.r[15] + 12u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[3]);
    c.r[2] = c.r[15] + 24u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[2]);
    c.r[7] = c.r[15] + 24u;
    c.r[3] = P125_5_SUB_0607E35C;
    c.r[7] += 24u;
    c.r[4] = m.ld32(c.r[15] + 32u); // Delay slot of jsr @r3.
    poll();
    call(c, 0x0607EB5Au, P125_5_SUB_0607E35C);
    c.r[15] += 16u;
    c.r[4] = c.r[14]; // Delay slot of bsr 0x0607EBF0.
    poll();
    call(c, 0x0607EB60u, P125_5_SUB_0607EBF0);
    c.r[2] = m.ld32(c.r[15]);
    c.r[3] = m.ld32(c.r[15] + 12u);
    c.r[0] += c.r[2];
    c.t = static_cast<int32_t>(c.r[0]) >= static_cast<int32_t>(c.r[3]) ? 1u : 0u;
    if (c.t == 0u) goto L_0607EB82;
    c.r[0] = m.ld32(c.r[15] + 4u);
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_0607EB82;
    c.r[3] = m.ld32(c.r[15]);
    c.t = p125_5_is_positive(c.r[3]) ? 1u : 0u;
    if (c.t == 0u) goto L_0607EB82;
    c.r[2] = m.ld32(c.r[15] + 8u);
    c.r[3] = m.ld32(c.r[15] + 4u);
    c.r[2] -= c.r[3];
    c.r[1] = m.ld32(c.r[13]);
    c.r[1] -= c.r[2];
    m.st32(c.r[13], c.r[1]);
L_0607EB82:
    c.r[0] = m.ld32(c.r[15]);
L_0607EB84:
    c.r[15] += 24u;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

/// @brief Animate a signed 16-bit value in `r14` until the guest tick advances.
/// @details Inputs are initial delay in `r4` and step in `r5`; the routine
/// updates the `r14` value passed to `0x0607772C`, waits on `0x06096514`, and
/// finally tail-jumps to `0x06004AF0`. Polls preserve the original waits and
/// backward edges. The internal target is statically bounded by its AOT body.
inline void native_0600504C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[5];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[14] = 0u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[10] = 0x0607772Cu;
    c.r[15] -= 8u;
    c.r[11] = 0x0008013Du;
    m.st16(c.r[15], c.r[4]);
    m.st16(c.r[15] + 4u, c.r[0]);
    c.r[13] = 0xFFFFFF01u;
L_06005068:
    c.r[0] = p126_1_exts_w(m.ld16(c.r[15] + 4u));
    c.r[14] -= c.r[0];
    c.r[3] = p126_1_exts_w(c.r[14]);
    c.t = static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[13]) ? 1u : 0u;
    if (c.t == 0u) c.r[14] = c.r[13];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[7] = c.r[14]; c.r[6] = c.r[14]; c.r[5] = c.r[11];
    c.r[4] = 0u; // Delay slot of jsr @r10.
    poll();
    call(c, 0x06005080u, c.r[10]);
    c.r[3] = p126_1_exts_w(c.r[14]);
    c.t = c.r[3] == c.r[13] ? 1u : 0u;
    c.r[15] += 4u; // Delay slot of bt/s 0x060050A6.
    if (c.t != 0u) goto L_060050A6;
    c.r[4] = p126_1_exts_w(m.ld16(c.r[15]));
    goto L_0600509C;
L_0600508E:
    c.r[2] = 0x06096514u;
    c.r[3] = m.ld32(c.r[2]);
    c.t = c.r[12] == c.r[3] ? 1u : 0u;
    if (c.t != 0u) { poll(); goto L_0600508E; }
    c.r[4] -= 1u;
    c.r[0] = 0x06096514u;
    c.r[12] = m.ld32(c.r[0]);
L_0600509C:
    c.r[3] = p126_1_exts_w(c.r[4]);
    c.t = static_cast<int32_t>(c.r[3]) > 0 ? 1u : 0u;
    if (c.t != 0u) { poll(); goto L_0600508E; }
    poll(); goto L_06005068;
L_060050A6:
    c.r[3] = 0x06096514u;
    c.r[4] = m.ld32(c.r[3]);
L_060050AA:
    c.r[2] = 0x06096514u;
    c.r[1] = m.ld32(c.r[2]);
    c.t = c.r[4] == c.r[1] ? 1u : 0u;
    if (c.t != 0u) { poll(); goto L_060050AA; }
    c.r[15] += 8u;
    c.r[3] = P126_1_SUB_06004AF0;
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    const uint32_t target = c.r[3];
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; // Delay slot of jmp @r3.
    poll();
    tail(c, target);
}

} // namespace

bool dispatch_0th2_p120_147_s28(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0604E77Eu: native_0604E77E(c, m, call, tail, poll); return true;
        case 0x060613B8u: native_060613B8(c, m, call, tail, poll); return true;
        case 0x0607EAE0u: native_0607EAE0(c, m, call, tail, poll); return true;
        case 0x0600504Cu: native_0600504C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail

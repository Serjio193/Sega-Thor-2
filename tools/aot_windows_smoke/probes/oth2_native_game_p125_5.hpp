#pragma once
/**
 * @file oth2_native_game_p125_5.hpp
 * @brief Direct native recompilations for P125 packet 5.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Guest addresses, structure offsets, and stack slots remain Saturn address-space values.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p125_0th2_5.hpp"

namespace thor::probe {

/// @brief Allocate and initialize the object passed in `r4`, returning status in `r0`.
/// @details Calls the observed allocation and setup routines, writes guest fields through
/// Saturn memory helpers, and returns `1` if allocation fails or `0` after initialization.
/// `r14` holds the new object during setup; `r4` is the input object/context.
inline void native_0604E77E(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[15] -= 4u;
    c.r[3] = P125_5_SUB_06019344;
    st32(c.r[15], c.r[4]);
    c.r[4] = 0x3Cu; // Delay slot of the allocation call.
    SH2_POLL(c);
    native_jsr(c, 0x0604E78Cu, P125_5_SUB_06019344);

    c.t = (c.r[0] == 0u) ? 1u : 0u;
    {
        const bool allocated = c.t == 0u;
        c.r[14] = c.r[0]; // Delay slot of bf/s 0x0604E79C.
        if (allocated) goto L_0604E79C;
    }
    c.r[0] = 1u;
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
    return;

L_0604E79C:
    c.r[2] = ld32(c.r[15]);
    c.r[3] = P125_5_SUB_0606DF28;
    c.r[1] = c.r[14]; // Delay slot of jsr @r3.
    SH2_POLL(c);
    native_jsr(c, 0x0604E7A6u, P125_5_SUB_0606DF28);
    c.r[3] = 0x20u;
    c.r[0] = 0x100u;
    c.r[2] = 0u;
    st16(c.r[14] + 2u, c.r[0]);
    c.r[0] = 0x5Du;
    st8(c.r[0] + c.r[14], c.r[3]);
    c.r[0] += 87u;
    st32(c.r[0] + c.r[14], c.r[2]);
    c.r[3] = 10u;
    c.r[0] -= 4u;
    st32(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = 0x26u;
    c.r[2] = 7u;
    st16(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = 0x28u;
    c.r[3] = P125_5_SUB_0600406C;
    st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = 0x58u;
    c.r[5] = p125_5_exts_w(ld16(c.r[0] + c.r[14]));
    c.r[0] = 0x26u;
    c.r[4] = p125_5_exts_w(ld16(c.r[0] + c.r[14])); // Delay slot of jsr.
    SH2_POLL(c);
    native_jsr(c, 0x0604E7D2u, P125_5_SUB_0600406C);
    c.r[1] = 0x26u;
    c.r[3] = P125_5_SUB_0600406C;
    c.r[1] += c.r[14];
    st16(c.r[1], c.r[0]);
    c.r[0] = 0x5Au;
    c.r[5] = p125_5_exts_w(ld16(c.r[0] + c.r[14]));
    c.r[0] = 0x28u;
    c.r[4] = p125_5_exts_w(ld16(c.r[0] + c.r[14])); // Delay slot of jsr.
    SH2_POLL(c);
    native_jsr(c, 0x0604E7E4u, P125_5_SUB_0600406C);
    c.r[1] = 0x28u;
    c.r[1] += c.r[14];
    st16(c.r[1], c.r[0]);
    c.r[3] = 0u;
    c.r[0] = 0x5Cu;
    c.r[1] = 0x2Au;
    st8(c.r[0] + c.r[14], c.r[3]);
    c.r[1] += c.r[14];
    c.r[2] = ld32(c.r[15]);
    c.r[0] = 0x24u;
    c.r[3] = p125_5_exts_w(ld16(c.r[0] + c.r[2]));
    c.r[0] = p125_5_exts_w(ld16(c.r[14] + 24u));
    c.r[0] += c.r[3];
    st16(c.r[14] + 24u, c.r[0]);
    st16(c.r[1], c.r[0]);
    c.r[3] = P125_5_SUB_0600DEDC;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3.
    SH2_POLL(c);
    native_jsr(c, 0x0604E80Au, P125_5_SUB_0600DEDC);
    c.r[5] = 0xFu;
    c.r[2] = P125_5_SUB_0601BF98;
    c.r[6] = 0x06085DD4u;
    c.r[4] = c.r[14]; // Delay slot of jsr @r2.
    SH2_POLL(c);
    native_jsr(c, 0x0604E814u, P125_5_SUB_0601BF98);
    c.r[0] = 0u;
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

/// @brief Update entity counters and process a pending event, returning its status in `r0`.
/// @details Input entity pointer is `r4`. Increments its `+0x50` tick and selected shared
/// counter, consumes the signed byte at `+0x62`, and conditionally calls `0x0601890A` using
/// the low seven bits of byte `+0x66`. It may decrement the word at event-state `+0x0E`;
/// guest global byte `0x060917C2` gates the zero return. This is data-driven timing, not a
/// fixed frame assumption. Preserves `r12..r14` and `pr`.
inline void native_060613B8(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[13] = P125_5_OFFSET_D4 + c.r[14];
    c.r[3] = ld32(c.r[14] + 48u);
    c.t = p125_5_is_positive(c.r[3]) ? 1u : 0u;
    {
        const bool clear = c.t == 0u;
        c.r[13] += c.r[14]; // Delay slot of bf/s 0x060613D0.
        if (!clear) goto L_060613D0;
    }
    c.r[1] = 0u;
    st32(c.r[14] + 48u, c.r[1]);

L_060613D0:
    c.r[0] = p125_5_exts_b(ld8(c.r[14] + P125_5_FLAG_OFFSET));
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_060613F8;
    c.r[0] = p125_5_exts_w(ld16(c.r[13] + 8u));
    c.r[0] += 1u;
    st16(c.r[13] + 8u, c.r[0]);
    c.r[0] = P125_5_TICK_OFFSET;
    c.r[3] = p125_5_exts_w(ld16(c.r[0] + c.r[14]));
    c.r[3] += 1u;
    st16(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = P125_5_FLAG_OFFSET;
    c.r[2] = p125_5_exts_b(ld8(c.r[0] + c.r[14]));
    c.r[2] -= 1u;
    st8(c.r[0] + c.r[14], c.r[2]);
    c.r[2] = p125_5_exts_b(c.r[2]);
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_060613F8;
    c.r[0] = 0xFFFFFFFFu;
    goto L_0606143E;

L_060613F8:
    c.r[1] = p125_5_exts_b(ld8(c.r[14] + P125_5_TIMER_OFFSET));
    c.t = (c.r[1] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_0606141A;
    c.r[0] = p125_5_exts_b(ld8(c.r[14] + P125_5_TIMER_OFFSET));
    c.r[12] = 0x7Eu & c.r[0];
    c.r[6] = p125_5_exts_w(ld16(c.r[14] + P125_5_EVENT_ID_OFFSET));
    c.r[5] = c.r[12];
    c.r[3] = P125_5_SUB_0601890A;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3.
    SH2_POLL(c);
    native_jsr(c, 0x06061414u, P125_5_SUB_0601890A);
    c.t = ((c.r[12] & 8u) == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_0606142E;

L_0606141A:
    c.r[0] = p125_5_exts_w(ld16(c.r[13] + 14u));
    c.r[0] -= 1u;
    st16(c.r[13] + 14u, c.r[0]);
    c.r[0] = p125_5_exts_w(c.r[0]);
    c.t = p125_5_is_positive(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) goto L_0606142E;
    c.r[0] = p125_5_exts_b(ld8(P125_5_COUNTER_ADDRESS));
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_0606143C;

L_0606142E:
    c.r[5] = 14u;
    c.r[2] = P125_5_SUB_0601BF98;
    c.r[6] = 0x06086130u;
    c.r[4] = c.r[14]; // Delay slot of jsr @r2.
    SH2_POLL(c);
    native_jsr(c, 0x06061438u, P125_5_SUB_0601BF98);
    c.r[0] = 1u;
    goto L_0606143E;

L_0606143C:
    c.r[0] = 0u;
L_0606143E:
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

/// @brief Adjust a guest resource through a bounded calculation and return its result in `r0`.
/// @details Inputs are resource pointer `r4`, signed adjustment inputs `r5` and `r6`, and an
/// output pointer in `r13`. Calls the observed range/helper routines, then subtracts the
/// accepted positive delta from `*r13` only when the computed range and amount permit it.
/// The function uses a 24-byte local guest stack frame and preserves `r12..r14` and `pr`.
inline void native_0607EAE0(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[13] = c.r[6];
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[15] -= 24u;
    st32(c.r[15] + 16u, c.r[4]);
    st32(c.r[15] + 20u, c.r[5]);
    c.r[14] = ld32(c.r[15] + 16u) + 28u;
    c.r[15] -= 4u; st32(c.r[15], c.r[6]);
    c.r[7] = c.r[15] + 4u;
    c.r[6] = ld32(c.r[15] + 24u);
    c.r[5] = ld32(c.r[14] + 36u);
    c.r[3] = P125_5_SUB_0607F4E2;
    c.r[4] = ld32(c.r[14] + 4u); // Delay slot of jsr @r3.
    SH2_POLL(c);
    native_jsr(c, 0x0607EB04u, P125_5_SUB_0607F4E2);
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
    SH2_POLL(c);
    native_jsr(c, 0x0607EB2Eu, P125_5_SUB_0607FC6E);
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t == 0u) { c.r[0] = 0u; goto L_0607EB84; }
    c.t = (c.r[13] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_0607EB82;
    c.r[12] = 0u;
    c.r[6] = c.r[12];
    c.r[5] = c.r[12];
    c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[3] = c.r[15] + 12u;
    c.r[15] -= 4u; st32(c.r[15], c.r[3]);
    c.r[2] = c.r[15] + 24u;
    c.r[15] -= 4u; st32(c.r[15], c.r[2]);
    c.r[7] = c.r[15] + 24u;
    c.r[3] = P125_5_SUB_0607E35C;
    c.r[7] += 24u;
    c.r[4] = ld32(c.r[15] + 32u); // Delay slot of jsr @r3.
    SH2_POLL(c);
    native_jsr(c, 0x0607EB5Au, P125_5_SUB_0607E35C);
    c.r[15] += 16u;
    c.r[4] = c.r[14]; // Delay slot of bsr 0x0607EBF0.
    SH2_POLL(c);
    native_jsr(c, 0x0607EB60u, P125_5_SUB_0607EBF0);
    c.r[2] = ld32(c.r[15]);
    c.r[3] = ld32(c.r[15] + 12u);
    c.r[0] += c.r[2];
    c.t = static_cast<int32_t>(c.r[0]) >= static_cast<int32_t>(c.r[3]) ? 1u : 0u;
    if (c.t == 0u) goto L_0607EB82;
    c.r[0] = ld32(c.r[15] + 4u);
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) goto L_0607EB82;
    c.r[3] = ld32(c.r[15]);
    c.t = p125_5_is_positive(c.r[3]) ? 1u : 0u;
    if (c.t == 0u) goto L_0607EB82;
    c.r[2] = ld32(c.r[15] + 8u);
    c.r[3] = ld32(c.r[15] + 4u);
    c.r[2] -= c.r[3];
    c.r[1] = ld32(c.r[13]);
    c.r[1] -= c.r[2];
    st32(c.r[13], c.r[1]);
L_0607EB82:
    c.r[0] = ld32(c.r[15]);
L_0607EB84:
    c.r[15] += 24u;
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // Delay slot of rts.
    c.pc = c.pr;
}

} // namespace thor::probe

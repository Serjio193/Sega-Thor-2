/// @file standalone_0th2_p120_147_s22_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 22.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p124_0th2_3.hpp"
#include "thor/game/p124_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06016BBE`.
/// @details
/// Saves `r14` and `pr`, allocates 16 bytes of stack frame for `r4`, `r5`, `r6`, `r7`, and
/// calls `0x060171B4`. If `0`, returns `0`. Otherwise initializes the entity via `0x06013D40`,
/// `0x0600DEDC`, `0x060182CA`, and `0x0601BE92`, writes `*(int16_t*)(r14 + 0x2A)`, and checks
/// `*(int32_t*)(r14 + 0x48) >= 0`: if negative, clears `*r14` and returns `0`; otherwise clears
/// `+0x40`/`+0x44`, sets `+48 = 0x000A0000` and `+0x76` from stack arg `@(26, r15)`, and returns `r14`.
inline void native_06016BBE([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[0] = c.r[5];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 16u;
    m.st16(c.r[15], c.r[4]);
    m.st16(c.r[15] + 4u, c.r[0]);
    c.r[0] = c.r[6];
    m.st16(c.r[15] + 8u, c.r[0]);
    c.r[0] = c.r[7];
    m.st8(c.r[15] + 12u, c.r[0]);

    poll();
    call(c, 0x06016BD6u, P124_3_SUB_060171B4_ADDR);

    c.t = p124_3_is_zero(c.r[0]) ? 1u : 0u;
    {
        const bool k = (c.t == 0u);
        c.r[14] = c.r[0]; // Delay slot of bf/s 0x06016BE6
        if (k) {
            goto L_06016BE6;
        }
    }
    c.r[0] = c.r[14];
    c.r[15] += 16u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
    return;

L_06016BE6:
    c.r[0] = p124_3_exts_b(m.ld8(c.r[15] + 12u));
    c.r[5] = p124_3_exts_w(m.ld16(c.r[15]));
    c.r[7] = c.r[0];
    c.r[3] = P124_3_SUB_06013D40_ADDR;
    c.r[0] = p124_3_exts_w(m.ld16(c.r[15] + 4u));
    c.r[6] = c.r[0];
    {
        const uint32_t target_3d40 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06016BF6u, target_3d40);
    }

    c.r[0] = p124_3_exts_w(m.ld16(c.r[15] + 8u));
    c.r[3] = P124_3_SUB_0600DEDC_ADDR;
    c.r[0] &= 0xFFFFu;
    c.r[0] <<= 16u;
    m.st32(c.r[14] + 24u, c.r[0]);
    {
        const uint32_t target_dedc = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06016C04u, target_dedc);
    }

    c.r[2] = P124_3_SUB_060182CA_ADDR;
    {
        const uint32_t target_82ca = c.r[2];
        c.r[4] = c.r[14]; // Delay slot of jsr @r2
        poll();
        call(c, 0x06016C0Au, target_82ca);
    }

    c.r[6] = 1u;
    c.r[4] = p124_3_exts_w(m.ld16(c.r[15]));
    c.r[6] &= c.r[0];
    c.r[3] = P124_3_SUB_0601BE92_ADDR;
    c.r[0] = p124_3_exts_w(m.ld16(c.r[15] + 4u));
    c.r[5] = c.r[0];
    {
        const uint32_t target_be92 = c.r[3];
        poll();
        call(c, 0x06016C1Au, target_be92);
    }

    c.r[1] = P124_3_16BBE_OFFSET_2A;
    c.r[1] += c.r[14];
    m.st16(c.r[1], c.r[0]);
    c.r[0] = P124_3_16BBE_OFFSET_48;
    c.r[3] = m.ld32(c.r[0] + c.r[14]);
    c.t = p124_3_is_ge(c.r[3], 0u) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[4] = 0u; // Delay slot of bt/s 0x06016C36
        if (k) {
            goto L_06016C36;
        }
    }

    c.r[0] = 0u;
    m.st16(c.r[14], c.r[4]);
    c.r[15] += 16u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
    return;

L_06016C36:
    c.r[0] = P124_3_16BBE_OFFSET_40;
    c.r[3] = P124_3_16BBE_VAL_000A0000;
    c.r[1] = P124_3_16BBE_OFFSET_76;
    m.st32(c.r[0] + c.r[14], c.r[4]);
    c.r[1] += c.r[14];
    c.r[0] = P124_3_16BBE_OFFSET_44;
    m.st32(c.r[0] + c.r[14], c.r[4]);
    m.st32(c.r[14] + 48u, c.r[3]);
    c.r[0] = p124_3_exts_w(m.ld16(c.r[15] + 26u));
    m.st16(c.r[1], c.r[0]);
    c.r[0] = c.r[14];
    c.r[15] += 16u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0601890A`.
/// @details
/// Saves `r14..r11` and `pr`, spills `int16_t r6` on a 4-byte stack slot, and dispatches
/// up to three calls to `0x06013924(r13, r5, 32)` based on bits 1 (`0x02`), 2 (`0x04`),
/// and 5 (`0x20`) of `exts.w(r5)` (`r11`) and thresholds `96` and `256` on `r12`.
inline void native_0601890A([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[3] = P124_4_1890A_MASK_BIT1;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[11] = p124_4_exts_w(c.r[5]);
    c.r[14] = P124_4_SUB_06013924_ADDR;
    c.r[15] -= 4u;
    m.st16(c.r[15], c.r[6]);

    c.t = ((c.r[3] & c.r[11]) == 0u) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[13] = c.r[4]; // Delay slot of bt/s 0x0601892C
        if (k) {
            goto L_0601892C;
        }
    }
    c.r[6] = P124_4_1890A_ARG_R6;
    c.r[5] = 0x40u;
    {
        const uint32_t x = c.r[14];
        c.r[4] = c.r[13]; // Delay slot of jsr @r14
        poll();
        call(c, 0x0601892Cu, x);
    }

L_0601892C:
    c.r[12] = p124_4_exts_w(m.ld16(c.r[15]));
    c.r[3] = P124_4_1890A_MASK_BIT2;
    c.t = ((c.r[3] & c.r[11]) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_0601895C;
    }
    c.r[2] = P124_4_1890A_THRESH_96;
    c.t = p124_4_is_gt(c.r[12], c.r[2]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06018946;
    }
    c.r[6] = P124_4_1890A_ARG_R6;
    c.r[5] = 0x36u;
    {
        const uint32_t x = c.r[14];
        c.r[4] = c.r[13]; // Delay slot of jsr @r14
        poll();
        call(c, 0x06018942u, x);
    }
    goto L_0601895C;

L_06018946:
    c.r[3] = P124_4_1890A_THRESH_256;
    c.t = p124_4_is_gt(c.r[12], c.r[3]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[4] = c.r[13]; // Delay slot of bt/s 0x06018954
        if (k) {
            goto L_06018954;
        }
    }
    c.r[6] = P124_4_1890A_ARG_R6;
    c.r[5] = 0x37u; // Delay slot of bra 0x06018958
    goto L_06018958;

L_06018954:
    c.r[6] = P124_4_1890A_ARG_R6;
    c.r[5] = 0x38u;

L_06018958:
    {
        const uint32_t x = c.r[14];
        poll();
        call(c, 0x0601895Cu, x);
    }

L_0601895C:
    c.r[2] = P124_4_1890A_MASK_BIT5;
    c.t = ((c.r[11] & c.r[2]) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_0601898A;
    }
    c.r[3] = P124_4_1890A_THRESH_96;
    c.t = p124_4_is_gt(c.r[12], c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06018974;
    }
    c.r[6] = c.r[2];
    c.r[5] = 0x39u;
    {
        const uint32_t x = c.r[14];
        c.r[4] = c.r[13]; // Delay slot of jsr @r14
        poll();
        call(c, 0x06018970u, x);
    }
    goto L_0601898A;

L_06018974:
    c.r[1] = P124_4_1890A_THRESH_256;
    c.t = p124_4_is_gt(c.r[12], c.r[1]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[4] = c.r[13]; // Delay slot of bt/s 0x06018982
        if (k) {
            goto L_06018982;
        }
    }
    c.r[6] = P124_4_1890A_ARG_R6;
    c.r[5] = 0x3Au; // Delay slot of bra 0x06018986
    goto L_06018986;

L_06018982:
    c.r[6] = P124_4_1890A_ARG_R6;
    c.r[5] = 0x3Bu;

L_06018986:
    {
        const uint32_t x = c.r[14];
        poll();
        call(c, 0x0601898Au, x);
    }

L_0601898A:
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_s22(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06016BBEu: native_06016BBE(c, m, call, tail, poll); return true;
        case 0x0601890Au: native_0601890A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail

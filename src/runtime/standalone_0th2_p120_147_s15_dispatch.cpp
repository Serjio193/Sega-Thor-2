/// @file standalone_0th2_p120_147_s15_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 15.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p123_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06015250`.
/// @details
/// Saves `r14`, `r13`, and `pr`. If `(uint16_t)r4 < 0xDC`, builds a 3-command buffer
/// in `0x06083C84` using two bytes from `0x06082944 + ((int16_t)r4 << 1)`, calls
/// `0x06014A34(0x06083C84, 3)`, and if `r0 == 1` spins down `0x200` steps writing
/// to `0x06096504` before retrying; otherwise writes `-1` to `0x060964F8`.
inline void native_06015250([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[3] = p123_2_extu_w(c.r[4]);
    c.r[2] = P123_2_15250_MAX_INDEX;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.t = p123_2_is_ge(c.r[3], c.r[2]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_060152C2;
    }

    c.r[7] = p123_2_exts_w(c.r[4]);
    c.r[3] = P123_2_TBL_06082944_ADDR;
    c.r[2] = 2u;
    c.r[13] = P123_2_15250_SPIN_INIT;
    c.t = (c.r[7] >> 31) & 1u;
    c.r[7] <<= 1;
    c.r[14] = P123_2_BUF_06083C84_ADDR;
    c.r[4] = 0u;
    c.r[7] += c.r[3];
    c.r[6] = c.r[14];
    c.r[5] = c.r[14];
    c.r[0] = c.r[4];
    m.st8(c.r[5], c.r[2]);
    c.r[2] = 5u;
    m.st8(c.r[5] + 2u, c.r[0]);
    c.r[5] += 16u;
    m.st8(c.r[5], c.r[2]);
    c.r[2] = 1u;
    m.st8(c.r[5] + 2u, c.r[0]);
    c.r[0] = 0x7Fu;
    m.st8(c.r[5] + 3u, c.r[0]);
    c.r[0] = c.r[4];
    m.st8(c.r[5] + 4u, c.r[0]);
    c.r[5] = c.r[6];
    c.r[5] += 32u;
    m.st8(c.r[5], c.r[2]);
    m.st8(c.r[5] + 2u, c.r[0]);
    c.r[0] = p123_2_exts_b(m.ld8(c.r[7]));
    c.r[7] += 1u;
    m.st8(c.r[5] + 3u, c.r[0]);
    c.r[0] = p123_2_exts_b(m.ld8(c.r[7]));
    m.st8(c.r[5] + 4u, c.r[0]);
    c.r[0] = c.r[4];
    m.st8(c.r[5] + 5u, c.r[0]); // Delay slot of bra 0x060152B2
    goto L_060152B2;

L_060152A0:
    c.r[4] = c.r[13];

L_060152A2:
    c.r[3] = P123_2_VAR_06096504_ADDR;
    m.st32(c.r[3], c.r[4]);
    c.r[4] -= 1u;
    c.r[2] = c.r[3];
    m.st32(c.r[2], c.r[4]);
    c.r[4] -= 1u;
    c.t = p123_2_is_gt(c.r[4], 0u) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_060152A2;
    }

L_060152B2:
    c.r[5] = c.r[14];
    c.r[4] = 3u; // Delay slot of bsr 0x06014A34
    poll();
    call(c, 0x060152B8u, P123_2_SUB_06014A34_ADDR);

    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_060152A0;
    }

    c.r[2] = P123_2_VAR_060964F8_ADDR;
    c.r[3] = 0xFFFFFFFFu;
    m.st32(c.r[2], c.r[3]);

L_060152C2:
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0601A61A`.
/// @details
/// Saves `r14..r8` and `pr`. Iterates 16-byte entity descriptors starting at `r4` (`r13`).
/// For each entry, allocates an entity via `0x060138C0()`, initializes it via
/// `0x060146A0(ent, 27)` and `0x060147D4(ent, 0x002C2ED0)`, populates fields from
/// the descriptor, and calls `0x060138AC(ent)` and `0x06008228(ent)`. Advances `r13 += 16`
/// and loops while `*(int8_t*)r13 == 0`. Returns `1` on allocation failure, else `0`.
inline void native_0601A61A([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[8] = P123_2_SUB_060138AC_ADDR;
    c.r[9] = P123_2_SUB_060147D4_ADDR;
    c.r[10] = P123_2_SUB_060138C0_ADDR;
    c.r[11] = P123_2_PARAM_002C2ED0;
    c.r[12] = P123_2_1A61A_VAL_4880;

L_0601A636:
    {
        const uint32_t target_38c0 = c.r[10];
        poll();
        call(c, 0x0601A63Au, target_38c0);
    }

    c.t = p123_2_is_zero(c.r[0]) ? 1u : 0u;
    {
        const bool k = (c.t == 0u);
        c.r[14] = c.r[0]; // Delay slot of bf/s 0x0601A65C
        if (k) {
            goto L_0601A65C;
        }
    }

    c.r[0] = 1u; // Delay slot of bra 0x0601A6A8
    goto L_0601A6A8;

L_0601A65C:
    c.r[3] = P123_2_SUB_060146A0_ADDR;
    c.r[5] = 0x1Bu;
    {
        const uint32_t target_46a0 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x0601A664u, target_46a0);
    }

    c.r[0] = 0x7Au;
    c.r[5] = c.r[11];
    m.st16(c.r[0] + c.r[14], c.r[12]);
    {
        const uint32_t target_47d4 = c.r[9];
        c.r[4] = c.r[14]; // Delay slot of jsr @r9
        poll();
        call(c, 0x0601A66Eu, target_47d4);
    }

    c.r[1] = 0x1Eu;
    c.r[4] = P123_2_1A61A_OFFSET_D4;
    c.r[2] = 0x7Cu;
    c.r[0] = p123_2_exts_b(m.ld8(c.r[13] + 1u));
    c.r[1] += c.r[14];
    m.st8(c.r[1], c.r[0]);
    c.r[2] += c.r[14];
    c.r[0] = p123_2_exts_w(m.ld16(c.r[13] + 4u));
    c.r[4] += c.r[14];
    m.st16(c.r[2], c.r[0]);
    c.r[3] = m.ld32(c.r[13] + 8u);
    m.st32(c.r[4] + 4u, c.r[3]);
    m.st32(c.r[4], c.r[3]);
    c.r[0] = p123_2_exts_w(m.ld16(c.r[13] + 12u));
    m.st16(c.r[4] + 8u, c.r[0]);
    c.r[0] = p123_2_exts_w(m.ld16(c.r[13] + 2u));
    m.st16(c.r[4] + 10u, c.r[0]);
    c.r[0] = p123_2_exts_w(m.ld16(c.r[13] + 14u));
    m.st16(c.r[4] + 12u, c.r[0]);

    {
        const uint32_t target_38ac = c.r[8];
        c.r[4] = c.r[14]; // Delay slot of jsr @r8
        poll();
        call(c, 0x0601A698u, target_38ac);
    }

    c.r[3] = P123_2_SUB_06008228_ADDR;
    {
        const uint32_t target_8228 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x0601A69Eu, target_8228);
    }

    c.r[3] = p123_2_exts_b(m.ld8(c.r[13]));
    c.t = p123_2_is_zero(c.r[3]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[13] += P123_2_1A61A_DESC_STRIDE; // Delay slot of bt/s 0x0601A636
        if (k) {
            poll();
            goto L_0601A636;
        }
    }

    c.r[0] = 0u;

L_0601A6A8:
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[8] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[9] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]);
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

bool dispatch_0th2_p120_147_s15(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06015250u: native_06015250(c, m, call, tail, poll); return true;
        case 0x0601A61Au: native_0601A61A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail

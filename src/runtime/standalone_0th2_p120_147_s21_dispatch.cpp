/// @file standalone_0th2_p120_147_s21_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 21.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p124_0th2_2.hpp"
#include "thor/game/p124_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06041AA6`.
/// @details
/// Saves `r14`, `r13`, `r12`, `pr`, and allocates a 4-byte stack slot. Calls `0x06018BD4`
/// (`r14 = r4`) and dispatches on `r0`:
/// - `3`: `r13 = 14`, calls `0x0601BF98(r14, r13, 0x06085A70)` and returns `1`.
/// - `4`: `r13 = 7`, calls `0x0601BF98(r14, r13, 0x06085A70)` and returns `1`.
/// - `5`: if `*(int16_t*)(r14 + 0x7E) != 12`, calls `0x06041E30(r14, *(int8_t*)(r14 + 0x5C))`;
///        when `0`, calls `0x0601B5C6(r14, *(int8_t*)(r14 + 0x5C), -1, 1)` (spilling `r0` at `@r15`),
///        calls `0x0601B1BA(r0)`, stores `r0` at `*(r14 + 0xD4 + 16)` and `*(r14 + 0xD4 + 6)`,
///        sets `r13 = 12`, calls `0x0601BF98`, and returns `1`.
/// - `0, 1, 2, 6, default`: returns `0`.
inline void native_06041AA6([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u;

    c.r[3] = P124_2_SUB_06018BD4_ADDR;
    {
        const uint32_t target_8bd4 = c.r[3];
        c.r[14] = c.r[4]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06041AB6u, target_8bd4);
    }

    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06041B28;
    }
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06041B28;
    }
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06041B28;
    }
    c.t = (c.r[0] == 3u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[13] = 0xEu;
        goto L_06041B2C;
    }
    c.t = (c.r[0] == 4u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[13] = 0x7u;
        goto L_06041B2C;
    }
    c.t = (c.r[0] == 5u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06041AF0;
    }
    c.t = (c.r[0] == 6u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06041B28;
    }
    goto L_06041B28;

L_06041AF0:
    c.r[0] = P124_2_41AA6_OFFSET_7E;
    c.r[0] = p124_2_exts_w(m.ld16(c.r[0] + c.r[14]));
    c.t = (c.r[0] == 0xCu) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06041B28;
    }

    c.r[0] = P124_2_41AA6_OFFSET_5C;
    c.r[5] = p124_2_exts_b(m.ld8(c.r[0] + c.r[14]));
    c.r[4] = c.r[14]; // Delay slot of bsr 0x06041E30
    poll();
    call(c, 0x06041B00u, P124_2_SUB_06041E30_ADDR);

    c.t = p124_2_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[12] = P124_2_41AA6_OFFSET_D4;
        c.r[13] = c.r[14];
        c.r[3] = P124_2_SUB_0601B5C6_ADDR;
        c.r[7] = 1u;
        c.r[12] += c.r[14];
        c.r[6] = 0xFFFFFFFFu;
        c.r[0] = P124_2_41AA6_OFFSET_5C;
        c.r[5] = p124_2_exts_b(m.ld8(c.r[0] + c.r[13]));
        {
            const uint32_t target_b5c6 = c.r[3];
            c.r[4] = c.r[14]; // Delay slot of jsr @r3
            poll();
            call(c, 0x06041B18u, target_b5c6);
        }

        m.st32(c.r[15], c.r[0]);
        c.r[3] = P124_2_SUB_0601B1BA_ADDR;
        {
            const uint32_t target_b1ba = c.r[3];
            c.r[4] = c.r[0]; // Delay slot of jsr @r3
            poll();
            call(c, 0x06041B20u, target_b1ba);
        }

        m.st16(c.r[12] + 16u, c.r[0]);
        m.st16(c.r[12] + 6u, c.r[0]);
    }
    c.r[13] = 0xCu; // Delay slot of bra 0x06041B2C
    goto L_06041B2C;

L_06041B28:
    c.r[0] = 0u; // Delay slot of bra 0x06041B38
    goto L_06041B38;

L_06041B2C:
    c.r[6] = P124_2_TBL_06085A70_ADDR;
    c.r[5] = c.r[13];
    c.r[3] = P124_2_SUB_0601BF98_ADDR;
    {
        const uint32_t target_bf98 = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06041B36u, target_bf98);
    }
    c.r[0] = 1u;

L_06041B38:
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06062A0E`.
/// @details
/// Saves `r14`, `r13`, and `pr`; allocates 12 bytes of stack frame for `r5`, `r6`, `r7`
/// (`+8`, `+4`, `+0`). Sets `r13 = r4` and `r14 = r4 + 0xD4`, calls `0x0600E384(r13, 0, 0x06061304, r7)`.
/// Returns `1` if `*(int16_t*)(r14 + 10) == r5` and `*(int16_t*)(r14 + 8) == 1`; otherwise
/// updates countdowns at `r14 + 22` / `r14 + 20` when `*(int16_t*)(r14 + 20) > 0`, or calls
/// `0x06062B32(r13)` and `0x06061A5A(r13)`, returning `0`.
inline void native_06062A0E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[0] = c.r[5];
    c.r[3] = P124_3_SUB_0600E384_ADDR;
    c.r[5] = 0u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[13] = c.r[4];
    c.r[14] = P124_3_2A0E_OFFSET_D4;
    c.r[15] -= 12u;
    m.st16(c.r[15] + 8u, c.r[0]);
    c.r[14] += c.r[13];
    c.r[0] = c.r[6];
    m.st16(c.r[15] + 4u, c.r[0]);
    m.st16(c.r[15], c.r[7]);
    c.r[6] = P124_3_CB_06061304_ADDR;
    {
        const uint32_t target_e384 = c.r[3];
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06062A30u, target_e384);
    }

    c.r[0] = p124_3_exts_w(m.ld16(c.r[14] + 10u));
    c.r[3] = c.r[0];
    c.r[0] = p124_3_exts_w(m.ld16(c.r[15] + 8u));
    c.t = (c.r[3] == c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06062A44;
    }
    c.r[0] = p124_3_exts_w(m.ld16(c.r[14] + 8u));
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06062A44;
    }
    c.r[0] = 1u; // Delay slot of bra 0x06062AAC
    goto L_06062AAC;

L_06062A44:
    c.r[0] = p124_3_exts_w(m.ld16(c.r[14] + 20u));
    c.t = p124_3_is_gt(c.r[0], 0u) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06062A9C;
    }
    c.r[0] = p124_3_exts_w(m.ld16(c.r[14] + 10u));
    c.r[3] = c.r[0];
    c.r[0] = p124_3_exts_w(m.ld16(c.r[15] + 4u));
    c.t = (c.r[3] == c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06062AAA;
    }
    c.r[0] = p124_3_exts_w(m.ld16(c.r[14] + 8u));
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06062AAA;
    }
    c.r[0] = p124_3_exts_w(m.ld16(c.r[14] + 22u));
    c.r[0] -= 1u;
    m.st16(c.r[14] + 22u, c.r[0]);
    c.r[0] = p124_3_exts_w(c.r[0]);
    c.t = p124_3_is_ge(c.r[0], 0u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06062A76;
    }
    c.r[0] = p124_3_exts_w(m.ld16(c.r[14] + 20u));
    c.r[0] -= 1u;
    m.st16(c.r[14] + 20u, c.r[0]);
    c.r[0] = p124_3_exts_w(m.ld16(c.r[14] + 24u));
    m.st16(c.r[14] + 22u, c.r[0]);
    c.r[0] = p124_3_exts_w(m.ld16(c.r[15]));
    m.st16(c.r[14] + 10u, c.r[0]); // Delay slot of bra 0x06062AAA
    goto L_06062AAA;

L_06062A76:
    c.r[0] = 2u;
    m.st16(c.r[14] + 8u, c.r[0]); // Delay slot of bra 0x06062AAA
    goto L_06062AAA;

L_06062A9C:
    c.r[4] = c.r[13]; // Delay slot of bsr 0x06062B32
    poll();
    call(c, 0x06062AA0u, P124_3_SUB_06062B32_ADDR);
    c.t = p124_3_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06062AAA;
    }
    c.r[3] = P124_3_SUB_06061A5A_ADDR;
    {
        const uint32_t target_1a5a = c.r[3];
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        poll();
        call(c, 0x06062AAAu, target_1a5a);
    }

L_06062AAA:
    c.r[0] = 0u;

L_06062AAC:
    c.r[15] += 12u;
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060664C2`.
/// @details
/// Saves `r14`, `r13`, `r12`, `r11`, and `pr`; sets `r14 = r4 + 0xD4` and stores `1` to
/// `*(int8_t*)(r14 + 10)`. Returns early if `*(r4 + 0xC8) == 0` or `*(int32_t*)(r14 + 12) >= 0xFFFB8000`.
/// Otherwise selects callback `0x06066406` or `0x0606645C`, computes `*(int16_t*)(r4 + 0x6C)`,
/// calls `0x0600E384`, and clears `*(int8_t*)(r14 + 10)` if `r0 <= 0`.
inline void native_060664C2([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[6] = 1u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[6];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[14] = P124_3_64C2_OFFSET_D4;
    c.r[14] += c.r[4];
    m.st8(c.r[14] + 10u, c.r[0]);
    c.r[0] = P124_3_64C2_OFFSET_C8;
    c.r[1] = m.ld32(c.r[0] + c.r[4]);
    c.t = p124_3_is_zero(c.r[1]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06066562;
    }

    c.r[3] = P124_3_64C2_THRESH_HIGH;
    c.r[2] = m.ld32(c.r[14] + 12u);
    c.t = p124_3_is_ge(c.r[2], c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06066562;
    }

    c.r[5] = P124_3_64C2_THRESH_LOW;
    c.r[3] = m.ld32(c.r[14] + 12u);
    c.t = p124_3_is_gt(c.r[3], c.r[5]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[13] = 0u; // Delay slot of bt/s 0x0606653C
        if (k) {
            goto L_0606653C;
        }
    }

    c.r[1] = m.ld32(c.r[14] + 12u);
    c.r[1] = 0u - c.r[1];
    c.r[12] = P124_3_CB_06066406_ADDR;
    c.r[1] += c.r[5];
    c.r[5] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p124_3_shar_n(c.r[1], 12u, t_tmp); c.t = (t_tmp != 0u); return r_tmp; }());
    c.r[11] = c.r[13]; // Delay slot of bra 0x06066542
    goto L_06066542;

L_0606653C:
    c.r[12] = P124_3_CB_0606645C_ADDR;
    c.r[5] = c.r[13];
    c.r[11] = c.r[6];

L_06066542:
    c.r[0] = P124_3_64C2_OFFSET_70;
    c.r[2] = P124_3_64C2_BIAS_100;
    c.r[6] = c.r[12];
    c.r[3] = p124_3_exts_w(m.ld16(c.r[0] + c.r[4]));
    c.r[5] += c.r[2];
    c.r[3] >>= 8u;
    c.r[5] += c.r[3];
    c.r[3] = P124_3_SUB_0600E384_ADDR;
    c.r[0] = P124_3_64C2_OFFSET_6C;
    m.st16(c.r[0] + c.r[4], c.r[5]);
    {
        const uint32_t target_e384 = c.r[3];
        c.r[5] = c.r[11]; // Delay slot of jsr @r3
        poll();
        call(c, 0x0606655Au, target_e384);
    }

    c.t = p124_3_is_gt(c.r[0], 0u) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06066562;
    }
    c.r[0] = c.r[13];
    m.st8(c.r[14] + 10u, c.r[0]);

L_06066562:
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

bool dispatch_0th2_p120_147_s21(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06041AA6u: native_06041AA6(c, m, call, tail, poll); return true;
        case 0x06062A0Eu: native_06062A0E(c, m, call, tail, poll); return true;
        case 0x060664C2u: native_060664C2(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail

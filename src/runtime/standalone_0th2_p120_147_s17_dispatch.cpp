/// @file standalone_0th2_p120_147_s17_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 17.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p123_0th2_4.hpp"
#include "thor/game/p123_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06063DF8`.
/// @details
/// Saves `r14..r8` and `pr`; sets `r14 = r4`, `r12 = r14 + 0xD4`, `r8 = 0x2000`.
/// Loops `r13 = *(int16_t*)(r12 + 12)` down to `1`, computing table index
/// `(*(int16_t*)(r14 + 118) + 2 * r13) % 42`, subtracting `*(int16_t*)(r14 + 16/20/24)`
/// from the 3 signed 16-bit entries at `*(uint32_t*)(r12 + 16) + 6 * idx`,
/// pushing `0x2000` and `*(int16_t*)(r12 + 14) + r13`, and invoking `0x0601C17E(r14, r5, r6, r7)`.
inline void native_06063DF8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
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

    c.r[12] = P123_4_63DF8_BASE_OFF;
    c.r[8] = P123_4_63DF8_ARG_2000;
    c.r[12] += c.r[14];
    c.r[0] = p123_4_exts_w(m.ld16(c.r[12] + 12u));
    c.r[13] = c.r[0];
    c.t = p123_4_is_pos(c.r[13]) ? 1u : 0u;
    if (c.t != 0u) {
    L_06063E18:
        c.r[0] = P123_4_63DF8_OFF_118;
        c.r[3] = c.r[13];
        c.r[4] = p123_4_exts_w(m.ld16(c.r[0] + c.r[14]));
        c.r[2] = P123_4_63DF8_MOD_42;
        c.r[3] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p123_4_shll(c.r[3], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }());
        c.r[4] += c.r[3];
        c.t = p123_4_is_ge(c.r[4], c.r[2]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[4] -= c.r[2];
        }

        c.r[3] = c.r[4];
        c.r[2] = m.ld32(c.r[12] + 16u);
        c.r[4] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p123_4_shll(c.r[4], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }());
        c.r[0] = p123_4_exts_w(m.ld16(c.r[14] + 16u));
        c.r[4] += c.r[3];
        c.r[3] = P123_4_SUB_0601C17E_ADDR;
        c.r[4] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p123_4_shll(c.r[4], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }());
        c.r[4] += c.r[2];

        c.r[9] = p123_4_exts_w(m.ld16(c.r[4]));
        c.r[4] += 2u;
        c.r[9] -= c.r[0];
        c.r[5] = c.r[9];

        c.r[10] = p123_4_exts_w(m.ld16(c.r[4]));
        c.r[4] += 2u;
        c.r[0] = p123_4_exts_w(m.ld16(c.r[14] + 20u));
        c.r[11] = p123_4_exts_w(m.ld16(c.r[4]));
        c.r[10] -= c.r[0];
        c.r[0] = p123_4_exts_w(m.ld16(c.r[14] + 24u));
        c.r[6] = c.r[10];

        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[8]);
        c.r[11] -= c.r[0];
        c.r[0] = p123_4_exts_w(m.ld16(c.r[12] + 14u));
        c.r[7] = c.r[11];
        c.r[0] += c.r[13];
        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[0]);

        {
            const uint32_t target_c17e = c.r[3];
            c.r[4] = c.r[14]; // Delay slot of jsr @r3
            poll();
            call(c, 0x06063E5Cu, target_c17e);
        }

        c.r[13] -= 1u;
        c.t = p123_4_is_pos(c.r[13]) ? 1u : 0u;
        {
            const bool k = (c.t != 0u);
            c.r[15] += 8u; // Delay slot of bt/s 0x06063E18
            if (k) {
                poll();
                goto L_06063E18;
            }
        }
    }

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

/// @brief Native override for `0x06079D74`.
/// @details
/// Saves `r14..r11` and `pr`, allocates 8 stack bytes for `r4` and `(uint8_t)r5`.
/// Acquires lock `0x06088520`, calls `0x0607A70A`; if non-zero, clears `0x25A00418`,
/// writes `r5` and `0x8900` through `*(uint32_t*)0x06088544`, spin-polls `0x25A00418`
/// into `*r4` until non-zero, releases the lock, and returns `0` (or `1` on early exit).
inline void native_06079D74([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[5];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[11]);
    c.r[11] = P123_4_79D74_SPIN_32;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u;

    c.r[12] = P123_4_79D74_MMIO_25A00418;
    c.r[13] = P123_4_79D74_LOCK_06088520;
    m.st32(c.r[15], c.r[4]);
    m.st8(c.r[15] + 4u, c.r[0]);

    c.r[0] = m.ld32(c.r[13]);
    c.t = p123_4_is_zero(c.r[0]) ? 1u : 0u;
    {
        const bool k = (c.t != 0u);
        c.r[14] = 0u; // Delay slot of bt/s 0x06079D98
        if (!k) {
            c.r[0] = 1u; // Delay slot of bra 0x06079DFA
            goto L_06079DFA;
        }
    }

    c.r[3] = 1u;
    m.st32(c.r[13], c.r[3]);
    poll();
    call(c, 0x06079DA0u, P123_4_SUB_0607A70A_ADDR);

    c.r[0] = p123_4_extu_b(c.r[0]);
    c.t = p123_4_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        m.st32(c.r[13], c.r[14]);
        c.r[0] = 1u; // Delay slot of bra 0x06079DFA
        goto L_06079DFA;
    }

    c.r[3] = p123_4_extu_w(c.r[14]);
    m.st16(c.r[12], c.r[3]);
    c.r[4] = P123_4_79D74_PTR_06088544;
    c.r[2] = m.ld32(c.r[4]);
    c.r[2] += 2u;
    c.r[0] = p123_4_exts_b(m.ld8(c.r[15] + 4u));
    c.r[3] = c.r[0];
    m.st8(c.r[2], c.r[3]);
    c.r[3] = m.ld32(c.r[4]);
    c.r[2] = P123_4_79D74_CMD_8900;
    m.st16(c.r[3], c.r[2]);
    goto L_06079DE8;

L_06079DC6:
    c.r[4] = c.r[11]; // Delay slot of bra 0x06079DE4
    goto L_06079DE4;

L_06079DE0:
    c.r[2] = m.ld32(c.r[14]);
    c.r[4] -= 1u;

L_06079DE4:
    c.t = p123_4_is_zero(c.r[4]) ? 1u : 0u;
    if (c.t == 0u) {
        poll();
        goto L_06079DE0;
    }

L_06079DE8:
    c.r[3] = m.ld32(c.r[15]);
    c.r[2] = p123_4_exts_w(m.ld16(c.r[12]));
    m.st16(c.r[3], c.r[2]);
    c.r[3] = p123_4_exts_w(m.ld16(c.r[3]));
    c.r[3] = p123_4_extu_w(c.r[3]);
    c.t = p123_4_is_zero(c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_06079DC6;
    }

    m.st32(c.r[13], c.r[14]);
    c.r[0] = 0u;

L_06079DFA:
    c.r[15] += 8u;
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

/// @brief Native override for `0x060161DC`.
/// @details
/// Scans `0x060954DC` (`0x100` entries, stride 4) for contiguous runs of zero 16-bit
/// words and writes `(start_index, length)` `int16_t` pairs into `0x060958DC`,
/// terminating with `-1` (`0xFFFF`). Preserves `r12`, `r13`, and `r14`.
inline void native_060161DC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);

    c.r[12] = 0u;
    c.r[6] = P123_5_TBL_060958DC_ADDR;
    c.r[4] = c.r[12];
    c.r[5] = P123_5_161DC_COUNT;
    c.r[7] = c.r[12];
    c.r[14] = 0xFFFFFFFFu; // Delay slot of bra 0x060161F2
    goto L_060161F2;

L_060161F0:
    c.r[4] += 1u;

L_060161F2:
    c.t = (c.r[4] == c.r[5]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_06016202;
    }
    c.r[2] = c.r[4];
    c.r[0] = P123_5_TBL_060954DC_ADDR;
    c.r[2] <<= 2;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[2])));
    c.t = p123_5_is_zero(c.r[3]) ? 1u : 0u;
    if (c.t == 0u) {
        poll();
        goto L_060161F0;
    }

L_06016202:
    c.r[13] = c.r[7];
    c.r[13] <<= 2;
    c.t = (c.r[4] == c.r[5]) ? 1u : 0u;
    {
        const bool k = (c.t == 0u);
        c.r[13] += c.r[6]; // Delay slot of bf/s 0x06016210
        if (k) {
            goto L_06016210;
        }
    }
    m.st16(c.r[13], c.r[14]); // Delay slot of bra 0x06016250
    goto L_06016250;

L_06016210:
    m.st16(c.r[13], c.r[4]);
    c.r[13] = c.r[12]; // Delay slot of bra 0x0601621A
    goto L_0601621A;

L_06016216:
    c.r[4] += 1u;
    c.r[13] += 1u;

L_0601621A:
    c.t = (c.r[4] == c.r[5]) ? 1u : 0u;
    if (c.t != 0u) {
        goto L_0601622A;
    }
    c.r[2] = c.r[4];
    c.r[0] = P123_5_TBL_060954DC_ADDR;
    c.r[2] <<= 2;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[2])));
    c.t = p123_5_is_zero(c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        poll();
        goto L_06016216;
    }

L_0601622A:
    c.t = (c.r[4] == c.r[5]) ? 1u : 0u;
    if (c.t == 0u) {
        goto L_06016242;
    }
    c.r[2] = c.r[7];
    c.r[2] <<= 2;
    c.r[2] += c.r[6];
    c.r[0] = c.r[13];
    c.r[7] += 1u;
    m.st16(c.r[2] + 2u, c.r[0]);
    c.r[7] <<= 2;
    c.r[7] += c.r[6];
    m.st16(c.r[7], c.r[14]); // Delay slot of bra 0x06016250
    goto L_06016250;

L_06016242:
    c.r[3] = c.r[7];
    c.r[3] <<= 2;
    c.r[3] += c.r[6];
    c.r[0] = c.r[13];
    m.st16(c.r[3] + 2u, c.r[0]);
    c.r[7] += 1u; // Delay slot of bra 0x060161F2
    poll();
    goto L_060161F2;

L_06016250:
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p120_147_s17(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06063DF8u: native_06063DF8(c, m, call, tail, poll); return true;
        case 0x06079D74u: native_06079D74(c, m, call, tail, poll); return true;
        case 0x060161DCu: native_060161DC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail

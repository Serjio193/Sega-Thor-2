/// @file standalone_0th2_p100_119_s39_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 39.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p110_0th2_3.hpp"
#include "thor/game/p110_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060363A8`.
/// @details Entry expects `r4` (entity pointer). Handles negative `entity + 0x0080` timer by
///          tail-jumping to `0x0600B1E6(r4, 12)` unless `ld16(r4 + 76) == 12`. Otherwise runs
///          `0x06036066`, `0x06036178`, `0x06035238`, dispatches on `entity + 5` bit 0 via
///          `0x06036294(r4, 160, 105)` or bit 2 via `0x0601ACF8`/`0x0601BF98`/`0x0601B5C6`/`0x0601B1BA`/
///          `0x060356B8` or `0x0603573A`, and integrates `(56, 60) += (64, 68)` for selected `(state82 >> 2)` values.
inline void native_060363A8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t ext_ptr = r14 + P110_3_ENTITY_EXT_OFFSET;

    auto restore_regs = [&]() {
        c.r[8] = saved_r8;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    if (static_cast<int16_t>(m.ld16(r14 + P110_3_ENTITY_TIMER_OFFSET)) < 0) {
        if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 12) {
            restore_regs();
            return;
        }
        c.r[4] = r14;
        c.r[5] = 12u;
        restore_regs();
        tail(c, P110_3_FUNC_0600B1E6);
        return;
    }

    c.r[4] = r14;
    call(c, 0x060363E8u, P110_3_FUNC_06036066);
    if (c.r[0] != 0u) {
        restore_regs();
        return;
    }

    c.r[4] = r14;
    call(c, 0x060363F4u, P110_3_FUNC_06036178);
    if (c.r[0] != 0u) {
        restore_regs();
        return;
    }

    c.r[4] = r14;
    call(c, 0x06036402u, P110_3_FUNC_06035238);

    if ((m.ld8(r14 + 5u) & P110_3_FLAG_BIT0) != 0u) {
        c.r[4] = r14;
        c.r[5] = 160u;
        c.r[6] = 105u;
        call(c, 0x06036416u, P110_3_FUNC_06036294);
        switch (c.r[0]) {
            case 0u: {
                c.r[4] = r14;
                c.r[5] = 9u;
                c.r[6] = P110_3_DATA_060857BC;
                call(c, 0x06036454u, P110_3_FUNC_0601BF98);
                const int16_t timer = p110_3_timer_from_u8_shift2(m.ld8(r14 + 97u));
                m.st16(r14 + P110_3_ENTITY_TIMER_OFFSET, static_cast<uint16_t>(timer));
                restore_regs();
                return;
            }
            case 1u:
                c.r[4] = r14;
                restore_regs();
                tail(c, P110_3_FUNC_0603637C);
                return;
            case 2u:
                c.r[4] = r14;
                restore_regs();
                tail(c, P110_3_FUNC_0603634A);
                return;
            case 3u:
                c.r[4] = r14;
                c.r[5] = 15u;
                c.r[6] = P110_3_DATA_060857BC;
                call(c, 0x0603646Eu, P110_3_FUNC_0601BF98);
                restore_regs();
                return;
            default:
                restore_regs();
                return;
        }
    }

    if ((m.ld8(r14 + 5u) & P110_3_FLAG_BIT2) != 0u) {
        if ((m.ld16(r14 + 82u) & P110_3_STATE_BIT2_MASK) != 0u) {
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
            call(c, 0x060364ACu, P110_3_FUNC_0601ACF8);
            if (c.r[0] == 2u) {
                c.r[4] = r14;
                c.r[5] = 15u;
                c.r[6] = P110_3_DATA_060857BC;
                call(c, 0x060364BAu, P110_3_FUNC_0601BF98);
            } else {
                const int32_t res = static_cast<int32_t>(c.r[0]);
                if (!p110_3_in_range_neg2_to_2(res)) {
                    c.r[4] = r14;
                    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
                    c.r[6] = static_cast<uint32_t>(-2);
                    c.r[7] = 1u;
                    call(c, 0x060364DAu, P110_3_FUNC_0601B5C6);
                    c.r[4] = c.r[0];
                    call(c, 0x060364E2u, P110_3_FUNC_0601B1BA);
                    m.st16(ext_ptr + 8u, static_cast<uint16_t>(c.r[0]));
                    c.r[4] = r14;
                    call(c, 0x060364ECu, P110_3_FUNC_060356B8);
                }
            }
        } else {
            c.r[4] = r14;
            call(c, 0x060364F4u, P110_3_FUNC_0603573A);
        }
    }

    if (p110_3_should_integrate_060363a8(static_cast<int16_t>(m.ld16(r14 + 82u)))) {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    }

    restore_regs();
}

/// @brief Native override for `0x06071D04` (IEEE-754 double-precision multiply, callee-cleans 20B stack args).
/// @details Reads `out_ptr` at `@(0, r15)`, `a` at `@(4..8, r15)`, `b` at `@(12..16, r15)`.
///          Handles normal and subnormal finite multiplication in C++ via `p110_4_dmul_core`,
///          delegating NaN/Inf/zero/overflow/underflow edge handlers (`0x06071C60..0x06071CF2`)
///          with exact stack frame preservation. Advances `c.r[15]` by 20 bytes on return.
inline void native_06071D04(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t orig_sp = c.r[15];
    const uint32_t out_ptr = m.ld32(orig_sp + 0u);
    const uint32_t a_hi = m.ld32(orig_sp + 4u);
    const uint32_t a_lo = m.ld32(orig_sp + 8u);
    const uint32_t b_hi = m.ld32(orig_sp + 12u);
    const uint32_t b_lo = m.ld32(orig_sp + 16u);

    const uint32_t r10 = a_hi ^ b_hi;
    const uint32_t exp_a = (a_hi >> 20) & P110_4_DMUL_EXP_MASK;
    const uint32_t exp_b = (b_hi >> 20) & P110_4_DMUL_EXP_MASK;
    const uint32_t frac_a = a_hi & P110_4_DMUL_FRAC_HI_MASK;
    const uint32_t frac_b = b_hi & P110_4_DMUL_FRAC_HI_MASK;

    if (exp_a == P110_4_DMUL_EXP_MASK) {
        p110_4_dmul_fallback(c, m, call, tail, poll, P110_4_FUNC_06071C60, P110_4_DMUL_FRAC_HI_MASK, c.r[1], c.r[2],
            P110_4_DMUL_EXP_MASK, frac_a, a_lo, frac_b, b_lo, exp_a, exp_b, r10);
        return;
    }
    if (exp_b == P110_4_DMUL_EXP_MASK) {
        p110_4_dmul_fallback(c, m, call, tail, poll, P110_4_FUNC_06071C88, P110_4_DMUL_FRAC_HI_MASK, c.r[1], c.r[2],
            P110_4_DMUL_EXP_MASK, frac_a, a_lo, frac_b, b_lo, exp_a, exp_b, r10);
        return;
    }
    if (exp_a == 0u) {
        p110_4_dmul_fallback(c, m, call, tail, poll, P110_4_FUNC_06071CA0, P110_4_DMUL_FRAC_HI_MASK, c.r[1], c.r[2],
            P110_4_DMUL_EXP_MASK, frac_a, a_lo, frac_b, b_lo, exp_a, exp_b, r10);
        return;
    }
    if (exp_b == 0u) {
        p110_4_dmul_fallback(c, m, call, tail, poll, P110_4_FUNC_06071CC4, P110_4_DMUL_FRAC_HI_MASK, c.r[1], c.r[2],
            P110_4_DMUL_EXP_MASK, frac_a, a_lo, frac_b, b_lo, exp_a, exp_b, r10);
        return;
    }

    const int32_t exp_sum = static_cast<int32_t>(exp_a + exp_b) - P110_4_DMUL_EXP_BIAS;
    if (exp_sum >= static_cast<int32_t>(P110_4_DMUL_EXP_MASK)) {
        p110_4_dmul_fallback(c, m, call, tail, poll, P110_4_FUNC_06071CF2, P110_4_DMUL_FRAC_HI_MASK, c.r[1],
            static_cast<uint32_t>(P110_4_DMUL_EXP_BIAS), P110_4_DMUL_EXP_MASK,
            frac_a, a_lo, frac_b, b_lo, static_cast<uint32_t>(exp_sum), exp_b, r10);
        return;
    }
    if (exp_sum < P110_4_DMUL_SUBNORM_MIN_EXP) {
        p110_4_dmul_fallback(c, m, call, tail, poll, P110_4_FUNC_06071CE8, P110_4_DMUL_FRAC_HI_MASK, c.r[1],
            static_cast<uint32_t>(P110_4_DMUL_EXP_BIAS), static_cast<uint32_t>(P110_4_DMUL_SUBNORM_MIN_EXP),
            frac_a, a_lo, frac_b, b_lo, static_cast<uint32_t>(exp_sum), exp_b, r10);
        return;
    }

    const P110_4_DmulResult res = p110_4_dmul_core(r10, exp_sum, frac_a, a_lo, frac_b, b_lo);
    if (res.overflow_to_cf2) {
        p110_4_dmul_fallback(c, m, call, tail, poll, P110_4_FUNC_06071CF2, P110_4_DMUL_IMPLICIT_BIT, 0u, 0u, 0u,
            P110_4_DMUL_EXP_MASK, P110_4_DMUL_NORM_BIT, frac_b | P110_4_DMUL_IMPLICIT_BIT, b_lo,
            P110_4_DMUL_EXP_MASK, 0u, r10);
        return;
    }

    m.st32(out_ptr, res.hi);
    m.st32(out_ptr + 4u, res.lo);
    c.r[15] = orig_sp + 20u;
}

/// @brief Native override for `0x060314E8`.
/// @details Entry expects `r4` (entity pointer) and `r5` (target pointer).
///          Evaluates entity/target HP ratios (`+114`, `+116`) and state byte `+97`,
///          rolls RNG (`0x06009F44 & 7`), and dispatches to `0x0603111E`, `0x06030C90`,
///          `0x060311EC`, `0x06031042`, or calls `0x0601BF98(r4, 14, 0x060856EC)` returning `1`,
///          or returns `0`.
inline void native_060314E8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = c.r[5];
    const uint32_t local_ext = r14 + P110_4_ENTITY_EXT_OFFSET;

    auto restore_and_tail = [&](uint32_t target) {
        c.r[4] = r14;
        c.r[8] = saved_r8;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, target);
    };

    auto restore_and_ret = [&](uint32_t ret_val) {
        c.r[0] = ret_val;
        c.r[8] = saved_r8;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    const uint32_t state97 = static_cast<uint32_t>(m.ld8(r14 + 97u));
    const int32_t target_hp = p110_4_sx16(m.ld16(r13 + 114u));
    const int32_t target_max_hp = p110_4_sx16(m.ld16(r13 + 116u));

    bool skip_first_roll = false;
    if (state97 >= 6u && target_hp <= (target_max_hp >> 3)) {
        skip_first_roll = false;
    } else if (target_hp > (target_max_hp >> 2)) {
        skip_first_roll = true;
    }

    if (!skip_first_roll) {
        call(c, 0x06031534u, P110_4_FUNC_06009F44);
        const uint32_t roll = c.r[0] & 7u;
        c.r[0] = roll;
        if (roll <= 3u) {
            restore_and_tail(P110_4_FUNC_0603111E);
            return;
        }
        if (roll == 4u) {
            restore_and_tail(P110_4_FUNC_06030C90);
            return;
        }
        if (roll == 5u) {
            if ((m.ld8(local_ext) & 2u) == 0u) {
                bool can_special = false;
                if (state97 <= 3u) {
                    can_special = true;
                } else {
                    bool skip_to_b6 = false;
                    if (state97 >= 7u &&
                        p110_4_sx16(m.ld16(r14 + 114u)) == p110_4_sx16(m.ld16(r14 + 116u))) {
                        skip_to_b6 = true;
                    }
                    if (skip_to_b6) {
                        can_special = true;
                    } else if (state97 <= 6u && target_hp <= (target_max_hp >> 3)) {
                        can_special = true;
                    }
                }
                if (can_special) {
                    c.r[4] = r14;
                    c.r[5] = 14u;
                    c.r[6] = P110_4_DATA_060856EC;
                    call(c, 0x060315BEu, P110_4_FUNC_0601BF98);
                    restore_and_ret(1u);
                    return;
                }
            }
        }
    }

    const int32_t t_hp = p110_4_sx16(m.ld16(r13 + 114u));
    const int32_t t_max = p110_4_sx16(m.ld16(r13 + 116u));
    bool try_second_roll = false;
    if (t_hp == t_max) {
        try_second_roll = true;
    } else if (static_cast<uint32_t>(m.ld8(r14 + 97u)) >= 5u && t_hp >= (t_max >> 1)) {
        try_second_roll = true;
    }

    if (try_second_roll) {
        call(c, 0x060315F6u, P110_4_FUNC_06009F44);
        const uint32_t roll2 = c.r[0] & 7u;
        c.r[0] = roll2;
        if (roll2 <= 3u) {
            restore_and_tail(P110_4_FUNC_060311EC);
            return;
        }
        if (roll2 == 4u || roll2 == 5u) {
            restore_and_tail(P110_4_FUNC_06031042);
            return;
        }
    }

    if (p110_4_sx16(m.ld16(r14 + 114u)) != p110_4_sx16(m.ld16(r14 + 116u))) {
        restore_and_ret(0u);
        return;
    }

    const uint32_t r8_base = static_cast<uint32_t>(m.ld8(r14 + 97u)) << 1;
    call(c, 0x06031650u, P110_4_FUNC_06009F44);
    const uint32_t combined = r8_base + (c.r[0] & 7u);
    if (combined <= 6u) {
        restore_and_tail(P110_4_FUNC_0603111E);
    } else if (combined <= 13u) {
        restore_and_tail(P110_4_FUNC_06030C90);
    } else {
        restore_and_tail(P110_4_FUNC_06031042);
    }
}

} // namespace

bool dispatch_0th2_p100_119_s39(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x060363A8u: native_060363A8(c, m, call, tail, poll); return true;
        case 0x06071D04u: native_06071D04(c, m, call, tail, poll); return true;
        case 0x060314E8u: native_060314E8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail

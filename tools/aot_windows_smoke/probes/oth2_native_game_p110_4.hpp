#pragma once
/**
 * @file oth2_native_game_p110_4.hpp
 * @brief Direct-call native overrides for P110 Packet-4 (`0x06071D04`, `0x060314E8`, `0x0601FAC6`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06071D04`, `0x060314E8`, and `0x0601FAC6`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p110_0th2_4.hpp"

namespace thor::probe {

namespace detail {

/// @brief Push the 17-word `0x06071D04` stack frame and tail-jump to a special-case handler (`0x06071C60..0x06071CF2`).
inline void p110_4_dmul_fallback(
    SH2Context& c, uint32_t target_addr, uint32_t r0, uint32_t r1, uint32_t r2, uint32_t r3,
    uint32_t r4, uint32_t r5, uint32_t r6, uint32_t r7, uint32_t r8, uint32_t r9, uint32_t r10) {
    auto push32 = [&](uint32_t v) {
        c.r[15] -= 4u;
        st32(c.r[15], v);
    };
    push32(c.r[0]);
    push32(c.r[1]);
    push32(c.r[4]);
    push32(c.r[5]);
    push32(c.r[6]);
    push32(c.r[7]);
    push32(c.r[2]);
    push32(c.r[3]);
    push32(c.r[8]);
    push32(c.r[9]);
    push32(c.r[10]);
    push32(c.r[11]);
    push32(c.r[12]);
    push32(c.r[13]);
    push32(c.r[14]);
    push32(c.macl);
    push32(c.mach);

    c.r[0] = r0;
    c.r[1] = r1;
    c.r[2] = r2;
    c.r[3] = r3;
    c.r[4] = r4;
    c.r[5] = r5;
    c.r[6] = r6;
    c.r[7] = r7;
    c.r[8] = r8;
    c.r[9] = r9;
    c.r[10] = r10;
    c.t = 1u; // All special-case branches in 0x06071D04 enter via `bt` (except `bra 0x6071cf2`).
    native_tail_jmp(c, target_addr);
}

} // namespace detail

/// @brief Native override for `0x06071D04` (IEEE-754 double-precision multiply, callee-cleans 20B stack args).
/// @details Reads `out_ptr` at `@(0, r15)`, `a` at `@(4..8, r15)`, `b` at `@(12..16, r15)`.
///          Handles normal and subnormal finite multiplication in C++ via `p110_4_dmul_core`,
///          delegating NaN/Inf/zero/overflow/underflow edge handlers (`0x06071C60..0x06071CF2`)
///          with exact stack frame preservation. Advances `c.r[15]` by 20 bytes on return.
inline void native_06071D04(SH2Context& c) {
    using namespace thor::game;
    const uint32_t orig_sp = c.r[15];
    const uint32_t out_ptr = ld32(orig_sp + 0u);
    const uint32_t a_hi = ld32(orig_sp + 4u);
    const uint32_t a_lo = ld32(orig_sp + 8u);
    const uint32_t b_hi = ld32(orig_sp + 12u);
    const uint32_t b_lo = ld32(orig_sp + 16u);

    const uint32_t r10 = a_hi ^ b_hi;
    const uint32_t exp_a = (a_hi >> 20) & P110_4_DMUL_EXP_MASK;
    const uint32_t exp_b = (b_hi >> 20) & P110_4_DMUL_EXP_MASK;
    const uint32_t frac_a = a_hi & P110_4_DMUL_FRAC_HI_MASK;
    const uint32_t frac_b = b_hi & P110_4_DMUL_FRAC_HI_MASK;

    if (exp_a == P110_4_DMUL_EXP_MASK) {
        detail::p110_4_dmul_fallback(
            c, P110_4_FUNC_06071C60, P110_4_DMUL_FRAC_HI_MASK, c.r[1], c.r[2],
            P110_4_DMUL_EXP_MASK, frac_a, a_lo, frac_b, b_lo, exp_a, exp_b, r10);
        return;
    }
    if (exp_b == P110_4_DMUL_EXP_MASK) {
        detail::p110_4_dmul_fallback(
            c, P110_4_FUNC_06071C88, P110_4_DMUL_FRAC_HI_MASK, c.r[1], c.r[2],
            P110_4_DMUL_EXP_MASK, frac_a, a_lo, frac_b, b_lo, exp_a, exp_b, r10);
        return;
    }
    if (exp_a == 0u) {
        detail::p110_4_dmul_fallback(
            c, P110_4_FUNC_06071CA0, P110_4_DMUL_FRAC_HI_MASK, c.r[1], c.r[2],
            P110_4_DMUL_EXP_MASK, frac_a, a_lo, frac_b, b_lo, exp_a, exp_b, r10);
        return;
    }
    if (exp_b == 0u) {
        detail::p110_4_dmul_fallback(
            c, P110_4_FUNC_06071CC4, P110_4_DMUL_FRAC_HI_MASK, c.r[1], c.r[2],
            P110_4_DMUL_EXP_MASK, frac_a, a_lo, frac_b, b_lo, exp_a, exp_b, r10);
        return;
    }

    const int32_t exp_sum = static_cast<int32_t>(exp_a + exp_b) - P110_4_DMUL_EXP_BIAS;
    if (exp_sum >= static_cast<int32_t>(P110_4_DMUL_EXP_MASK)) {
        detail::p110_4_dmul_fallback(
            c, P110_4_FUNC_06071CF2, P110_4_DMUL_FRAC_HI_MASK, c.r[1],
            static_cast<uint32_t>(P110_4_DMUL_EXP_BIAS), P110_4_DMUL_EXP_MASK,
            frac_a, a_lo, frac_b, b_lo, static_cast<uint32_t>(exp_sum), exp_b, r10);
        return;
    }
    if (exp_sum < P110_4_DMUL_SUBNORM_MIN_EXP) {
        detail::p110_4_dmul_fallback(
            c, P110_4_FUNC_06071CE8, P110_4_DMUL_FRAC_HI_MASK, c.r[1],
            static_cast<uint32_t>(P110_4_DMUL_EXP_BIAS), static_cast<uint32_t>(P110_4_DMUL_SUBNORM_MIN_EXP),
            frac_a, a_lo, frac_b, b_lo, static_cast<uint32_t>(exp_sum), exp_b, r10);
        return;
    }

    const P110_4_DmulResult res = p110_4_dmul_core(r10, exp_sum, frac_a, a_lo, frac_b, b_lo);
    if (res.overflow_to_cf2) {
        detail::p110_4_dmul_fallback(
            c, P110_4_FUNC_06071CF2, P110_4_DMUL_IMPLICIT_BIT, 0u, 0u, 0u,
            P110_4_DMUL_EXP_MASK, P110_4_DMUL_NORM_BIT, frac_b | P110_4_DMUL_IMPLICIT_BIT, b_lo,
            P110_4_DMUL_EXP_MASK, 0u, r10);
        return;
    }

    st32(out_ptr, res.hi);
    st32(out_ptr + 4u, res.lo);
    c.r[15] = orig_sp + 20u;
}

/// @brief Native override for `0x060314E8`.
/// @details Entry expects `r4` (entity pointer) and `r5` (target pointer).
///          Evaluates entity/target HP ratios (`+114`, `+116`) and state byte `+97`,
///          rolls RNG (`0x06009F44 & 7`), and dispatches to `0x0603111E`, `0x06030C90`,
///          `0x060311EC`, `0x06031042`, or calls `0x0601BF98(r4, 14, 0x060856EC)` returning `1`,
///          or returns `0`.
inline void native_060314E8(SH2Context& c) {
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
        native_tail_jmp(c, target);
    };

    auto restore_and_ret = [&](uint32_t ret_val) {
        c.r[0] = ret_val;
        c.r[8] = saved_r8;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    const uint32_t state97 = static_cast<uint32_t>(ld8(r14 + 97u));
    const int32_t target_hp = p110_4_sx16(ld16(r13 + 114u));
    const int32_t target_max_hp = p110_4_sx16(ld16(r13 + 116u));

    bool skip_first_roll = false;
    if (state97 >= 6u && target_hp <= (target_max_hp >> 3)) {
        skip_first_roll = false;
    } else if (target_hp > (target_max_hp >> 2)) {
        skip_first_roll = true;
    }

    if (!skip_first_roll) {
        native_jsr(c, 0x06031534u, P110_4_FUNC_06009F44);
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
            if ((ld8(local_ext) & 2u) == 0u) {
                bool can_special = false;
                if (state97 <= 3u) {
                    can_special = true;
                } else {
                    bool skip_to_b6 = false;
                    if (state97 >= 7u &&
                        p110_4_sx16(ld16(r14 + 114u)) == p110_4_sx16(ld16(r14 + 116u))) {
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
                    native_jsr(c, 0x060315BEu, P110_4_FUNC_0601BF98);
                    restore_and_ret(1u);
                    return;
                }
            }
        }
    }

    const int32_t t_hp = p110_4_sx16(ld16(r13 + 114u));
    const int32_t t_max = p110_4_sx16(ld16(r13 + 116u));
    bool try_second_roll = false;
    if (t_hp == t_max) {
        try_second_roll = true;
    } else if (static_cast<uint32_t>(ld8(r14 + 97u)) >= 5u && t_hp >= (t_max >> 1)) {
        try_second_roll = true;
    }

    if (try_second_roll) {
        native_jsr(c, 0x060315F6u, P110_4_FUNC_06009F44);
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

    if (p110_4_sx16(ld16(r14 + 114u)) != p110_4_sx16(ld16(r14 + 116u))) {
        restore_and_ret(0u);
        return;
    }

    const uint32_t r8_base = static_cast<uint32_t>(ld8(r14 + 97u)) << 1;
    native_jsr(c, 0x06031650u, P110_4_FUNC_06009F44);
    const uint32_t combined = r8_base + (c.r[0] & 7u);
    if (combined <= 6u) {
        restore_and_tail(P110_4_FUNC_0603111E);
    } else if (combined <= 13u) {
        restore_and_tail(P110_4_FUNC_06030C90);
    } else {
        restore_and_tail(P110_4_FUNC_06031042);
    }
}

/// @brief Native override for `0x0601FAC6`.
/// @details Entry expects `r4` (entity pointer). Calls `0x0601F5C8(r4)`, checks distance to
///          player `0x06088D14` via `0x0606BEAC` (`> 240`) and line-of-sight via `0x06018326`,
///          tracks stuck position `(ext+26, ext+28, ext+30)`, checks `[-4, 4]` arrival box to
///          `(ext+4, ext+6)` (`0x0601F5B2`), otherwise steers `ld32(ext)` toward `0x0606BFBC(dy, dx)`
///          by a randomized step `0x00030000 + (0x06009F44 & 0x0007FFFF)`, updates `ext+8` /
///          `entity+92` via `0x060193CC`, sets velocity `(56, 60)` via `0x06077988`/`0x06077948`
///          (`*24>>4`), and tail-jumps to `0x0601F72A(r4)`.
inline void native_0601FAC6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + P110_4_ENTITY_EXT_OFFSET;
    const uint32_t r12 = P110_4_DATA_06088D14;

    auto restore_and_tail = [&](uint32_t target) {
        c.r[4] = r14;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        native_tail_jmp(c, target);
    };

    c.r[4] = r14;
    native_jsr(c, 0x0601FAD8u, P110_4_FUNC_0601F5C8);

    c.r[4] = static_cast<uint32_t>(p110_4_sx16(ld16(r12 + 16u)));
    c.r[5] = static_cast<uint32_t>(p110_4_sx16(ld16(r12 + 20u)));
    c.r[6] = static_cast<uint32_t>(p110_4_sx16(ld16(r14 + 16u)));
    c.r[7] = static_cast<uint32_t>(p110_4_sx16(ld16(r14 + 20u)));
    native_jsr(c, 0x0601FAECu, P110_4_FUNC_0606BEAC);

    if (static_cast<int32_t>(c.r[0]) > P110_4_DIST_FAR_240) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(p110_4_sx16(ld16(r13 + 4u)));
        c.r[6] = static_cast<uint32_t>(p110_4_sx16(ld16(r13 + 6u)));
        native_jsr(c, 0x0601FB00u, P110_4_FUNC_06018326);
        if ((c.r[0] & P110_4_FLAG_BIT19) == 0u) {
            restore_and_tail(P110_4_FUNC_0601F93E);
            return;
        }
    }

    if (p110_4_sx16(ld16(r13 + 26u)) == p110_4_sx16(ld16(r14 + 16u)) &&
        p110_4_sx16(ld16(r13 + 28u)) == p110_4_sx16(ld16(r14 + 20u))) {
        const uint16_t stuck_cnt = ld16(r13 + 30u);
        if (stuck_cnt != 0u) {
            st16(r13 + 30u, static_cast<uint16_t>(p110_4_dec_i16(stuck_cnt)));
        } else {
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(p110_4_sx16(ld16(r13 + 4u)));
            c.r[6] = static_cast<uint32_t>(p110_4_sx16(ld16(r13 + 6u)));
            native_jsr(c, 0x0601FB34u, P110_4_FUNC_06018326);
            if ((c.r[0] & P110_4_FLAG_BIT19) == 0u) {
                restore_and_tail(P110_4_FUNC_0601F93E);
                return;
            }
        }
    } else {
        st16(r13 + 26u, ld16(r14 + 16u));
        st16(r13 + 28u, ld16(r14 + 20u));
        st16(r13 + 30u, 30u);
    }

    const int16_t dx = static_cast<int16_t>(p110_4_sx16(ld16(r14 + 16u)) - p110_4_sx16(ld16(r13 + 4u)));
    const int16_t dy = static_cast<int16_t>(p110_4_sx16(ld16(r14 + 20u)) - p110_4_sx16(ld16(r13 + 6u)));
    if (p110_4_within_arrival_box_4(dx, dy)) {
        restore_and_tail(P110_4_FUNC_0601F5B2);
        return;
    }

    const int32_t cur_angle = static_cast<int32_t>(ld32(r13));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(dy));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(dx));
    native_jsr(c, 0x0601FBB4u, P110_4_FUNC_0606BFBC);

    const bool subtract_dir = p110_4_turn_should_subtract(cur_angle, static_cast<int16_t>(c.r[0]));
    native_jsr(c, 0x0601FBDAu, P110_4_FUNC_06009F44);
    const int32_t next_angle = p110_4_step_angle_with_rng(cur_angle, subtract_dir, c.r[0]);
    st32(r13, static_cast<uint32_t>(next_angle));

    const uint16_t anim_cnt = ld16(r13 + 8u);
    if (anim_cnt == 0u) {
        st16(r13 + 8u, 8u);
        c.r[4] = static_cast<uint32_t>(next_angle);
        native_jsr(c, 0x0601FC18u, P110_4_FUNC_060193CC);
        st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
    } else {
        st16(r13 + 8u, static_cast<uint16_t>(p110_4_dec_i16(anim_cnt)));
    }

    c.r[4] = static_cast<uint32_t>(next_angle);
    native_jsr(c, 0x0601FC2Cu, P110_4_FUNC_06077988);
    st32(r14 + 56u, static_cast<uint32_t>(p110_4_scale_24_div_16(c.r[0])));

    c.r[4] = static_cast<uint32_t>(next_angle);
    native_jsr(c, 0x0601FC46u, P110_4_FUNC_06077948);
    st32(r14 + 60u, static_cast<uint32_t>(p110_4_scale_24_div_16(c.r[0])));

    restore_and_tail(P110_4_FUNC_0601F72A);
}

} // namespace thor::probe

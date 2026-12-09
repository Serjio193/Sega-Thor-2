#pragma once
/**
 * @file oth2_native_game_p120_3.hpp
 * @brief Direct-call native overrides for Batch P120 Packet 3 (`0x06059928`, `0x0606B0B4`, `0x060789C6`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06059928`, `0x0606B0B4`, `0x060789C6`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p120_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06059928`.
/// @details
/// Saves `r14`, `r13`, `pr` and allocates 8 stack bytes. Checks `*(int16_t*)0x06088F3C`
/// in `[5, 10]` and rejects `(== 8 && *(int16_t*)(0x06088F3C + 0x7E) == 19)`.
/// Calls `0x0600406C` with `(24, *(int16_t*)(r13 + 0x5A))` and `(70, *(int16_t*)(r13 + 0x5A))`,
/// passes both sign-extended results to `0x06018DB4`, then calls `0x06018D5E`, returning
/// `1` if both return non-zero, otherwise `0`.
inline void native_06059928(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[3] = P120_3_9928_MIN_STATE_5;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[13] = c.r[4];
    c.r[14] = P120_3_PTR_06088F3C;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P120_3_9928_STACK_FRAME_8;

    auto epilogue = [&c]() {
        c.r[15] += P120_3_9928_STACK_FRAME_8;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
    };

    c.r[4] = static_cast<uint32_t>(p120_3_exts_w(ld16(c.r[14])));
    c.t = p120_3_cmp_ge(c.r[4], c.r[3]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = 0u;
        epilogue();
        return;
    }

    c.r[1] = P120_3_9928_MAX_STATE_10;
    c.t = p120_3_cmp_gt(c.r[4], c.r[1]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 0u;
        epilogue();
        return;
    }

    c.r[0] = static_cast<uint32_t>(p120_3_exts_w(ld16(c.r[14])));
    c.t = (c.r[0] == P120_3_9928_SPECIAL_STATE_8) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = P120_3_9928_SUBSTATE_OFFSET_7E;
        c.r[0] = static_cast<uint32_t>(p120_3_exts_w(ld16(c.r[0] + c.r[14])));
        c.t = (c.r[0] == P120_3_9928_EXCLUDED_SUBSTATE_19) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = 0u;
            epilogue();
            return;
        }
    }

    c.r[3] = P120_3_SUB_0600406C_ADDR;
    c.r[0] = P120_3_9928_ARG_OFFSET_5A;
    c.r[5] = static_cast<uint32_t>(p120_3_exts_w(ld16(c.r[0] + c.r[13])));
    {
        const uint32_t target = c.r[3];
        c.r[4] = P120_3_9928_CALL1_ARG4_24; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0605995Au, target);
    }

    c.r[0] = static_cast<uint32_t>(p120_3_exts_w(c.r[0]));
    c.r[3] = P120_3_SUB_0600406C_ADDR;
    st32(c.r[15] + 4u, c.r[0]);
    c.r[0] = P120_3_9928_ARG_OFFSET_5A;
    c.r[5] = static_cast<uint32_t>(p120_3_exts_w(ld16(c.r[0] + c.r[13])));
    {
        const uint32_t target = c.r[3];
        c.r[4] = P120_3_9928_CALL2_ARG4_70; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06059968u, target);
    }

    c.r[3] = P120_3_SUB_06018DB4_ADDR;
    c.r[0] = static_cast<uint32_t>(p120_3_exts_w(c.r[0]));
    st32(c.r[15], c.r[0]);
    c.r[7] = c.r[0];
    c.r[6] = ld32(c.r[15] + 4u);
    c.r[5] = c.r[14];
    {
        const uint32_t target = c.r[3];
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06059978u, target);
    }

    c.t = p120_3_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 0u;
        epilogue();
        return;
    }

    c.r[3] = P120_3_SUB_06018D5E_ADDR;
    c.r[5] = c.r[14];
    {
        const uint32_t target = c.r[3];
        c.r[4] = c.r[13]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x06059984u, target);
    }

    c.t = p120_3_is_zero(c.r[0]) ? 1u : 0u;
    c.r[0] = (c.t != 0u) ? 0u : 1u;
    epilogue();
}

/// @brief Native override for `0x0606B0B4`.
/// @details
/// Saves `r14`, `r13`, `pr`. Clears `*(r14 + 48)` when `> 0` and zeroes `r13`.
/// Increments `*(int16_t*)(r14 + 0x50)` and decrements `*(int8_t*)(r14 + 0x62)` if non-zero,
/// returning `-1` if the decremented byte remains non-zero. Otherwise checks `*(int8_t*)(r14 + 0x66)`,
/// calls `0x060180B8(r14, 8)`, clears `+0x66` and `+0x68`, and either calls
/// `0x0601BF98(r14, 1, 0x06086470)` (returning `1`) or `0x0606B056(r14)` (returning `0`).
inline void native_0606B0B4(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    auto epilogue = [&c]() {
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
    };

    c.r[3] = ld32(c.r[14] + P120_3_B0B4_TIMER_OFFSET_30);
    c.t = p120_3_cmp_pl(c.r[3]) ? 1u : 0u;
    {
        const bool skip_clear = (c.t == 0u);
        c.r[13] = 0u; // Delay slot of bf/s 0x0606B0C6
        if (!skip_clear) {
            st32(c.r[14] + P120_3_B0B4_TIMER_OFFSET_30, c.r[13]);
        }
    }

    c.r[0] = P120_3_B0B4_COUNT_OFFSET_62;
    c.r[0] = static_cast<uint32_t>(p120_3_exts_b(ld8(c.r[0] + c.r[14])));
    c.t = p120_3_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[0] = P120_3_B0B4_STEP_OFFSET_50;
        c.r[3] = static_cast<uint32_t>(p120_3_exts_w(ld16(c.r[0] + c.r[14])));
        c.r[3] += 1u;
        st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[3]));
        c.r[0] = P120_3_B0B4_COUNT_OFFSET_62;
        c.r[2] = static_cast<uint32_t>(p120_3_exts_b(ld8(c.r[0] + c.r[14])));
        c.r[2] -= 1u;
        st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[2]));
        c.r[2] = static_cast<uint32_t>(p120_3_exts_b(c.r[2]));
        c.t = p120_3_is_zero(c.r[2]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[0] = P120_3_B0B4_MINUS_1; // Delay slot of bra 0x0606B11C
            epilogue();
            return;
        }
    }

    c.r[0] = P120_3_B0B4_FLAGS_OFFSET_66;
    c.r[1] = static_cast<uint32_t>(p120_3_exts_b(ld8(c.r[0] + c.r[14])));
    c.t = p120_3_is_zero(c.r[1]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 0u;
        epilogue();
        return;
    }

    c.r[3] = P120_3_SUB_060180B8_ADDR;
    c.r[5] = P120_3_B0B4_ARG5_8;
    {
        const uint32_t target = c.r[3];
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0606B0F8u, target);
    }

    c.r[0] = P120_3_B0B4_FLAGS_OFFSET_66;
    c.r[3] = P120_3_B0B4_FLAG_MASK_20;
    c.r[4] = static_cast<uint32_t>(p120_3_exts_b(ld8(c.r[0] + c.r[14])));
    st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[13]));
    c.r[0] = P120_3_B0B4_CLEAR_OFFSET_68;
    c.t = p120_3_tst_zero(c.r[4], c.r[3]) ? 1u : 0u;
    {
        const bool branch_taken = (c.t != 0u);
        st16(c.r[0] + c.r[14], static_cast<uint16_t>(c.r[13])); // Delay slot of bt/s 0x0606B116
        if (branch_taken) {
            c.r[4] = c.r[14]; // Delay slot of bsr 0x0606B056
            SH2_POLL(c);
            native_jsr(c, 0x0606B11Au, P120_3_SUB_0606B056_ADDR);
            c.r[0] = 0u;
            epilogue();
            return;
        }
    }

    c.r[6] = P120_3_PTR_06086470;
    c.r[5] = 1u;
    c.r[2] = P120_3_SUB_0601BF98_ADDR;
    {
        const uint32_t target = c.r[2];
        c.r[4] = c.r[14]; // Delay slot of jsr @r2
        SH2_POLL(c);
        native_jsr(c, 0x0606B112u, target);
    }
    c.r[0] = 1u; // Delay slot of bra 0x0606B11C
    epilogue();
}

/// @brief Native override for `0x060789C6`.
/// @details
/// Saves `r14`, `r13`, `r8`, `pr`, allocates 8 stack bytes (`r15 + 0 = r5`).
/// If `r14 == 0`, tail-jumps to `0x0607907E(-11)`. If `*(r14 + 4) != 0`,
/// tail-jumps to `0x0607907E(-16)`. Otherwise reads `r8 = *(r14 + 12 + 20)`,
/// calls `0x0607855C(r14)`, clamps `r8 - r0` against `r5`, calls `0x0607958A(r14 + 12, clamped)`,
/// writes `*(r14 + 4) = 2`, `*(r14 + 8) = 1`, calls `0x060790F0(r14)`, and tail-jumps to `0x0607907E(0)`.
inline void native_060789C6(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[8]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P120_3_89C6_STACK_FRAME_8;
    st32(c.r[15], c.r[5]);

    auto tail_to_907E = [&c](uint32_t arg4) {
        c.r[4] = arg4;
        c.r[15] += P120_3_89C6_STACK_FRAME_8;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[8] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]); // Delay slot of bra 0x0607907E
        c.r[15] += 4u;
        native_tail_jmp(c, P120_3_SUB_0607907E_ADDR);
    };

    c.t = p120_3_is_zero(c.r[14]) ? 1u : 0u;
    if (c.t != 0u) {
        tail_to_907E(P120_3_89C6_ERR_NULL_MINUS_11);
        return;
    }

    c.r[13] = c.r[14] + P120_3_89C6_INNER_OFFSET_12;
    st32(c.r[15] + 4u, c.r[13]);
    c.r[0] = ld32(c.r[14] + P120_3_89C6_STATE_OFFSET_4);
    c.t = p120_3_is_zero(c.r[0]) ? 1u : 0u;
    if (c.t == 0u) {
        tail_to_907E(P120_3_89C6_ERR_STATE_MINUS_16);
        return;
    }

    c.r[2] = ld32(c.r[15] + 4u);
    c.r[8] = ld32(c.r[2] + P120_3_89C6_CAP_OFFSET_20);
    c.r[4] = c.r[14]; // Delay slot of bsr 0x0607855C
    SH2_POLL(c);
    native_jsr(c, 0x06078A08u, P120_3_SUB_0607855C_ADDR);

    c.r[4] = c.r[8];
    c.r[3] = ld32(c.r[15]);
    c.r[4] -= c.r[0];
    c.t = p120_3_cmp_ge(c.r[4], c.r[3]) ? 1u : 0u;
    c.r[5] = (c.t != 0u) ? ld32(c.r[15]) : c.r[4];

    c.r[4] = c.r[13]; // Delay slot of bsr 0x0607958A
    SH2_POLL(c);
    native_jsr(c, 0x06078A2Au, P120_3_SUB_0607958A_ADDR);

    c.r[2] = P120_3_89C6_STATE_VAL_2;
    c.r[3] = P120_3_89C6_FLAG_VAL_1;
    st32(c.r[14] + P120_3_89C6_STATE_OFFSET_4, c.r[2]);
    st32(c.r[14] + P120_3_89C6_FLAG_OFFSET_8, c.r[3]);
    c.r[4] = c.r[14]; // Delay slot of bsr 0x060790F0
    SH2_POLL(c);
    native_jsr(c, 0x06078A36u, P120_3_SUB_060790F0_ADDR);

    tail_to_907E(0u);
}

} // namespace thor::probe

#pragma once
/**
 * @file oth2_native_game_p103_4.hpp
 * @brief Direct-call native overrides for P103 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603B702`, `0x0607C9F4`, `0x0607C880`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p103_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603B702`.
/// @details Mid-function / tail-jumped entry whose caller already pushed `r14` and `r13`
///          onto `r15` and set `r14` (entity) and `r0` (state offset). Pushes `r12`, `pr`,
///          and 4 stack bytes, and every exit restores `pr`, `r12`, `r13`, and `r14`
///          from `c.r[15]` before returning or tail-jumping.
inline void native_0603B702(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[14];
    const uint32_t r13 = r14 + 0x00D4u;
    const int32_t state = static_cast<int16_t>(ld16(c.r[0] + r14));

    // Prologue: push r12, pr, and allocate 4 bytes for local @r15.
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;

    auto pop_shared_frame = [&]() {
        c.r[15] += 4u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[12] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
    };

    if (state < 0) {
        c.r[4] = r14;
        native_jsr(c, 0x0603B716u, P103_4_FUNC_0603B5B4);
        native_jsr(c, 0x0603B71Cu, P103_4_FUNC_06009F44);

        c.r[4] = c.r[0] & 7u;
        native_jsr(c, 0x0603B724u, P103_4_FUNC_0601B348);
        st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));

        c.r[4] = r14;
        native_jsr(c, 0x0603B72Au, P103_4_FUNC_0603B434);

        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 4u))));
        native_jsr(c, 0x0603B732u, P103_4_FUNC_0601B394);
        st8(r13 + 12u, static_cast<uint8_t>(c.r[0]));

        c.r[4] = 0x6000u;
        c.r[5] = 0x0100u;
        native_jsr(c, 0x0603B73Cu, P103_4_FUNC_06004076);
        st32(r13, c.r[0]);

        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 12u))));
        pop_shared_frame();
        native_tail_jmp(c, P103_4_FUNC_0600B1E6);
        return;
    }

    st32(r14 + 48u, 0u);
    c.r[4] = r14;
    c.r[5] = 148u;
    c.r[6] = 110u;
    native_jsr(c, 0x0603B760u, P103_4_FUNC_0603B5C8);

    if (c.r[0] != 0u) {
        c.r[4] = r14;
        c.r[5] = 8u;
        c.r[6] = P103_4_ADDR_06085938;
        pop_shared_frame();
        native_tail_jmp(c, P103_4_FUNC_0601BF98);
        return;
    }

    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 4u))));
    native_jsr(c, 0x0603B7BCu, P103_4_FUNC_0601B18C);
    st32(c.r[15], c.r[0]);

    c.r[5] = c.r[0];
    c.r[4] = r14;
    native_jsr(c, 0x0603B7C6u, P103_4_FUNC_0601ACF8);

    const int32_t res = static_cast<int32_t>(c.r[0]);
    uint32_t r12_val = 0u;
    if (res >= 1 && res <= 5) {
        c.r[4] = r14;
        c.r[5] = ld32(c.r[15]);
        c.r[6] = static_cast<uint32_t>(-3);
        c.r[7] = 0u;
        native_jsr(c, 0x0603B7E0u, P103_4_FUNC_0601B5C6);
        st32(c.r[15], c.r[0]);

        c.r[4] = c.r[0];
        native_jsr(c, 0x0603B7E8u, P103_4_FUNC_0601B1BA);
        st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        r12_val = 90u;
    } else {
        r12_val = 3u;
        const int16_t field12 = static_cast<int16_t>(ld16(r14 + 12u));
        const int32_t cur52 = static_cast<int32_t>(ld32(r14 + 52u));
        const int32_t next52 = p103_4_adjust_r14_52(field12, cur52);
        if (next52 != cur52) {
            st32(r14 + 52u, static_cast<uint32_t>(next52));
        }
    }

    c.r[4] = r14;
    c.r[5] = r12_val;
    native_jsr(c, 0x0603B816u, P103_4_FUNC_0603B84E);

    c.r[4] = P103_4_ADDR_06088D14;
    native_jsr(c, 0x0603B81Eu, P103_4_FUNC_060193A6);
    bool take_e380 = (c.r[0] != 0u);
    if (!take_e380) {
        c.r[4] = P103_4_ADDR_06088E28;
        native_jsr(c, 0x0603B82Au, P103_4_FUNC_060193A6);
        take_e380 = (c.r[0] != 0u);
    }

    if (take_e380) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 12u))));
        pop_shared_frame();
        native_tail_jmp(c, P103_4_FUNC_0600E380);
        return;
    }

    pop_shared_frame();
}

/// @brief Native override for `0x0607C9F4`.
/// @details Updates camera/view rotation slot (`0` or `1` from `0x06086AFC`) by `r4`,
///          wraps the angle in `0x06087E50[slot]` modulo `0x01680000`, and computes
///          the rotated basis vectors in `0x06087048 + (slot << 7)`.
inline void native_0607C9F4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t delta_angle = c.r[4];
    const uint32_t mode = ld32(P103_4_ADDR_06086AFC);

    uint16_t slot = 0u;
    if (mode == 1u) {
        slot = 0u;
    } else if (mode == 2u) {
        slot = 1u;
    } else {
        return;
    }

    const uint32_t slot_off = static_cast<uint32_t>(slot) << 2;
    if (ld32(P103_4_ADDR_06087E2C + slot_off) != 0u &&
        (ld32(P103_4_ADDR_06087E40 + slot_off) != 0u ||
         ld32(P103_4_ADDR_06087E58 + slot_off) != 0u)) {
        st32(P103_4_ADDR_06087E50 + slot_off, 0u);
        return;
    }

    const uint32_t angle_addr = P103_4_ADDR_06087E50 + slot_off;
    const int32_t raw_angle = static_cast<int32_t>(ld32(angle_addr)) + static_cast<int32_t>(delta_angle);
    st32(angle_addr, static_cast<uint32_t>(p103_4_wrap_angle_360(raw_angle)));

    const uint32_t mat_base = p103_4_matrix_base_06087048(slot);
    const uint32_t vec_ptr_x = P103_4_ADDR_060885E4 + slot_off;
    const uint32_t vec_x = ld32(vec_ptr_x);

    c.r[4] = ld32(angle_addr);
    native_jsr(c, 0x0607CAC6u, P103_4_FUNC_0607B844);
    c.r[4] = c.r[0];
    c.r[5] = vec_x;
    native_jsr(c, 0x0607CACAu, P103_4_FUNC_0607CB78);
    const int32_t term0 = static_cast<int32_t>(vec_x) - static_cast<int32_t>(c.r[0]);

    const uint32_t vec_ptr_z = P103_4_ADDR_060885EC + slot_off;
    const uint32_t vec_z_init = ld32(vec_ptr_z);
    c.r[4] = ld32(angle_addr);
    native_jsr(c, 0x0607CAE2u, P103_4_FUNC_0607B7A8);
    c.r[4] = static_cast<uint32_t>(-static_cast<int32_t>(c.r[0]));
    c.r[5] = vec_z_init;
    native_jsr(c, 0x0607CAE8u, P103_4_FUNC_0607CB78);
    st32(mat_base + 0u, static_cast<uint32_t>(term0 - static_cast<int32_t>(c.r[0])));

    const uint32_t vec_z = ld32(vec_ptr_z);
    const uint32_t vec_x_cur = ld32(vec_ptr_x);
    c.r[4] = ld32(angle_addr);
    native_jsr(c, 0x0607CB00u, P103_4_FUNC_0607B7A8);
    c.r[4] = c.r[0];
    c.r[5] = vec_x_cur;
    native_jsr(c, 0x0607CB06u, P103_4_FUNC_0607CB78);
    const int32_t term1 = static_cast<int32_t>(vec_z) - static_cast<int32_t>(c.r[0]);

    const uint32_t vec_z_cur = ld32(vec_ptr_z);
    c.r[4] = ld32(angle_addr);
    native_jsr(c, 0x0607CB18u, P103_4_FUNC_0607B844);
    c.r[4] = c.r[0];
    c.r[5] = vec_z_cur;
    native_jsr(c, 0x0607CB1Eu, P103_4_FUNC_0607CB78);
    st32(mat_base + 4u, static_cast<uint32_t>(term1 - static_cast<int32_t>(c.r[0])));
    st32(mat_base + 8u, 0u);

    c.r[4] = ld32(angle_addr);
    native_jsr(c, 0x0607CB2Cu, P103_4_FUNC_0607B7A8);
    st32(mat_base + 12u, static_cast<uint32_t>(-static_cast<int32_t>(c.r[0])));

    c.r[4] = ld32(angle_addr);
    native_jsr(c, 0x0607CB36u, P103_4_FUNC_0607B844);
    st32(mat_base + 16u, c.r[0]);

    c.r[4] = ld32(angle_addr);
    native_jsr(c, 0x0607CB3Eu, P103_4_FUNC_0607B844);
    st32(mat_base + 20u, c.r[0]);

    c.r[4] = ld32(angle_addr);
    native_jsr(c, 0x0607CB46u, P103_4_FUNC_0607B7A8);
    st32(mat_base + 24u, c.r[0]);
}

/// @brief Native override for `0x0607C880`.
/// @details Rotates the three 2D vectors in `0x060885F4 + slot * 36` by angle `r4`
///          using `0x0607B7A8`/`0x0607B844`/`0x0607CB78` and copies the first two
///          vectors into `0x06087048 + (slot << 7) + {28, 32, 40, 44}`.
inline void native_0607C880(SH2Context& c) {
    using namespace thor::game;
    const uint32_t angle = c.r[4];
    const uint32_t mode = ld32(P103_4_ADDR_06086AFC);

    int8_t slot = 0;
    if (mode == 1u) {
        slot = 0;
    } else if (mode == 2u) {
        slot = 1;
    } else {
        return;
    }

    c.r[4] = angle;
    native_jsr(c, 0x0607C8C2u, P103_4_FUNC_0607B7A8);
    const uint32_t sin_val = c.r[0];

    c.r[4] = angle;
    native_jsr(c, 0x0607C8CAu, P103_4_FUNC_0607B844);
    const uint32_t cos_val = c.r[0];

    const uint32_t vec_base = p103_4_vec_base_060885F4(slot);
    const uint32_t v0_x = ld32(vec_base + 0u);
    const uint32_t v0_y = ld32(vec_base + 4u);
    const uint32_t v1_x = ld32(vec_base + 12u);
    const uint32_t v1_y = ld32(vec_base + 16u);
    const uint32_t v2_x = ld32(vec_base + 24u);
    const uint32_t v2_y = ld32(vec_base + 28u);

    auto mul_fx = [&](uint32_t ret_pc, uint32_t a, uint32_t b) -> int32_t {
        c.r[4] = a;
        c.r[5] = b;
        native_jsr(c, ret_pc, P103_4_FUNC_0607CB78);
        return static_cast<int32_t>(c.r[0]);
    };

    const int32_t p0x_a = mul_fx(0x0607C91Au, v0_x, cos_val);
    const int32_t p0x_b = mul_fx(0x0607C922u, v0_y, sin_val);
    st32(vec_base + 0u, static_cast<uint32_t>(p0x_a + p0x_b));

    const int32_t p0y_a = -mul_fx(0x0607C92Eu, v0_x, sin_val);
    const int32_t p0y_b = mul_fx(0x0607C938u, v0_y, cos_val);
    st32(vec_base + 4u, static_cast<uint32_t>(p0y_a + p0y_b));

    const int32_t p1x_a = mul_fx(0x0607C948u, v1_x, cos_val);
    const int32_t p1x_b = mul_fx(0x0607C950u, v1_y, sin_val);
    st32(vec_base + 12u, static_cast<uint32_t>(p1x_a + p1x_b));

    const int32_t p1y_a = -mul_fx(0x0607C962u, v1_x, sin_val);
    const int32_t p1y_b = mul_fx(0x0607C96Cu, v1_y, cos_val);
    st32(vec_base + 16u, static_cast<uint32_t>(p1y_a + p1y_b));

    const int32_t p2x_a = mul_fx(0x0607C97Eu, v2_x, cos_val);
    const int32_t p2x_b = mul_fx(0x0607C986u, v2_y, sin_val);
    st32(vec_base + 24u, static_cast<uint32_t>(p2x_a + p2x_b));

    const int32_t p2y_a = -mul_fx(0x0607C998u, v2_x, sin_val);
    const int32_t p2y_b = mul_fx(0x0607C9A2u, v2_y, cos_val);
    st32(vec_base + 28u, static_cast<uint32_t>(p2y_a + p2y_b));

    const uint32_t mat_base = p103_4_matrix_base_06087048(static_cast<uint16_t>(slot));
    st32(mat_base + 28u, ld32(vec_base + 0u));
    st32(mat_base + 32u, ld32(vec_base + 4u));
    st32(mat_base + 40u, ld32(vec_base + 12u));
    st32(mat_base + 44u, ld32(vec_base + 16u));
}

} // namespace thor::probe

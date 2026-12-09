#pragma once
/**
 * @file p110_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P110 Packet-4 (`0x06071D04`, `0x060314E8`, `0x0601FAC6`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06071D04`, `0x060314E8`, and `0x0601FAC6`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P110_4_ENTITY_EXT_OFFSET = 0x00D4u;

inline constexpr uint32_t P110_4_DATA_060856EC = 0x060856ECu;
inline constexpr uint32_t P110_4_DATA_06088D14 = 0x06088D14u;

inline constexpr int32_t P110_4_DIST_FAR_240 = 0x00F0;
inline constexpr int16_t P110_4_ARRIVAL_BOX_4 = 4;

inline constexpr int32_t P110_4_ANGLE_HALF_CIRCLE = 0x00B40000;
inline constexpr int32_t P110_4_ANGLE_FULL_CIRCLE = 0x01680000;
inline constexpr uint32_t P110_4_RNG_ANGLE_MASK = 0x0007FFFFu;
inline constexpr int32_t P110_4_RNG_ANGLE_BASE = 0x00030000;
inline constexpr uint32_t P110_4_FLAG_BIT19 = 0x00080000u;

inline constexpr uint32_t P110_4_DMUL_EXP_MASK = 0x000007FFu;
inline constexpr uint32_t P110_4_DMUL_FRAC_HI_MASK = 0x000FFFFFu;
inline constexpr uint32_t P110_4_DMUL_IMPLICIT_BIT = 0x00100000u;
inline constexpr uint32_t P110_4_DMUL_NORM_BIT = 0x01000000u;
inline constexpr uint32_t P110_4_DMUL_SUBNORM_ROUND_BOUND = 0x00800000u;
inline constexpr int32_t P110_4_DMUL_EXP_BIAS = 0x000003FF;
inline constexpr int32_t P110_4_DMUL_SUBNORM_MIN_EXP = -53;

inline constexpr uint32_t P110_4_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P110_4_FUNC_06018326 = 0x06018326u;
inline constexpr uint32_t P110_4_FUNC_060193CC = 0x060193CCu;
inline constexpr uint32_t P110_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P110_4_FUNC_0601F5B2 = 0x0601F5B2u;
inline constexpr uint32_t P110_4_FUNC_0601F5C8 = 0x0601F5C8u;
inline constexpr uint32_t P110_4_FUNC_0601F72A = 0x0601F72Au;
inline constexpr uint32_t P110_4_FUNC_0601F93E = 0x0601F93Eu;
inline constexpr uint32_t P110_4_FUNC_06030C90 = 0x06030C90u;
inline constexpr uint32_t P110_4_FUNC_06031042 = 0x06031042u;
inline constexpr uint32_t P110_4_FUNC_0603111E = 0x0603111Eu;
inline constexpr uint32_t P110_4_FUNC_060311EC = 0x060311ECu;
inline constexpr uint32_t P110_4_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P110_4_FUNC_0606BFBC = 0x0606BFBCu;
inline constexpr uint32_t P110_4_FUNC_06071C60 = 0x06071C60u;
inline constexpr uint32_t P110_4_FUNC_06071C88 = 0x06071C88u;
inline constexpr uint32_t P110_4_FUNC_06071CA0 = 0x06071CA0u;
inline constexpr uint32_t P110_4_FUNC_06071CC4 = 0x06071CC4u;
inline constexpr uint32_t P110_4_FUNC_06071CE8 = 0x06071CE8u;
inline constexpr uint32_t P110_4_FUNC_06071CF2 = 0x06071CF2u;
inline constexpr uint32_t P110_4_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P110_4_FUNC_06077988 = 0x06077988u;

/// @brief Sign-extend a 16-bit guest value to 32-bit signed (`mov.w` load semantics).
inline constexpr int32_t p110_4_sx16(uint16_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Decrement signed 16-bit counter by 1 (`add #-1` on 16-bit counter).
inline constexpr int16_t p110_4_dec_i16(uint16_t v) {
    return static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(v)) - 1);
}

/// @brief Scale fixed-point trig value by `24 / 16` (`shll; add; shll2; shll; shar x4`).
inline constexpr int32_t p110_4_scale_24_div_16(uint32_t v) {
    return static_cast<int32_t>(v * 24u) >> 4;
}

/// @brief Return true when `(dx, dy)` are both within `[-4, 4]` (`0x0601FB82..0x0601FB9C`).
inline constexpr bool p110_4_within_arrival_box_4(int16_t dx, int16_t dy) {
    return dx >= -P110_4_ARRIVAL_BOX_4 && dx <= P110_4_ARRIVAL_BOX_4 &&
           dy >= -P110_4_ARRIVAL_BOX_4 && dy <= P110_4_ARRIVAL_BOX_4;
}

/// @brief Compute shortest turn direction (`true` = subtract angle, `false` = add angle) for `0x0601FBB8..0x0601FBD4`.
inline constexpr bool p110_4_turn_should_subtract(int32_t cur_angle, int16_t target_deg) {
    int32_t biased = static_cast<int32_t>(static_cast<uint32_t>(cur_angle) +
                                          static_cast<uint32_t>(P110_4_ANGLE_HALF_CIRCLE));
    const int32_t target_fp = static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(target_deg)) << 16);

    int32_t cw_diff = target_fp - biased;
    if (cw_diff < 0) {
        cw_diff += P110_4_ANGLE_FULL_CIRCLE;
    }
    int32_t ccw_diff = biased - target_fp;
    if (ccw_diff < 0) {
        ccw_diff += P110_4_ANGLE_FULL_CIRCLE;
    }
    return cw_diff > ccw_diff;
}

/// @brief Apply randomized step (`0x00030000 + (rng & 0x0007FFFF)`) toward `target_deg` (`0x0601FBDC..0x0601FC08`).
inline constexpr int32_t p110_4_step_angle_with_rng(int32_t cur_angle, bool subtract_dir, uint32_t rng_val) {
    int32_t biased = static_cast<int32_t>(static_cast<uint32_t>(cur_angle) +
                                          static_cast<uint32_t>(P110_4_ANGLE_HALF_CIRCLE));
    const int32_t step = static_cast<int32_t>(rng_val & P110_4_RNG_ANGLE_MASK) + P110_4_RNG_ANGLE_BASE;
    if (subtract_dir) {
        biased -= step;
        if (biased < 0) {
            biased += P110_4_ANGLE_FULL_CIRCLE;
        }
    } else {
        biased += step;
        if (biased >= P110_4_ANGLE_FULL_CIRCLE) {
            biased -= P110_4_ANGLE_FULL_CIRCLE;
        }
    }
    return static_cast<int32_t>(static_cast<uint32_t>(biased) -
                                static_cast<uint32_t>(P110_4_ANGLE_HALF_CIRCLE));
}

/// @brief Result of the normal/subnormal IEEE-754 double multiplication core (`0x06071D6E..0x06071E2C`).
struct P110_4_DmulResult {
    uint32_t hi;
    uint32_t lo;
    bool overflow_to_cf2;
};

/// @brief Exact SH-2 `__dmul` core for non-special exponents (`-53 <= exp_sum < 0x7FF`).
/// @details Mirrors `0x06071D6E..0x06071E2C`: 53x53->106-bit product, sticky bit folding,
///          normalization, subnormal right-shift loop, round-to-nearest-even (`tst #4; tst #11`),
///          and 3-bit final pack. Returns `overflow_to_cf2 = true` if normalization hits `0x7FF`.
inline constexpr P110_4_DmulResult p110_4_dmul_core(
    uint32_t sign_xor, int32_t exp_sum, uint32_t a_hi_frac, uint32_t a_lo, uint32_t b_hi_frac, uint32_t b_lo) {
    const uint32_t m_a_hi = a_hi_frac | P110_4_DMUL_IMPLICIT_BIT;
    const uint32_t m_b_hi = b_hi_frac | P110_4_DMUL_IMPLICIT_BIT;

    const uint64_t p_ll = static_cast<uint64_t>(a_lo) * static_cast<uint64_t>(b_lo);
    const uint64_t p_hh = static_cast<uint64_t>(m_a_hi) * static_cast<uint64_t>(m_b_hi);
    const uint64_t p_hl = static_cast<uint64_t>(m_a_hi) * static_cast<uint64_t>(b_lo);
    const uint64_t p_lh = static_cast<uint64_t>(a_lo) * static_cast<uint64_t>(m_b_hi);

    uint32_t r3 = static_cast<uint32_t>(p_ll);
    const uint64_t mid1 = static_cast<uint64_t>(static_cast<uint32_t>(p_ll >> 32)) +
                          static_cast<uint64_t>(static_cast<uint32_t>(p_hl));
    const uint64_t mid2 = static_cast<uint64_t>(static_cast<uint32_t>(p_hl >> 32)) +
                          static_cast<uint64_t>(static_cast<uint32_t>(p_lh >> 32)) + (mid1 >> 32);
    const uint64_t sum_r0 = static_cast<uint64_t>(static_cast<uint32_t>(p_lh)) +
                            static_cast<uint64_t>(static_cast<uint32_t>(mid1));
    const uint64_t sum_r1 = static_cast<uint64_t>(static_cast<uint32_t>(p_hh)) +
                            static_cast<uint64_t>(static_cast<uint32_t>(mid2)) + (sum_r0 >> 32);
    uint32_t r9 = static_cast<uint32_t>(p_hh >> 32) + static_cast<uint32_t>(mid2 >> 32) +
                  static_cast<uint32_t>(sum_r1 >> 32);
    uint32_t r1 = static_cast<uint32_t>(sum_r1);
    uint32_t r0 = static_cast<uint32_t>(sum_r0);

    if (r3 != 0u) {
        r0 |= 1u;
    }

    r3 = (r0 << 16) | (r3 >> 16);
    r0 = (r1 << 16) | (r0 >> 16);
    r1 = (r9 << 16) | (r1 >> 16);

    uint32_t carry = r1 & 1u;
    r1 >>= 1;
    uint32_t next_carry = r0 & 1u;
    r0 = (carry << 31) | (r0 >> 1);
    r3 = (next_carry << 31) | (r3 >> 1);

    int32_t r8 = exp_sum;
    if ((r1 & P110_4_DMUL_NORM_BIT) != 0u) {
        carry = r1 & 1u;
        r1 >>= 1;
        next_carry = r0 & 1u;
        r0 = (carry << 31) | (r0 >> 1);
        r3 = (next_carry << 31) | (r3 >> 1);
        r8 += 1;
        if (r8 == static_cast<int32_t>(P110_4_DMUL_EXP_MASK)) {
            return {0u, 0u, true};
        }
    }

    if (r3 != 0u) {
        r0 |= 1u;
    }

    if (r8 <= 0) {
        uint32_t shift_cnt = static_cast<uint32_t>(-r8) + 1u;
        r8 = 0;
        while (shift_cnt > 0u) {
            const uint32_t c1 = r1 & 1u;
            r1 >>= 1;
            const uint32_t c0 = r0 & 1u;
            r0 = (c1 << 31) | (r0 >> 1);
            r0 |= c0;
            shift_cnt -= 1u;
        }
        if ((r0 & 4u) != 0u && (r0 & 11u) != 0u) {
            const uint64_t rounded = static_cast<uint64_t>(r0) + 8u;
            r0 = static_cast<uint32_t>(rounded);
            r1 += static_cast<uint32_t>(rounded >> 32);
            if (static_cast<int32_t>(r1) >= static_cast<int32_t>(P110_4_DMUL_SUBNORM_ROUND_BOUND)) {
                r8 += 1;
            }
        }
    } else {
        if ((r0 & 4u) != 0u && (r0 & 11u) != 0u) {
            const uint64_t rounded = static_cast<uint64_t>(r0) + 8u;
            r0 = static_cast<uint32_t>(rounded);
            r1 += static_cast<uint32_t>(rounded >> 32);
            if (static_cast<int32_t>(r1) >= static_cast<int32_t>(P110_4_DMUL_NORM_BIT)) {
                const uint32_t c1 = r1 & 1u;
                r1 >>= 1;
                r0 = (c1 << 31) | (r0 >> 1);
                r8 += 1;
            }
        }
    }

    for (int i = 0; i < 3; ++i) {
        const uint32_t c1 = r1 & 1u;
        r1 >>= 1;
        r0 = (c1 << 31) | (r0 >> 1);
    }

    r1 &= P110_4_DMUL_FRAC_HI_MASK;
    r1 |= static_cast<uint32_t>(r8) << 20;
    const uint32_t sign_bit = (sign_xor >> 31) & 1u;
    r1 = (sign_bit << 31) | (r1 & 0x7FFFFFFFu);

    return {r1, r0, false};
}

} // namespace thor::game

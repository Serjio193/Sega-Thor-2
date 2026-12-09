#pragma once
/**
 * @file p120_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P120 Packet 3 (`0x06059928`, `0x0606B0B4`, `0x060789C6`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x06059928`: Check `*(int16_t*)0x06088F3C` in `[5, 10]` and not `(== 8 && *(int16_t*)(0x06088F3C + 0x7E) == 19)`.
 *   If valid, call `0x0600406C(24, *(int16_t*)(r4 + 0x5A))` and `0x0600406C(70, *(int16_t*)(r4 + 0x5A))`,
 *   then call `0x06018DB4(r4, 0x06088F3C, w0, w1)` and `0x06018D5E(r4, 0x06088F3C)`, returning `1` if both non-zero, else `0`.
 * - `0x0606B0B4`: Clear `*(int32_t*)(r4 + 48)` if `> 0`, step `*(int16_t*)(r4 + 0x50)` while decrementing
 *   `*(int8_t*)(r4 + 0x62)` (returning `-1` if still non-zero). If `*(int8_t*)(r4 + 0x66)` is non-zero,
 *   call `0x060180B8(r4, 8)`, clear `+0x66`/`+0x68`, and either call `0x0601BF98(r4, 1, 0x06086470)` (returning `1`)
 *   or `0x0606B056(r4)` (returning `0`).
 * - `0x060789C6`: Validate `r4 != 0` (else tail-call `0x0607907E(-11)`) and `*(uint32_t*)(r4 + 4) == 0`
 *   (else tail-call `0x0607907E(-16)`). Call `0x0607855C(r4)`, clamp `*(r4 + 12 + 20) - r0` against `r5`,
 *   call `0x0607958A(r4 + 12, clamped)`, set `*(r4 + 4) = 2` and `*(r4 + 8) = 1`, call `0x060790F0(r4)`,
 *   and tail-call `0x0607907E(0)`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x06059928` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P120_3_PTR_06088F3C = 0x06088F3Cu;
inline constexpr uint32_t P120_3_SUB_0600406C_ADDR = 0x0600406Cu;
inline constexpr uint32_t P120_3_SUB_06018DB4_ADDR = 0x06018DB4u;
inline constexpr uint32_t P120_3_SUB_06018D5E_ADDR = 0x06018D5Eu;
inline constexpr uint32_t P120_3_9928_MIN_STATE_5 = 5u;
inline constexpr uint32_t P120_3_9928_MAX_STATE_10 = 10u;
inline constexpr uint32_t P120_3_9928_SPECIAL_STATE_8 = 8u;
inline constexpr uint32_t P120_3_9928_SUBSTATE_OFFSET_7E = 0x7Eu;
inline constexpr uint32_t P120_3_9928_EXCLUDED_SUBSTATE_19 = 19u;
inline constexpr uint32_t P120_3_9928_ARG_OFFSET_5A = 0x5Au;
inline constexpr uint32_t P120_3_9928_CALL1_ARG4_24 = 0x18u;
inline constexpr uint32_t P120_3_9928_CALL2_ARG4_70 = 0x46u;
inline constexpr uint32_t P120_3_9928_STACK_FRAME_8 = 8u;

// ---------------------------------------------------------------------------
// `0x0606B0B4` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P120_3_SUB_060180B8_ADDR = 0x060180B8u;
inline constexpr uint32_t P120_3_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P120_3_SUB_0606B056_ADDR = 0x0606B056u;
inline constexpr uint32_t P120_3_PTR_06086470 = 0x06086470u;
inline constexpr uint32_t P120_3_B0B4_TIMER_OFFSET_30 = 48u;
inline constexpr uint32_t P120_3_B0B4_STEP_OFFSET_50 = 0x50u;
inline constexpr uint32_t P120_3_B0B4_COUNT_OFFSET_62 = 0x62u;
inline constexpr uint32_t P120_3_B0B4_FLAGS_OFFSET_66 = 0x66u;
inline constexpr uint32_t P120_3_B0B4_CLEAR_OFFSET_68 = 0x68u;
inline constexpr uint32_t P120_3_B0B4_ARG5_8 = 8u;
inline constexpr uint32_t P120_3_B0B4_FLAG_MASK_20 = 0x20u;
inline constexpr uint32_t P120_3_B0B4_MINUS_1 = 0xFFFFFFFFu;

// ---------------------------------------------------------------------------
// `0x060789C6` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P120_3_SUB_0607907E_ADDR = 0x0607907Eu;
inline constexpr uint32_t P120_3_SUB_0607855C_ADDR = 0x0607855Cu;
inline constexpr uint32_t P120_3_SUB_0607958A_ADDR = 0x0607958Au;
inline constexpr uint32_t P120_3_SUB_060790F0_ADDR = 0x060790F0u;
inline constexpr uint32_t P120_3_89C6_STACK_FRAME_8 = 8u;
inline constexpr uint32_t P120_3_89C6_ERR_NULL_MINUS_11 = 0xFFFFFFF5u;
inline constexpr uint32_t P120_3_89C6_ERR_STATE_MINUS_16 = 0xFFFFFFF0u;
inline constexpr uint32_t P120_3_89C6_INNER_OFFSET_12 = 12u;
inline constexpr uint32_t P120_3_89C6_CAP_OFFSET_20 = 20u;
inline constexpr uint32_t P120_3_89C6_STATE_OFFSET_4 = 4u;
inline constexpr uint32_t P120_3_89C6_FLAG_OFFSET_8 = 8u;
inline constexpr uint32_t P120_3_89C6_STATE_VAL_2 = 2u;
inline constexpr uint32_t P120_3_89C6_FLAG_VAL_1 = 1u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`mov.w`/`exts.w`).
inline constexpr int32_t p120_3_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`mov.b`/`exts.b`).
inline constexpr int32_t p120_3_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p120_3_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `(lhs & rhs) == 0` (`tst rM, rN` -> T == 1).
inline constexpr bool p120_3_tst_zero(uint32_t lhs, uint32_t rhs) {
    return (lhs & rhs) == 0u;
}

/// @brief Signed greater-or-equal (`cmp/ge rhs, lhs` -> T == 1 when `lhs >= rhs`).
inline constexpr bool p120_3_cmp_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Signed greater-than (`cmp/gt rhs, lhs` -> T == 1 when `lhs > rhs`).
inline constexpr bool p120_3_cmp_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

/// @brief Signed strictly positive (`cmp/pl rN` -> T == 1 when `v > 0`).
inline constexpr bool p120_3_cmp_pl(uint32_t v) {
    return static_cast<int32_t>(v) > 0;
}

} // namespace thor::game

#pragma once
/**
 * @file p119_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P119 Packet 3 (`0x06058D1A`, `0x0607FE38`, `0x0601B274`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x06058D1A`: Compute `r13 = r4 + 0xD4`, call `0x0601AA98(r4, *r13)`. Select `(r11, r12)`
 *   by comparing `(int16_t)r0` against `130` (`(11, 30)`) and `65` (`(15, 40)`), or call
 *   `0x060593E0(r4, *r13)` (returning `1` early if non-zero, else `(16, 16)`). Call
 *   `0x0601BF98(r4, r11, 0x06085F40)`, store `(uint16_t)r12` at `*(r13 + 18)`, return `1`.
 * - `0x0607FE38`: State machine over `*0x06088648 + 0x304`: if state `1`, call
 *   `0x06081360(*(*0x06088648 + 0x308))`, increment `*r4`, set state `2` if result `== 0`,
 *   and call `0x060806FE()`. If state `2`, call `0x06080654(64)` and clear state to `0` if
 *   non-zero. Returns final state value.
 * - `0x0601B274`: Call `0x06009F44(r4)`, scale `(uint16_t)r0 * (2 * (int16_t)r5) >> 16`
 *   with signed rounding bias (`-1` when result `< (int16_t)r5`), add to `r4`, and wrap
 *   the signed 16-bit angle into `(-180, 180]` in steps of `360`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x06058D1A` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P119_3_SUB_0601AA98_ADDR = 0x0601AA98u;
inline constexpr uint32_t P119_3_SUB_060593E0_ADDR = 0x060593E0u;
inline constexpr uint32_t P119_3_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P119_3_PTR_06085F40 = 0x06085F40u;
inline constexpr uint32_t P119_3_8D1A_STRUCT_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P119_3_8D1A_THRESH_130 = 0x82u;
inline constexpr uint32_t P119_3_8D1A_THRESH_65 = 0x41u;
inline constexpr uint32_t P119_3_8D1A_VAL_11 = 0xBu;
inline constexpr uint32_t P119_3_8D1A_VAL_30 = 0x1Eu;
inline constexpr uint32_t P119_3_8D1A_VAL_15 = 0xFu;
inline constexpr uint32_t P119_3_8D1A_VAL_40 = 0x28u;
inline constexpr uint32_t P119_3_8D1A_VAL_16 = 0x10u;
inline constexpr uint32_t P119_3_8D1A_STORE_OFFSET_18 = 18u;

// ---------------------------------------------------------------------------
// `0x0607FE38` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P119_3_PTR_06088648 = 0x06088648u;
inline constexpr uint32_t P119_3_SUB_06081360_ADDR = 0x06081360u;
inline constexpr uint32_t P119_3_SUB_060806FE_ADDR = 0x060806FEu;
inline constexpr uint32_t P119_3_SUB_06080654_ADDR = 0x06080654u;
inline constexpr uint32_t P119_3_FE38_STATE_OFFSET_304 = 0x304u;
inline constexpr uint32_t P119_3_FE38_ARG_OFFSET_308 = 0x308u;
inline constexpr uint32_t P119_3_FE38_ARG_64 = 0x40u;

// ---------------------------------------------------------------------------
// `0x0601B274` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P119_3_SUB_06009F44_ADDR = 0x06009F44u;
inline constexpr uint32_t P119_3_B274_MASK_FFFF = 0xFFFFu;
inline constexpr uint32_t P119_3_B274_ANGLE_360 = 0x168u;
inline constexpr uint32_t P119_3_B274_ANGLE_NEG_180 = 0xFFFFFF4Cu;
inline constexpr uint32_t P119_3_B274_ANGLE_POS_180 = 0xB4u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w`).
inline constexpr int32_t p119_3_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p119_3_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Signed greater-than comparison (`cmp/gt rhs, lhs` -> `lhs > rhs`).
inline constexpr bool p119_3_cmp_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

/// @brief Signed greater-or-equal comparison (`cmp/ge rhs, lhs` -> `lhs >= rhs`).
inline constexpr bool p119_3_cmp_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Wrap a signed 16-bit angle into `(-180, 180]` by adding/subtracting 360.
inline constexpr int32_t p119_3_wrap_angle_180(int32_t angle) {
    int32_t wrapped = static_cast<int16_t>(angle);
    while (wrapped <= -180 || wrapped > 180) {
        if (wrapped <= -180) {
            wrapped += 360;
        } else {
            wrapped -= 360;
        }
        wrapped = static_cast<int16_t>(wrapped);
    }
    return wrapped;
}

} // namespace thor::game

#pragma once
/**
 * @file p68_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P68 Packet-4 helpers and constants (4 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060404A2`, `0x060450FA`, `0x0607B7A8`, `0x06078EAC`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object and struct layout offsets ---
inline constexpr uint32_t P68_4_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P68_4_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P68_4_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P68_4_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P68_4_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P68_4_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P68_4_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+0x8A`).

inline constexpr int32_t  P68_4_BASE_VAL_060404AC  = 0x0180;      ///< Base constant (`384`).

// --- Target function & global addresses ---
inline constexpr uint32_t P68_4_FUNC_0606DE60      = 0x0606DE60u; ///< Fixed-point modulo (`r1 % r0`).
inline constexpr uint32_t P68_4_FUNC_060779D2      = 0x060779D2u; ///< Quadrant trig lookup (`0..90` deg).
inline constexpr uint32_t P68_4_FUNC_06078E94      = 0x06078E94u; ///< Struct sub-init (`0x06078EAC`).
inline constexpr uint32_t P68_4_ADDR_06088504      = 0x06088504u; ///< Global struct pointer.

// --- 16.16 fixed-point angle constants (`0x0607B7A8`) ---
inline constexpr uint32_t P68_4_DEG_90             = 0x005A0000u; ///< 90.0 deg in 16.16.
inline constexpr uint32_t P68_4_DEG_180            = 0x00B40000u; ///< 180.0 deg in 16.16.
inline constexpr uint32_t P68_4_DEG_270            = 0x010E0000u; ///< 270.0 deg in 16.16.
inline constexpr uint32_t P68_4_DEG_360            = 0x01680000u; ///< 360.0 deg in 16.16.
inline constexpr uint32_t P68_4_NEG_DEG_180        = 0xFF4C0000u; ///< -180.0 deg in 16.16.
inline constexpr uint32_t P68_4_TRIG_ONE_MINUS_EPS = 0x0000FFFFu; ///< Clamped to `1.0` (`0x10000`).
inline constexpr uint32_t P68_4_TRIG_ONE           = 0x00010000u; ///< 1.0 in 16.16.

// --- `0x06088504` struct offsets (`0x06078EAC`) ---
inline constexpr uint32_t P68_4_STRUCT_OFF_0094    = 0x0094u;
inline constexpr uint32_t P68_4_STRUCT_OFF_00A8    = 0x00A8u;
inline constexpr uint32_t P68_4_STRUCT_OFF_00AC    = 0x00ACu;
inline constexpr uint32_t P68_4_STRUCT_OFF_00B0    = 0x00B0u;
inline constexpr uint32_t P68_4_STRUCT_OFF_00B4    = 0x00B4u;
inline constexpr uint32_t P68_4_STRUCT_OFF_00B8    = 0x00B8u;
inline constexpr uint32_t P68_4_STRUCT_OFF_00C4    = 0x00C4u;
inline constexpr uint32_t P68_4_STRUCT_OFF_0438    = 0x0438u;
inline constexpr uint32_t P68_4_STRUCT_OFF_044C    = 0x044Cu;
inline constexpr uint32_t P68_4_STRUCT_OFF_0C60    = 0x0C60u;
inline constexpr uint32_t P68_4_SLOT_STRIDE        = 0x00A8u;

/// @brief Execute SH-2 `addc r2,r3; shar r3` with explicit `T` carry input.
constexpr int32_t p68_4_addc_shar(uint32_t r2, uint32_t r3, uint32_t t_in) noexcept {
    return static_cast<int32_t>(r3 + r2 + (t_in & 1u)) >> 1;
}

/// @brief Execute SH-2 `cmp/gt r3,r2; addc r2,r3; shar r3` (`0x060450FA`).
constexpr int32_t p68_4_cmp_gt_addc_shar(int32_t r2, int32_t r3) noexcept {
    const uint32_t t = (r2 > r3) ? 1u : 0u;
    return p68_4_addc_shar(static_cast<uint32_t>(r2), static_cast<uint32_t>(r3), t);
}

/// @brief Compute clamped positive result for `0x060404A2`.
constexpr int32_t p68_4_calc_060404A2(
    uint32_t r2, uint32_t r3, uint32_t t_in, uint8_t byte61) noexcept {
    const int32_t half = p68_4_addc_shar(r2, r3, t_in);
    const int32_t val = P68_4_BASE_VAL_060404AC - half + (static_cast<int32_t>(byte61) << 4);
    return (val > 0) ? val : 1;
}

/// @brief Fold a `[0, 360)` 16.16 angle into `[0, 90]` for `0x060779D2` (`0x0607B7A8`).
constexpr uint32_t p68_4_trig_fold_input(int32_t mod_ang) noexcept {
    if (mod_ang >= static_cast<int32_t>(P68_4_DEG_270)) {
        return P68_4_DEG_360 - static_cast<uint32_t>(mod_ang);
    }
    if (mod_ang >= static_cast<int32_t>(P68_4_DEG_180)) {
        return static_cast<uint32_t>(mod_ang) + P68_4_NEG_DEG_180;
    }
    if (mod_ang >= static_cast<int32_t>(P68_4_DEG_90)) {
        return P68_4_DEG_180 - static_cast<uint32_t>(mod_ang);
    }
    return static_cast<uint32_t>(mod_ang);
}

/// @brief Clamp `0x0000FFFF` to `0x00010000` and apply sign (`0x0607B7A8`).
constexpr int32_t p68_4_trig_finalize(int32_t raw_val, bool negate) noexcept {
    const int32_t clamped = (static_cast<uint32_t>(raw_val) == P68_4_TRIG_ONE_MINUS_EPS)
        ? static_cast<int32_t>(P68_4_TRIG_ONE)
        : raw_val;
    return negate ? -clamped : clamped;
}

} // namespace thor::game

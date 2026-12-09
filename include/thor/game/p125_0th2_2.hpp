#pragma once
/**
 * @file p125_0th2_2.hpp
 * @brief Constants and exact SH-2 helpers for P125 packet 2 native overrides.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers guest entries `0x0602D840`, `0x06047C20`, and `0x0600E158`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P125_2_SUB_060182CA_ADDR = 0x060182CAu;
inline constexpr uint32_t P125_2_2D840_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P125_2_2D840_OFFSET_18 = 0x18u;
inline constexpr uint32_t P125_2_2D840_DELTA_40 = 64u;

inline constexpr uint32_t P125_2_SUB_0601A4C6_ADDR = 0x0601A4C6u;
inline constexpr uint32_t P125_2_SUB_0601A28C_ADDR = 0x0601A28Cu;
inline constexpr uint32_t P125_2_SUB_06077988_ADDR = 0x06077988u;
inline constexpr uint32_t P125_2_SUB_06077948_ADDR = 0x06077948u;
inline constexpr uint32_t P125_2_SUB_060193CC_ADDR = 0x060193CCu;
inline constexpr uint32_t P125_2_47C20_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P125_2_47C20_OFFSET_08 = 0x08u;
inline constexpr uint32_t P125_2_47C20_OFFSET_5C = 0x5Cu;
inline constexpr uint32_t P125_2_47C20_ARG_2 = 2u;
inline constexpr uint32_t P125_2_47C20_ARG_64 = 64u;
inline constexpr uint32_t P125_2_47C20_ARG_69 = 69u;
inline constexpr uint32_t P125_2_47C20_ARG_92 = 92u;
inline constexpr uint32_t P125_2_47C20_TICK_RESET = 20u;

inline constexpr uint32_t P125_2_0E158_MASK_FFF8 = 0xFFF8u;
inline constexpr uint32_t P125_2_0E158_TABLE_0609BAA0_ADDR = 0x0609BAA0u;
inline constexpr uint32_t P125_2_0E158_OFFSET_B8 = 0xB8u;
inline constexpr uint32_t P125_2_0E158_LIMIT_1E0 = 0x1E0u;
inline constexpr uint32_t P125_2_0E158_MASK_000FFFFF = 0x000FFFFFu;
inline constexpr uint32_t P125_2_0E158_MASK_00080000 = 0x00080000u;
inline constexpr uint32_t P125_2_0E158_MASK_FFF00000 = 0xFFF00000u;
inline constexpr uint32_t P125_2_0E158_ONE_MEGABIT = 0x00100000u;
inline constexpr uint32_t P125_2_0E158_TABLE_06082388_ADDR = 0x06082388u;
inline constexpr uint32_t P125_2_SUB_0600E1F8_ADDR = 0x0600E1F8u;

/// @brief Sign-extend the low 16 bits as performed by SH-2 `exts.w`.
inline constexpr uint32_t p125_2_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

/// @brief Return the SH-2 `tst rN,rN` zero result.
inline constexpr bool p125_2_is_zero(uint32_t value) {
    return (value & value) == 0u;
}

/// @brief Return signed `lhs >= rhs`, matching SH-2 `cmp/ge`.
inline constexpr bool p125_2_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Return signed `lhs > rhs`, matching SH-2 `cmp/gt`.
inline constexpr bool p125_2_is_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

/// @brief Return the SH-2 `cmp/pz` result for a 32-bit guest value.
inline constexpr bool p125_2_is_pz(uint32_t value) {
    return static_cast<int32_t>(value) >= 0;
}

} // namespace thor::game

#pragma once
/**
 * @file p115_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P115 Packet-1 (`0x060258FA`, `0x060494E2`, `0x06064BEA`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x060258FA`: Entity state 6/8 projectile/spawn handler and animation trigger.
 * - `0x060494E2`: Entity homing/angle-step state handler using `0x0606BFBC` and `0x0601A28C`.
 * - `0x06064BEA`: Entity 4-mode state machine (`0..3`) with timer/visibility/effect dispatch.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// Shared entity field offsets & common constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P115_1_ENTITY_FLAGS_5_OFFSET = 5u;
inline constexpr uint32_t P115_1_ENTITY_FLAGS_7_OFFSET = 7u;
inline constexpr uint32_t P115_1_ENTITY_FLAGS_8_OFFSET = 8u;
inline constexpr uint32_t P115_1_ENTITY_POS_X_16_OFFSET = 16u;
inline constexpr uint32_t P115_1_ENTITY_POS_Y_20_OFFSET = 20u;
inline constexpr uint32_t P115_1_ENTITY_POS_Z_24_OFFSET = 24u;
inline constexpr uint32_t P115_1_ENTITY_FIELD_48_OFFSET = 48u;
inline constexpr uint32_t P115_1_ENTITY_ACCUM_X_56_OFFSET = 56u;
inline constexpr uint32_t P115_1_ENTITY_ACCUM_Y_60_OFFSET = 60u;
inline constexpr uint32_t P115_1_ENTITY_VEL_X_64_OFFSET = 64u;
inline constexpr uint32_t P115_1_ENTITY_VEL_Y_68_OFFSET = 68u;
inline constexpr uint32_t P115_1_ENTITY_STATE_76_OFFSET = 76u;
inline constexpr uint32_t P115_1_ENTITY_SUBSTATE_82_OFFSET = 82u;
inline constexpr uint32_t P115_1_ENTITY_PARAM_88_OFFSET = 88u;
inline constexpr uint32_t P115_1_ENTITY_PARAM_90_OFFSET = 90u;
inline constexpr uint32_t P115_1_ENTITY_DIR_92_OFFSET = 92u;
inline constexpr uint32_t P115_1_ENTITY_FIELD_95_OFFSET = 95u;
inline constexpr uint32_t P115_1_ENTITY_FIELD_98_OFFSET = 98u;
inline constexpr uint32_t P115_1_ENTITY_FLAGS_100_OFFSET = 100u;
inline constexpr uint32_t P115_1_ENTITY_HIT_102_OFFSET = 102u;
inline constexpr uint32_t P115_1_ENTITY_FIELD_104_OFFSET = 104u;
inline constexpr uint32_t P115_1_ENTITY_TYPE_120_OFFSET = 120u;
inline constexpr uint32_t P115_1_ENTITY_MODE_126_OFFSET = 126u;
inline constexpr uint32_t P115_1_ENTITY_TIMER_0080_OFFSET = 0x0080u;
inline constexpr uint32_t P115_1_ENTITY_FIELD_008A_OFFSET = 0x008Au;
inline constexpr uint32_t P115_1_ENTITY_SUBOBJ_00D4_OFFSET = 0x00D4u;
inline constexpr uint32_t P115_1_ENTITY_FIELD_00E4_OFFSET = 0x00E4u;

// ---------------------------------------------------------------------------
// Subroutine & data addresses
// ---------------------------------------------------------------------------

inline constexpr uint32_t P115_1_SUB_06007854_ADDR = 0x06007854u;
inline constexpr uint32_t P115_1_SUB_0600DEDC_ADDR = 0x0600DEDCu;
inline constexpr uint32_t P115_1_SUB_0600E380_ADDR = 0x0600E380u;
inline constexpr uint32_t P115_1_SUB_0600E384_ADDR = 0x0600E384u;
inline constexpr uint32_t P115_1_SUB_06013924_ADDR = 0x06013924u;
inline constexpr uint32_t P115_1_SUB_06013D40_ADDR = 0x06013D40u;
inline constexpr uint32_t P115_1_SUB_060171B4_ADDR = 0x060171B4u;
inline constexpr uint32_t P115_1_SUB_060182CA_ADDR = 0x060182CAu;
inline constexpr uint32_t P115_1_SUB_06018460_ADDR = 0x06018460u;
inline constexpr uint32_t P115_1_SUB_0601A28C_ADDR = 0x0601A28Cu;
inline constexpr uint32_t P115_1_SUB_0601A4C6_ADDR = 0x0601A4C6u;
inline constexpr uint32_t P115_1_SUB_0601BE92_ADDR = 0x0601BE92u;
inline constexpr uint32_t P115_1_SUB_06024546_ADDR = 0x06024546u;
inline constexpr uint32_t P115_1_SUB_0606491C_ADDR = 0x0606491Cu;
inline constexpr uint32_t P115_1_SUB_06064D7C_ADDR = 0x06064D7Cu;
inline constexpr uint32_t P115_1_SUB_0606BFBC_ADDR = 0x0606BFBCu;
inline constexpr uint32_t P115_1_SUB_06077948_ADDR = 0x06077948u;
inline constexpr uint32_t P115_1_SUB_06077988_ADDR = 0x06077988u;

inline constexpr uint32_t P115_1_WORD_06088B0A_ADDR = 0x06088B0Au;
inline constexpr uint32_t P115_1_BYTE_06088B0F_ADDR = 0x06088B0Fu;
inline constexpr uint32_t P115_1_DATA_06064E48_ADDR = 0x06064E48u;

// ---------------------------------------------------------------------------
// Function-specific constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P115_1_ANIM_ARG6_32 = 32u;
inline constexpr uint32_t P115_1_SPAWN_FIXED_40000 = 0x00040000u;
inline constexpr uint32_t P115_1_DIR0_VEL_Y = 0xFFF40000u;
inline constexpr uint32_t P115_1_DIR0_VEL_X = 0xFFFC8A3Eu;
inline constexpr uint32_t P115_1_DIR1_VEL_X = 0x00100000u;
inline constexpr uint32_t P115_1_DIR2_VEL_Y = 0x000C0000u;
inline constexpr uint32_t P115_1_DIR2_VEL_X = 0x000375C2u;
inline constexpr uint32_t P115_1_DIR3_VEL_X = 0xFFF00000u;
inline constexpr uint32_t P115_1_DIR3_VEL_Y = 0xFFFC0000u;
inline constexpr uint16_t P115_1_SUBOBJ_TIMER_240 = 0x00F0u;
inline constexpr uint16_t P115_1_PARAM_256 = 0x0100u;

inline constexpr uint32_t P115_1_FLAGS8_ABORT_MASK = 0x0180u;
inline constexpr int32_t P115_1_ANGLE_HALF_CIRCLE = 0x00B4;
inline constexpr int32_t P115_1_ANGLE_FULL_CIRCLE = 0x0168;
inline constexpr uint32_t P115_1_HOMING_STEP_00080000 = 0x00080000u;
inline constexpr int32_t P115_1_HOMING_Y_SCALE = 41;

inline constexpr uint32_t P115_1_DEFAULT_FIELD48 = 0x00020000u;
inline constexpr uint32_t P115_1_MODE2_ADD_FIELD48 = 0x0000C000u;

// ---------------------------------------------------------------------------
// Pure helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`exts.b`).
inline constexpr int32_t p115_1_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w`).
inline constexpr int32_t p115_1_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Arithmetic shift right by 1 (`shar`), preserving sign bit.
inline constexpr uint32_t p115_1_shar1(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(v) >> 1);
}

/// @brief Normalize a signed angle above 180 (`0xB4`) by subtracting 360 (`0x168`).
inline constexpr int32_t p115_1_wrap_angle_180(int32_t angle) {
    return (angle > P115_1_ANGLE_HALF_CIRCLE) ? (angle - P115_1_ANGLE_FULL_CIRCLE) : angle;
}

/// @brief Compute `((v * 3) << 4) >> 4` (arithmetic right shift), matching `0x060495EE..0x06049600`.
inline constexpr int32_t p115_1_scale_cos_delta_x(uint32_t v) {
    const uint32_t scaled = ((v << 1) + v) << 4;
    return static_cast<int32_t>(scaled) >> 4;
}

/// @brief Compute `(41 * v) >> 4` (arithmetic right shift), matching `0x0604960A..0x06049618`.
inline constexpr int32_t p115_1_scale_sin_delta_y(uint32_t v) {
    const uint32_t prod = static_cast<uint32_t>(P115_1_HOMING_Y_SCALE) * v;
    return static_cast<int32_t>(prod) >> 4;
}

/// @brief Signed division by 64 rounding toward zero (`(v < 0 ? v + 63 : v) >> 6`), matching `0x06064D1A..0x06064D2C`.
inline constexpr int32_t p115_1_div64_trunc(int32_t v) {
    const int32_t adj = (v < 0) ? (v + 63) : v;
    return adj >> 6;
}

} // namespace thor::game

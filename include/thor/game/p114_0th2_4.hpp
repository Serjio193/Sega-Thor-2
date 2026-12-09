#pragma once
/**
 * @file p114_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P114 Packet-4 (`0x0604B566`, `0x0604B676`, `0x0605F98E`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0604B566`: Entity pursuit/homing update; checks distance via `0x0606BEAC`, decrements timer
 *   `@(0x80, r4)`, computes angle via `0x0606BFBC` and sin/cos velocity via `0x06077988`/`0x06077948`,
 *   or spawns sub-object via `0x06019344(120)` and transitions to mode 11 / state 0 or tail-jumps to `0x0604A658`.
 * - `0x0604B676`: Entity state-24 spawn handler; when `@(82, r4) == 24`, bit 2 of `@(5, r4)` is set, and
 *   child slot `@(8, r4 + 0x00D4)` points to an uninitialized (`-1`) slot, initializes child entity
 *   fields and selects child speed (`8`, `12`, or `16`) using `0x0606DD04`.
 * - `0x0605F98E`: Entity state machine (`@(76, r4)` states `8`, `9`, `10`, and `0x06018AFE` dispatch),
 *   periodic animation/frame update via `0x0600E380` and `0x060193CC`, and velocity integration into
 *   32-bit position fields `@(56, r4)` and `@(60, r4)`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// Shared Entity & Sub-Object Offsets (`0x0604B566`, `0x0604B676`, `0x0605F98E`)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P114_4_ENTITY_FLAGS5_OFFSET = 5u;
inline constexpr uint32_t P114_4_ENTITY_FLAGS6_OFFSET = 6u;
inline constexpr uint32_t P114_4_ENTITY_FLAGS7_OFFSET = 7u;
inline constexpr uint32_t P114_4_ENTITY_X_POS_16_OFFSET = 16u;
inline constexpr uint32_t P114_4_ENTITY_Y_POS_20_OFFSET = 20u;
inline constexpr uint32_t P114_4_ENTITY_POS_X_32_OFFSET = 56u;
inline constexpr uint32_t P114_4_ENTITY_POS_Y_32_OFFSET = 60u;
inline constexpr uint32_t P114_4_ENTITY_VEL_X_32_OFFSET = 64u;
inline constexpr uint32_t P114_4_ENTITY_VEL_Y_32_OFFSET = 68u;
inline constexpr uint32_t P114_4_ENTITY_FIELD_48_OFFSET = 48u;
inline constexpr uint32_t P114_4_ENTITY_STATE_76_OFFSET = 76u;
inline constexpr uint32_t P114_4_ENTITY_STATE_82_OFFSET = 82u;
inline constexpr uint32_t P114_4_ENTITY_TIMER_0080_OFFSET = 0x0080u;
inline constexpr uint32_t P114_4_ENTITY_FIELD_008A_OFFSET = 0x008Au;
inline constexpr uint32_t P114_4_ENTITY_SPRITE_92_OFFSET = 92u;
inline constexpr uint32_t P114_4_ENTITY_FIELD_95_OFFSET = 95u;
inline constexpr uint32_t P114_4_ENTITY_PARAM_114_OFFSET = 114u;
inline constexpr uint32_t P114_4_ENTITY_PARAM_116_OFFSET = 116u;
inline constexpr uint32_t P114_4_ENTITY_MODE_126_OFFSET = 126u;
inline constexpr uint32_t P114_4_ENTITY_FIELD_128_OFFSET = 128u;

inline constexpr uint32_t P114_4_SUB_OBJECT_OFFSET_00D4 = 0x00D4u;
inline constexpr uint32_t P114_4_SUB_OBJECT_CHILD_8_OFFSET = 8u;
inline constexpr uint32_t P114_4_SUB_OBJECT_TIMER_12_OFFSET = 12u;
inline constexpr uint32_t P114_4_SUB_OBJECT_STATE_24_OFFSET = 24u;

// ---------------------------------------------------------------------------
// Callee / Data Addresses
// ---------------------------------------------------------------------------

inline constexpr uint32_t P114_4_SUB_0600E380_ADDR = 0x0600E380u;
inline constexpr uint32_t P114_4_SUB_06013924_ADDR = 0x06013924u;
inline constexpr uint32_t P114_4_SUB_06018AFE_ADDR = 0x06018AFEu;
inline constexpr uint32_t P114_4_SUB_06019344_ADDR = 0x06019344u;
inline constexpr uint32_t P114_4_SUB_06019386_ADDR = 0x06019386u;
inline constexpr uint32_t P114_4_SUB_060193CC_ADDR = 0x060193CCu;
inline constexpr uint32_t P114_4_SUB_0601A4C6_ADDR = 0x0601A4C6u;
inline constexpr uint32_t P114_4_SUB_0604A658_ADDR = 0x0604A658u;
inline constexpr uint32_t P114_4_SUB_06060F74_ADDR = 0x06060F74u;
inline constexpr uint32_t P114_4_SUB_0606BEAC_ADDR = 0x0606BEACu;
inline constexpr uint32_t P114_4_SUB_0606BFBC_ADDR = 0x0606BFBCu;
inline constexpr uint32_t P114_4_SUB_0606DD04_ADDR = 0x0606DD04u;
inline constexpr uint32_t P114_4_SUB_06077948_ADDR = 0x06077948u;
inline constexpr uint32_t P114_4_SUB_06077988_ADDR = 0x06077988u;

inline constexpr uint32_t P114_4_DATA_06088D14_ADDR = 0x06088D14u;
inline constexpr uint32_t P114_4_CHILD_INIT_PARAM_005A0000 = 0x005A0000u;

// ---------------------------------------------------------------------------
// Constants for `0x0604B566`, `0x0604B676`, and `0x0605F98E`
// ---------------------------------------------------------------------------

inline constexpr int32_t P114_4_TARGET_Y_BIAS = -64;
inline constexpr int32_t P114_4_DIST_THRESHOLD = 4;
inline constexpr int32_t P114_4_ANGLE_HALF_CIRCLE_DEG = 180;
inline constexpr int32_t P114_4_ANGLE_FULL_CIRCLE_DEG = 360;
inline constexpr uint32_t P114_4_SPAWN_ARG_120 = 120u;
inline constexpr int32_t P114_4_DIVISOR_3 = 3;
inline constexpr uint16_t P114_4_CHILD_SPEED_FAST = 8u;
inline constexpr uint16_t P114_4_CHILD_SPEED_MED = 12u;
inline constexpr uint16_t P114_4_CHILD_SPEED_SLOW = 16u;

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`exts.b`).
inline constexpr int32_t p114_4_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w`).
inline constexpr int32_t p114_4_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Normalize an angle in degrees from `[0, 359]` to `[-179, 180]` (`0x0604B626..0x0604B630`).
inline constexpr int32_t p114_4_normalize_angle_deg(int32_t angle_deg) {
    if (angle_deg > P114_4_ANGLE_HALF_CIRCLE_DEG) {
        return angle_deg - P114_4_ANGLE_FULL_CIRCLE_DEG;
    }
    return angle_deg;
}

/// @brief Apply `(v << 6) >> 4` (arithmetic right shift after 32-bit left shift by 6) as in `0x0604B63A..0x0604B64A`.
inline constexpr int32_t p114_4_scale_trig_x4(uint32_t v) {
    const uint32_t shifted_left = v << 6u;
    return static_cast<int32_t>(shifted_left) >> 4;
}

/// @brief Apply `(v * 55) >> 4` (32-bit low multiply then arithmetic shift right by 4) as in `0x0604B656..0x0604B662`.
inline constexpr int32_t p114_4_scale_trig_55_div16(uint32_t v) {
    const uint32_t prod = 55u * v;
    return static_cast<int32_t>(prod) >> 4;
}

/// @brief Select child speed (`8`, `12`, or `16`) in `0x0604B676` given `param114` and quotient `q = param116 / 3`.
inline constexpr uint16_t p114_4_select_child_speed(int32_t param114, int32_t q_twice, int32_t q_once) {
    if (param114 > q_twice) {
        return P114_4_CHILD_SPEED_FAST;
    }
    if (param114 > q_once) {
        return P114_4_CHILD_SPEED_MED;
    }
    return P114_4_CHILD_SPEED_SLOW;
}

} // namespace thor::game

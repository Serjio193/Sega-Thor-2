#pragma once
/**
 * @file p110_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P110 Packet-1 (`0x0606B6C8`, `0x06028698`, `0x0601FC9C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606B6C8`, `0x06028698`, and `0x0601FC9C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P110_1_ENTITY_TIMER_OFFSET = 0x0080u;
inline constexpr uint32_t P110_1_ENTITY_EXT_OFFSET = 0x00D4u;

inline constexpr uint8_t P110_1_FLAG_BIT0 = 0x01u;

inline constexpr int16_t P110_1_DIST_NEAR_64 = 64;
inline constexpr int16_t P110_1_DIST_FAR_304 = 304;
inline constexpr int16_t P110_1_TARGET_ARRIVAL_RANGE = 6;

inline constexpr uint32_t P110_1_DATA_06086484 = 0x06086484u;
inline constexpr uint32_t P110_1_DATA_06088D14 = 0x06088D14u;
inline constexpr uint32_t P110_1_DATA_060917BE = 0x060917BEu;

inline constexpr int32_t P110_1_ANGLE_HALF_CIRCLE = 0x00B40000;
inline constexpr int32_t P110_1_ANGLE_FULL_CIRCLE = 0x01680000;
inline constexpr int32_t P110_1_ANGLE_TURN_STEP = 0x0002A000;

inline constexpr uint32_t P110_1_STACK_ARG_0000FFFF = 0x0000FFFFu;
inline constexpr uint32_t P110_1_PARAM_00020000 = 0x00020000u;

inline constexpr uint32_t P110_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P110_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P110_1_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P110_1_FUNC_060193CC = 0x060193CCu;
inline constexpr uint32_t P110_1_FUNC_0601A28C = 0x0601A28Cu;
inline constexpr uint32_t P110_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P110_1_FUNC_0601F5B2 = 0x0601F5B2u;
inline constexpr uint32_t P110_1_FUNC_0601F5C8 = 0x0601F5C8u;
inline constexpr uint32_t P110_1_FUNC_0601F72A = 0x0601F72Au;
inline constexpr uint32_t P110_1_FUNC_0601FAC6 = 0x0601FAC6u;
inline constexpr uint32_t P110_1_FUNC_06028282 = 0x06028282u;
inline constexpr uint32_t P110_1_FUNC_06028670 = 0x06028670u;
inline constexpr uint32_t P110_1_FUNC_06029144 = 0x06029144u;
inline constexpr uint32_t P110_1_FUNC_0606B4F8 = 0x0606B4F8u;
inline constexpr uint32_t P110_1_FUNC_0606B59E = 0x0606B59Eu;
inline constexpr uint32_t P110_1_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P110_1_FUNC_0606BFBC = 0x0606BFBCu;
inline constexpr uint32_t P110_1_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P110_1_FUNC_06077988 = 0x06077988u;

/// @brief Sign-extend a 16-bit guest value to 32-bit signed (`mov.w` load semantics).
inline constexpr int32_t p110_1_sx16(uint16_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Decrement signed 8-bit counter by 1 (`0x0606B744..0x0606B74A`).
inline constexpr int8_t p110_1_dec_i8(uint8_t v) {
    return static_cast<int8_t>(static_cast<int32_t>(static_cast<int8_t>(v)) - 1);
}

/// @brief Decrement signed 16-bit counter by 1 (`0x06028738..0x0602873C`, `0x0602878A..0x0602878E`).
inline constexpr int16_t p110_1_dec_i16(uint16_t v) {
    return static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(v)) - 1);
}

/// @brief Scale fixed-point trig value by `24 / 16` (`shll; add; shll2; shll; shar x4`).
inline constexpr int32_t p110_1_scale_24_div_16(uint32_t v) {
    return static_cast<int32_t>(v * 24u) >> 4;
}

/// @brief Scale fixed-point trig value by `20 / 16` (`shll2; add; shll2; shar x4`).
inline constexpr int32_t p110_1_scale_20_div_16(uint32_t v) {
    return static_cast<int32_t>(v * 20u) >> 4;
}

/// @brief Return true when `(dx, dy)` are both within `[-6, 6]` (`0x0601FCF2..0x0601FD0A`).
inline constexpr bool p110_1_within_arrival_box(int16_t dx, int16_t dy) {
    return dx >= -P110_1_TARGET_ARRIVAL_RANGE && dx <= P110_1_TARGET_ARRIVAL_RANGE &&
           dy >= -P110_1_TARGET_ARRIVAL_RANGE && dy <= P110_1_TARGET_ARRIVAL_RANGE;
}

/// @brief Step 16.16 fixed-point angle (`cur_angle`) toward `target_deg` by `0x0002A000` (`0x0601FD20..0x0601FD6A`).
inline constexpr int32_t p110_1_step_angle_toward(int32_t cur_angle, int16_t target_deg, int16_t timer80) {
    int32_t biased = static_cast<int32_t>(static_cast<uint32_t>(cur_angle) +
                                          static_cast<uint32_t>(P110_1_ANGLE_HALF_CIRCLE));
    const int32_t target_fp = static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(target_deg)) << 16);

    int32_t cw_diff = target_fp - biased;
    if (cw_diff < 0) {
        cw_diff += P110_1_ANGLE_FULL_CIRCLE;
    }
    int32_t ccw_diff = biased - target_fp;
    if (ccw_diff < 0) {
        ccw_diff += P110_1_ANGLE_FULL_CIRCLE;
    }

    if (cw_diff > ccw_diff || timer80 != 0) {
        biased -= P110_1_ANGLE_TURN_STEP;
        if (biased < 0) {
            biased += P110_1_ANGLE_FULL_CIRCLE;
        }
    } else {
        biased += P110_1_ANGLE_TURN_STEP;
        if (biased >= P110_1_ANGLE_FULL_CIRCLE) {
            biased -= P110_1_ANGLE_FULL_CIRCLE;
        }
    }

    return static_cast<int32_t>(static_cast<uint32_t>(biased) -
                                static_cast<uint32_t>(P110_1_ANGLE_HALF_CIRCLE));
}

} // namespace thor::game

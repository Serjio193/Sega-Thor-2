#pragma once
/**
 * @file p110_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P110 Packet-2 (`0x060550DE`, `0x0601F96C`, `0x06031976`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060550DE`, `0x0601F96C`, and `0x06031976`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P110_2_ENTITY_TIMER_OFFSET = 0x0080u;
inline constexpr uint32_t P110_2_ENTITY_EXT_OFFSET = 0x00D4u;
inline constexpr uint32_t P110_2_ENTITY_STATE_8A_OFFSET = 0x008Au;
inline constexpr uint32_t P110_2_ENTITY_PTR_C8_OFFSET = 0x00C8u;

inline constexpr uint8_t P110_2_FLAG7_BIT3 = 0x08u;
inline constexpr uint8_t P110_2_FLAG7_BIT4 = 0x10u;
inline constexpr uint8_t P110_2_EXT_FLAG_BIT1 = 0x02u;
inline constexpr uint8_t P110_2_EXT_FLAG_BIT2 = 0x04u;

inline constexpr int16_t P110_2_TARGET_ARRIVAL_RANGE = 6;
inline constexpr int16_t P110_2_TIMER_30 = 30;
inline constexpr int16_t P110_2_TIMER_180 = 180;

inline constexpr uint32_t P110_2_DATA_060856EC = 0x060856ECu;
inline constexpr uint32_t P110_2_DATA_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P110_2_DATA_06088D14 = 0x06088D14u;

inline constexpr uint32_t P110_2_MASK_00080000 = 0x00080000u;
inline constexpr uint32_t P110_2_STACK_ARG_02A8 = 0x000002A8u;
inline constexpr uint32_t P110_2_BASE_00017000 = 0x00017000u;
inline constexpr uint32_t P110_2_PARAM_000B0000 = 0x000B0000u;

inline constexpr int32_t P110_2_ANGLE_NEG_45_FP = static_cast<int32_t>(0xFFD30000u);
inline constexpr int32_t P110_2_ANGLE_POS_45_FP = 0x002D0000;
inline constexpr int32_t P110_2_ANGLE_POS_135_FP = 0x00870000;
inline constexpr int32_t P110_2_ANGLE_NEG_135_FP = static_cast<int32_t>(0xFF790000u);

inline constexpr uint32_t P110_2_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P110_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P110_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P110_2_FUNC_060182CA = 0x060182CAu;
inline constexpr uint32_t P110_2_FUNC_06018326 = 0x06018326u;
inline constexpr uint32_t P110_2_FUNC_0601ACF8 = 0x0601ACF8u;
inline constexpr uint32_t P110_2_FUNC_0601B348 = 0x0601B348u;
inline constexpr uint32_t P110_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P110_2_FUNC_0601CB3E = 0x0601CB3Eu;
inline constexpr uint32_t P110_2_FUNC_0601F564 = 0x0601F564u;
inline constexpr uint32_t P110_2_FUNC_0601F5C8 = 0x0601F5C8u;
inline constexpr uint32_t P110_2_FUNC_0601F72A = 0x0601F72Au;
inline constexpr uint32_t P110_2_FUNC_0601F93E = 0x0601F93Eu;
inline constexpr uint32_t P110_2_FUNC_0603135E = 0x0603135Eu;
inline constexpr uint32_t P110_2_FUNC_06031ADC = 0x06031ADCu;
inline constexpr uint32_t P110_2_FUNC_06031B10 = 0x06031B10u;
inline constexpr uint32_t P110_2_FUNC_06031BB4 = 0x06031BB4u;
inline constexpr uint32_t P110_2_FUNC_060547F6 = 0x060547F6u;
inline constexpr uint32_t P110_2_FUNC_06055028 = 0x06055028u;
inline constexpr uint32_t P110_2_FUNC_06055228 = 0x06055228u;
inline constexpr uint32_t P110_2_FUNC_060554A2 = 0x060554A2u;
inline constexpr uint32_t P110_2_FUNC_060555B8 = 0x060555B8u;
inline constexpr uint32_t P110_2_FUNC_060555CC = 0x060555CCu;

/// @brief Sign-extend a 16-bit guest value to 32-bit signed (`mov.w` load semantics).
inline constexpr int32_t p110_2_sx16(uint16_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Decrement signed 16-bit counter by 1 (`0x060551C0..0x060551C6`, `0x060319D6..0x060319DC`).
inline constexpr int16_t p110_2_dec_i16(uint16_t v) {
    return static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(v)) - 1);
}

/// @brief Signed divide-by-2 rounding toward zero (`cmp/gt r2, r3; addc r3, r2; shar r2` at `0x060551A4..0x060551AC`).
inline constexpr int32_t p110_2_half_trunc_i16(uint16_t v) {
    const int32_t s = p110_2_sx16(v);
    return (s + (s < 0 ? 1 : 0)) >> 1;
}

/// @brief Return true when `(dx, dy)` are both within `[-6, 6]` (`0x0601F992..0x0601F9BE`).
inline constexpr bool p110_2_within_arrival_box(int16_t dx, int16_t dy) {
    return dx >= -P110_2_TARGET_ARRIVAL_RANGE && dx <= P110_2_TARGET_ARRIVAL_RANGE &&
           dy >= -P110_2_TARGET_ARRIVAL_RANGE && dy <= P110_2_TARGET_ARRIVAL_RANGE;
}

/// @brief Map facing index `0..3` to fixed-point diagonal angle (`0x0601FA20..0x0601FA6E`).
inline constexpr bool p110_2_facing_to_angle_fp(int8_t facing, int32_t& out_angle) {
    switch (facing) {
    case 0:
        out_angle = P110_2_ANGLE_NEG_45_FP;
        return true;
    case 1:
        out_angle = P110_2_ANGLE_POS_45_FP;
        return true;
    case 2:
        out_angle = P110_2_ANGLE_POS_135_FP;
        return true;
    case 3:
        out_angle = P110_2_ANGLE_NEG_135_FP;
        return true;
    default:
        return false;
    }
}

/// @brief Select initial animation argument from `ext+0` flags (`0x06031996..0x060319AC`).
inline constexpr uint32_t p110_2_select_init_anim(uint8_t ext_flags) {
    if ((ext_flags & P110_2_EXT_FLAG_BIT1) == 0u) {
        return 0u;
    }
    return ((ext_flags & P110_2_EXT_FLAG_BIT2) != 0u) ? 5u : 4u;
}

/// @brief Compute probe direction from `ext+0` flags and `entity+92` facing (`0x060319E6..0x060319FE`, `0x06031A60..0x06031A72`).
inline constexpr int32_t p110_2_probe_facing(uint8_t ext_flags, uint8_t facing_u8) {
    const int32_t facing = static_cast<int32_t>(static_cast<int8_t>(facing_u8));
    if ((ext_flags & P110_2_EXT_FLAG_BIT1) != 0u && (ext_flags & P110_2_EXT_FLAG_BIT2) == 0u) {
        return facing ^ 2;
    }
    return facing;
}

/// @brief Compute `ext+8` value `0x00017000 + (uint32(byte97) << 11)` (`0x06031AA0..0x06031AAE`).
inline constexpr uint32_t p110_2_calc_ext8_offset(uint8_t byte97) {
    return P110_2_BASE_00017000 + (static_cast<uint32_t>(byte97) << 11);
}

} // namespace thor::game

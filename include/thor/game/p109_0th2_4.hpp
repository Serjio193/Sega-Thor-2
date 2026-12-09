#pragma once
/**
 * @file p109_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P109 Packet-4 (`0x06031878`, `0x06033BF2`, `0x0604EC7C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06031878`, `0x06033BF2`, and `0x0604EC7C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P109_4_ENTITY_TIMER_OFFSET = 0x0080u;
inline constexpr uint32_t P109_4_ENTITY_VEL_RESET_OFFSET = 0x008Au;
inline constexpr uint32_t P109_4_ENTITY_REF_OFFSET = 0x00C0u;
inline constexpr uint32_t P109_4_ENTITY_EXT_OFFSET = 0x00D4u;

inline constexpr uint32_t P109_4_MODE_MASK = 0x07u;
inline constexpr uint8_t P109_4_EXT0_BIT1 = 0x02u;
inline constexpr uint8_t P109_4_FLAG5_BIT0 = 0x01u;
inline constexpr uint8_t P109_4_FLAG7_OR_0X19 = 0x19u;
inline constexpr uint8_t P109_4_FLAG7_CLR_BIT4 = 0xEFu;
inline constexpr uint8_t P109_4_FLAG28_BIT2 = 0x04u;

inline constexpr uint32_t P109_4_PARAM_060856EC = 0x060856ECu;
inline constexpr uint32_t P109_4_PARAM_06085754 = 0x06085754u;
inline constexpr uint32_t P109_4_PARAM_06085DD4 = 0x06085DD4u;
inline constexpr uint32_t P109_4_PARAM_0604D520 = 0x0604D520u;

inline constexpr uint32_t P109_4_BASE_EXT32 = 0x2900u;
inline constexpr uint32_t P109_4_BASE_EXT36 = 0x00021200u;
inline constexpr int32_t P109_4_ANGLE_MAX = 180;
inline constexpr int32_t P109_4_ANGLE_MIN = -180;
inline constexpr int32_t P109_4_ANGLE_WRAP = 360;

inline constexpr uint32_t P109_4_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P109_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P109_4_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P109_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P109_4_FUNC_06030C90 = 0x06030C90u;
inline constexpr uint32_t P109_4_FUNC_06031042 = 0x06031042u;
inline constexpr uint32_t P109_4_FUNC_0603111E = 0x0603111Eu;
inline constexpr uint32_t P109_4_FUNC_060332C8 = 0x060332C8u;
inline constexpr uint32_t P109_4_FUNC_06033850 = 0x06033850u;
inline constexpr uint32_t P109_4_FUNC_0604D94C = 0x0604D94Cu;
inline constexpr uint32_t P109_4_FUNC_0604E734 = 0x0604E734u;
inline constexpr uint32_t P109_4_FUNC_0604E84C = 0x0604E84Cu;
inline constexpr uint32_t P109_4_FUNC_0604E908 = 0x0604E908u;
inline constexpr uint32_t P109_4_FUNC_0604E968 = 0x0604E968u;
inline constexpr uint32_t P109_4_FUNC_0604EA34 = 0x0604EA34u;

/// @brief Select tail-jump target for `0x06031878` modes 0..3 from `entity + 97` (`0x060318AE..0x060318E2`).
inline constexpr uint32_t p109_4_select_tail_06031878(uint8_t val97) {
    if (val97 >= 6u) {
        return P109_4_FUNC_06031042;
    }
    if (val97 >= 2u) {
        return P109_4_FUNC_06030C90;
    }
    return P109_4_FUNC_0603111E;
}

/// @brief Evaluate whether `0x06031878` mode 4 invokes `0x0601BF98` and returns 1 (`0x060318E4..0x0603192C`).
inline constexpr bool p109_4_should_call_0601bf98_case4(
    uint8_t ext0, uint8_t val97, int16_t val114, int16_t val116) {
    if ((ext0 & P109_4_EXT0_BIT1) != 0u) {
        return false;
    }
    if (val97 <= 3u) {
        return true;
    }
    if (val97 >= 6u) {
        return static_cast<int32_t>(val114) <= (static_cast<int32_t>(val116) >> 2);
    }
    return static_cast<int32_t>(val114) <= (static_cast<int32_t>(val116) >> 1);
}

/// @brief Evaluate whether `0x06031878` modes 5..7 invoke `0x0601BF98` and returns 1 (`0x0603193C..0x0603196A`).
inline constexpr bool p109_4_should_call_0601bf98_case567(
    uint8_t ext0, uint8_t val97, int16_t val114, int16_t val116) {
    return val97 >= 7u &&
           static_cast<int32_t>(val114) <= (static_cast<int32_t>(val116) >> 2) &&
           (ext0 & P109_4_EXT0_BIT1) == 0u;
}

/// @brief Clamp signed 8-bit counter up to at least 1 (`0x06033C20..0x06033C2A`).
inline constexpr int8_t p109_4_clamp_min1_i8(int8_t v) {
    return (v > 0) ? v : int8_t{1};
}

/// @brief Decrement signed 8-bit value by 1 (`0x06033C42..0x06033C4A`).
inline constexpr int8_t p109_4_dec_i8(int8_t v) {
    return static_cast<int8_t>(static_cast<int32_t>(v) - 1);
}

/// @brief Decrement signed 16-bit value by 1 (`0x0604ED06..0x0604ED0C`).
inline constexpr int16_t p109_4_dec_i16(int16_t v) {
    return static_cast<int16_t>(static_cast<int32_t>(v) - 1);
}

/// @brief Compute `90 - (val97 << 3)` timer reset value (`0x0604ED1C..0x0604ED2E`).
inline constexpr int16_t p109_4_timer_from_val97(uint8_t val97) {
    return static_cast<int16_t>(90 - (static_cast<int32_t>(val97) << 3));
}

/// @brief Compute `ext + 32` value `(val97 << 8) + 0x2900` (`0x0604ED30..0x0604ED3E`).
inline constexpr uint32_t p109_4_ext32_from_val97(uint8_t val97) {
    return (static_cast<uint32_t>(val97) << 8) + P109_4_BASE_EXT32;
}

/// @brief Compute `ext + 36` value `(val97 << 10) + 0x00021200` (`0x0604ED40..0x0604ED4C`).
inline constexpr uint32_t p109_4_ext36_from_val97(uint8_t val97) {
    return (static_cast<uint32_t>(val97) << 10) + P109_4_BASE_EXT36;
}

/// @brief Advance signed 16-bit angle by signed 8-bit delta and wrap to `(-180, 180]` (`0x0604ED4E..0x0604ED74`).
inline constexpr int16_t p109_4_step_wrap_angle(int16_t angle, int8_t delta) {
    const int16_t next = static_cast<int16_t>(static_cast<int32_t>(angle) + static_cast<int32_t>(delta));
    if (static_cast<int32_t>(next) > P109_4_ANGLE_MAX) {
        return static_cast<int16_t>(static_cast<int32_t>(next) - P109_4_ANGLE_WRAP);
    }
    if (static_cast<int32_t>(next) <= P109_4_ANGLE_MIN) {
        return static_cast<int16_t>(static_cast<int32_t>(next) + P109_4_ANGLE_WRAP);
    }
    return next;
}

} // namespace thor::game

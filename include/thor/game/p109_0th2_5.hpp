#pragma once
/**
 * @file p109_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P109 Packet-5 (`0x0602694C`, `0x0604EF94`, `0x06034F40`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602694C`, `0x0604EF94`, and `0x06034F40`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P109_5_ENTITY_TIMER_OFFSET = 0x0080u;
inline constexpr uint32_t P109_5_ENTITY_STATE8A_OFFSET = 0x008Au;
inline constexpr uint32_t P109_5_ENTITY_FLAGS_BC_OFFSET = 0x00BCu;
inline constexpr uint32_t P109_5_ENTITY_EXT_OFFSET = 0x00D4u;

inline constexpr int32_t P109_5_DIST_MIN = 64;
inline constexpr int32_t P109_5_DIST_MAX = 240;
inline constexpr uint32_t P109_5_STEER_STEP = 0x00040000u;
inline constexpr uint32_t P109_5_STEER_LIMIT = 0x0007FFFFu;
inline constexpr uint32_t P109_5_DEFAULT_SPEED = 0x0004F000u;
inline constexpr uint32_t P109_5_MASK_BC_BIT29 = 0x20000000u;

inline constexpr uint8_t P109_5_FLAG_BIT0 = 0x01u;
inline constexpr uint8_t P109_5_FLAG_BIT1 = 0x02u;
inline constexpr uint8_t P109_5_FLAG_BIT2 = 0x04u;
inline constexpr uint8_t P109_5_FLAG_BIT4 = 0x10u;
inline constexpr uint8_t P109_5_FLAG_CLR_BIT2 = 0xFBu;
inline constexpr uint8_t P109_5_FLAG_CLR_BIT4 = 0xEFu;

inline constexpr uint32_t P109_5_DATA_06088D14 = 0x06088D14u;
inline constexpr uint32_t P109_5_DATA_06085DD4 = 0x06085DD4u;
inline constexpr uint32_t P109_5_DATA_06085788 = 0x06085788u;
inline constexpr uint32_t P109_5_DATA_0604D5D0 = 0x0604D5D0u;

inline constexpr uint32_t P109_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P109_5_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P109_5_FUNC_060189E2 = 0x060189E2u;
inline constexpr uint32_t P109_5_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P109_5_FUNC_060193CC = 0x060193CCu;
inline constexpr uint32_t P109_5_FUNC_0601A28C = 0x0601A28Cu;
inline constexpr uint32_t P109_5_FUNC_0601B44C = 0x0601B44Cu;
inline constexpr uint32_t P109_5_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P109_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P109_5_FUNC_060265A6 = 0x060265A6u;
inline constexpr uint32_t P109_5_FUNC_060265CA = 0x060265CAu;
inline constexpr uint32_t P109_5_FUNC_06026686 = 0x06026686u;
inline constexpr uint32_t P109_5_FUNC_060266A0 = 0x060266A0u;
inline constexpr uint32_t P109_5_FUNC_06034554 = 0x06034554u;
inline constexpr uint32_t P109_5_FUNC_0604D94C = 0x0604D94Cu;
inline constexpr uint32_t P109_5_FUNC_0604E734 = 0x0604E734u;
inline constexpr uint32_t P109_5_FUNC_0604E908 = 0x0604E908u;
inline constexpr uint32_t P109_5_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P109_5_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P109_5_FUNC_06077988 = 0x06077988u;

/// @brief Sign-extend bit 27 (`shll2; shll2; shar x4`) for fixed-point velocity (`0x06026A16..0x06026A22`).
inline constexpr int32_t p109_5_sign_extend_28(uint32_t val) {
    return static_cast<int32_t>(val << 4) >> 4;
}

/// @brief Multiply by 13 and arithmetic-shift right by 4 (`0x06026A2A..0x06026A38`).
inline constexpr int32_t p109_5_scale_13_div_16(uint32_t val) {
    return static_cast<int32_t>(static_cast<uint32_t>(13u) * val) >> 4;
}

/// @brief Adjust signed 16-bit timer by `80 - (b97 << 1)` (`0x0604F00C..0x0604F022`).
inline constexpr int16_t p109_5_timer_adjust_from_byte(int16_t timer, uint8_t b97) {
    const int32_t delta = 80 - (static_cast<int32_t>(b97) << 1);
    return static_cast<int16_t>(static_cast<int32_t>(timer) + delta);
}

/// @brief Set bit 2 (`0x04`) on `entity + 28` (`0x0604EFC0..0x0604EFCA`).
inline constexpr uint8_t p109_5_flags28_set_bit2(uint8_t flags28) {
    return static_cast<uint8_t>(flags28 | P109_5_FLAG_BIT2);
}

/// @brief Set bit 4 and clear bit 2 on `entity + 7` (`0x06034F60..0x06034F6C`).
inline constexpr uint8_t p109_5_flags7_set4_clr2(uint8_t flags7) {
    return static_cast<uint8_t>((flags7 | P109_5_FLAG_BIT4) & P109_5_FLAG_CLR_BIT2);
}

/// @brief Clear bit 4 on `entity + 7` (`0x06035002..0x06035008`).
inline constexpr uint8_t p109_5_flags7_clr4(uint8_t flags7) {
    return static_cast<uint8_t>(flags7 & P109_5_FLAG_CLR_BIT4);
}

/// @brief Select `r5` argument (`8` or `10`) from signed `entity + 114` (`0x06035054..0x06035062`).
inline constexpr uint32_t p109_5_select_r5_06034f40(int16_t val114) {
    return (val114 > 0) ? 8u : 10u;
}

} // namespace thor::game

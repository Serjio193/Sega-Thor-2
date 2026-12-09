#pragma once
/**
 * @file p111_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P111 Packet-5 (`0x0603C20A`, `0x06037C36`, `0x0606486E`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603C20A`, `0x06037C36`, and `0x0606486E`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P111_5_ENTITY_EXT_OFFSET = 0x00D4u;
inline constexpr uint32_t P111_5_ENTITY_VEL_X_OFFSET = 56u;
inline constexpr uint32_t P111_5_ENTITY_VEL_Y_OFFSET = 60u;
inline constexpr uint32_t P111_5_ENTITY_FIELD_68_OFFSET = 68u;
inline constexpr uint32_t P111_5_ENTITY_FIELD_104_OFFSET = 104u;

inline constexpr uint32_t P111_5_JUMP_TABLE_06085968 = 0x06085968u;

inline constexpr uint32_t P111_5_EXT_FLAG_OR_11 = 0x0Bu;
inline constexpr uint32_t P111_5_MASK_BIT1 = 2u;
inline constexpr uint32_t P111_5_MASK_36 = 36u;
inline constexpr uint16_t P111_5_DEFAULT_VAL_8 = 8u;

/// @brief Sign-extend an 8-bit guest value to 32-bit signed (`mov.b` load semantics).
inline constexpr int32_t p111_5_sx8(uint8_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend a 16-bit guest value to 32-bit signed (`mov.w` load semantics).
inline constexpr int32_t p111_5_sx16(uint16_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Compute `-(v << 1)` in 32-bit two's complement (`shll; neg` in `0x06037C36`).
inline constexpr uint32_t p111_5_neg_shll1(uint32_t v) {
    return 0u - (v << 1);
}

/// @brief Arithmetic shift right by 2 on a sign-extended 16-bit value (`shar; shar` in `0x0606486E`).
inline constexpr int16_t p111_5_shar2_i16(uint16_t v) {
    return static_cast<int16_t>(p111_5_sx16(v) >> 2);
}

} // namespace thor::game

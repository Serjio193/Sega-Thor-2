#pragma once
/**
 * @file p108_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P108 Packet 2 (`0x06066F2C`, `0x06033B8C`, `0x0603403A`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06066F2C`, `0x06033B8C`, and `0x0603403A` entity update handlers.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P108_2_ENTITY_EXT_OFFSET = 0x00D4u;
inline constexpr uint32_t P108_2_TIMER_80_OFFSET = 0x0080u;
inline constexpr uint32_t P108_2_FLAG_BIT18 = 0x00040000u;

inline constexpr uint32_t P108_2_TBL_060862B8 = 0x060862B8u;
inline constexpr uint32_t P108_2_TBL_06085754 = 0x06085754u;

inline constexpr uint32_t P108_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P108_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P108_2_FUNC_0601BFD4 = 0x0601BFD4u;
inline constexpr uint32_t P108_2_FUNC_060332C8 = 0x060332C8u;
inline constexpr uint32_t P108_2_FUNC_06033778 = 0x06033778u;
inline constexpr uint32_t P108_2_FUNC_06033850 = 0x06033850u;
inline constexpr uint32_t P108_2_FUNC_06033880 = 0x06033880u;
inline constexpr uint32_t P108_2_FUNC_06033AC8 = 0x06033AC8u;
inline constexpr uint32_t P108_2_FUNC_06066BA4 = 0x06066BA4u;
inline constexpr uint32_t P108_2_FUNC_06066F04 = 0x06066F04u;

/// @brief Compute `15 - 2 * byte_val` for `r14 + 0x0080` (`0x0603405A..0x06034068`).
inline constexpr uint16_t p108_2_cooldown_15_minus_2(uint8_t byte_val) {
    return static_cast<uint16_t>(15 - 2 * static_cast<int32_t>(byte_val));
}

/// @brief Decrement a 16-bit timer with SH-2 `add #-1; exts.w` wraparound (`0x06034082..0x0603408A`).
inline constexpr int16_t p108_2_dec_i16_wrap(uint16_t val) {
    return static_cast<int16_t>(static_cast<uint16_t>(val - 1u));
}

} // namespace thor::game

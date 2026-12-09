#pragma once
/**
 * @file p112_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P112 Packet-2 (`0x06053FFA`, `0x0603F75E`, `0x002F804E`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` and `TH2_LOW`).
 * Covers: `0x06053FFA`, `0x0603F75E`, and `0x002F804E`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P112_2_ENTITY_TIMER_OFFSET_128 = 0x0080u;
inline constexpr uint32_t P112_2_ENTITY_SUB_OFFSET_212 = 0x00D4u;
inline constexpr uint8_t P112_2_FLAGS_CLEAR_BIT4_MASK = 0xEFu;
inline constexpr int32_t P112_2_WAIT_LIMIT_240 = 240;

inline constexpr uint32_t P112_2_CONST_0000F000 = 0x0000F000u;
inline constexpr uint32_t P112_2_DATA_06085EE0 = 0x06085EE0u;
inline constexpr uint32_t P112_2_ARG_0603EB1C = 0x0603EB1Cu;
inline constexpr uint32_t P112_2_BSRF_RET_002F8052 = 0x002F8052u;

inline constexpr uint32_t P112_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P112_2_FUNC_06017010 = 0x06017010u;
inline constexpr uint32_t P112_2_FUNC_06053BFA = 0x06053BFAu;
inline constexpr uint32_t P112_2_FUNC_06053E78 = 0x06053E78u;
inline constexpr uint32_t P112_2_FUNC_06053C10 = 0x06053C10u;
inline constexpr uint32_t P112_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P112_2_FUNC_06052BD2 = 0x06052BD2u;

inline constexpr uint32_t P112_2_FUNC_0603FAD6 = 0x0603FAD6u;
inline constexpr uint32_t P112_2_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P112_2_FUNC_0603EB7C = 0x0603EB7Cu;
inline constexpr uint32_t P112_2_FUNC_0603EE0A = 0x0603EE0Au;
inline constexpr uint32_t P112_2_FUNC_0603F6C0 = 0x0603F6C0u;
inline constexpr uint32_t P112_2_FUNC_0603F5B4 = 0x0603F5B4u;
inline constexpr uint32_t P112_2_FUNC_0603F6EE = 0x0603F6EEu;
inline constexpr uint32_t P112_2_FUNC_0603EFA8 = 0x0603EFA8u;
inline constexpr uint32_t P112_2_FUNC_0603F496 = 0x0603F496u;
inline constexpr uint32_t P112_2_FUNC_0600E384 = 0x0600E384u;

/// @brief Clear bit 4 (`0x10`) of an entity flag byte (`and #239, r0`).
inline constexpr uint8_t p112_2_clear_bit4(uint8_t flags) {
    return static_cast<uint8_t>(flags & P112_2_FLAGS_CLEAR_BIT4_MASK);
}

/// @brief Select signed 16-bit angle/turn delta (`+40` if bit 0 set, `-40` if clear) for `0x0603F75E`.
inline constexpr int16_t p112_2_select_turn_delta(uint32_t rng_val) {
    return (rng_val & 1u) != 0u ? int16_t{40} : int16_t{-40};
}

/// @brief Compute reload timer `12 - uint8_t(level)` stored to `@(128, r14)` in `0x0603F75E`.
inline constexpr int16_t p112_2_calc_reload_timer(uint8_t level) {
    return static_cast<int16_t>(12 - static_cast<int32_t>(level));
}

/// @brief Compute `bsrf r0` target address from `0x002F804E` (`0x002F8052 + r0`).
inline constexpr uint32_t p112_2_bsrf_target(uint32_t r0) {
    return P112_2_BSRF_RET_002F8052 + r0;
}

} // namespace thor::game

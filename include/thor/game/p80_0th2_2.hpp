#pragma once
/**
 * @file p80_0th2_2.hpp
 * @brief Recovered constants for Batch P80 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604FE50`, `0x0604FEDC`, `0x06062066`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P80_2_ADDR_06086130 = 0x06086130u;

inline constexpr uint32_t P80_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P80_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P80_2_FUNC_0601B18C = 0x0601B18Cu;
inline constexpr uint32_t P80_2_FUNC_0601B488 = 0x0601B488u;
inline constexpr uint32_t P80_2_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P80_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P80_2_FUNC_0604FB34 = 0x0604FB34u;
inline constexpr uint32_t P80_2_FUNC_0604FC08 = 0x0604FC08u;
inline constexpr uint32_t P80_2_FUNC_0606137A = 0x0606137Au;
inline constexpr uint32_t P80_2_FUNC_06062A0E = 0x06062A0Eu;
inline constexpr uint32_t P80_2_FUNC_06062B08 = 0x06062B08u;
inline constexpr uint32_t P80_2_FUNC_06062C6C = 0x06062C6Cu;
inline constexpr uint32_t P80_2_FUNC_06062DC2 = 0x06062DC2u;

/// @brief Shared timer-init + countdown step for `0x0604FE50` and `0x0604FEDC`.
inline constexpr bool p80_2_is_timer_expired(int16_t timer_after_dec) {
    return timer_after_dec <= 0;
}

} // namespace thor::game

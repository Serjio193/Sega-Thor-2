#pragma once
/**
 * @file p86_0th2_5.hpp
 * @brief Recovered constants for Batch P86 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603C42E`, `0x06035426`, `0x0604CDD2`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P86_5_ADDR_060857BC = 0x060857BCu;

inline constexpr uint32_t P86_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P86_5_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P86_5_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P86_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P86_5_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P86_5_FUNC_0601B6E2 = 0x0601B6E2u;
inline constexpr uint32_t P86_5_FUNC_0601BBE8 = 0x0601BBE8u;
inline constexpr uint32_t P86_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P86_5_FUNC_0604A658 = 0x0604A658u;

/// @brief Clear bits 0 and 18 (`& 0xFFFBFFFE`) in 32-bit actor flags (`0x0603C454`).
inline constexpr uint32_t p86_5_clear_flags(uint32_t v) {
    return v & 0xFFFBFFFEu;
}

} // namespace thor::game

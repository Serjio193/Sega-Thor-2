#pragma once
/**
 * @file p100_0th2_5.hpp
 * @brief Recovered constants and helpers for Batch P100 Packet-5 function (1 func).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604E176`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P100_5_ADDR_06085DD4 = 0x06085DD4u;

inline constexpr uint32_t P100_5_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P100_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P100_5_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P100_5_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P100_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P100_5_FUNC_0601715E = 0x0601715Eu;
inline constexpr uint32_t P100_5_FUNC_0601B348 = 0x0601B348u;
inline constexpr uint32_t P100_5_FUNC_0601B6EC = 0x0601B6ECu;
inline constexpr uint32_t P100_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P100_5_FUNC_0604D1AC = 0x0604D1ACu;
inline constexpr uint32_t P100_5_FUNC_0604D4A8 = 0x0604D4A8u;
inline constexpr uint32_t P100_5_FUNC_0604D7C0 = 0x0604D7C0u;
inline constexpr uint32_t P100_5_FUNC_0604F9EE = 0x0604F9EEu;

/// @brief Compute `36 - (u8(val) << 1)` (`0x0604E242`).
inline constexpr int32_t p100_5_timer_36(uint8_t val) {
    return 36 - (static_cast<int32_t>(val) << 1);
}

} // namespace thor::game

#pragma once
/**
 * @file p99_0th2_3.hpp
 * @brief Recovered constants and helpers for Batch P99 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604472A`, `0x0604DED0`, `0x0606501C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P99_3_ADDR_06085DD4 = 0x06085DD4u;
inline constexpr uint32_t P99_3_ADDR_060861F8 = 0x060861F8u;
inline constexpr uint32_t P99_3_ADDR_060886F2 = 0x060886F2u;
inline constexpr uint32_t P99_3_ADDR_06088AF1 = 0x06088AF1u;
inline constexpr uint32_t P99_3_ADDR_06088AFE = 0x06088AFEu;
inline constexpr uint32_t P99_3_ADDR_06088B03 = 0x06088B03u;
inline constexpr uint32_t P99_3_ADDR_06088B04 = 0x06088B04u;
inline constexpr uint32_t P99_3_ADDR_060964B4 = 0x060964B4u;
inline constexpr uint32_t P99_3_ADDR_060964B8 = 0x060964B8u;
inline constexpr uint32_t P99_3_ADDR_060B3D18 = 0x060B3D18u;

inline constexpr uint32_t P99_3_FUNC_06007854 = 0x06007854u;
inline constexpr uint32_t P99_3_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P99_3_FUNC_0600A26E = 0x0600A26Eu;
inline constexpr uint32_t P99_3_FUNC_0600A2EE = 0x0600A2EEu;
inline constexpr uint32_t P99_3_FUNC_0600A384 = 0x0600A384u;
inline constexpr uint32_t P99_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P99_3_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P99_3_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P99_3_FUNC_0600ED3C = 0x0600ED3Cu;
inline constexpr uint32_t P99_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P99_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P99_3_FUNC_060446AC = 0x060446ACu;
inline constexpr uint32_t P99_3_FUNC_0604D1AC = 0x0604D1ACu;
inline constexpr uint32_t P99_3_FUNC_0604D4A8 = 0x0604D4A8u;
inline constexpr uint32_t P99_3_FUNC_0604D7C0 = 0x0604D7C0u;
inline constexpr uint32_t P99_3_FUNC_0604E074 = 0x0604E074u;
inline constexpr uint32_t P99_3_FUNC_0604F9EE = 0x0604F9EEu;
inline constexpr uint32_t P99_3_FUNC_0606491C = 0x0606491Cu;
inline constexpr uint32_t P99_3_FUNC_060652E4 = 0x060652E4u;
inline constexpr uint32_t P99_3_FUNC_06065380 = 0x06065380u;
inline constexpr uint32_t P99_3_FUNC_060654A4 = 0x060654A4u;
inline constexpr uint32_t P99_3_FUNC_0606E008 = 0x0606E008u;

/// @brief Step and clamp signed velocity to `[-0x00016000, +0x00016000]` (`0x06044772`).
inline constexpr int32_t p99_3_step_vel_16000(int32_t cur, bool pos) {
    int32_t next = cur + (pos ? 0x1000 : -0x1000);
    if (next > 0x00016000) return 0x00016000;
    if (next < -0x00016000) return -0x00016000;
    return next;
}

} // namespace thor::game

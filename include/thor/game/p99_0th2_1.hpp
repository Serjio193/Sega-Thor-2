#pragma once
/**
 * @file p99_0th2_1.hpp
 * @brief Recovered constants and helpers for Batch P99 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605FFD6`, `0x0603E600`, `0x06054192`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P99_1_ADDR_060859A0 = 0x060859A0u;
inline constexpr uint32_t P99_1_ADDR_06088B0A = 0x06088B0Au;

inline constexpr uint32_t P99_1_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P99_1_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P99_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P99_1_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P99_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P99_1_FUNC_06014C64 = 0x06014C64u;
inline constexpr uint32_t P99_1_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P99_1_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P99_1_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P99_1_FUNC_0601B18C = 0x0601B18Cu;
inline constexpr uint32_t P99_1_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P99_1_FUNC_0601B1E8 = 0x0601B1E8u;
inline constexpr uint32_t P99_1_FUNC_0601B23A = 0x0601B23Au;
inline constexpr uint32_t P99_1_FUNC_0601B5C6 = 0x0601B5C6u;
inline constexpr uint32_t P99_1_FUNC_0601B6E2 = 0x0601B6E2u;
inline constexpr uint32_t P99_1_FUNC_0601BBE8 = 0x0601BBE8u;
inline constexpr uint32_t P99_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P99_1_FUNC_0603C204 = 0x0603C204u;
inline constexpr uint32_t P99_1_FUNC_06053BFA = 0x06053BFAu;
inline constexpr uint32_t P99_1_FUNC_06053C10 = 0x06053C10u;
inline constexpr uint32_t P99_1_FUNC_06054094 = 0x06054094u;
inline constexpr uint32_t P99_1_FUNC_06054206 = 0x06054206u;
inline constexpr uint32_t P99_1_FUNC_06054360 = 0x06054360u;
inline constexpr uint32_t P99_1_FUNC_0605447E = 0x0605447Eu;
inline constexpr uint32_t P99_1_FUNC_060544C8 = 0x060544C8u;

/// @brief Wrap angle step `+60` into `[-0x00B4, +0x00B4]` (`0x06054284`).
inline constexpr int16_t p99_1_step_angle_60(int16_t angle) {
    int32_t next = static_cast<int32_t>(angle) + 60;
    if (next > 0x00B4) next -= 0x0168;
    return static_cast<int16_t>(next);
}

} // namespace thor::game

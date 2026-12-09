#pragma once
/**
 * @file p104_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P104 Packet-3 (`0x06060A6C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06060A6C` (338 insns).
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P104_3_ADDR_0606120A = 0x0606120Au;
inline constexpr uint32_t P104_3_ADDR_0606122A = 0x0606122Au;
inline constexpr uint32_t P104_3_ADDR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P104_3_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P104_3_ADDR_060917B6 = 0x060917B6u;

inline constexpr uint32_t P104_3_FUNC_06005CB6 = 0x06005CB6u;
inline constexpr uint32_t P104_3_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P104_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P104_3_FUNC_06014C64 = 0x06014C64u;
inline constexpr uint32_t P104_3_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P104_3_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P104_3_FUNC_0601C534 = 0x0601C534u;
inline constexpr uint32_t P104_3_FUNC_0601C53A = 0x0601C53Au;
inline constexpr uint32_t P104_3_FUNC_0601C558 = 0x0601C558u;
inline constexpr uint32_t P104_3_FUNC_0601C638 = 0x0601C638u;
inline constexpr uint32_t P104_3_FUNC_0601CB3E = 0x0601CB3Eu;
inline constexpr uint32_t P104_3_FUNC_0606DD04 = 0x0606DD04u;

/// @brief Advance degree angle by 30 and wrap into `[-180, 180]` (`0x06060B98..0x06060B9E`).
inline constexpr int32_t p104_3_wrap_angle_180(int32_t angle) {
    angle += 30;
    if (angle > 180) {
        angle -= 360;
    }
    return angle;
}

/// @brief Signed division by 4 truncating toward zero (`0x06060D0A..0x06060D16`).
inline constexpr int32_t p104_3_div4_trunc(int16_t val) {
    int32_t v = static_cast<int32_t>(val);
    if (v < 0) {
        v += 3;
    }
    return v >> 2;
}

/// @brief Compute `timer80 - 182` for `0x0606DD04` `r1` input (`0x06060C76..0x06060C7E`).
inline constexpr int32_t p104_3_timer_delta_182(int16_t timer80) {
    return static_cast<int32_t>(timer80) - 182;
}

/// @brief Compute `(val88 / 4) + ((timer80 - 480) << 1)` (`0x06060D06..0x06060D22`).
inline constexpr int32_t p104_3_trail_offset(int16_t val88, int16_t timer80) {
    return p104_3_div4_trunc(val88) + ((static_cast<int32_t>(timer80) - 480) << 1);
}

} // namespace thor::game

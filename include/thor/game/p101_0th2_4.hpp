#pragma once
/**
 * @file p101_0th2_4.hpp
 * @brief Recovered constants and pure arithmetic helpers for Batch P101 Packet-4 (`0x06057798`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06057798` (578 instructions, state-machine dispatcher for actor state `+126`).
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P101_4_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P101_4_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P101_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P101_4_FUNC_0601A854 = 0x0601A854u;
inline constexpr uint32_t P101_4_FUNC_06057AD0 = 0x06057AD0u;
inline constexpr uint32_t P101_4_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P101_4_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P101_4_FUNC_06077988 = 0x06077988u;

/// @brief Scale signed 32-bit trig value by `31 / 16` via arithmetic right shift (`0x060578BA..0x060578CC`).
inline constexpr int32_t p101_4_scale_31_div16(int32_t v) {
    const uint32_t uv = static_cast<uint32_t>(v);
    return static_cast<int32_t>((uv << 5) - uv) >> 4;
}

/// @brief Scale signed 32-bit trig value by `26 / 16` via arithmetic right shift (`0x060578DA..0x060578E8`).
inline constexpr int32_t p101_4_scale_26_div16(int32_t v) {
    return static_cast<int32_t>(static_cast<uint32_t>(v) * 26u) >> 4;
}

/// @brief Compute vertical velocity step `((rng & 3) + 12) * 0x0000F000` in state 5 (`0x060578F0..0x060578FC`).
inline constexpr uint32_t p101_4_vz_step_case5(uint32_t rng) {
    return ((rng & 3u) + 12u) * 0x0000F000u;
}

/// @brief Scale signed 32-bit trig value by `15 / 16` via arithmetic right shift (`0x06057A02..0x06057A14`).
inline constexpr int32_t p101_4_scale_15_div16(int32_t v) {
    const uint32_t uv = static_cast<uint32_t>(v);
    return static_cast<int32_t>((uv << 4) - uv) >> 4;
}

/// @brief Scale signed 32-bit trig value by `12 / 16` via arithmetic right shift (`0x06057A1E..0x06057A2E`).
inline constexpr int32_t p101_4_scale_12_div16(int32_t v) {
    const uint32_t uv = static_cast<uint32_t>(v);
    return static_cast<int32_t>((uv * 3u) << 2) >> 4;
}

/// @brief Truncating division by 8 toward zero for signed 16-bit values (`0x06057A3E..0x06057A52`).
inline constexpr int32_t p101_4_trunc_div8(int16_t v) {
    const int32_t s = static_cast<int32_t>(v);
    return (s >= 0 ? s : s + 7) >> 3;
}

/// @brief Compute `0x0200 + u8(val) * 10` (`0x06057A6C..0x06057A7A`).
inline constexpr int32_t p101_4_scale_10(uint8_t val) {
    return static_cast<int32_t>(0x0200u + static_cast<uint32_t>(val) * 10u);
}

} // namespace thor::game

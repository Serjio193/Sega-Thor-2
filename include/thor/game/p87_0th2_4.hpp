#pragma once
/**
 * @file p87_0th2_4.hpp
 * @brief Recovered constants for Batch P87 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603269C`, `0x0606A56C`, `0x06042BF0`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P87_4_ADDR_06085A70 = 0x06085A70u;
inline constexpr uint32_t P87_4_ADDR_06086428 = 0x06086428u;

inline constexpr uint32_t P87_4_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P87_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P87_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P87_4_FUNC_06018090 = 0x06018090u;
inline constexpr uint32_t P87_4_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P87_4_FUNC_0601980E = 0x0601980Eu;
inline constexpr uint32_t P87_4_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P87_4_FUNC_0601A854 = 0x0601A854u;
inline constexpr uint32_t P87_4_FUNC_0601A94A = 0x0601A94Au;
inline constexpr uint32_t P87_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P87_4_FUNC_06041B44 = 0x06041B44u;
inline constexpr uint32_t P87_4_FUNC_0604336E = 0x0604336Eu;
inline constexpr uint32_t P87_4_FUNC_060699A4 = 0x060699A4u;

/// @brief Decrement 32-bit step by `0x0F00` clamping at 0 (`0x060326F0`).
inline constexpr uint32_t p87_4_dec_clamp0(uint32_t v) {
    const int32_t next = static_cast<int32_t>(v) - 0x0F00;
    return (next >= 0) ? static_cast<uint32_t>(next) : 0u;
}

} // namespace thor::game

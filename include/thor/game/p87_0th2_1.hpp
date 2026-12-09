#pragma once
/**
 * @file p87_0th2_1.hpp
 * @brief Recovered constants for Batch P87 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060582E8`, `0x06061270`, `0x06040336`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P87_1_ADDR_06085A3C = 0x06085A3Cu;
inline constexpr uint32_t P87_1_ADDR_06085F40 = 0x06085F40u;
inline constexpr uint32_t P87_1_ADDR_06086130 = 0x06086130u;
inline constexpr uint32_t P87_1_ADDR_06088AF8 = 0x06088AF8u;
inline constexpr uint32_t P87_1_ADDR_06088AFC = 0x06088AFCu;

inline constexpr uint32_t P87_1_FUNC_06005CB6 = 0x06005CB6u;
inline constexpr uint32_t P87_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P87_1_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P87_1_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P87_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P87_1_FUNC_0601CE06 = 0x0601CE06u;
inline constexpr uint32_t P87_1_FUNC_0601CE64 = 0x0601CE64u;
inline constexpr uint32_t P87_1_FUNC_0603EB1C = 0x0603EB1Cu;
inline constexpr uint32_t P87_1_FUNC_0603EB7C = 0x0603EB7Cu;
inline constexpr uint32_t P87_1_FUNC_0603EECC = 0x0603EECCu;
inline constexpr uint32_t P87_1_FUNC_06058294 = 0x06058294u;
inline constexpr uint32_t P87_1_FUNC_06061A6C = 0x06061A6Cu;

/// @brief Compute `ld8(r14+101) ^ 2` (`0x0604036C`).
inline constexpr uint8_t p87_1_xor2(uint8_t v) {
    return static_cast<uint8_t>(v ^ 2u);
}

} // namespace thor::game

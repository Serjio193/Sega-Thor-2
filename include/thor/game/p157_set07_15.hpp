#pragma once
/** @file p157_set07_15.hpp Address contracts for SET07 packet-15 entries. */
#include <cstdint>

namespace thor::game {
/// @brief Entry 0x060E24D6: adjusts R4 by +28 and tail-calls 0x060E2AD4.
inline constexpr uint32_t P157_SET07_15_ENTRY_060E24D6 = 0x060E24D6u;
/// @brief Entry 0x060DDE88: calls 0x060DDE74 with R4=0xBE1, clears 0x060E75B4.
inline constexpr uint32_t P157_SET07_15_ENTRY_060DDE88 = 0x060DDE88u;
/// @brief Entry 0x060D8F48: calls 0x060D8E58 on high/low halves of R4.
inline constexpr uint32_t P157_SET07_15_ENTRY_060D8F48 = 0x060D8F48u;
/// @brief Entry 0x060E0D8C: forwards R4->R1, R2=0x060E5EE4, R0=8 to 0x060D947C.
inline constexpr uint32_t P157_SET07_15_ENTRY_060E0D8C = 0x060E0D8Cu;
/// @brief Entry 0x060E0DA2: allocates 8 stack bytes in R6 and calls 0x060E0DB4.
inline constexpr uint32_t P157_SET07_15_ENTRY_060E0DA2 = 0x060E0DA2u;

/// @brief Tail-call target of 0x060E24D6 (already native in P153).
inline constexpr uint32_t P157_SET07_15_TARGET_060E2AD4 = 0x060E2AD4u;
/// @brief Call target of 0x060DDE88 (already native in P157 packet 2).
inline constexpr uint32_t P157_SET07_15_TARGET_060DDE74 = 0x060DDE74u;
/// @brief Call/tail target of 0x060D8F48; remains on authoritative fallback.
inline constexpr uint32_t P157_SET07_15_TARGET_060D8E58 = 0x060D8E58u;
/// @brief Call target of 0x060E0D8C; remains on authoritative fallback.
inline constexpr uint32_t P157_SET07_15_TARGET_060D947C = 0x060D947Cu;
/// @brief Call target of 0x060E0DA2; remains on authoritative fallback.
inline constexpr uint32_t P157_SET07_15_TARGET_060E0DB4 = 0x060E0DB4u;

/// @brief Return PCs installed before BSR/JSR inside packet-15 entries.
inline constexpr uint32_t P157_SET07_15_RET_060DDE90 = 0x060DDE90u;
inline constexpr uint32_t P157_SET07_15_RET_060D8F52 = 0x060D8F52u;
inline constexpr uint32_t P157_SET07_15_RET_060E0D98 = 0x060E0D98u;
inline constexpr uint32_t P157_SET07_15_RET_060E0DAC = 0x060E0DACu;

/// @brief Fixed HWRAM addresses accessed by packet-15 entries.
inline constexpr uint32_t P157_SET07_15_ADDR_060E75B4 = 0x060E75B4u;
inline constexpr uint32_t P157_SET07_15_ADDR_060E5EE4 = 0x060E5EE4u;
} // namespace thor::game

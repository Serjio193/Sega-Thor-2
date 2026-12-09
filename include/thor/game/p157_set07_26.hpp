#pragma once
/** @file p157_set07_26.hpp Address contracts for SET07 packet-26 entries. */
#include <cstdint>

namespace thor::game {
/// @brief Entry 0x060D973C: unrolled 4-byte-stride byte copy of R0 bytes from R2 to R1.
inline constexpr uint32_t P157_SET07_26_ENTRY_060D973C = 0x060D973Cu;
/// @brief Entry 0x060DE21E: stream/slot setup using global 0x060E75B8 and tail-calling 0x060DEF96.
inline constexpr uint32_t P157_SET07_26_ENTRY_060DE21E = 0x060DE21Eu;
/// @brief Entry 0x060DE474: dispatches slot callback at *(table+12) and calls/tail-calls 0x060DEF96.
inline constexpr uint32_t P157_SET07_26_ENTRY_060DE474 = 0x060DE474u;
/// @brief Entry 0x060E2CC6: checks 0x060E3434 and 0x060E3B52, returning 1 if both return 0.
inline constexpr uint32_t P157_SET07_26_ENTRY_060E2CC6 = 0x060E2CC6u;
/// @brief Entry 0x060E32BC: runs 0x060E5BFC, 0x060E5B3C, and 0x060E45E2; returns 0 or -10.
inline constexpr uint32_t P157_SET07_26_ENTRY_060E32BC = 0x060E32BCu;

/// @brief Callee and tail-jump targets dispatched inside packet-26 entries (authoritative fallback).
inline constexpr uint32_t P157_SET07_26_TARGET_060D947C = 0x060D947Cu;
inline constexpr uint32_t P157_SET07_26_TARGET_060DEE68 = 0x060DEE68u;
inline constexpr uint32_t P157_SET07_26_TARGET_060DEF96 = 0x060DEF96u;
inline constexpr uint32_t P157_SET07_26_TARGET_060E3434 = 0x060E3434u;
inline constexpr uint32_t P157_SET07_26_TARGET_060E3B52 = 0x060E3B52u;
inline constexpr uint32_t P157_SET07_26_TARGET_060E5BFC = 0x060E5BFCu;
inline constexpr uint32_t P157_SET07_26_TARGET_060E5B3C = 0x060E5B3Cu;
inline constexpr uint32_t P157_SET07_26_TARGET_060E45E2 = 0x060E45E2u;

/// @brief Return PCs installed in PR before BSR/JSR inside packet-26 entries.
inline constexpr uint32_t P157_SET07_26_RET_060DE252 = 0x060DE252u;
inline constexpr uint32_t P157_SET07_26_RET_060DE256 = 0x060DE256u;
inline constexpr uint32_t P157_SET07_26_RET_060DE4A2 = 0x060DE4A2u;
inline constexpr uint32_t P157_SET07_26_RET_060DE4A8 = 0x060DE4A8u;
inline constexpr uint32_t P157_SET07_26_RET_060E2CDC = 0x060E2CDCu;
inline constexpr uint32_t P157_SET07_26_RET_060E2CFE = 0x060E2CFEu;
inline constexpr uint32_t P157_SET07_26_RET_060E32CA = 0x060E32CAu;
inline constexpr uint32_t P157_SET07_26_RET_060E32E0 = 0x060E32E0u;
inline constexpr uint32_t P157_SET07_26_RET_060E32F4 = 0x060E32F4u;

/// @brief Guest global pointer (Master SH-2 WRAM-H) read by 0x060DE21E and 0x060DE474.
inline constexpr uint32_t P157_SET07_26_ADDR_STATE_060E75B8 = 0x060E75B8u;
} // namespace thor::game

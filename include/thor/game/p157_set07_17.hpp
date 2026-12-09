#pragma once
/** @file p157_set07_17.hpp Address contracts for SET07 packet-17 entries. */
#include <cstdint>

namespace thor::game {
/// @brief Entry 0x060E16FA: dispatches via table 0x060E5EF4 with R6=0, R5=0xFFFF.
inline constexpr uint32_t P157_SET07_17_ENTRY_060E16FA = 0x060E16FAu;
/// @brief Entry 0x060E45E2: calls 0x060DDAD8 on a 12-byte stack buffer, stores byte to *(0x060E763C)+0x40.
inline constexpr uint32_t P157_SET07_17_ENTRY_060E45E2 = 0x060E45E2u;
/// @brief Entry 0x060DDD74: calls 0x060E0D8C, writes byte 5 at @R15, calls 0x060E0DA2.
inline constexpr uint32_t P157_SET07_17_ENTRY_060DDD74 = 0x060DDD74u;
/// @brief Entry 0x060E3B52: polls 0x060E3984 while R0==1 bracketed by 0x060E3B4A calls.
inline constexpr uint32_t P157_SET07_17_ENTRY_060E3B52 = 0x060E3B52u;
/// @brief Entry 0x060E16DC: advances R4+=12 and tail-jumps via table 0x060E5EF4.
inline constexpr uint32_t P157_SET07_17_ENTRY_060E16DC = 0x060E16DCu;

/// @brief Call targets invoked by packet-17 entries (dispatched via runtime/fallback).
inline constexpr uint32_t P157_SET07_17_TARGET_060DDAD8 = 0x060DDAD8u;
inline constexpr uint32_t P157_SET07_17_TARGET_060E0D8C = 0x060E0D8Cu;
inline constexpr uint32_t P157_SET07_17_TARGET_060E0DA2 = 0x060E0DA2u;
inline constexpr uint32_t P157_SET07_17_TARGET_060E3B4A = 0x060E3B4Au;
inline constexpr uint32_t P157_SET07_17_TARGET_060E3984 = 0x060E3984u;

/// @brief Return PCs installed before JSR/BSR inside packet-17 entries.
inline constexpr uint32_t P157_SET07_17_RET_060E45EC = 0x060E45ECu;
inline constexpr uint32_t P157_SET07_17_RET_060DDD7E = 0x060DDD7Eu;
inline constexpr uint32_t P157_SET07_17_RET_060DDD8C = 0x060DDD8Cu;
inline constexpr uint32_t P157_SET07_17_RET_060E3B5C = 0x060E3B5Cu;
inline constexpr uint32_t P157_SET07_17_RET_060E3B60 = 0x060E3B60u;
inline constexpr uint32_t P157_SET07_17_RET_060E3B7C = 0x060E3B7Cu;

/// @brief Fixed HWRAM dispatch table and pointer cell used by packet-17 entries.
inline constexpr uint32_t P157_SET07_17_TABLE_060E5EF4 = 0x060E5EF4u;
inline constexpr uint32_t P157_SET07_17_PTR_060E763C = 0x060E763Cu;
} // namespace thor::game

#pragma once
/** @file p157_set07_19.hpp Address contracts for SET07 packet-19 entries. */
#include <cstdint>

namespace thor::game {
/// @brief Entry 0x060E1734: load @(28,R5) index, tail-jump via table 0x060E5EF4 (+8) with R5+=28.
inline constexpr uint32_t P157_SET07_19_ENTRY_060E1734 = 0x060E1734u;
/// @brief Entry 0x060E175C: advance R4+=12, load @(28,R4) index, tail-jump via table 0x060E5EF4 (+12).
inline constexpr uint32_t P157_SET07_19_ENTRY_060E175C = 0x060E175Cu;
/// @brief Entry 0x060E1714: advance R4+=12, load @(28,R4) index, tail-jump via table 0x060E5EF4 (+4).
inline constexpr uint32_t P157_SET07_19_ENTRY_060E1714 = 0x060E1714u;
/// @brief Entry 0x060D8D70: write " \0" at 0x060E5F66, call 0x060D8C20 with R4=0x060E5F66, R5=R6=0xFFFF, R7=7.
inline constexpr uint32_t P157_SET07_19_ENTRY_060D8D70 = 0x060D8D70u;
/// @brief Entry 0x060D8404: call 0x060D9CF8(0x060EB214) and 0x060D9E82(0,0,0,0x13F,stack:0xDF), clear 0x060EB265.
inline constexpr uint32_t P157_SET07_19_ENTRY_060D8404 = 0x060D8404u;

/// @brief Callee targets invoked via BSR/JSR inside packet-19 entries (authoritative fallback).
inline constexpr uint32_t P157_SET07_19_TARGET_060D8C20 = 0x060D8C20u;
inline constexpr uint32_t P157_SET07_19_TARGET_060D9CF8 = 0x060D9CF8u;
inline constexpr uint32_t P157_SET07_19_TARGET_060D9E82 = 0x060D9E82u;

/// @brief Return PCs installed in PR before BSR/JSR inside packet-19 entries.
inline constexpr uint32_t P157_SET07_19_RET_060D8D8C = 0x060D8D8Cu;
inline constexpr uint32_t P157_SET07_19_RET_060D840E = 0x060D840Eu;
inline constexpr uint32_t P157_SET07_19_RET_060D841E = 0x060D841Eu;

/// @brief Fixed HWRAM dispatch table and data addresses used by packet-19 entries.
inline constexpr uint32_t P157_SET07_19_TABLE_060E5EF4 = 0x060E5EF4u;
inline constexpr uint32_t P157_SET07_19_BUF_060E5F66   = 0x060E5F66u;
inline constexpr uint32_t P157_SET07_19_PTR_060EB214   = 0x060EB214u;
inline constexpr uint32_t P157_SET07_19_FLAG_060EB265  = 0x060EB265u;
} // namespace thor::game

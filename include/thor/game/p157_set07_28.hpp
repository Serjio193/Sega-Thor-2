#pragma once
/**
 * @file p157_set07_28.hpp
 * @brief Address contracts for SET07 packet-28 entries (Master SH-2 AOT-verified).
 * Scope: entry points, JSR/BSR callee targets, and return PCs; no Saturn MMIO.
 */
#include <cstdint>

namespace thor::game {
/// @brief Entry 0x060DE4FA: validate R4, query via 0x060DE544, and dispatch 0x060D93D4.
inline constexpr uint32_t P157_SET07_28_ENTRY_060DE4FA = 0x060DE4FAu;
/// @brief Entry 0x060E51E8: build 0x53 packet via 0x060E0D8C/0x060E5234 and mask 24-bit result at *R4.
inline constexpr uint32_t P157_SET07_28_ENTRY_060E51E8 = 0x060E51E8u;
/// @brief Entry 0x060E127C: two-stage 2-byte read via 0x060E116C returning sign-extended 16-bit value.
inline constexpr uint32_t P157_SET07_28_ENTRY_060E127C = 0x060E127Cu;
/// @brief Entry 0x060E12C0: two-stage 4-byte read via 0x060E116C returning 32-bit value.
inline constexpr uint32_t P157_SET07_28_ENTRY_060E12C0 = 0x060E12C0u;
/// @brief Entry 0x060E53B0: init 8-byte slot via 0x060E0D8C, pack tag 0x60 + R4/R5 bytes, send 0x40 via 0x060E0DA2.
inline constexpr uint32_t P157_SET07_28_ENTRY_060E53B0 = 0x060E53B0u;

/// @brief Callee targets dispatched via BSR/JSR inside packet-28 entries (authoritative fallback if unpromoted).
inline constexpr uint32_t P157_SET07_28_TARGET_060DEF96 = 0x060DEF96u;
inline constexpr uint32_t P157_SET07_28_TARGET_060DE544 = 0x060DE544u;
inline constexpr uint32_t P157_SET07_28_TARGET_060D93D4 = 0x060D93D4u;
inline constexpr uint32_t P157_SET07_28_TARGET_060E116C = 0x060E116Cu;
inline constexpr uint32_t P157_SET07_28_TARGET_060E0D8C = 0x060E0D8Cu;
inline constexpr uint32_t P157_SET07_28_TARGET_060E5234 = 0x060E5234u;
inline constexpr uint32_t P157_SET07_28_TARGET_060E0DA2 = 0x060E0DA2u;

/// @brief Return PCs installed in PR before BSR/JSR inside packet-28 entries.
inline constexpr uint32_t P157_SET07_28_RET_060DE508 = 0x060DE508u;
inline constexpr uint32_t P157_SET07_28_RET_060DE518 = 0x060DE518u;
inline constexpr uint32_t P157_SET07_28_RET_060DE52A = 0x060DE52Au;
inline constexpr uint32_t P157_SET07_28_RET_060DE538 = 0x060DE538u;
inline constexpr uint32_t P157_SET07_28_RET_060E51F6 = 0x060E51F6u;
inline constexpr uint32_t P157_SET07_28_RET_060E5208 = 0x060E5208u;
inline constexpr uint32_t P157_SET07_28_RET_060E128E = 0x060E128Eu;
inline constexpr uint32_t P157_SET07_28_RET_060E12A6 = 0x060E12A6u;
inline constexpr uint32_t P157_SET07_28_RET_060E12D2 = 0x060E12D2u;
inline constexpr uint32_t P157_SET07_28_RET_060E12EA = 0x060E12EAu;
inline constexpr uint32_t P157_SET07_28_RET_060E53C0 = 0x060E53C0u;
inline constexpr uint32_t P157_SET07_28_RET_060E53E8 = 0x060E53E8u;
} // namespace thor::game

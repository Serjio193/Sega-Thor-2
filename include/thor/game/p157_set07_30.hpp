#pragma once
/**
 * @file p157_set07_30.hpp
 * @brief Address contracts for SET07 packet-30 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee/tail targets, return PCs, and guest data pointers.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060D8E10: formats signed 16-bit R4 via 0x060D8C20 and tail-jumps to 0x060D8E58.
inline constexpr uint32_t P157_SET07_30_ENTRY_060D8E10 = 0x060D8E10u;
/// @brief Entry 0x060D9048: formats signed 16-bit R4 via 0x060D8C20 and tail-jumps to 0x060D8FB6.
inline constexpr uint32_t P157_SET07_30_ENTRY_060D9048 = 0x060D9048u;
/// @brief Entry 0x060DDAE6: probes hardware/state via 0x060DDB3E and 0x060E0E68, returning status or -8.
inline constexpr uint32_t P157_SET07_30_ENTRY_060DDAE6 = 0x060DDAE6u;
/// @brief Entry 0x060DDD94: executes command 0x82/2 via 0x060DE010, calls 0x060DDDF4 on error, resets via 0x060DDE74.
inline constexpr uint32_t P157_SET07_30_ENTRY_060DDD94 = 0x060DDD94u;
/// @brief Entry 0x060E461C: polls 0x060DDE5A up to 0x5F34 times for bit 0x400, calling 0x060DDE60(0xFBFF) on match.
inline constexpr uint32_t P157_SET07_30_ENTRY_060E461C = 0x060E461Cu;

/// @brief Callee and tail-jump targets dispatched inside packet-30 entries (all authoritative fallback).
inline constexpr uint32_t P157_SET07_30_TARGET_060D8C20 = 0x060D8C20u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_30_TARGET_060D8E58 = 0x060D8E58u; ///< Authoritative fallback (tail).
inline constexpr uint32_t P157_SET07_30_TARGET_060D8FB6 = 0x060D8FB6u; ///< Authoritative fallback (tail).
inline constexpr uint32_t P157_SET07_30_TARGET_060DDB3E = 0x060DDB3Eu; ///< Authoritative fallback (uses SR).
inline constexpr uint32_t P157_SET07_30_TARGET_060E0E68 = 0x060E0E68u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_30_TARGET_060DE010 = 0x060DE010u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_30_TARGET_060DDDF4 = 0x060DDDF4u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_30_TARGET_060DDE74 = 0x060DDE74u; ///< Authoritative fallback (MMIO 0x25890008).
inline constexpr uint32_t P157_SET07_30_TARGET_060DDE5A = 0x060DDE5Au; ///< Authoritative fallback (MMIO 0x25890008).
inline constexpr uint32_t P157_SET07_30_TARGET_060DDE60 = 0x060DDE60u; ///< Authoritative fallback (MMIO 0x25890008).

/// @brief Return PCs installed in PR before BSR/JSR inside packet-30 entries.
inline constexpr uint32_t P157_SET07_30_RET_060D8E36 = 0x060D8E36u;
inline constexpr uint32_t P157_SET07_30_RET_060D8E4A = 0x060D8E4Au;
inline constexpr uint32_t P157_SET07_30_RET_060D906E = 0x060D906Eu;
inline constexpr uint32_t P157_SET07_30_RET_060D90A8 = 0x060D90A8u;
inline constexpr uint32_t P157_SET07_30_RET_060DDAF4 = 0x060DDAF4u;
inline constexpr uint32_t P157_SET07_30_RET_060DDB1E = 0x060DDB1Eu;
inline constexpr uint32_t P157_SET07_30_RET_060DDDAC = 0x060DDDACu;
inline constexpr uint32_t P157_SET07_30_RET_060DDDCC = 0x060DDDCCu;
inline constexpr uint32_t P157_SET07_30_RET_060DDDD4 = 0x060DDDD4u;
inline constexpr uint32_t P157_SET07_30_RET_060E463A = 0x060E463Au;
inline constexpr uint32_t P157_SET07_30_RET_060E4646 = 0x060E4646u;

/// @brief Guest string/data pointers referenced by 0x060D8E10 and 0x060D9048.
inline constexpr uint32_t P157_SET07_30_ADDR_060EBA1C = 0x060EBA1Cu;
inline constexpr uint32_t P157_SET07_30_ADDR_060EBA20 = 0x060EBA20u;

/// @brief Constants used by packet-30 entries.
inline constexpr uint32_t P157_SET07_30_MASK_U16 = 0xFFFFu;
inline constexpr uint32_t P157_SET07_30_CMD_RESET = 0xFFFDu;
inline constexpr uint32_t P157_SET07_30_POLL_ARG_R11 = 0xFBFFu;
inline constexpr uint32_t P157_SET07_30_POLL_LIMIT = 0x5F34u;
inline constexpr uint32_t P157_SET07_30_POLL_MASK = 0x0400u;

} // namespace thor::game

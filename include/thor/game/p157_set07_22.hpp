#pragma once
/** @file p157_set07_22.hpp Address contracts for SET07 packet-22 entries. */
#include <cstdint>

namespace thor::game {
/// @brief Entry 0x060E220A: stores R5 at @(84,R4), calls 0x060E29C4, clamps >=0, subtracts @(64,R14) into @(88,R14).
inline constexpr uint32_t P157_SET07_22_ENTRY_060E220A = 0x060E220Au;
/// @brief Entry 0x060E5996: initializes 8-byte stack slot via 0x060E0D8C, tags 0x11, calls 0x060E5916 and 0x060E0DA2.
inline constexpr uint32_t P157_SET07_22_ENTRY_060E5996 = 0x060E5996u;
/// @brief Entry 0x060D9B10: bounded NUL-padded byte copy (strncpy-like) from R5 to R4 up to R6 bytes, returning R4.
inline constexpr uint32_t P157_SET07_22_ENTRY_060D9B10 = 0x060D9B10u;
/// @brief Entry 0x060DF008: calls 0x060DEFD4; on -1 appends R4 to list at *(*0x060E75B8 + 52) and increments count.
inline constexpr uint32_t P157_SET07_22_ENTRY_060DF008 = 0x060DF008u;
/// @brief Entry 0x060E2A80: stores R5 at @(24,R4), calls 0x060D973C and 0x060E3220; tail-jumps 0x060E3B52 if R0==0.
inline constexpr uint32_t P157_SET07_22_ENTRY_060E2A80 = 0x060E2A80u;

/// @brief Global pointer storing base of active SET07 state structure.
inline constexpr uint32_t P157_SET07_22_PTR_060E75B8 = 0x060E75B8u;

/// @brief Callee targets dispatched via BSR/JSR/JMP inside packet-22 entries.
inline constexpr uint32_t P157_SET07_22_TARGET_060E29C4 = 0x060E29C4u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_22_TARGET_060E0D8C = 0x060E0D8Cu; ///< Promoted (packet 15).
inline constexpr uint32_t P157_SET07_22_TARGET_060E5916 = 0x060E5916u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_22_TARGET_060E0DA2 = 0x060E0DA2u; ///< Promoted (packet 15).
inline constexpr uint32_t P157_SET07_22_TARGET_060DEFD4 = 0x060DEFD4u; ///< Promoted (packet 11).
inline constexpr uint32_t P157_SET07_22_TARGET_060D973C = 0x060D973Cu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_22_TARGET_060E3220 = 0x060E3220u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_22_TARGET_060E3B52 = 0x060E3B52u; ///< Promoted (packet 17).

/// @brief Return PCs installed in PR before BSR/JSR inside packet-22 entries.
inline constexpr uint32_t P157_SET07_22_RET_060E221E = 0x060E221Eu;
inline constexpr uint32_t P157_SET07_22_RET_060E59A4 = 0x060E59A4u;
inline constexpr uint32_t P157_SET07_22_RET_060E59B6 = 0x060E59B6u;
inline constexpr uint32_t P157_SET07_22_RET_060E59C0 = 0x060E59C0u;
inline constexpr uint32_t P157_SET07_22_RET_060DF010 = 0x060DF010u;
inline constexpr uint32_t P157_SET07_22_RET_060E2A94 = 0x060E2A94u;
inline constexpr uint32_t P157_SET07_22_RET_060E2AA0 = 0x060E2AA0u;
} // namespace thor::game

#pragma once
/**
 * @file p157_set07_40.hpp
 * @brief Address contracts for SET07 packet-40 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest buffer addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060D8D94: format byte R4 as 2-char uppercase hex at 0x060E5F66 and call 0x060D8C20.
inline constexpr uint32_t P157_SET07_40_ENTRY_060D8D94 = 0x060D8D94u;
/// @brief Entry 0x060DF440: call 0x060DED34, then compute byte-offset via 0x060D92B8 and MUL.L.
inline constexpr uint32_t P157_SET07_40_ENTRY_060DF440 = 0x060DF440u;
/// @brief Entry 0x060E50F0: packet-0x50 helper calling 0x060E0D8C and 0x060E0D9E, unpacking 3 fields.
inline constexpr uint32_t P157_SET07_40_ENTRY_060E50F0 = 0x060E50F0u;
/// @brief Entry 0x060E5348: packet-0x56 helper calling 0x060E0D8C and 0x060E5234, unpacking 3 fields.
inline constexpr uint32_t P157_SET07_40_ENTRY_060E5348 = 0x060E5348u;
/// @brief Entry 0x060E571A: packet-0x73 helper calling 0x060E0D8C, 0x060E0D9E, and 0x060DDEC4.
inline constexpr uint32_t P157_SET07_40_ENTRY_060E571A = 0x060E571Au;

/// @brief Callee targets dispatched inside packet-40 entries.
inline constexpr uint32_t P157_SET07_40_TARGET_060D8C20 = 0x060D8C20u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_40_TARGET_060D92B8 = 0x060D92B8u; ///< Promoted in packet 6.
inline constexpr uint32_t P157_SET07_40_TARGET_060DDEC4 = 0x060DDEC4u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_40_TARGET_060DED34 = 0x060DED34u; ///< Promoted in packet 37.
inline constexpr uint32_t P157_SET07_40_TARGET_060E0D8C = 0x060E0D8Cu; ///< Promoted in packet 15.
inline constexpr uint32_t P157_SET07_40_TARGET_060E0D9E = 0x060E0D9Eu; ///< Promoted in p156.
inline constexpr uint32_t P157_SET07_40_TARGET_060E5234 = 0x060E5234u; ///< Promoted in packet 21.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-40 entries.
inline constexpr uint32_t P157_SET07_40_RET_060D8DEC = 0x060D8DECu;
inline constexpr uint32_t P157_SET07_40_RET_060DF450 = 0x060DF450u;
inline constexpr uint32_t P157_SET07_40_RET_060DF482 = 0x060DF482u;
inline constexpr uint32_t P157_SET07_40_RET_060E5102 = 0x060E5102u;
inline constexpr uint32_t P157_SET07_40_RET_060E5118 = 0x060E5118u;
inline constexpr uint32_t P157_SET07_40_RET_060E535A = 0x060E535Au;
inline constexpr uint32_t P157_SET07_40_RET_060E536C = 0x060E536Cu;
inline constexpr uint32_t P157_SET07_40_RET_060E572A = 0x060E572Au;
inline constexpr uint32_t P157_SET07_40_RET_060E5750 = 0x060E5750u;
inline constexpr uint32_t P157_SET07_40_RET_060E5780 = 0x060E5780u;

/// @brief Guest 3-byte ASCII hex buffer written by 0x060D8D94 (WRAM-H).
inline constexpr uint32_t P157_SET07_40_ADDR_HEXBUF_060E5F66 = 0x060E5F66u;

} // namespace thor::game

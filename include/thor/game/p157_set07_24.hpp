#pragma once
/**
 * @file p157_set07_24.hpp
 * @brief Address contracts for SET07 packet-24 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee/tail targets, return PCs, and guest globals.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060E3488: checks *(ctx+52)==-1, calls 0x060DDDF4 and 0x060E45E2.
inline constexpr uint32_t P157_SET07_24_ENTRY_060E3488 = 0x060E3488u;
/// @brief Entry 0x060E4B5C: folds signed angle into [0, 0x005A0000] and calls 0x060E4BA0.
inline constexpr uint32_t P157_SET07_24_ENTRY_060E4B5C = 0x060E4B5Cu;
/// @brief Entry 0x060E1784: zeroes stream header fields and calls 0x060E17C6 / 0x060E17BA.
inline constexpr uint32_t P157_SET07_24_ENTRY_060E1784 = 0x060E1784u;
/// @brief Entry 0x060DE98A: initializes struct or tail-jumps to 0x060DEF96(-11) if null.
inline constexpr uint32_t P157_SET07_24_ENTRY_060DE98A = 0x060DE98Au;
/// @brief Entry 0x060E1B30: computes clamped byte count via 0x060E2000 and calls 0x060E2012.
inline constexpr uint32_t P157_SET07_24_ENTRY_060E1B30 = 0x060E1B30u;

/// @brief Callee and tail-jump targets dispatched inside packet-24 entries.
inline constexpr uint32_t P157_SET07_24_TARGET_060DDDF4 = 0x060DDDF4u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_24_TARGET_060E45E2 = 0x060E45E2u; ///< Packet-17 entry or fallback.
inline constexpr uint32_t P157_SET07_24_TARGET_060E4BA0 = 0x060E4BA0u; ///< Authoritative fallback (uses MACL).
inline constexpr uint32_t P157_SET07_24_TARGET_060E17C6 = 0x060E17C6u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_24_TARGET_060E17BA = 0x060E17BAu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_24_TARGET_060DF040 = 0x060DF040u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_24_TARGET_060DEF1A = 0x060DEF1Au; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_24_TARGET_060DE474 = 0x060DE474u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_24_TARGET_060DEF96 = 0x060DEF96u; ///< Authoritative fallback (call + tail).
inline constexpr uint32_t P157_SET07_24_TARGET_060E2000 = 0x060E2000u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_24_TARGET_060E2012 = 0x060E2012u; ///< Authoritative fallback.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-24 entries.
inline constexpr uint32_t P157_SET07_24_RET_060E34A0 = 0x060E34A0u;
inline constexpr uint32_t P157_SET07_24_RET_060E34C6 = 0x060E34C6u;
inline constexpr uint32_t P157_SET07_24_RET_060E4B88 = 0x060E4B88u;
inline constexpr uint32_t P157_SET07_24_RET_060E17A8 = 0x060E17A8u;
inline constexpr uint32_t P157_SET07_24_RET_060E17B0 = 0x060E17B0u;
inline constexpr uint32_t P157_SET07_24_RET_060DE9AE = 0x060DE9AEu;
inline constexpr uint32_t P157_SET07_24_RET_060DE9B2 = 0x060DE9B2u;
inline constexpr uint32_t P157_SET07_24_RET_060DE9B6 = 0x060DE9B6u;
inline constexpr uint32_t P157_SET07_24_RET_060DE9BC = 0x060DE9BCu;
inline constexpr uint32_t P157_SET07_24_RET_060E1B5C = 0x060E1B5Cu;
inline constexpr uint32_t P157_SET07_24_RET_060E1B68 = 0x060E1B68u;
inline constexpr uint32_t P157_SET07_24_RET_060E1B6E = 0x060E1B6Eu;

/// @brief Guest global pointer read by 0x060E3488 (Master SH-2 WRAM-H).
inline constexpr uint32_t P157_SET07_24_ADDR_CTX_060E763C = 0x060E763Cu;

/// @brief Angle-folding constants used by 0x060E4B5C.
inline constexpr uint32_t P157_SET07_24_ANGLE_HALF_TURN = 0x00B40000u;
inline constexpr uint32_t P157_SET07_24_ANGLE_QUARTER_TURN = 0x005A0000u;

} // namespace thor::game

#pragma once
/**
 * @file p157_set07_37.hpp
 * @brief Address contracts for SET07 packet-37 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee/tail targets, return PCs, and guest globals.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DEB9C: validates R4, probes via 0x060DE5A8, stores R5 to *(R4+164), calls 0x060E17BA.
inline constexpr uint32_t P157_SET07_37_ENTRY_060DEB9C = 0x060DEB9Cu;
/// @brief Entry 0x060DED34: validates handle R4 against *(0x060E75B8)+0x98, copies 12-byte name via 0x060D9630.
inline constexpr uint32_t P157_SET07_37_ENTRY_060DED34 = 0x060DED34u;
/// @brief Entry 0x060E0EFC: searches 24-byte entry array R4 (count R6) for R5 via 0x060D9AD0.
inline constexpr uint32_t P157_SET07_37_ENTRY_060E0EFC = 0x060E0EFCu;
/// @brief Entry 0x060E33C6: queues 7-word request into *(0x060E763C)+0x30C and notifies 0x060E3D88.
inline constexpr uint32_t P157_SET07_37_ENTRY_060E33C6 = 0x060E33C6u;
/// @brief Entry 0x060DE544: probes stream R4 via 0x060DF4DA and zeroes *R5 when flags bits 3 and 4 are set.
inline constexpr uint32_t P157_SET07_37_ENTRY_060DE544 = 0x060DE544u;

/// @brief Callee and tail-jump targets dispatched inside packet-37 entries.
inline constexpr uint32_t P157_SET07_37_TARGET_060DEF96 = 0x060DEF96u; ///< Authoritative fallback (call & tail).
inline constexpr uint32_t P157_SET07_37_TARGET_060DE5A8 = 0x060DE5A8u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_37_TARGET_060E17BA = 0x060E17BAu; ///< Promoted in P153 set 2.
inline constexpr uint32_t P157_SET07_37_TARGET_060E0F6C = 0x060E0F6Cu; ///< Promoted in P151 set 2.
inline constexpr uint32_t P157_SET07_37_TARGET_060E0F58 = 0x060E0F58u; ///< Promoted in P151 set 2.
inline constexpr uint32_t P157_SET07_37_TARGET_060D9630 = 0x060D9630u; ///< Promoted in P157 packet 10.
inline constexpr uint32_t P157_SET07_37_TARGET_060D9AD0 = 0x060D9AD0u; ///< Promoted in P157 packet 10.
inline constexpr uint32_t P157_SET07_37_TARGET_060E3D88 = 0x060E3D88u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_37_TARGET_060DF4DA = 0x060DF4DAu; ///< Promoted in P157 packet 5.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-37 entries.
inline constexpr uint32_t P157_SET07_37_RET_060DEBAE = 0x060DEBAEu;
inline constexpr uint32_t P157_SET07_37_RET_060DEBC6 = 0x060DEBC6u;
inline constexpr uint32_t P157_SET07_37_RET_060DEBEA = 0x060DEBEAu;
inline constexpr uint32_t P157_SET07_37_RET_060DEBF0 = 0x060DEBF0u;
inline constexpr uint32_t P157_SET07_37_RET_060DED6A = 0x060DED6Au;
inline constexpr uint32_t P157_SET07_37_RET_060DED74 = 0x060DED74u;
inline constexpr uint32_t P157_SET07_37_RET_060DED7E = 0x060DED7Eu;
inline constexpr uint32_t P157_SET07_37_RET_060DED88 = 0x060DED88u;
inline constexpr uint32_t P157_SET07_37_RET_060E0F26 = 0x060E0F26u;
inline constexpr uint32_t P157_SET07_37_RET_060E3412 = 0x060E3412u;
inline constexpr uint32_t P157_SET07_37_RET_060DE558 = 0x060DE558u;
inline constexpr uint32_t P157_SET07_37_RET_060DE57E = 0x060DE57Eu;
inline constexpr uint32_t P157_SET07_37_RET_060DE59C = 0x060DE59Cu;

/// @brief Guest global pointers read by 0x060DED34 and 0x060E33C6 (Master SH-2 WRAM-H).
inline constexpr uint32_t P157_SET07_37_ADDR_060E75B8 = 0x060E75B8u;
inline constexpr uint32_t P157_SET07_37_ADDR_060E763C = 0x060E763Cu;

} // namespace thor::game

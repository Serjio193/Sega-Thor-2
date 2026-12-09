#pragma once
/**
 * @file p157_set07_48.hpp
 * @brief Address contracts for SET07 packet-48 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest global pointer addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DEDC4: store R4 at *0x060E75B8, call 0x060DEDAC, and clear stream table/fields.
inline constexpr uint32_t P157_SET07_48_ENTRY_060DEDC4 = 0x060DEDC4u;
/// @brief Entry 0x060DF39C: step/update active stream R4 via 0x060DE5A8, 0x060E2000, 0x060E1946/0x060E18C4.
inline constexpr uint32_t P157_SET07_48_ENTRY_060DF39C = 0x060DF39Cu;
/// @brief Entry 0x060E2074: clear/set bit0 of state+0xC4 around 0x060E2DFC and map error codes.
inline constexpr uint32_t P157_SET07_48_ENTRY_060E2074 = 0x060E2074u;
/// @brief Entry 0x060E4568: initialize 23-byte tables and zero/default fields in *0x060E763C.
inline constexpr uint32_t P157_SET07_48_ENTRY_060E4568 = 0x060E4568u;

/// @brief Callee targets dispatched inside packet-48 entries.
inline constexpr uint32_t P157_SET07_48_TARGET_060DE5A8 = 0x060DE5A8u; ///< Promoted in packet 42.
inline constexpr uint32_t P157_SET07_48_TARGET_060DEDAC = 0x060DEDACu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_48_TARGET_060E18C4 = 0x060E18C4u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_48_TARGET_060E1946 = 0x060E1946u; ///< Promoted in packet 42.
inline constexpr uint32_t P157_SET07_48_TARGET_060E2000 = 0x060E2000u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_48_TARGET_060E2DFC = 0x060E2DFCu; ///< Authoritative fallback.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-48 entries.
inline constexpr uint32_t P157_SET07_48_RET_060DEDD8 = 0x060DEDD8u;
inline constexpr uint32_t P157_SET07_48_RET_060DF3C8 = 0x060DF3C8u;
inline constexpr uint32_t P157_SET07_48_RET_060DF3DC = 0x060DF3DCu;
inline constexpr uint32_t P157_SET07_48_RET_060DF3E8 = 0x060DF3E8u;
inline constexpr uint32_t P157_SET07_48_RET_060DF3F6 = 0x060DF3F6u;
inline constexpr uint32_t P157_SET07_48_RET_060E2096 = 0x060E2096u;

/// @brief Guest global pointer addresses (WRAM-H) dereferenced by packet-48 entries.
inline constexpr uint32_t P157_SET07_48_ADDR_STATE_060E75B8 = 0x060E75B8u;
inline constexpr uint32_t P157_SET07_48_ADDR_STATE_060E763C = 0x060E763Cu;

} // namespace thor::game

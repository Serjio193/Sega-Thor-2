#pragma once
/**
 * @file p157_set07_46.hpp
 * @brief Address contracts for SET07 packet-46 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest global/struct addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060D97DC: convert IEEE-754 double on stack (8 bytes, popped) to signed int32 in R0.
inline constexpr uint32_t P157_SET07_46_ENTRY_060D97DC = 0x060D97DCu;
/// @brief Entry 0x060E1AB8: compute stream buffer size and allocate via 0x060D92B8, 0x060E2000, 0x060E1714.
inline constexpr uint32_t P157_SET07_46_ENTRY_060E1AB8 = 0x060E1AB8u;
/// @brief Entry 0x060E3708: validate/enqueue control command (0x00FFFFFF or 1) and trigger 0x060E41C0.
inline constexpr uint32_t P157_SET07_46_ENTRY_060E3708 = 0x060E3708u;
/// @brief Entry 0x060E5B3C: packet-0x43 helper calling 0x060E0D8C and 0x060E0D9E, unpacking 6 bytes.
inline constexpr uint32_t P157_SET07_46_ENTRY_060E5B3C = 0x060E5B3Cu;

/// @brief Callee targets dispatched inside packet-46 entries.
inline constexpr uint32_t P157_SET07_46_TARGET_060D92B8 = 0x060D92B8u; ///< Promoted in packet 6.
inline constexpr uint32_t P157_SET07_46_TARGET_060E0D8C = 0x060E0D8Cu; ///< Promoted in packet 15.
inline constexpr uint32_t P157_SET07_46_TARGET_060E0D9E = 0x060E0D9Eu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_46_TARGET_060E1714 = 0x060E1714u; ///< Promoted in dispatch.
inline constexpr uint32_t P157_SET07_46_TARGET_060E2000 = 0x060E2000u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_46_TARGET_060E41C0 = 0x060E41C0u; ///< Authoritative fallback.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-46 entries.
inline constexpr uint32_t P157_SET07_46_RET_060E1AF4 = 0x060E1AF4u;
inline constexpr uint32_t P157_SET07_46_RET_060E1AFA = 0x060E1AFAu;
inline constexpr uint32_t P157_SET07_46_RET_060E1B02 = 0x060E1B02u;
inline constexpr uint32_t P157_SET07_46_RET_060E1B1C = 0x060E1B1Cu;
inline constexpr uint32_t P157_SET07_46_RET_060E3774 = 0x060E3774u;
inline constexpr uint32_t P157_SET07_46_RET_060E5B4E = 0x060E5B4Eu;
inline constexpr uint32_t P157_SET07_46_RET_060E5B6E = 0x060E5B6Eu;

/// @brief Guest global pointer read by 0x060E3708 (WRAM-H).
inline constexpr uint32_t P157_SET07_46_ADDR_STATE_PTR_060E763C = 0x060E763Cu;

} // namespace thor::game

#pragma once
/** @file p157_set07_20.hpp Address contracts for SET07 packet-20 entries. */
#include <cstdint>

namespace thor::game {
/// @brief Entry 0x060E1D64: 6-arg stack wrapper calling 0x060E1C38 with R4=0.
inline constexpr uint32_t P157_SET07_20_ENTRY_060E1D64 = 0x060E1D64u;
/// @brief Entry 0x060E1D92: 6-arg stack wrapper calling 0x060E1C38 with R4=1.
inline constexpr uint32_t P157_SET07_20_ENTRY_060E1D92 = 0x060E1D92u;
/// @brief Entry 0x060DD8CC: state-1 counter check with tail jump to 0x060DB8CE.
inline constexpr uint32_t P157_SET07_20_ENTRY_060DD8CC = 0x060DD8CCu;
/// @brief Entry 0x060DEA30: lazy-init *(R4+40)==0 via 0x060E2484, returning *(R4+8).
inline constexpr uint32_t P157_SET07_20_ENTRY_060DEA30 = 0x060DEA30u;
/// @brief Entry 0x060D912C: calls 0x060DE270, optional 0x060D9194, and 0x060DE320.
inline constexpr uint32_t P157_SET07_20_ENTRY_060D912C = 0x060D912Cu;

/// @brief Unpromoted callee/tail targets kept on authoritative fallback.
inline constexpr uint32_t P157_SET07_20_TARGET_060E1C38 = 0x060E1C38u;
inline constexpr uint32_t P157_SET07_20_TARGET_060DB8CE = 0x060DB8CEu;
inline constexpr uint32_t P157_SET07_20_TARGET_060E2484 = 0x060E2484u;
inline constexpr uint32_t P157_SET07_20_TARGET_060DE270 = 0x060DE270u;
inline constexpr uint32_t P157_SET07_20_TARGET_060D9194 = 0x060D9194u;
inline constexpr uint32_t P157_SET07_20_TARGET_060DE320 = 0x060DE320u;

/// @brief Return PCs installed in PR before BSR/JSR inside packet-20 entries.
inline constexpr uint32_t P157_SET07_20_RET_060E1D82 = 0x060E1D82u;
inline constexpr uint32_t P157_SET07_20_RET_060E1DB0 = 0x060E1DB0u;
inline constexpr uint32_t P157_SET07_20_RET_060DEA48 = 0x060DEA48u;
inline constexpr uint32_t P157_SET07_20_RET_060D9138 = 0x060D9138u;
inline constexpr uint32_t P157_SET07_20_RET_060D9142 = 0x060D9142u;
inline constexpr uint32_t P157_SET07_20_RET_060D9148 = 0x060D9148u;
inline constexpr uint32_t P157_SET07_20_RET_060D9152 = 0x060D9152u;

/// @brief Guest globals accessed by 0x060DD8CC (Master SH-2 WRAM-H addresses).
inline constexpr uint32_t P157_SET07_20_ADDR_STATE_060E5FD4 = 0x060E5FD4u;
inline constexpr uint32_t P157_SET07_20_ADDR_LIMIT_060E5FDC = 0x060E5FDCu;
inline constexpr uint32_t P157_SET07_20_ADDR_COUNT_060E5FE0 = 0x060E5FE0u;
} // namespace thor::game

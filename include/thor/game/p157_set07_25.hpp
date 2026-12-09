#pragma once
/** @file p157_set07_25.hpp Address contracts for SET07 packet-25 entries. */
#include <cstdint>

namespace thor::game {
/// @brief Entry 0x060E2D66: calls 0x060E32FE(R4+12, R4+28) and 0x060E3B52; returns 1 iff both return 0.
inline constexpr uint32_t P157_SET07_25_ENTRY_060E2D66 = 0x060E2D66u;
/// @brief Entry 0x060DDA9C: stack-buffered sequence calling 0x060E0D8C, 0x060E0DB4, 0x060E0E68.
inline constexpr uint32_t P157_SET07_25_ENTRY_060DDA9C = 0x060DDA9Cu;
/// @brief Entry 0x060DE4B2: null-guarded compare via 0x060DE474, 0x060DE544, and 0x060DEF96.
inline constexpr uint32_t P157_SET07_25_ENTRY_060DE4B2 = 0x060DE4B2u;
/// @brief Entry 0x060E36BE: slot index [0, 24) check against *(0x060E763C), calling 0x060E526C and 0x060E45E2.
inline constexpr uint32_t P157_SET07_25_ENTRY_060E36BE = 0x060E36BEu;
/// @brief Entry 0x060E58D8: 8-byte stack-slot sequence calling 0x060E0D8C, 0x060E5916 (x2), and 0x060E0DA2.
inline constexpr uint32_t P157_SET07_25_ENTRY_060E58D8 = 0x060E58D8u;

/// @brief Callee targets dispatched via BSR/JSR inside packet-25 entries (authoritative fallback when unpromoted).
inline constexpr uint32_t P157_SET07_25_TARGET_060E32FE = 0x060E32FEu;
inline constexpr uint32_t P157_SET07_25_TARGET_060E3B52 = 0x060E3B52u;
inline constexpr uint32_t P157_SET07_25_TARGET_060E0D8C = 0x060E0D8Cu;
inline constexpr uint32_t P157_SET07_25_TARGET_060E0DB4 = 0x060E0DB4u;
inline constexpr uint32_t P157_SET07_25_TARGET_060E0E68 = 0x060E0E68u;
inline constexpr uint32_t P157_SET07_25_TARGET_060DEF96 = 0x060DEF96u;
inline constexpr uint32_t P157_SET07_25_TARGET_060DE474 = 0x060DE474u;
inline constexpr uint32_t P157_SET07_25_TARGET_060DE544 = 0x060DE544u;
inline constexpr uint32_t P157_SET07_25_TARGET_060E526C = 0x060E526Cu;
inline constexpr uint32_t P157_SET07_25_TARGET_060E45E2 = 0x060E45E2u;
inline constexpr uint32_t P157_SET07_25_TARGET_060E5916 = 0x060E5916u;
inline constexpr uint32_t P157_SET07_25_TARGET_060E0DA2 = 0x060E0DA2u;

/// @brief Return PCs installed in PR before BSR/JSR inside packet-25 entries.
inline constexpr uint32_t P157_SET07_25_RET_060E2D76 = 0x060E2D76u;
inline constexpr uint32_t P157_SET07_25_RET_060E2D8A = 0x060E2D8Au;
inline constexpr uint32_t P157_SET07_25_RET_060DDAAA = 0x060DDAAAu;
inline constexpr uint32_t P157_SET07_25_RET_060DDAC2 = 0x060DDAC2u;
inline constexpr uint32_t P157_SET07_25_RET_060DDACE = 0x060DDACEu;
inline constexpr uint32_t P157_SET07_25_RET_060DE4C2 = 0x060DE4C2u;
inline constexpr uint32_t P157_SET07_25_RET_060DE4CE = 0x060DE4CEu;
inline constexpr uint32_t P157_SET07_25_RET_060DE4DA = 0x060DE4DAu;
inline constexpr uint32_t P157_SET07_25_RET_060DE4DE = 0x060DE4DEu;
inline constexpr uint32_t P157_SET07_25_RET_060E36E6 = 0x060E36E6u;
inline constexpr uint32_t P157_SET07_25_RET_060E3700 = 0x060E3700u;
inline constexpr uint32_t P157_SET07_25_RET_060E58E6 = 0x060E58E6u;
inline constexpr uint32_t P157_SET07_25_RET_060E58F4 = 0x060E58F4u;
inline constexpr uint32_t P157_SET07_25_RET_060E5906 = 0x060E5906u;
inline constexpr uint32_t P157_SET07_25_RET_060E590E = 0x060E590Eu;

/// @brief Guest global pointer read by 0x060E36BE (Master SH-2 WRAM-H address).
inline constexpr uint32_t P157_SET07_25_ADDR_060E763C = 0x060E763Cu;
} // namespace thor::game

#pragma once
/** @file p157_set07_12.hpp Address contract for one SR-sensitive SET07 entry. */
#include <cstdint>

namespace thor::game {
/// @brief Original SET07 entry that temporarily raises and restores SR.IMASK.
inline constexpr uint32_t P157_SET07_12_ENTRY_060E48B4 = 0x060E48B4u;
/// @brief Guest byte base added to input R5 before the source byte read.
inline constexpr uint32_t P157_SET07_12_BYTE_BASE = 0x060E765Cu;
/// @brief SH-2 SR mask clearing IMASK before the temporary update.
inline constexpr uint32_t P157_SET07_12_SR_IMASK_CLEAR = 0xFFFFFF0Fu;
/// @brief Valid SR bits retained by the translated LDC operations.
inline constexpr uint32_t P157_SET07_12_SR_VALID_MASK = 0x000003F3u;
} // namespace thor::game

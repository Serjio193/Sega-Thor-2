#pragma once
/** @file p157_set07_7.hpp @brief P157 SET07 VDP1 register entry contracts. */
#include <cstdint>
namespace thor::game {
/// @brief Original SET07 body that updates VDP1 TVMR and adjacent WRAM fields.
inline constexpr uint32_t P157_SET07_7_ENTRY_060D9DB4 = 0x060D9DB4u;
/// @brief Original SET07 body that updates VDP1 FBCR and WRAM shadows.
inline constexpr uint32_t P157_SET07_7_ENTRY_060DD79C = 0x060DD79Cu;
/// @brief VDP1 TVMR guest address used by the SET07 body.
inline constexpr uint32_t P157_SET07_7_TVMR = 0x25D00000u;
/// @brief VDP1 FBCR guest address used by the SET07 body.
inline constexpr uint32_t P157_SET07_7_FBCR = 0x25D00002u;
} // namespace thor::game

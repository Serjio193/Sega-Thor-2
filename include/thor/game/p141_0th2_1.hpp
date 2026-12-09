#pragma once
/**
 * @file p141_0th2_1.hpp
 * @brief Address contracts for the three audited P141 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify guest PCs, not guessed gameplay roles.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact guest entry 0x002E227C; canonical source: p_th2_low_000.cpp.
inline constexpr uint32_t P141_1_ENTRY_002E227C = 0x002E227Cu;
/// @brief Exact guest entry 0x002E20F8; canonical source: p_th2_low_000.cpp.
inline constexpr uint32_t P141_1_ENTRY_002E20F8 = 0x002E20F8u;
/// @brief Exact guest entry 0x060051F6; canonical source: p_0th2_000.cpp.
inline constexpr uint32_t P141_1_ENTRY_060051F6 = 0x060051F6u;
} // namespace thor::game

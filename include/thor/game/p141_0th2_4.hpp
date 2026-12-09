#pragma once
/**
 * @file p141_0th2_4.hpp
 * @brief Address contracts for the three audited P141 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify guest PCs, not guessed gameplay roles.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact guest entry 0x0601C17E; canonical source: p_0th2_005.cpp.
inline constexpr uint32_t P141_4_ENTRY_0601C17E = 0x0601C17Eu;
/// @brief Exact guest entry 0x002E2854; canonical source: p_th2_low_000.cpp.
inline constexpr uint32_t P141_4_ENTRY_002E2854 = 0x002E2854u;
/// @brief Exact guest entry 0x002E85D0; canonical source: p_th2_low_001.cpp.
inline constexpr uint32_t P141_4_ENTRY_002E85D0 = 0x002E85D0u;
} // namespace thor::game

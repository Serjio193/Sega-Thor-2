#pragma once
/**
 * @file p141_0th2_5.hpp
 * @brief Address contracts for the three audited P141 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify guest PCs, not guessed gameplay roles.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact guest entry 0x002E7AB8; canonical source: p_th2_low_001.cpp.
inline constexpr uint32_t P141_5_ENTRY_002E7AB8 = 0x002E7AB8u;
/// @brief Exact guest entry 0x0605BBEE; canonical source: p_0th2_021.cpp.
inline constexpr uint32_t P141_5_ENTRY_0605BBEE = 0x0605BBEEu;
/// @brief Exact guest entry 0x0607078A; canonical source: p_0th2_027.cpp.
inline constexpr uint32_t P141_5_ENTRY_0607078A = 0x0607078Au;
} // namespace thor::game

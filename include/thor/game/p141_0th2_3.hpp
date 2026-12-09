#pragma once
/**
 * @file p141_0th2_3.hpp
 * @brief Address contracts for the three audited P141 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify guest PCs, not guessed gameplay roles.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact guest entry 0x002E4D34; canonical source: p_th2_low_000.cpp.
inline constexpr uint32_t P141_3_ENTRY_002E4D34 = 0x002E4D34u;
/// @brief Exact guest entry 0x0601D210; canonical source: p_0th2_006.cpp.
inline constexpr uint32_t P141_3_ENTRY_0601D210 = 0x0601D210u;
/// @brief Exact guest entry 0x002EA440; canonical source: p_th2_low_001.cpp.
inline constexpr uint32_t P141_3_ENTRY_002EA440 = 0x002EA440u;
} // namespace thor::game

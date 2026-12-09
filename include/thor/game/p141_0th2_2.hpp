#pragma once
/**
 * @file p141_0th2_2.hpp
 * @brief Address contracts for the three audited P141 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify guest PCs, not guessed gameplay roles.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact guest entry 0x060078F4; canonical source: p_0th2_000.cpp.
inline constexpr uint32_t P141_2_ENTRY_060078F4 = 0x060078F4u;
/// @brief Exact guest entry 0x06004760; canonical source: p_0th2_000.cpp.
inline constexpr uint32_t P141_2_ENTRY_06004760 = 0x06004760u;
/// @brief Exact guest entry 0x060059DE; canonical source: p_0th2_000.cpp.
inline constexpr uint32_t P141_2_ENTRY_060059DE = 0x060059DEu;
} // namespace thor::game

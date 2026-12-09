#pragma once
/**
 * @file p140_0th2_2.hpp
 * @brief Address contracts for three audited P140 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify guest PCs, not inferred gameplay roles.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry 0x06036D0C; source provenance: p_0th2_012.cpp, exact body retained below.
inline constexpr uint32_t P140_2_ENTRY_06036D0C = 0x06036D0Cu;
/// @brief Guest entry 0x060352C4; source provenance: p_0th2_012.cpp, exact body retained below.
inline constexpr uint32_t P140_2_ENTRY_060352C4 = 0x060352C4u;
/// @brief Guest entry 0x06036B00; source provenance: p_0th2_012.cpp, exact body retained below.
inline constexpr uint32_t P140_2_ENTRY_06036B00 = 0x06036B00u;
} // namespace thor::game

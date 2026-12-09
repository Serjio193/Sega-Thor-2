#pragma once
/**
 * @file p140_0th2_1.hpp
 * @brief Address contracts for three audited P140 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify guest PCs, not inferred gameplay roles.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry 0x060581A4; source provenance: p_0th2_020.cpp, exact body retained below.
inline constexpr uint32_t P140_1_ENTRY_060581A4 = 0x060581A4u;
/// @brief Guest entry 0x06036066; source provenance: p_0th2_012.cpp, exact body retained below.
inline constexpr uint32_t P140_1_ENTRY_06036066 = 0x06036066u;
/// @brief Guest entry 0x0606145C; source provenance: p_0th2_022.cpp, exact body retained below.
inline constexpr uint32_t P140_1_ENTRY_0606145C = 0x0606145Cu;
} // namespace thor::game

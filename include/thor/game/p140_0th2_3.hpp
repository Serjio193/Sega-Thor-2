#pragma once
/**
 * @file p140_0th2_3.hpp
 * @brief Address contracts for three audited P140 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify guest PCs, not inferred gameplay roles.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry 0x0603ECCE; source provenance: p_0th2_014.cpp, exact body retained below.
inline constexpr uint32_t P140_3_ENTRY_0603ECCE = 0x0603ECCEu;
/// @brief Guest entry 0x0603EB7C; source provenance: p_0th2_014.cpp, exact body retained below.
inline constexpr uint32_t P140_3_ENTRY_0603EB7C = 0x0603EB7Cu;
/// @brief Guest entry 0x06037C6E; source provenance: p_0th2_012.cpp, exact body retained below.
inline constexpr uint32_t P140_3_ENTRY_06037C6E = 0x06037C6Eu;
} // namespace thor::game

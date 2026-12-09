#pragma once
/**
 * @file p140_0th2_5.hpp
 * @brief Address contracts for three audited P140 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify guest PCs, not inferred gameplay roles.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry 0x06037DD0; source provenance: p_0th2_012.cpp, exact body retained below.
inline constexpr uint32_t P140_5_ENTRY_06037DD0 = 0x06037DD0u;
/// @brief Guest entry 0x06041904; source provenance: p_0th2_014.cpp, exact body retained below.
inline constexpr uint32_t P140_5_ENTRY_06041904 = 0x06041904u;
/// @brief Guest entry 0x0604D94C; source provenance: p_0th2_017.cpp, exact body retained below.
inline constexpr uint32_t P140_5_ENTRY_0604D94C = 0x0604D94Cu;
} // namespace thor::game

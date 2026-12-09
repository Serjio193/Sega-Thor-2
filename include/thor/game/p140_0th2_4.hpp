#pragma once
/**
 * @file p140_0th2_4.hpp
 * @brief Address contracts for three audited P140 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify guest PCs, not inferred gameplay roles.
 */
#include <cstdint>
namespace thor::game {
/// @brief Guest entry 0x060417AC; source provenance: p_0th2_014.cpp, exact body retained below.
inline constexpr uint32_t P140_4_ENTRY_060417AC = 0x060417ACu;
/// @brief Guest entry 0x06053E78; source provenance: p_0th2_019.cpp, exact body retained below.
inline constexpr uint32_t P140_4_ENTRY_06053E78 = 0x06053E78u;
/// @brief Guest entry 0x0604D7C0; source provenance: p_0th2_017.cpp, exact body retained below.
inline constexpr uint32_t P140_4_ENTRY_0604D7C0 = 0x0604D7C0u;
} // namespace thor::game

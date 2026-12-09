#pragma once
/**
 * @file p144_0th2_1.hpp
 * @brief Address contracts for the audited P144 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify canonical guest PCs.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact Master SH-2 entry 0x0600D7FC; canonical source: p_0th2_002.cpp.
inline constexpr uint32_t P144_1_ENTRY_0600D7FC = 0x0600D7FCu;
/// @brief Exact Master SH-2 entry 0x0600D91E; canonical source: p_0th2_002.cpp.
inline constexpr uint32_t P144_1_ENTRY_0600D91E = 0x0600D91Eu;
/// @brief Exact Master SH-2 entry 0x0600DA5C; canonical source: p_0th2_002.cpp.
inline constexpr uint32_t P144_1_ENTRY_0600DA5C = 0x0600DA5Cu;
} // namespace thor::game

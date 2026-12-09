#pragma once
/**
 * @file p144_0th2_2.hpp
 * @brief Address contracts for the audited P144 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify canonical guest PCs.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact Master SH-2 entry 0x0600D65C; canonical source: p_0th2_002.cpp.
inline constexpr uint32_t P144_2_ENTRY_0600D65C = 0x0600D65Cu;
/// @brief Exact Master SH-2 entry 0x0600DB7E; canonical source: p_0th2_002.cpp.
inline constexpr uint32_t P144_2_ENTRY_0600DB7E = 0x0600DB7Eu;
/// @brief Exact Master SH-2 entry 0x06012A56; canonical source: p_0th2_003.cpp.
inline constexpr uint32_t P144_2_ENTRY_06012A56 = 0x06012A56u;
} // namespace thor::game

#pragma once
/**
 * @file p144_0th2_3.hpp
 * @brief Address contracts for the audited P144 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify canonical guest PCs.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact Master SH-2 entry 0x06012F70; canonical source: p_0th2_003.cpp.
inline constexpr uint32_t P144_3_ENTRY_06012F70 = 0x06012F70u;
/// @brief Exact Master SH-2 entry 0x0606A464; canonical source: p_0th2_025.cpp.
inline constexpr uint32_t P144_3_ENTRY_0606A464 = 0x0606A464u;
/// @brief Exact Master SH-2 entry 0x0606A6DA; canonical source: p_0th2_025.cpp.
inline constexpr uint32_t P144_3_ENTRY_0606A6DA = 0x0606A6DAu;
} // namespace thor::game

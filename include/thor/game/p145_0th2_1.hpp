#pragma once
/**
 * @file p145_0th2_1.hpp
 * @brief Address contracts for the audited P145 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify canonical guest PCs.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact Master SH-2 entry 0x060249E6; canonical source: p_0th2_007.cpp.
inline constexpr uint32_t P145_1_ENTRY_060249E6 = 0x060249E6u;
/// @brief Exact Master SH-2 entry 0x0603066E; canonical source: p_0th2_011.cpp.
inline constexpr uint32_t P145_1_ENTRY_0603066E = 0x0603066Eu;
/// @brief Exact Master SH-2 entry 0x06033778; canonical source: p_0th2_011.cpp.
inline constexpr uint32_t P145_1_ENTRY_06033778 = 0x06033778u;
} // namespace thor::game

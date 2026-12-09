#pragma once
/**
 * @file p145_0th2_2.hpp
 * @brief Address contracts for the audited P145 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify canonical guest PCs.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact Master SH-2 entry 0x0603AED8; canonical source: p_0th2_013.cpp.
inline constexpr uint32_t P145_2_ENTRY_0603AED8 = 0x0603AED8u;
/// @brief Exact Master SH-2 entry 0x060451F6; canonical source: p_0th2_015.cpp.
inline constexpr uint32_t P145_2_ENTRY_060451F6 = 0x060451F6u;
/// @brief Exact Master SH-2 entry 0x060510A8; canonical source: p_0th2_018.cpp.
inline constexpr uint32_t P145_2_ENTRY_060510A8 = 0x060510A8u;
} // namespace thor::game

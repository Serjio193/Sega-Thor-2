#pragma once
/**
 * @file p145_0th2_4.hpp
 * @brief Address contracts for the audited P145 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify canonical guest PCs.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact Master SH-2 entry 0x06061A5A; canonical source: p_0th2_023.cpp.
inline constexpr uint32_t P145_4_ENTRY_06061A5A = 0x06061A5Au;
/// @brief Exact Master SH-2 entry 0x060621C8; canonical source: p_0th2_023.cpp.
inline constexpr uint32_t P145_4_ENTRY_060621C8 = 0x060621C8u;
/// @brief Exact Master SH-2 entry 0x06064E48; canonical source: p_0th2_023.cpp.
inline constexpr uint32_t P145_4_ENTRY_06064E48 = 0x06064E48u;
} // namespace thor::game

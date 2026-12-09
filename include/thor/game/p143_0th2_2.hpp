#pragma once
/**
 * @file p143_0th2_2.hpp
 * @brief Address contracts for the audited P143 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify canonical guest PCs.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact 0TH2.BIN guest entry 0x0600DE04; canonical source: p_0th2_002.cpp.
inline constexpr uint32_t P143_2_ENTRY_0600DE04 = 0x0600DE04u;
/// @brief Exact 0TH2.BIN guest entry 0x0601E3F0; canonical source: p_0th2_006.cpp.
inline constexpr uint32_t P143_2_ENTRY_0601E3F0 = 0x0601E3F0u;
/// @brief Exact 0TH2.BIN guest entry 0x0601EA18; canonical source: p_0th2_006.cpp.
inline constexpr uint32_t P143_2_ENTRY_0601EA18 = 0x0601EA18u;
} // namespace thor::game

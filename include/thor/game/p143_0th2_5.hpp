#pragma once
/**
 * @file p143_0th2_5.hpp
 * @brief Address contracts for the audited P143 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify canonical guest PCs.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact 0TH2.BIN guest entry 0x0606E1F4; canonical source: p_0th2_025.cpp.
inline constexpr uint32_t P143_5_ENTRY_0606E1F4 = 0x0606E1F4u;
/// @brief Exact 0TH2.BIN guest entry 0x06075498; canonical source: p_0th2_028.cpp.
inline constexpr uint32_t P143_5_ENTRY_06075498 = 0x06075498u;
/// @brief Exact 0TH2.BIN guest entry 0x0607ED0C; canonical source: p_0th2_030.cpp.
inline constexpr uint32_t P143_5_ENTRY_0607ED0C = 0x0607ED0Cu;
} // namespace thor::game

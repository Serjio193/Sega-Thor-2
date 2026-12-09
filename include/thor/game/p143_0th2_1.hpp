#pragma once
/**
 * @file p143_0th2_1.hpp
 * @brief Address contracts for the audited P143 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify canonical guest PCs.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact TH2.LOW guest entry 0x002E985C; canonical source: p_th2_low_001.cpp.
inline constexpr uint32_t P143_1_ENTRY_002E985C = 0x002E985Cu;
/// @brief Exact 0TH2.BIN guest entry 0x06004B1C; canonical source: p_0th2_000.cpp.
inline constexpr uint32_t P143_1_ENTRY_06004B1C = 0x06004B1Cu;
/// @brief Exact 0TH2.BIN guest entry 0x06004F56; canonical source: p_0th2_000.cpp.
inline constexpr uint32_t P143_1_ENTRY_06004F56 = 0x06004F56u;
/// @brief Exact 0TH2.BIN guest entry 0x0600DD42; canonical source: p_0th2_002.cpp.
inline constexpr uint32_t P143_1_ENTRY_0600DD42 = 0x0600DD42u;
} // namespace thor::game

#pragma once
/**
 * @file p143_0th2_4.hpp
 * @brief Address contracts for the audited P143 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify canonical guest PCs.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact 0TH2.BIN guest entry 0x06050FEC; canonical source: p_0th2_018.cpp.
inline constexpr uint32_t P143_4_ENTRY_06050FEC = 0x06050FECu;
/// @brief Exact 0TH2.BIN guest entry 0x060511B0; canonical source: p_0th2_018.cpp.
inline constexpr uint32_t P143_4_ENTRY_060511B0 = 0x060511B0u;
/// @brief Exact 0TH2.BIN guest entry 0x060677E0; canonical source: p_0th2_024.cpp.
inline constexpr uint32_t P143_4_ENTRY_060677E0 = 0x060677E0u;
} // namespace thor::game

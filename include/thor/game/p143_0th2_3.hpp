#pragma once
/**
 * @file p143_0th2_3.hpp
 * @brief Address contracts for the audited P143 Master SH-2 entries.
 * Scope: patched NTSC Thor 2; constants identify canonical guest PCs.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact 0TH2.BIN guest entry 0x0602B330; canonical source: p_0th2_009.cpp.
inline constexpr uint32_t P143_3_ENTRY_0602B330 = 0x0602B330u;
/// @brief Exact 0TH2.BIN guest entry 0x060349B8; canonical source: p_0th2_012.cpp.
inline constexpr uint32_t P143_3_ENTRY_060349B8 = 0x060349B8u;
/// @brief Exact 0TH2.BIN guest entry 0x0604E84C; canonical source: p_0th2_017.cpp.
inline constexpr uint32_t P143_3_ENTRY_0604E84C = 0x0604E84Cu;
} // namespace thor::game

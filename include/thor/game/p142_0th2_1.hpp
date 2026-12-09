#pragma once
/**
 * @file p142_0th2_1.hpp
 * @brief Exact entry contracts for P142 Master SH-2 translations.
 * Scope: patched NTSC Thor 2; constants bind canonical AOT guest PCs.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact TH2.LOW entry 0x002EBA64; canonical source p_th2_low_001.cpp.
inline constexpr uint32_t P142_ENTRY_002EBA64 = 0x002EBA64u;
/// @brief Exact 0TH2.BIN entry 0x0607B8E4; canonical source p_0th2_029.cpp.
inline constexpr uint32_t P142_ENTRY_0607B8E4 = 0x0607B8E4u;
} // namespace thor::game

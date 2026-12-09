#pragma once
/**
 * @file p139_0th2_1.hpp
 * @brief Guest entry contracts for P139 packet 1.
 * Scope: patched NTSC Thor 2 Master SH-2 modules.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact guest entry at PC 0x060793E4; address-based until semantics are established.
inline constexpr uint32_t P139_1_ENTRY_060793E4 = 0x060793E4u;
/// @brief Exact guest entry at PC 0x0606D8F0; address-based until semantics are established.
inline constexpr uint32_t P139_1_ENTRY_0606D8F0 = 0x0606D8F0u;
/// @brief Exact guest entry at PC 0x002E4174; address-based until semantics are established.
inline constexpr uint32_t P139_1_ENTRY_002E4174 = 0x002E4174u;
} // namespace thor::game

#pragma once
/**
 * @file p139_0th2_4.hpp
 * @brief Guest entry contracts for P139 packet 4.
 * Scope: patched NTSC Thor 2 Master SH-2 modules.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact guest entry at PC 0x002E92C4; address-based until semantics are established.
inline constexpr uint32_t P139_4_ENTRY_002E92C4 = 0x002E92C4u;
/// @brief Exact guest entry at PC 0x06072A88; address-based until semantics are established.
inline constexpr uint32_t P139_4_ENTRY_06072A88 = 0x06072A88u;
/// @brief Exact guest entry at PC 0x0607D4B4; address-based until semantics are established.
inline constexpr uint32_t P139_4_ENTRY_0607D4B4 = 0x0607D4B4u;
} // namespace thor::game

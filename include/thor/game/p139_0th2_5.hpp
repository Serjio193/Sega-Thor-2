#pragma once
/**
 * @file p139_0th2_5.hpp
 * @brief Guest entry contracts for P139 packet 5.
 * Scope: patched NTSC Thor 2 Master SH-2 modules.
 */
#include <cstdint>
namespace thor::game {
/// @brief Exact guest entry at PC 0x06061578; address-based until semantics are established.
inline constexpr uint32_t P139_5_ENTRY_06061578 = 0x06061578u;
/// @brief Exact guest entry at PC 0x002E23BE; address-based until semantics are established.
inline constexpr uint32_t P139_5_ENTRY_002E23BE = 0x002E23BEu;
/// @brief Exact guest entry at PC 0x06059F1C; address-based until semantics are established.
inline constexpr uint32_t P139_5_ENTRY_06059F1C = 0x06059F1Cu;
} // namespace thor::game

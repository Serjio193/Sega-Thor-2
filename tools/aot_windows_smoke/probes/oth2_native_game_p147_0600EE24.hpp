#pragma once
/**
 * @file oth2_native_game_p147_0600EE24.hpp
 * @brief Mechanical Master SH-2 translation for guest entry 0x0600EE24.
 * Saturn big-endian memory helpers, source-PC order, fallback calls, and polls mirror AOT.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x0600EE24.
/// @param c Master SH-2 registers, Saturn guest memory, and scheduler poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_0600EE24(SH2Context& c) {
#include "oth2_native_game_p147_0600EE24_guest_0600EE24_0600F01C.inc"
#include "oth2_native_game_p147_0600EE24_guest_0600F01E_0600F20E.inc"
#include "oth2_native_game_p147_0600EE24_guest_0600F210_0600F3FA.inc"
#include "oth2_native_game_p147_0600EE24_guest_0600F3FC_0600F5D6.inc"
#include "oth2_native_game_p147_0600EE24_guest_0600F5D8_0600F712.inc"
}
} // namespace thor::probe

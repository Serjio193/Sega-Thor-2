#pragma once
/**
 * @file oth2_native_game_p147_06013246.hpp
 * @brief Mechanical Master SH-2 translation for guest entry 0x06013246.
 * Saturn big-endian memory helpers, source-PC order, fallback calls, and polls mirror AOT.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x06013246.
/// @param c Master SH-2 registers, Saturn guest memory, and scheduler poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_06013246(SH2Context& c) {
#include "oth2_native_game_p147_06013246_guest_06013246_0601345C.inc"
#include "oth2_native_game_p147_06013246_guest_0601345E_06013674.inc"
#include "oth2_native_game_p147_06013246_guest_06013676_060137C2.inc"
}
} // namespace thor::probe

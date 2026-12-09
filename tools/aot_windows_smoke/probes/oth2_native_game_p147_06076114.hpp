#pragma once
/**
 * @file oth2_native_game_p147_06076114.hpp
 * @brief Mechanical Master SH-2 translation for guest entry 0x06076114.
 * Saturn big-endian memory helpers, source-PC order, fallback calls, and polls mirror AOT.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x06076114.
/// @param c Master SH-2 registers, Saturn guest memory, and scheduler poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_06076114(SH2Context& c) {
#include "oth2_native_game_p147_06076114_guest_06076114_060762FA.inc"
#include "oth2_native_game_p147_06076114_guest_060762FC_060764DC.inc"
#include "oth2_native_game_p147_06076114_guest_060764DE_060766D4.inc"
}
} // namespace thor::probe

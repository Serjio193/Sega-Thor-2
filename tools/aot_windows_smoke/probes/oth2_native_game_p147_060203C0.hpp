#pragma once
/**
 * @file oth2_native_game_p147_060203C0.hpp
 * @brief Mechanical Master SH-2 translation for guest entry 0x060203C0.
 * Saturn big-endian memory helpers, source-PC order, fallback calls, and polls mirror AOT.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x060203C0.
/// @param c Master SH-2 registers, Saturn guest memory, and scheduler poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_060203C0(SH2Context& c) {
#include "oth2_native_game_p147_060203C0_guest_060203C0_060205A4.inc"
#include "oth2_native_game_p147_060203C0_guest_060205A6_06020778.inc"
#include "oth2_native_game_p147_060203C0_guest_0602077A_06020952.inc"
#include "oth2_native_game_p147_060203C0_guest_06020954_06020B44.inc"
#include "oth2_native_game_p147_060203C0_guest_06020B46_06020D28.inc"
#include "oth2_native_game_p147_060203C0_guest_06020D2C_06020D3C.inc"
}
} // namespace thor::probe

#pragma once
/**
 * @file oth2_native_game_p147_06014D08.hpp
 * @brief Mechanical Master SH-2 translation for guest entry 0x06014D08.
 * Saturn big-endian memory helpers, source-PC order, fallback calls, and polls mirror AOT.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x06014D08.
/// @param c Master SH-2 registers, Saturn guest memory, and scheduler poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_06014D08(SH2Context& c) {
#include "oth2_native_game_p147_06014D08_guest_06014D08_06014EE2.inc"
#include "oth2_native_game_p147_06014D08_guest_06014EE4_06015090.inc"
#include "oth2_native_game_p147_06014D08_guest_06015092_06015222.inc"
}
} // namespace thor::probe

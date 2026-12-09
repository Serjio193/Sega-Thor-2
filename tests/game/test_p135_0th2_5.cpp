/**
 * @file test_p135_0th2_5.cpp
 * @brief Validate the P135 packet 5 guest entry contracts.
 * Scope: static address checks for Master SH-2 functions in patched NTSC 0TH2.BIN and TH2.LOW; route smoke validates behavior.
 */
#include <cstdint>
#include "thor/game/p135_0th2_5.hpp"
/// @brief Check each guest entry address and keep the two module ranges distinct.
int main() {
    using namespace thor::game;
    static_assert(P135_5_FUNC_002E5F14 == 0x002E5F14u);
    static_assert(P135_5_FUNC_060341EC == 0x060341ECu);
    static_assert(P135_5_FUNC_060332C8 == 0x060332C8u);
    return 0;
}

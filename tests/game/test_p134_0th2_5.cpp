/**
 * @file test_p134_0th2_5.cpp
 * @brief Verify P134 packet 5 guest entry contracts.
 * Scope: static address checks for patched NTSC 0TH2.BIN; no dynamic parity claim.
 */
#include <cstdint>
#include "thor/game/p134_0th2_5.hpp"

/// @brief Check the exact guest addresses represented by this packet.
int main() {
    using namespace thor::game;
    static_assert(P134_5_FUNC_06069B72 == 0x06069B72u);
    static_assert(P134_5_FUNC_06069D86 == 0x06069D86u);
    return 0;
}

/**
 * @file test_p135_0th2_3.cpp
 * @brief Check P135 packet 3 guest entries and callable native signatures.
 *
 * Scope: compile-time checks for patched NTSC `0TH2.BIN`; no retail assets or
 * emulator state are required by this test.
 */
#include <cassert>
#include <cstdint>
#include "thor/game/p135_0th2_3.hpp"

/// @brief Verify the exported guest entries and SH-2 function interfaces.
int main() {
    using namespace thor::game;
    static_assert(P135_3_FUNC_0606DA44 == 0x0606DA44u);
    static_assert(P135_3_FUNC_0606E82C == 0x0606E82Cu);
    static_assert(P135_3_FUNC_060787A4 == 0x060787A4u);
    assert(P135_3_FUNC_0606DA44 != 0u);
    return 0;
}

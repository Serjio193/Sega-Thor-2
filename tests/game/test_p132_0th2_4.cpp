/**
 * @file test_p132_0th2_4.cpp
 * @brief Verify guest entry constants for P132 packet 4.
 *
 * Scope: host-side address checks for patched NTSC `0TH2.BIN`; independent
 * of commercial assets and emulator state.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p132_0th2_4.hpp"

/// @brief Assert exact guest entry addresses in this packet.
int main() {
    using namespace thor::game;

    static_assert(P132_4_FUNC_06019C3A == 0x06019C3Au);
    static_assert(P132_4_FUNC_0601BD50 == 0x0601BD50u);
    static_assert(P132_4_FUNC_0601AF1E == 0x0601AF1Eu);
    assert(P132_4_FUNC_06019C3A != 0u);
    return 0;
}

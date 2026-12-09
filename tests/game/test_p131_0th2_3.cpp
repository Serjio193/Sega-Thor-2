/**
 * @file test_p131_0th2_3.cpp
 * @brief Verify the guest entry constants for P131 packet 3.
 *
 * Scope: host-side address checks for patched NTSC `0TH2.BIN`; these do not
 * require commercial assets or emulator state.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p131_0th2_3.hpp"

/// @brief Assert the exact Saturn guest addresses selected for this packet.
int main() {
    using namespace thor::game;

    static_assert(P131_3_FUNC_0601A6BA == 0x0601A6BAu);
    static_assert(P131_3_FUNC_06066130 == 0x06066130u);
    static_assert(P131_3_FUNC_06076D2C == 0x06076D2Cu);
    assert(P131_3_FUNC_0601A6BA != 0u);
    return 0;
}

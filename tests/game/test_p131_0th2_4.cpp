/**
 * @file test_p131_0th2_4.cpp
 * @brief Verify the guest entry constants for P131 packet 4.
 *
 * Scope: host-side address checks for patched NTSC `0TH2.BIN`; these do not
 * require commercial assets or emulator state.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p131_0th2_4.hpp"

/// @brief Assert the exact Saturn guest addresses selected for this packet.
int main() {
    using namespace thor::game;

    static_assert(P131_4_FUNC_06076E98 == 0x06076E98u);
    static_assert(P131_4_FUNC_0601BBE8 == 0x0601BBE8u);
    static_assert(P131_4_FUNC_06066078 == 0x06066078u);
    assert(P131_4_FUNC_06076E98 != 0u);
    return 0;
}

/**
 * @file test_p134_0th2_3.cpp
 * @brief Check guest entry constants for P134 packet 3.
 *
 * Scope: host-side address checks for patched NTSC `0TH2.BIN`, without
 * commercial assets or emulator state.
 */
#include <cassert>
#include <cstdint>
#include "thor/game/p134_0th2_3.hpp"
/// @brief Assert the exact Saturn guest entry addresses in this packet.
int main() {
    using namespace thor::game;
    static_assert(P134_3_FUNC_06017DE0 == 0x06017DE0u);
    static_assert(P134_3_FUNC_06008278 == 0x06008278u);
    static_assert(P134_3_FUNC_06009A24 == 0x06009A24u);
    assert(P134_3_FUNC_06009A24 != 0u);
    return 0;
}

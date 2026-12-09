/**
 * @file test_p132_0th2_3.cpp
 * @brief Verify guest entry constants for P132 packet 3.
 *
 * Scope: host-side address checks for patched NTSC `0TH2.BIN`; independent
 * of commercial assets and emulator state.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p132_0th2_3.hpp"

/// @brief Assert exact guest entry addresses in this packet.
int main() {
    using namespace thor::game;

    static_assert(P132_3_FUNC_06009F7C == 0x06009F7Cu);
    static_assert(P132_3_FUNC_060248FC == 0x060248FCu);
    static_assert(P132_3_FUNC_0607817C == 0x0607817Cu);
    assert(P132_3_FUNC_06009F7C != 0u);
    return 0;
}

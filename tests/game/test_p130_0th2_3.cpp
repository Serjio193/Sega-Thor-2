/**
 * @file test_p130_0th2_3.cpp
 * @brief Deterministic entry-address checks for P130 packet 3.
 *
 * Scope: host-side validation of Master SH-2 guest constants for patched NTSC
 * `0TH2.BIN`; these checks do not require retail assets or emulator state.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p130_0th2_3.hpp"

/// @brief Assert exact guest entry addresses for this P130 packet.
int main() {
    using namespace thor::game;

    static_assert(P130_3_FUNC_06012C00 == 0x06012C00u);
    static_assert(P130_3_FUNC_06073768 == 0x06073768u);
    static_assert(P130_3_FUNC_06036C34 == 0x06036C34u);
    assert(P130_3_FUNC_06012C00 != 0u);
    return 0;
}

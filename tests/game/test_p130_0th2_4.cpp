/**
 * @file test_p130_0th2_4.cpp
 * @brief Deterministic entry-address checks for P130 packet 4.
 *
 * Scope: host-side validation of Master SH-2 guest constants for patched NTSC
 * `0TH2.BIN`; these checks do not require retail assets or emulator state.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p130_0th2_4.hpp"

/// @brief Assert exact guest entry addresses for this P130 packet.
int main() {
    using namespace thor::game;

    static_assert(P130_4_FUNC_06073648 == 0x06073648u);
    static_assert(P130_4_FUNC_0601BA12 == 0x0601BA12u);
    static_assert(P130_4_FUNC_060627BE == 0x060627BEu);
    assert(P130_4_FUNC_06073648 != 0u);
    return 0;
}

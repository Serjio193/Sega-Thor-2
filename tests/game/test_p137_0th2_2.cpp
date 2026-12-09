/**
 * @file test_p137_0th2_2.cpp
 * @brief Deterministic entry and poll-contract checks for P137 packet 2.
 * Scope: host-side metadata for patched NTSC `0TH2.BIN` Master SH-2 translations.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p137_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P137_2_ENTRY_060726B2 == 0x060726B2u);
    static_assert(P137_2_ENTRY_0600D45A == 0x0600D45Au);
    static_assert(P137_2_ENTRY_0607B4D6 == 0x0607B4D6u);
    static_assert(P137_2_POLLS_060726B2 == 2u);
    static_assert(P137_2_POLLS_0600D45A == 1u);
    static_assert(P137_2_POLLS_0607B4D6 == 3u);
    assert(P137_2_POLLS_060726B2 + P137_2_POLLS_0600D45A + P137_2_POLLS_0607B4D6 == 6u);
    return 0;
}

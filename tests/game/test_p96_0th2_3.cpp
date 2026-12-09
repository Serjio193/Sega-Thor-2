/**
 * @file test_p96_0th2_3.cpp
 * @brief Unit tests for `thor::game::p96_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P96 Packet 3.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p96_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P96_3_FUNC_060294FC == 0x060294FCu);
    static_assert(P96_3_FUNC_060655F0 == 0x060655F0u);

    assert(p96_3_anim_20_to_23(0u) == 20u);
    assert(p96_3_anim_20_to_23(3u) == 23u);
    assert(p96_3_anim_20_to_23(4u) == 20u);

    return 0;
}

/**
 * @file test_p92_0th2_2.cpp
 * @brief Unit tests for `thor::game::p92_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P92 Packet 2.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p92_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P92_2_FUNC_0603559A == 0x0603559Au);
    static_assert(P92_2_FUNC_0603B84E == 0x0603B84Eu);

    assert(p92_2_inc_dir_mod4(0u) == 1u);
    assert(p92_2_inc_dir_mod4(2u) == 3u);
    assert(p92_2_inc_dir_mod4(3u) == 0u);
    assert(p92_2_inc_dir_mod4(7u) == 0u);

    return 0;
}

/**
 * @file test_p99_0th2_4.cpp
 * @brief Unit tests for `thor::game::p99_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P99 Packet 4.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p99_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P99_4_FUNC_060647BE == 0x060647BEu);
    static_assert(P99_4_FUNC_060341EC == 0x060341ECu);

    assert(p99_4_wrap_40(0) == 0);
    assert(p99_4_wrap_40(40) == 0);
    assert(p99_4_wrap_40(-1) == 39);

    return 0;
}

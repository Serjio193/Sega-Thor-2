/**
 * @file test_p93_0th2_4.cpp
 * @brief Unit tests for `thor::game::p93_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P93 Packet 4.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p93_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P93_4_FUNC_0603EB7C == 0x0603EB7Cu);
    static_assert(P93_4_FUNC_06065610 == 0x06065610u);

    assert(p93_4_flag_mask_16_17(0u) == 17u);
    assert(p93_4_flag_mask_16_17(1u) == 16u);
    assert(p93_4_flag_mask_16_17(5u) == 16u);
    assert(p93_4_flag_mask_16_17(3u) == 17u);

    return 0;
}

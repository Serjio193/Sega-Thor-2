/**
 * @file test_p97_0th2_1.cpp
 * @brief Unit tests for `thor::game::p97_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P97 Packet 1.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p97_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P97_1_FUNC_0603EB7C == 0x0603EB7Cu);
    static_assert(P97_1_FUNC_06042E88 == 0x06042E88u);

    assert(p97_1_angle_offset_f0(0u) == 0x00F0);
    assert(p97_1_angle_offset_f0(15u) == 0);
    assert(p97_1_angle_offset_f0(16u) == -16);

    return 0;
}

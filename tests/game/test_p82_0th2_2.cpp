/**
 * @file test_p82_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P82 Packet-2 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p82_0th2_2.hpp"

int main() {
    using namespace thor::game;
    static_assert(P82_2_FUNC_06041B44 == 0x06041B44u);
    static_assert(P82_2_FUNC_0606DD04 == 0x0606DD04u);
    static_assert(p82_2_select_anim(0x20000000u, 0u) == 25u);
    static_assert(p82_2_select_anim(0x20000000u, 1u) == 44u);
    static_assert(p82_2_select_anim(0u, 0u) == 44u);

    assert(p82_2_select_anim(0x20000001u, 0u) == 25u);

    std::cout << "[TEST] P82Packet2 (3 funcs) PASSED.\n";
    return 0;
}

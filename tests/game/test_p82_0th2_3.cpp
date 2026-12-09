/**
 * @file test_p82_0th2_3.cpp
 * @brief Deterministic unit tests for Batch P82 Packet-3 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p82_0th2_3.hpp"

int main() {
    using namespace thor::game;
    static_assert(P82_3_FUNC_060341EC == 0x060341ECu);
    static_assert(P82_3_FUNC_06051ABC == 0x06051ABCu);
    static_assert(p82_3_map_action(2u, 0x20000000u) == 7u);
    static_assert(p82_3_map_action(4u, 0u) == 8u);
    static_assert(p82_3_map_action(3u, 0u) == 12u);
    static_assert(p82_3_map_action(1u, 0u) == 0u);

    assert(p82_3_map_action(2u, 0u) == 8u);

    std::cout << "[TEST] P82Packet3 (3 funcs) PASSED.\n";
    return 0;
}

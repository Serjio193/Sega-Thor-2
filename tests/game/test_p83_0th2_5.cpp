/**
 * @file test_p83_0th2_5.cpp
 * @brief Deterministic unit tests for Batch P83 Packet-5 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p83_0th2_5.hpp"

int main() {
    using namespace thor::game;
    static_assert(P83_5_FUNC_06036066 == 0x06036066u);
    static_assert(P83_5_FUNC_0601BA12 == 0x0601BA12u);
    static_assert(p83_5_map_anim(5u) == 17u);
    static_assert(p83_5_map_anim(2u) == 18u);
    static_assert(p83_5_map_anim(3u) == 36u);
    static_assert(p83_5_map_anim(0u) == 0u);

    assert(p83_5_map_anim(6u) == 18u);

    std::cout << "[TEST] P83Packet5 (3 funcs) PASSED.\n";
    return 0;
}

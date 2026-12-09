/**
 * @file test_p86_0th2_4.cpp
 * @brief Deterministic unit tests for Batch P86 Packet-4 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p86_0th2_4.hpp"

int main() {
    using namespace thor::game;
    static_assert(P86_4_FUNC_0600C97E == 0x0600C97Eu);
    static_assert(P86_4_ADDR_06096A46 == 0x06096A46u);
    static_assert(p86_4_map_anim(1u) == 13u);
    static_assert(p86_4_map_anim(5u) == 13u);
    static_assert(p86_4_map_anim(3u) == 11u);
    static_assert(p86_4_map_anim(2u) == 0u);

    assert(p86_4_map_anim(0u) == 0u);

    std::cout << "[TEST] P86Packet4 (3 funcs) PASSED.\n";
    return 0;
}

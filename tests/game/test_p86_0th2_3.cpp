/**
 * @file test_p86_0th2_3.cpp
 * @brief Deterministic unit tests for Batch P86 Packet-3 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p86_0th2_3.hpp"

int main() {
    using namespace thor::game;
    static_assert(P86_3_FUNC_06019A34 == 0x06019A34u);
    static_assert(P86_3_FUNC_0601F514 == 0x0601F514u);
    static_assert(p86_3_is_special_room(25u, 3u));
    static_assert(!p86_3_is_special_room(25u, 2u));

    assert(!p86_3_is_special_room(24u, 3u));

    std::cout << "[TEST] P86Packet3 (3 funcs) PASSED.\n";
    return 0;
}

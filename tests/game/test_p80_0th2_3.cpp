/**
 * @file test_p80_0th2_3.cpp
 * @brief Deterministic unit tests for Batch P80 Packet-3 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p80_0th2_3.hpp"

int main() {
    using namespace thor::game;
    static_assert(P80_3_FUNC_06004F00 == 0x06004F00u);
    static_assert(P80_3_FUNC_0602D990 == 0x0602D990u);
    static_assert(p80_3_should_abort_wait(1u, 0x0080u));
    static_assert(!p80_3_should_abort_wait(0u, 0x0080u));
    static_assert(!p80_3_should_abort_wait(1u, 0x0040u));

    assert(p80_3_should_abort_wait(1u, 0x0081u));

    std::cout << "[TEST] P80Packet3 (3 funcs) PASSED.\n";
    return 0;
}

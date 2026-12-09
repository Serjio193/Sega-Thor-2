/**
 * @file test_p75_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P75 Packet-2 recovered logic (4 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p75_0th2_2.hpp"

int main() {
    using namespace thor::game;
    static_assert(P75_2_ADDR_CD_STATE == 0x06088648u);
    static_assert(P75_2_ADDR_PLAYER == 0x06088D14u);
    static_assert(P75_2_FUNC_0601715E == 0x0601715Eu);
    static_assert(P75_2_FUNC_0604C1E4 == 0x0604C1E4u);

    assert(p75_2_clamp_level(10) == 7u);
    assert(p75_2_clamp_level(3) == 3u);
    assert(p75_2_clamp_level(-2) == 0u);

    std::cout << "[TEST] P75Packet2 (4 funcs) PASSED.\n";
    return 0;
}

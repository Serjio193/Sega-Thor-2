/**
 * @file test_p67_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P67 Packet-4 metadata (0 wired, 12 excluded).
 */

#include "thor/game/p67_0th2_4.hpp"

#include <cassert>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P67_4_WIRED_COUNT == 0u);
    assert(P67_4_EXCLUDED_COUNT == 12u);

    std::printf("[TEST] P67Packet4 (0 wired, 12 excluded) PASSED.\n");
    return 0;
}

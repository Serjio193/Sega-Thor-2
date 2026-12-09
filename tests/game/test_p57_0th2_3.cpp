/**
 * @file test_p57_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P57 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p57_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P57_3_OFF_OBJ_WORD80 == 0x80u);
    assert(P57_3_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P57_3_FUNC_0607772C == 0x0607772Cu);
    assert(P57_3_ADDR_06096524 == 0x06096524u);

    assert(p57_3_step_fade(0, 16) == -16);
    assert(p57_3_step_fade(-250, 16) == -255);
    assert(p57_3_step_fade(-255, 8) == -255);

    assert(p57_3_state_from_rng(0x12u) == 6u);
    assert(p57_3_state_from_rng(0x03u) == 6u);
    assert(p57_3_state_from_rng(0x08u) == 6u);
    assert(p57_3_state_from_rng(0x24u) == 8u);
    assert(p57_3_state_from_rng(0x05u) == 8u);
    assert(p57_3_state_from_rng(0x00u) == 9u);
    assert(p57_3_state_from_rng(0x0Fu) == 9u);

    std::printf("[TEST] P57Packet3 (12 funcs) PASSED.\n");
    return 0;
}

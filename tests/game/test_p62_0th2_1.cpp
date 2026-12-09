/**
 * @file test_p62_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P62 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p62_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P62_1_OFF_OBJ_PTR_C8 == 0xC8u);
    assert(P62_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P62_1_ADDR_06088D14 == 0x06088D14u);
    assert(P62_1_ADDR_060917CC == 0x060917CCu);
    assert(P62_1_STRIDE_0114 == 0x0114u);

    assert(p62_1_sub_word0e_from_param(0u) == 0x02D0u);
    assert(p62_1_sub_word0e_from_param(3u) == 0x0330u);

    uint32_t state = 0u;
    uint16_t w12 = 0u;
    assert(p62_1_select_state_from_dist(131, state, w12) && state == 11u && w12 == 30u);
    assert(p62_1_select_state_from_dist(130, state, w12) && state == 15u && w12 == 40u);
    assert(p62_1_select_state_from_dist(66, state, w12) && state == 15u && w12 == 40u);
    assert(!p62_1_select_state_from_dist(65, state, w12));

    std::printf("[TEST] P62Packet1 (12 funcs) PASSED.\n");
    return 0;
}

/**
 * @file test_p69_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P69 portable helpers (5 wired funcs).
 */

#include "thor/game/p69_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P69_1_OFF_OBJ_SUB6C == 0x6Cu);
    assert(P69_1_OFF_OBJ_SUBD4 == 0xD4u);
    assert(P69_1_ARR_06091746 == 0x06091746u);
    assert(P69_1_TBL_06082E2C == 0x06082E2Cu);

    // Z velocity flip (0x06044D0A).
    assert(p69_1_flip_z_dir(1) == 0xFFFFu);
    assert(p69_1_flip_z_dir(0) == 1u);
    assert(p69_1_flip_z_dir(-1) == 1u);

    // Alignment and chunk clamping (0x060731EE).
    assert(p69_1_align_up4(0x06000000u) == 0x06000000u);
    assert(p69_1_align_up4(0x06000001u) == 0x06000004u);
    assert(p69_1_align_down4(0x0000000Bu) == 0x00000008u);
    assert(p69_1_clamp_chunk(16, 10) == 10u);
    assert(p69_1_clamp_chunk(16, 20) == 16u);

    // Command delay predicate (0x0607CE1C).
    assert(p69_1_should_delay_send(0x01u));
    assert(p69_1_should_delay_send(0x21u));
    assert(!p69_1_should_delay_send(0x81u));
    assert(!p69_1_should_delay_send(0x00u));

    std::printf("[TEST] P69Packet1 (5 wired funcs, 1 excluded) PASSED.\n");
    return 0;
}

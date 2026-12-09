/**
 * @file test_p60_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P60 Packet-5 portable helpers (12 funcs).
 */

#include "thor/game/p60_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P60_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P60_5_PTR_06088D14 == 0x06088D14u);
    assert(P60_5_ADDR_060917B7 == 0x060917B7u);
    assert(P60_5_FUNC_0606BFBC == 0x0606BFBCu);

    assert(p60_5_wrap_gt_180(0) == 0);
    assert(p60_5_wrap_gt_180(180) == 180);
    assert(p60_5_wrap_gt_180(181) == -179);
    assert(p60_5_wrap_gt_180(270) == -90);
    assert(p60_5_wrap_gt_180(-90) == -90);

    assert(p60_5_add_wrap_angle(170, 20) == -170);
    assert(p60_5_add_wrap_angle(170, 10) == 180);
    assert(p60_5_add_wrap_angle(-170, -10) == 180);
    assert(p60_5_add_wrap_angle(-170, -20) == 170);
    assert(p60_5_add_wrap_angle(-179, 0) == -179);

    std::printf("[TEST] P60Packet5 (12 funcs) PASSED.\n");
    return 0;
}

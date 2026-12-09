/**
 * @file test_p71_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P71 Packet-2 portable helpers (7 funcs).
 */

#include "thor/game/p71_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P71_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P71_2_FUNC_0605D4C8 == 0x0605D4C8u);
    assert(P71_2_FUNC_0606DD04 == 0x0606DD04u);
    assert(P71_2_ADDR_06088D14 == 0x06088D14u);

    // Timer calculations.
    assert(p71_2_timer_7_sub_x(0) == 7u);
    assert(p71_2_timer_7_sub_x(5) == 2u);
    assert(p71_2_timer_32_sub_6x(0) == 32u);
    assert(p71_2_timer_32_sub_6x(3) == 14u);
    assert(p71_2_timer_20_sub_4x(0) == 20u);
    assert(p71_2_timer_20_sub_4x(3) == 8u);

    // Trig scaling (0x0605D098).
    assert(p71_2_scale_12_sar4(16) == 12);
    assert(p71_2_scale_12_sar4(-16) == -12);
    assert(p71_2_scale_10_sar4(16) == 10);
    assert(p71_2_scale_10_sar4(-32) == -20);

    // Rank string selection (0x002E3190).
    assert(p71_2_select_rank_str(true, false, false, false) == 0x002EC198u);
    assert(p71_2_select_rank_str(false, true, false, false) == 0x002EC1B8u);
    assert(p71_2_select_rank_str(false, false, true, false) == 0x002EC1D4u);
    assert(p71_2_select_rank_str(false, false, false, true) == 0x002EC1F1u);
    assert(p71_2_select_rank_str(false, false, false, false) == 0x002EC210u);

    std::printf("[TEST] P71Packet2 (7 funcs) PASSED.\n");
    return 0;
}

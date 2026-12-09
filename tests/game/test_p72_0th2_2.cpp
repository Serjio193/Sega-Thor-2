/**
 * @file test_p72_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P72 Packet-2 portable helpers (6 funcs).
 */

#include "thor/game/p72_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P72_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P72_2_FUNC_06014CA2 == 0x06014CA2u);
    assert(P72_2_FUNC_0606BEAC == 0x0606BEACu);
    assert(P72_2_ADDR_06088D14 == 0x06088D14u);
    assert(P72_2_ADDR_060B1C6C == 0x060B1C6Cu);

    // Cursor Y coordinate (0x002E8AF4).
    assert(p72_2_cursor_y(0) == 0x00B8u);
    assert(p72_2_cursor_y(1) == 0x00C4u);
    assert(p72_2_cursor_y(2) == 0x00D0u);

    // Timer calculation (0x06035A02).
    assert(p72_2_timer_21_sub_3x(0) == 21u);
    assert(p72_2_timer_21_sub_3x(4) == 9u);

    // Trig scaling (0x06021C3C).
    assert(p72_2_scale_shl5_sar4(16u) == 32);
    assert(p72_2_scale_shl5_sar4(0xFFFFFFFFu) == -2);
    assert(p72_2_scale_27_sar4(16u) == 27);
    assert(p72_2_scale_27_sar4(static_cast<uint32_t>(-16)) == -27);

    std::printf("[TEST] P72Packet2 (6 funcs) PASSED.\n");
    return 0;
}

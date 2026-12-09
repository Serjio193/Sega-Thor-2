/**
 * @file test_p63_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P63 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p63_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P63_1_OFF_OBJ_POS_Z == 0x18u);
    assert(P63_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P63_1_ADDR_0609BAA0 == 0x0609BAA0u);
    assert(P63_1_ARR_06088D14 == 0x06088D14u);

    // 20-bit sign-extension (0x06012158).
    assert(p63_1_sext20(0x0007FFFFu) == 0x0007FFFFu);
    assert(p63_1_sext20(0x00080000u) == 0xFFF80000u);
    assert(p63_1_sext20(0x12380001u) == 0xFFF80001u);

    // Timer calculation (0x0602F75C).
    assert(p63_1_timer_34_sub_4x(0) == 34u);
    assert(p63_1_timer_34_sub_4x(5) == 14u);

    // Facing-direction compatibility (0x0602F934 / 0x06031840).
    assert(p63_1_check_dir_relation(2, 2, 10, 20) == 1u);
    assert(p63_1_check_dir_relation(0, 3, 20, 10) == 0u);
    assert(p63_1_check_dir_relation(0, 3, 10, 20) == 1u);
    assert(p63_1_check_dir_relation(1, 2, 0, 0) == 0u);
    assert(p63_1_check_dir_relation(1, 4, 0, 0) == 0u);
    assert(p63_1_check_dir_relation(1, 3, 0, 0) == 1u);
    assert(p63_1_check_dir_relation(2, 3, 0, 0) == 0u);
    assert(p63_1_check_dir_relation(4, 1, 0, 0) == 1u);

    std::printf("[TEST] P63Packet1 (12 funcs) PASSED.\n");
    return 0;
}

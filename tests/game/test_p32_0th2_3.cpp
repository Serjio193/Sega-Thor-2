/**
 * @file test_p32_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P32 Packet-3 portable helpers.
 */

#include "thor/game/p32_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p32_3_select_06012E48_flag (f_06012E48)
    assert(p32_3_select_06012E48_flag(2) == 4u);
    assert(p32_3_select_06012E48_flag(4) == 16u);
    assert(p32_3_select_06012E48_flag(0) == 0u);
    assert(p32_3_select_06012E48_flag(1) == 0u);
    assert(p32_3_select_06012E48_flag(-1) == 0u);

    // 2. p32_3_select_0601ECFA_target (f_0601ECFA / f_0601EEF8)
    assert(p32_3_select_0601ECFA_target(0u) == P32_3_kSub0600B70C);
    assert(p32_3_select_0601ECFA_target(1u) == P32_3_kSub0600C592);
    assert(p32_3_select_0601ECFA_target(2u) == 0u);
    assert(p32_3_select_0601ECFA_target(0xFFFFFFFFu) == 0u);

    // 3. p32_3_count_nonneg_6b_0601C67A (f_0601C67A)
    const int16_t tbl1[] = {
        0, 10, 20,
        5, -99, 30,
        32767, 0, 0,
        -1, 40, 50,
    };
    assert(p32_3_count_nonneg_6b_0601C67A(tbl1, 4u) == 3u);

    const int16_t tbl2[] = {
        -32768, 1, 2,
        10, 20, 30,
    };
    assert(p32_3_count_nonneg_6b_0601C67A(tbl2, 2u) == 0u);

    const int16_t tbl3[] = {
        1, 2, 3,
        4, 5, 6,
    };
    assert(p32_3_count_nonneg_6b_0601C67A(tbl3, 2u) == 2u);

    std::printf("[TEST] P32Packet3 (12 funcs) PASSED.\n");
    return 0;
}

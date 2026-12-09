/**
 * @file test_p34_0th2_3.cpp
 * @brief Deterministic unit tests for Batch P34-3 `0TH2.BIN` portable helpers.
 */

#include "thor/game/p34_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    static_assert(P34_3_ADDR_STATE_MAIN_06088D14 == 0x06088D14u);
    static_assert(P34_3_ADDR_STATE_ALT_06088F3C == 0x06088F3Cu);
    static_assert(P34_3_ADDR_POLL_FLAG_06088B03 == 0x06088B03u);
    static_assert(P34_3_ADDR_POLL_ARG_0609BA9C == 0x0609BA9Cu);
    static_assert(P34_3_ADDR_DIR_MASK_06094F3C == 0x06094F3Cu);
    static_assert(P34_3_ADDR_CLEAR_BYTE_060917BE == 0x060917BEu);
    static_assert(P34_3_ADDR_DATA_PTR_002FDB3C == 0x002FDB3Cu);
    static_assert(P34_3_SUBREC_OFFSET_D4 == 0xD4u);
    static_assert(P34_3_SUBREC_OFFSET_114 == 0x114u);

    static_assert(p34_3_subrec_addr(0x06088D14u) == 0x06088DE8u);
    static_assert(p34_3_subrec_addr(0x06088F3Cu) == 0x06089010u);

    // f_06012ED6 masked nibble
    static_assert(p34_3_compute_masked_nibble(0x0u, 0x000Fu) == 0xFu);
    static_assert(p34_3_compute_masked_nibble(0x5u, 0x000Fu) == 0xAu);
    static_assert(p34_3_compute_masked_nibble(0x3u, 0x0007u) == 0x4u);
    static_assert(p34_3_compute_masked_nibble(0xFFFFu, -1) == 0x0u);

    // f_0601BCE4 candidate selection
    static_assert(p34_3_select_by_metric(0x06088D14u, 0x06088E28u, 10, 20) == 0x06088D14u);
    static_assert(p34_3_select_by_metric(0x06088D14u, 0x06088E28u, 20, 20) == 0x06088D14u);
    static_assert(p34_3_select_by_metric(0x06088D14u, 0x06088E28u, 21, 20) == 0x06088E28u);
    static_assert(p34_3_select_by_metric(0x06088D14u, 0x06088E28u, -5, -10) == 0x06088E28u);

    assert(p34_3_subrec_addr(0x06088F3Cu) + 26u == 0x0608902Au);
    assert(p34_3_compute_masked_nibble(0xAu, 0x000Fu) == 0x5u);
    assert(p34_3_select_by_metric(0x100u, 0x200u, 5, 3) == 0x200u);

    std::printf("[TEST] P34_0TH2_3 (12 funcs) PASSED.\n");
    return 0;
}

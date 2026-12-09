/**
 * @file test_p70_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P70 Packet-4 portable helpers (7 funcs).
 */

#include "thor/game/p70_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P70_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P70_4_OFF_OBJ_WORD80 == 0x80u);
    assert(P70_4_ADDR_06088504 == 0x06088504u);
    assert(P70_4_ADDR_06088680 == 0x06088680u);
    assert(P70_4_XOR_SEED == 0x5A5A5A5Au);
    assert(P70_4_BUF_BYTES == 0x000002B0u);

    // Address region classification (0x0607DC98).
    assert(p70_4_classify_addr_region(0x05A00000u) == 1u);
    assert(p70_4_classify_addr_region(0x25A01234u) == 1u);
    assert(p70_4_classify_addr_region(0x05FDFFFFu) == 1u);
    assert(p70_4_classify_addr_region(0x05FE0000u) == 2u);
    assert(p70_4_classify_addr_region(0x06080000u) == 2u);

    // Param threshold calculation (0x06042D48).
    assert(p70_4_threshold_from_param(0u) == 0x00011000u);
    assert(p70_4_threshold_from_param(1u) == 0x00012000u);
    assert(p70_4_threshold_from_param(16u) == 0x00021000u);

    std::printf("[TEST] P70Packet4 (7 funcs) PASSED.\n");
    return 0;
}

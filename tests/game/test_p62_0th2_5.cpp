/**
 * @file test_p62_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P62 Packet-5 portable helpers (12 funcs).
 */

#include "thor/game/p62_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P62_5_OFF_OBJ_WORD80 == 0x80u);
    assert(P62_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P62_5_PTR_06088D14 == 0x06088D14u);
    assert(P62_5_ADDR_06082E10 == 0x06082E10u);

    assert(p62_5_scale17_div16(0u) == 0);
    assert(p62_5_scale17_div16(16u) == 17);
    assert(p62_5_scale17_div16(static_cast<uint32_t>(-16)) == -17);

    assert(p62_5_scale14_div16(0u) == 0);
    assert(p62_5_scale14_div16(16u) == 14);
    assert(p62_5_scale14_div16(static_cast<uint32_t>(-16)) == -14);

    assert(p62_5_bytes_to_sectors(0u) == 0u);
    assert(p62_5_bytes_to_sectors(1u) == 1u);
    assert(p62_5_bytes_to_sectors(2048u) == 1u);
    assert(p62_5_bytes_to_sectors(2049u) == 2u);

    assert(p62_5_abs_diff_i16(10, 25) == 15);
    assert(p62_5_abs_diff_i16(25, 10) == 15);
    assert(p62_5_abs_diff_i16(-10, 10) == 20);

    assert(p62_5_sub_state_from_flags(0) == 1u);
    assert(p62_5_sub_state_from_flags(2) == 3u);
    assert(p62_5_sub_state_from_flags(6) == 2u);

    std::printf("[TEST] P62Packet5 (12 funcs) PASSED.\n");
    return 0;
}

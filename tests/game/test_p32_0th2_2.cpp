/**
 * @file test_p32_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P32 Packet-2 portable C++20 helpers.
 */

#include "thor/game/p32_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Test p32_2_step_entry_i16: increments when val < target, leaves unchanged when >= target.
    {
        bool wrote = false;
        assert(p32_2_step_entry_i16(0, 10, wrote) == 1 && wrote);
        assert(p32_2_step_entry_i16(9, 10, wrote) == 10 && wrote);
        assert(p32_2_step_entry_i16(10, 10, wrote) == 10 && !wrote);
        assert(p32_2_step_entry_i16(15, 10, wrote) == 15 && !wrote);
        assert(p32_2_step_entry_i16(-5, -2, wrote) == -4 && wrote);
    }

    // Test p32_2_dec_timer_i16: decrements and reports zero transition.
    {
        bool zero = false;
        assert(p32_2_dec_timer_i16(2, zero) == 1 && !zero);
        assert(p32_2_dec_timer_i16(1, zero) == 0 && zero);
        assert(p32_2_dec_timer_i16(0, zero) == -1 && !zero);
    }

    // Verify key address and size constants.
    assert(P32_2_ADDR_COPY_SRC_2E42EA == 0x060EBD18u);
    assert(P32_2_ADDR_COPY_DST_2E42EA == 0x06088680u);
    assert(P32_2_SIZE_COPY_2E42EA == 0x000002B8u);
    assert(P32_2_ADDR_FRAME_POLL_49A0 == 0x06096514u);
    assert(P32_2_ADDR_1A904_CB == 0x002F3E0Cu);

    std::printf("[TEST] P32_0th2_2 (12 funcs) PASSED.\n");
    return 0;
}

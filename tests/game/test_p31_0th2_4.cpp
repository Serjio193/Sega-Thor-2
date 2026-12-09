/**
 * @file test_p31_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P31 Packet-4 portable helpers.
 */

#include "thor/game/p31_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p31_4_compute_exten_interlace (f_060775A6)
    assert(p31_4_compute_exten_interlace(0x0000u, 0x0000u) == 0x0008u);
    assert(p31_4_compute_exten_interlace(0x0000u, 0x0002u) == 0x000Cu);
    assert(p31_4_compute_exten_interlace(0x0101u, 0xFFFDu) == 0x0109u);
    assert(p31_4_compute_exten_interlace(0x0101u, 0xFFFFu) == 0x010Du);

    // 2. p31_4_can_advance_counter_0601438A (f_0601438A)
    assert(p31_4_can_advance_counter_0601438A(-1) == true);
    assert(p31_4_can_advance_counter_0601438A(0) == true);
    assert(p31_4_can_advance_counter_0601438A(6) == true);
    assert(p31_4_can_advance_counter_0601438A(7) == false);
    assert(p31_4_can_advance_counter_0601438A(127) == false);

    // 3. p31_4_tick_down_i16 (f_06025F8E, f_0602C442)
    assert(p31_4_tick_down_i16(1) == 0);
    assert(p31_4_tick_down_i16(0) == -1);
    assert(p31_4_tick_down_i16(-32768) == 32767);

    // 4. p31_4_toggle_flag_bit6_0602C442 (f_0602C442)
    assert(p31_4_toggle_flag_bit6_0602C442(0x00u) == 0x40u);
    assert(p31_4_toggle_flag_bit6_0602C442(0x40u) == 0x00u);
    assert(p31_4_toggle_flag_bit6_0602C442(0xABu) == 0xEBu);

    // 5. p31_4_should_dispatch_timer_06032F3C (f_06032F3C)
    assert(p31_4_should_dispatch_timer_06032F3C(0) == true);
    assert(p31_4_should_dispatch_timer_06032F3C(32767) == true);
    assert(p31_4_should_dispatch_timer_06032F3C(-1) == false);

    // 6. p31_4_should_dispatch_timer_0605285E (f_0605285E)
    assert(p31_4_should_dispatch_timer_0605285E(-1) == true);
    assert(p31_4_should_dispatch_timer_0605285E(-32768) == true);
    assert(p31_4_should_dispatch_timer_0605285E(0) == false);
    assert(p31_4_should_dispatch_timer_0605285E(42) == false);

    // 7. p31_4_accum_field_0606F9DE (f_0606F9DE)
    assert(p31_4_accum_field_0606F9DE(100u, 25u) == 125u);
    assert(p31_4_accum_field_0606F9DE(0xFFFFFFFFu, 2u) == 1u);

    std::printf("[TEST] P31Packet4 (10 funcs) PASSED.\n");
    return 0;
}

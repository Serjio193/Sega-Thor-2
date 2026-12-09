/**
 * @file test_p112_0th2_2.cpp
 * @brief Unit tests for `thor::game::p112_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P112 Packet 2 (`0x06053FFA`, `0x0603F75E`, `0x002F804E`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p112_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P112_2_ENTITY_TIMER_OFFSET_128 == 0x0080u);
    static_assert(P112_2_ENTITY_SUB_OFFSET_212 == 0x00D4u);
    static_assert(P112_2_WAIT_LIMIT_240 == 240);
    static_assert(P112_2_FUNC_06052BD2 == 0x06052BD2u);
    static_assert(P112_2_FUNC_0600E384 == 0x0600E384u);
    static_assert(P112_2_BSRF_RET_002F8052 == 0x002F8052u);

    assert(p112_2_clear_bit4(0xFFu) == 0xEFu);
    assert(p112_2_clear_bit4(0x10u) == 0x00u);
    assert(p112_2_clear_bit4(0x0Fu) == 0x0Fu);

    assert(p112_2_select_turn_delta(0u) == -40);
    assert(p112_2_select_turn_delta(1u) == 40);
    assert(p112_2_select_turn_delta(0x1234u) == -40);
    assert(p112_2_select_turn_delta(0x1235u) == 40);

    assert(p112_2_calc_reload_timer(0u) == 12);
    assert(p112_2_calc_reload_timer(5u) == 7);
    assert(p112_2_calc_reload_timer(12u) == 0);
    assert(p112_2_calc_reload_timer(20u) == -8);

    assert(p112_2_bsrf_target(0u) == 0x002F8052u);
    assert(p112_2_bsrf_target(0x100u) == 0x002F8152u);
    assert(p112_2_bsrf_target(0xFFFFFFFCu) == 0x002F804Eu);

    return 0;
}

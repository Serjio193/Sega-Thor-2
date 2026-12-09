/**
 * @file test_p37_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P37 Packet-3 portable helpers.
 */

#include "thor/game/p37_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p37_3_player_state_matches_002EB268 (f_002EB268)
    assert(p37_3_player_state_matches_002EB268(0));
    assert(p37_3_player_state_matches_002EB268(1));
    assert(p37_3_player_state_matches_002EB268(5));
    assert(!p37_3_player_state_matches_002EB268(2));
    assert(!p37_3_player_state_matches_002EB268(-1));

    // 2. p37_3_select_param_06017B52 (f_06017B52)
    {
        bool abort = false;
        assert(p37_3_select_param_06017B52(10, 4, 0xC0000000u, abort) == 0x000A0000u && !abort);
        assert(p37_3_select_param_06017B52(4, 10, 0xC0000000u, abort) == 0x000A0000u && !abort);
        assert(p37_3_select_param_06017B52(0, 7, 0x3FFFFFFFu, abort) == 0x00070000u && !abort);
        assert(p37_3_select_param_06017B52(-1, 7, 0x40000000u, abort) == 0u && abort);
        assert(p37_3_select_param_06017B52(0, -3, 0x80000000u, abort) == 0u && abort);
    }

    // 3. p37_3_compare_y_060265A6 (f_06026896 / L_060265A6)
    {
        uint32_t vel = 0u;
        bool t = false;
        assert(p37_3_compare_y_060265A6(100, 50, vel, t) && vel == 0xFFFF0000u && t);
        assert(p37_3_compare_y_060265A6(50, 100, vel, t) && vel == 0x00010000u && !t);
        vel = 0x12345678u;
        assert(!p37_3_compare_y_060265A6(50, 50, vel, t) && vel == 0x12345678u && t);
    }

    // 4. p37_3_calc_tile_offset_060311EC & p37_3_select_action_060311EC (f_060311EC)
    assert(p37_3_calc_tile_offset_060311EC(0u) == 0x00017000u);
    assert(p37_3_calc_tile_offset_060311EC(3u) == 0x00018800u);
    assert(p37_3_select_action_060311EC(0x00u) == 1u);
    assert(p37_3_select_action_060311EC(0x04u) == 1u);
    assert(p37_3_select_action_060311EC(0x02u) == 3u);
    assert(p37_3_select_action_060311EC(0x06u) == 2u);

    // 5. p37_3_select_ext_param_06038B64 & p37_3_calc_timer_06038B64 (f_06038B64)
    assert(p37_3_select_ext_param_06038B64(0x00u) == 12u);
    assert(p37_3_select_ext_param_06038B64(0xFEu) == 12u);
    assert(p37_3_select_ext_param_06038B64(0x01u) == 13u);
    assert(p37_3_calc_timer_06038B64(0u) == 3);
    assert(p37_3_calc_timer_06038B64(1u) == 3);
    assert(p37_3_calc_timer_06038B64(6u) == 0);
    assert(p37_3_calc_timer_06038B64(10u) == -2);

    // 6. p37_3_select_ext_param_06039D3A & p37_3_select_action_06039D3A (f_06039D3A)
    assert(p37_3_select_ext_param_06039D3A(0x00u) == 42u);
    assert(p37_3_select_ext_param_06039D3A(0x01u) == 43u);
    assert(p37_3_select_action_06039D3A(1) == 1u);
    assert(p37_3_select_action_06039D3A(0) == 25u);
    assert(p37_3_select_action_06039D3A(-5) == 25u);

    // 7. p37_3_step_timer_0603BDFC (f_0603BDFC / f_0603C2A6)
    {
        int16_t next = 0;
        assert(!p37_3_step_timer_0603BDFC(2, next) && next == 1);
        assert(p37_3_step_timer_0603BDFC(1, next) && next == 0);
        assert(p37_3_step_timer_0603BDFC(0, next) && next == -1);
    }

    std::puts("test_p37_0th2_3: ALL PASSED");
    return 0;
}

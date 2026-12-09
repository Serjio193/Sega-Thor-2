#include "thor/game/player_input.hpp"

#include <array>
#include <cassert>
#include <cstdio>

int main() {
    // 1. tick_player_action_lock when inactive does nothing.
    {
        int8_t active = 0, timer = 5;
        uint16_t flags = 0x0001u;
        uint8_t state = 2u;
        assert(!thor::game::tick_player_action_lock(active, timer, flags, state));
        assert(timer == 5 && flags == 0x0001u && state == 2u);
    }

    // 2. tick_player_action_lock decrements and releases at timer <= 0.
    {
        int8_t active = 1, timer = 2;
        uint16_t flags = 0x0010u;
        uint8_t state = 0u;
        assert(!thor::game::tick_player_action_lock(active, timer, flags, state));
        assert(active == 1 && timer == 1 && flags == 0x0010u && state == 0u);
        assert(thor::game::tick_player_action_lock(active, timer, flags, state));
        assert(active == 0 && timer == 0 && flags == 0x4010u && state == 8u);
    }

    // 3. force_release_player_action_lock releases immediately.
    {
        int8_t active = 1;
        uint16_t flags = 0x0002u;
        uint8_t state = 1u;
        thor::game::force_release_player_action_lock(active, flags, state);
        assert(active == 0 && flags == 0x4002u && state == 8u);
    }

    // 4. has_recent_action_input_in_ring wraps across 0 -> 127 and respects count/max_frames.
    {
        std::array<uint32_t, 128> ring{};
        ring[126] = 0x00100000u;
        assert(thor::game::has_recent_action_input_in_ring(ring.data(), 1, 4, 4));
        assert(!thor::game::has_recent_action_input_in_ring(ring.data(), 1, 3, 4));
        assert(!thor::game::has_recent_action_input_in_ring(ring.data(), 1, 4, 3));
        assert(!thor::game::has_recent_action_input_in_ring(ring.data(), 1, 0, 4));
    }

    std::printf("[TEST] PlayerInput (f_06010BC2 + f_06010BF0 + f_06012D52) PASSED.\n");
    return 0;
}

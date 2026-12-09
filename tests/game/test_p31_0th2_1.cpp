#include "thor/game/p31_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    static_assert(P31_1_ADDR_TRANSITION_LOCK_06088B0C == 0x06088B0Cu);
    static_assert(P31_1_ADDR_PLAYER_BASE_06088D14 == 0x06088D14u);
    static_assert(P31_1_ADDR_ROOM_TABLE_06082E54 == 0x06082E54u);
    static_assert(P31_1_ADDR_XFER_FLAG_002FDF51 == 0x002FDF51u);
    static_assert(P31_1_ADDR_STEP_COUNT_060886FD == 0x060886FDu);
    static_assert(P31_1_FN_DMA_EXEC_002E5554 == 0x002E5554u);
    static_assert(P31_1_FN_COMMON_INIT_0600B70C == 0x0600B70Cu);
    static_assert(P31_1_FN_ROOM_TRANSITION_0600C380 == 0x0600C380u);
    static_assert(P31_1_FN_SPAWN_EFFECT_0600C592 == 0x0600C592u);
    static_assert(P31_1_FN_STEP_HOOK_0600F7D6 == 0x0600F7D6u);
    static_assert(P31_1_FN_CHILD_ACTION_060181E4 == 0x060181E4u);
    static_assert(P31_1_FN_ACTOR_STATE_0601A7C0 == 0x0601A7C0u);
    static_assert(P31_1_FN_ACTOR_EXPIRE_0601A854 == 0x0601A854u);

    // Directional transitions (f_0600C380)
    {
        const auto east = p31_1_eval_room_transition(1, 0x2400u, 0u, 200, 300, 1, 0, 0xF, 1, 5, 0);
        assert(east.triggered && east.next_floor == 1 && east.next_cell == 6);
        assert(east.spawn_x == 16u && east.spawn_y == 300u && east.spawn_dir == 1u);

        const auto east_edge = p31_1_eval_room_transition(1, 0x2400u, 0u, 200, 300, 1, 0, 0xF, 1, 7, 0);
        assert(!east_edge.triggered);

        const auto west = p31_1_eval_room_transition(8, 0x4400u, 0u, 200, 300, 3, 0, 0xF, 1, 5, 0);
        assert(west.triggered && west.next_cell == 4 && west.spawn_x == 0x03F0u && west.spawn_dir == 3u);

        const auto south = p31_1_eval_room_transition(5, 0x8800u, 0u, 200, 300, 2, 0, 0xF, 1, 5, 0);
        assert(south.triggered && south.next_cell == 9 && south.spawn_y == 0x0110u && south.spawn_dir == 2u);

        const auto north = p31_1_eval_room_transition(1, 0x00010800u, 0u, 200, 300, 0, 0, 0xF, 1, 5, 0);
        assert(north.triggered && north.next_cell == 1 && north.spawn_y == 0x03F0u && north.spawn_dir == 0u);
    }

    // Stair transitions & lockouts (f_0600C380)
    {
        const auto clear_stair = p31_1_eval_room_transition(0, 0u, 0u, 100, 120, 2, 0, 0, 2, 5, 1);
        assert(!clear_stair.triggered && clear_stair.clear_stair);

        const auto up = p31_1_eval_room_transition(0, 0u, 0u, 100, 120, 2, 1, 0, 2, 5, 0);
        assert(up.triggered && up.set_stair && up.next_floor == 3 && up.next_cell == 5);
        assert(up.spawn_x == 100u && up.spawn_y == 120u && up.spawn_dir == 2u);

        const auto down_blocked = p31_1_eval_room_transition(0, 0u, 0u, 100, 120, 2, 2, 0, 0, 5, 0);
        assert(!down_blocked.triggered);

        const auto timer_blocked = p31_1_eval_room_transition(0, 0u, 5u, 100, 120, 2, 1, 0, 2, 5, 0);
        assert(!timer_blocked.triggered);
    }

    // Blink timer (f_0602A864, f_0602DF98)
    {
        int16_t t = 2;
        uint8_t fl = 0x05u;
        assert(!p31_1_step_blink_timer(t, fl));
        assert(t == 1 && fl == 0x45u);
        assert(p31_1_step_blink_timer(t, fl));
        assert(t == 0 && fl == 0x45u);
    }

    // Negative timer reset (f_0603795C)
    {
        int16_t t = -1;
        uint8_t fl = 0x02u;
        int16_t cnt = 4;
        assert(!p31_1_step_neg_timer(t, fl, cnt));
        assert(t == 60 && fl == 0x13u && cnt == 5);
        assert(p31_1_step_neg_timer(t, fl, cnt));
        assert(t == 60 && fl == 0x13u && cnt == 5);
    }

    std::printf("[TEST] P31_0TH2_1 (10 funcs) PASSED.\n");
    return 0;
}

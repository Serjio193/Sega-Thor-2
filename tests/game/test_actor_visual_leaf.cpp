#include "thor/game/actor_visual_leaf.hpp"

#include <cassert>
#include <cstdio>

int main() {
    // 1. apply_actor_elevation_flags: 0x4000 bit sets 0x20 and masks 0xBFFF + 48 << 4.
    {
        int8_t f06 = 0x03;
        int16_t s7c = 0;
        thor::game::apply_actor_elevation_flags(f06, s7c, 0x4010u);
        assert(f06 == 0x23);
        assert(s7c == static_cast<int16_t>((0x0010u + 48u) << 4u));
    }

    // 2. apply_actor_elevation_flags: negative signed int16 clears 0x20 and sets 0x80 << 4.
    {
        int8_t f06 = 0x25;
        int16_t s7c = 0;
        thor::game::apply_actor_elevation_flags(f06, s7c, 0x8001u);
        assert(f06 == 0x05);
        assert(s7c == static_cast<int16_t>(0x80u << 4u));
    }

    // 3. apply_actor_elevation_flags: non-negative without 0x4000 clears 0x20 and adds 48 << 4.
    {
        int8_t f06 = 0x21;
        int16_t s7c = 0;
        thor::game::apply_actor_elevation_flags(f06, s7c, 0x0020u);
        assert(f06 == 0x01);
        assert(s7c == static_cast<int16_t>((0x0020u + 48u) << 4u));
    }

    // 4. resolve_actor_sprite_table_index: <= 0xF3 passes through, > 0xF3 clamps to 0.
    {
        uint8_t idx1 = 0xF3u;
        assert(thor::game::resolve_actor_sprite_table_index(idx1) == 0u);
        assert(idx1 == 0xF3u);

        uint8_t idx2 = 0xF4u;
        assert(thor::game::resolve_actor_sprite_table_index(idx2) == 1u);
        assert(idx2 == 0u);
    }

    std::printf("[TEST] ActorVisualLeaf (f_06016B70 + f_06017010) PASSED.\n");
    return 0;
}

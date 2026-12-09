#include "thor/game/p29_0th2_5.hpp"

#include <cassert>
#include <cstdio>

int main() {
    using namespace thor::game;

    static_assert(kAddrSeqPtrTable_06082DC4 == 0x06082DC4u);
    static_assert(kAddrEntryAttrTable_06083328 == 0x06083328u);
    static_assert(entry_attr_offset_24(1) == 0);
    static_assert(entry_attr_offset_24(3) == 48);

    // 3D AABB overlap (f_0601BFD4)
    const ActorAabb3D a{100, 200, 10, -8, 8, -8, 8, -4, 16};
    const ActorAabb3D b_hit{110, 205, 25, -4, 4, -4, 4, -2, 8};
    const ActorAabb3D b_miss_z{110, 205, 40, -4, 4, -4, 4, -2, 8};
    assert(aabb3d_overlap(a, b_hit));
    assert(!aabb3d_overlap(a, b_miss_z));

    // Expanding ring or expire (f_06026F36)
    int16_t id = 7, v58 = 100, v5a = 200, step = 4;
    step_expanding_ring_or_expire(id, v58, v5a, step);
    assert(id == 7 && v58 == 104 && v5a == 204 && step == 5);
    v58 = 512;
    step_expanding_ring_or_expire(id, v58, v5a, step);
    assert(id == 0);

    // Z below target midpoint (f_060339DC)
    assert(check_z_below_target_mid(true, 16, 25, 10, 10) == 0u);  // 16 > 10 + 5 and timer > 24
    assert(check_z_below_target_mid(true, 15, 25, 10, 10) == 1u);  // 15 <= 15
    assert(check_z_below_target_mid(true, 16, 24, 10, 10) == 1u);  // timer <= 24
    assert(check_z_below_target_mid(false, 99, 25, 0, 0) == 0u);
    assert(check_z_below_target_mid(false, 99, 24, 0, 0) == 1u);

    // Actor lift step (f_06045150)
    uint8_t f07 = 0x08u;
    int16_t anim = 1, v6a = 2, st7e = 3, v80 = 4;
    int32_t vel = 0, pos = 1000;
    step_actor_lift_45150(f07, 0, 0u, anim, v6a, st7e, v80, vel, pos);
    assert(f07 == 0x01u);
    assert(vel == kBounceVelClamp_Neg6800);
    assert(pos == 1000 + kBounceVelClamp_Neg6800);
    assert(st7e == 5 && anim == 6 && v80 == 120);

    // Stream cursor advance + wrap (f_0607331C)
    uint32_t accum = 10, cursor = 100;
    advance_stream_cursor_7331c(false, 9u, 64u, 108u, accum, cursor);
    assert(accum == 14u);   // 9 >> 1 = 4
    assert(cursor == 44u);  // (100 + 8) >= 108 -> 108 - 64 = 44

    std::printf("[TEST] P29_0TH2_5 (10 funcs) PASSED.\n");
    return 0;
}

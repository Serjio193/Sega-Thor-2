#include "thor/game/p37_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    static_assert(P37_5_kActorExtOffset_D4 == 0xD4u);
    static_assert(P37_5_kAddrSharedTag_0608585C == 0x0608585Cu);
    static_assert(P37_5_kAddrActorPairBase_06088D14 == 0x06088D14u);
    static_assert(P37_5_kActorPairStride_114 == 0x114u);
    static_assert(P37_5_kAddrErrLog0_06082E10 == 0x06082E10u);
    static_assert(P37_5_kAddrErrLog5_06082E24 == 0x06082E24u);
    static_assert(P37_5_kAddrCallback_06064E48 == 0x06064E48u);
    static_assert(P37_5_kFixedScaleA_00400000 == 0x00400000u);
    static_assert(P37_5_kFixedScaleB_000C9000 == 0x000C9000u);

    // f_0600A1EC descriptor unpacking
    static_assert(p37_5_unpack_high_index(0xFFF80000u) == 0x1FFFu);
    static_assert(p37_5_unpack_high_index(0x00200000u) == 0x4u);
    static_assert(p37_5_unpack_aligned_blocks(0x00000000u) == 0u);
    static_assert(p37_5_unpack_aligned_blocks(0x00000001u) == 1u);
    static_assert(p37_5_unpack_aligned_blocks(0x00000800u) == 1u);
    static_assert(p37_5_unpack_aligned_blocks(0x00000801u) == 2u);

    // f_0601B6E2 Q8 scaling with signed 16-bit (r6 >> 8)
    static_assert(p37_5_scale_trig_q8(0x00010000u, 0x000200u) == 512);
    static_assert(p37_5_scale_trig_q8(0x00010000u, 0xFFFF00u) == -256);

    // f_0602B75C animation timer calculation
    static_assert(p37_5_calc_anim_timer(0u) == 34);
    static_assert(p37_5_calc_anim_timer(5u) == 14);
    static_assert(p37_5_calc_anim_timer(10u) == -6);

    // f_06038814 action code mapping
    uint32_t anim = 0u, ret = 0u;
    assert(p37_5_map_action_code(2u, anim, ret) && anim == 21u && ret == 1u);
    assert(p37_5_map_action_code(3u, anim, ret) && anim == 11u && ret == 2u);
    assert(p37_5_map_action_code(4u, anim, ret) && anim == 22u && ret == 3u);
    assert(!p37_5_map_action_code(0u, anim, ret));
    assert(!p37_5_map_action_code(6u, anim, ret));

    std::printf("[TEST] P37_0TH2_5 (12 funcs) PASSED.\n");
    return 0;
}

#include "thor/game/p30_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    static_assert(kAddrSpriteFrameCount_202C1ED0 == 0x202C1ED0u);
    static_assert(kAddrSpriteFrameOffsets_202C1ED2 == 0x202C1ED2u);
    static_assert(kAddrSpriteFrameData_002C1ED6 == 0x002C1ED6u);
    static_assert(kAddrVdp1CmdPtr_0609650C == 0x0609650Cu);
    static_assert(kAddrVdp1CmdCount_0609651C == 0x0609651Cu);
    static_assert(kVdp1MaxCmdCount_1CC == 0x01CC);
    static_assert(kAddrFlagBitfield_0608868C == 0x0608868Cu);
    static_assert(kAddrBitMaskTable_06083D40 == 0x06083D40u);
    static_assert(kAddrDivZeroErr_060B1C68 == 0x060B1C68u);
    static_assert(kAddrVdp2TvStat_25890008 == 0x25890008u);
    static_assert(kAddrTargetMgrPtr_06088648 == 0x06088648u);

    // Upper 16-bit sign extension (f_0606EDF2)
    static_assert(sign_extend_hi16(0x80010000u) == 0xFFFF8001u);
    static_assert(sign_extend_hi16(0x002AFFFFu) == 0x0000002Au);

    // Directional 2D hitbox (f_06018E7C)
    const TargetBox2D tgt{100, 100, -8, 8, -8, 8};
    const auto box_n = make_directional_hitbox_2d(0, 100, 120, 16, 4, 6);
    assert(box_n.min_x == 94 && box_n.max_x == 106 && box_n.min_y == 100 && box_n.max_y == 116);
    assert(hitbox2d_overlap(box_n, tgt));
    const auto box_s_miss = make_directional_hitbox_2d(2, 100, 120, 16, 4, 6);
    assert(!hitbox2d_overlap(box_s_miss, tgt));

    // Timer + position integration (f_0604438C)
    int16_t t80 = 0, anim = 5, st7e = 9, v8a = 3, ve6 = 0;
    int32_t v40 = 100, v44 = 200, p38 = 1000, p3c = 2000;
    step_timer_and_integrate_pos(t80, 4u, anim, st7e, v8a, ve6, v40, v44, p38, p3c);
    assert(t80 == -1 && v8a == 0 && anim == 0 && st7e == 0);
    assert(v40 == 0 && v44 == 0 && p38 == 1000 && p3c == 2000);
    assert(ve6 == 0xDC - 120);

    // Bounds + phase step (f_0605FEFE)
    int16_t v58 = 10, v5a = 20, a4c = 0, s7e = 0, sf0 = 9, sf4 = 10;
    uint8_t v5d = 0;
    step_bounds_and_phase(0x01u, 1u, v58, v5a, a4c, s7e, v5d, sf0, sf4);
    assert(v58 == 12 && v5a == 22);
    assert(a4c == 2 && s7e == 12 && v5d == 0x20u && sf4 == 8 && sf0 == 0);

    // SH-2 32-bit signed division (f_0606DD04)
    assert(static_cast<int32_t>(sh2_signed_div32(100u, 7u).quotient) == 14);
    assert(static_cast<int32_t>(sh2_signed_div32(static_cast<uint32_t>(-100), 7u).quotient) == -14);
    assert(static_cast<int32_t>(sh2_signed_div32(100u, static_cast<uint32_t>(-7)).quotient) == -14);
    assert(static_cast<int32_t>(sh2_signed_div32(static_cast<uint32_t>(-100), static_cast<uint32_t>(-7)).quotient) == 14);

    std::printf("[TEST] P30_0TH2_5 (12 funcs) PASSED.\n");
    return 0;
}

#include "thor/game/p32_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    static_assert(P32_5_kAddrSlotTable_0608C0D4 == 0x0608C0D4u);
    static_assert(P32_5_kSlotCount_500 == 0x1F4u);
    static_assert(P32_5_kSlotStride_8 == 8u);
    static_assert(P32_5_kSlotValStep_14 == 14u);
    static_assert(P32_5_kAddrStatusFlag_060917B8 == 0x060917B8u);
    static_assert(P32_5_kAddrIndexByte_06093206 == 0x06093206u);
    static_assert(P32_5_kAddrGateFlag_06088B04 == 0x06088B04u);
    static_assert(P32_5_kAddrActorPtr_06094F48 == 0x06094F48u);
    static_assert(P32_5_kAddrFlagByte_06088702 == 0x06088702u);
    static_assert(P32_5_kAddrDescBase_06095044 == 0x06095044u);
    static_assert(P32_5_kAddrClearWord_06095350 == 0x06095350u);
    static_assert(P32_5_kAddrClearArray_060954DC == 0x060954DCu);
    static_assert(P32_5_kClearArraySpan_0400 == 0x400u);
    static_assert(P32_5_kAddrVariantSeed_06088B0A == 0x06088B0Au);

    // f_06006D96 parameter calculation: idx * 12 + 0xCB
    static_assert(p32_5_calc_06006D96_param(0) == 0xCBu);
    static_assert(p32_5_calc_06006D96_param(1) == 0xD7u);
    static_assert(p32_5_calc_06006D96_param(-1) == 0xBFu);
    assert(p32_5_calc_06006D96_param(10) == 323u);

    // f_0601B44C angle wrap to [-179, 180]
    static_assert(p32_5_wrap_angle_180(0) == 0);
    static_assert(p32_5_wrap_angle_180(180) == 180);
    static_assert(p32_5_wrap_angle_180(181) == -179);
    static_assert(p32_5_wrap_angle_180(270) == -90);
    static_assert(p32_5_wrap_angle_180(359) == -1);
    assert(p32_5_wrap_angle_180(-45) == -45);

    // f_0601D048 variant ID calculation: (seed & 3) + 0x2237
    static_assert(p32_5_calc_variant_id(0) == 0x2237u);
    static_assert(p32_5_calc_variant_id(3) == 0x223Au);
    static_assert(p32_5_calc_variant_id(4) == 0x2237u);
    static_assert(p32_5_calc_variant_id(-1) == 0x223Au);
    assert(p32_5_calc_variant_id(7) == 0x223Au);

    std::printf("[TEST] P32_0TH2_5 (12 funcs) PASSED.\n");
    return 0;
}

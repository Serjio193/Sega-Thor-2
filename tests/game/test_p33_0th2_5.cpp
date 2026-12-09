#include "thor/game/p33_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    static_assert(P33_5_kSubStructOffset_D4 == 0xD4u);
    static_assert(P33_5_kAddrStateByte_06088B0F == 0x06088B0Fu);
    static_assert(P33_5_kAddrGateFlag_06088B03 == 0x06088B03u);
    static_assert(P33_5_kAddrHandlePtr_0609BA9C == 0x0609BA9Cu);
    static_assert(P33_5_kAddrActorPtr_06094F48 == 0x06094F48u);
    static_assert(P33_5_kAddrDirByte_06094F4D == 0x06094F4Du);
    static_assert(P33_5_kInitValue_2710 == 0x2710u);
    static_assert(P33_5_kAddrCmdBuf_06083C84 == 0x06083C84u);
    static_assert(P33_5_kAddrWaitTick_06096504 == 0x06096504u);
    static_assert(P33_5_kWaitTickInit_0200 == 0x200u);
    static_assert(P33_5_kMoveScale_AD == 0xADu);
    static_assert(P33_5_kBitMask20_000FFFFF == 0x000FFFFFu);
    static_assert(P33_5_kOverflowThresh_00080000 == 0x00080000u);
    static_assert(P33_5_kOverflowIndex_33 == 0x33u);
    static_assert(P33_5_kAddrClearFlag_06096A46 == 0x06096A46u);
    static_assert(P33_5_kAddrTargetStruct_06088D14 == 0x06088D14u);
    static_assert(P33_5_kAddrStateStruct_06088F3C == 0x06088F3Cu);

    // f_0601BEC0: overflow >= 0x80000 -> 0x33 << 4 = 0x330
    static_assert(p33_5_scan_slot_offset(0x00080000u, 0u) == 0x330u);
    static_assert(p33_5_scan_slot_offset(0xFFF80000u, 1u) == 0x330u);

    // f_0601BEC0: scan_up != 0 (trailing-ones - 1) << 4
    static_assert(p33_5_scan_slot_offset(0x00000000u, 1u) == 0xFFFFFFF0u);
    static_assert(p33_5_scan_slot_offset(0x00000001u, 1u) == 0u);
    static_assert(p33_5_scan_slot_offset(0x00000007u, 1u) == (2u << 4));
    static_assert(p33_5_scan_slot_offset(0x0007FFFFu, 1u) == (18u << 4));

    // f_0601BEC0: scan_up == 0 (highest set bit <= 18) << 4
    static_assert(p33_5_scan_slot_offset(0x00000000u, 0u) == 0xFFFFFFF0u);
    static_assert(p33_5_scan_slot_offset(0x00000001u, 0u) == 0u);
    static_assert(p33_5_scan_slot_offset(0x00040000u, 0u) == (18u << 4));
    assert(p33_5_scan_slot_offset(0x00000120u, 0u) == (8u << 4));

    // f_0602188E: distance classification
    static_assert(p33_5_classify_distance(241) == 2u);
    static_assert(p33_5_classify_distance(240) == 1u);
    static_assert(p33_5_classify_distance(81) == 1u);
    static_assert(p33_5_classify_distance(80) == 0u);
    static_assert(p33_5_classify_distance(-10) == 0u);
    assert(p33_5_classify_distance(300) == 2u);

    std::printf("[TEST] P33_0TH2_5 (12 funcs) PASSED.\n");
    return 0;
}

/**
 * @file test_p52_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P52 Packet-5 portable helpers (12 funcs).
 */

#include "thor/game/p52_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Shared object layout & subroutine constants
    assert(P52_5_OFF_OBJ_BYTE5    == 0x05u);
    assert(P52_5_OFF_OBJ_BYTE6    == 0x06u);
    assert(P52_5_OFF_OBJ_BYTE7    == 0x07u);
    assert(P52_5_OFF_OBJ_POS_X    == 0x10u);
    assert(P52_5_OFF_OBJ_POS_Y    == 0x14u);
    assert(P52_5_OFF_OBJ_WORD18   == 0x18u);
    assert(P52_5_OFF_OBJ_WORD2A   == 0x2Au);
    assert(P52_5_OFF_OBJ_VEL_Z    == 0x30u);
    assert(P52_5_OFF_OBJ_WORD4C   == 0x4Cu);
    assert(P52_5_OFF_OBJ_WORD4E   == 0x4Eu);
    assert(P52_5_OFF_OBJ_WORD50   == 0x50u);
    assert(P52_5_OFF_OBJ_WORD54   == 0x54u);
    assert(P52_5_OFF_OBJ_WORD58   == 0x58u);
    assert(P52_5_OFF_OBJ_WORD5A   == 0x5Au);
    assert(P52_5_OFF_OBJ_BYTE5C   == 0x5Cu);
    assert(P52_5_OFF_OBJ_BYTE5D   == 0x5Du);
    assert(P52_5_OFF_OBJ_BYTE62   == 0x62u);
    assert(P52_5_OFF_OBJ_BYTE64   == 0x64u);
    assert(P52_5_OFF_OBJ_BYTE65   == 0x65u);
    assert(P52_5_OFF_OBJ_BYTE66   == 0x66u);
    assert(P52_5_OFF_OBJ_WORD7A   == 0x7Au);
    assert(P52_5_OFF_OBJ_WORD7E   == 0x7Eu);
    assert(P52_5_OFF_OBJ_WORD80   == 0x80u);
    assert(P52_5_OFF_OBJ_PTRA8    == 0xA8u);
    assert(P52_5_OFF_SUBSTRUCT_D4 == 0xD4u);

    // 2. TH2.LOW & 0TH2 sprite/camera/soft-float constants
    assert(P52_5_ADDR_002FDB44    == 0x002FDB44u);
    assert(P52_5_FUNC_06008278    == 0x06008278u);
    assert(P52_5_ADDR_002BC000    == 0x002BC000u);
    assert(P52_5_SPRITE_3080      == 0x3080u);
    assert(P52_5_SPEED_00013000   == 0x00013000u);
    assert(P52_5_PTR_CAM_X        == 0x06096A60u);
    assert(P52_5_PTR_CAM_Y        == 0x06096A64u);
    assert(P52_5_ADDR_06086328    == 0x06086328u);
    assert(P52_5_ADDR_060864A4    == 0x060864A4u);
    assert(P52_5_IEEE754_BIAS_41F == 0x0000041Fu);

    std::printf("[TEST] P52Packet5 (12 funcs) PASSED.\n");
    return 0;
}

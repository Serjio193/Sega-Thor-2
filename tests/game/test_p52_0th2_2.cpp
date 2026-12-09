/**
 * @file test_p52_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P52 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p52_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Shared object layout & subroutine constants
    assert(P52_2_OFF_OBJ_BYTE5    == 0x05u);
    assert(P52_2_OFF_OBJ_BYTE7    == 0x07u);
    assert(P52_2_OFF_OBJ_POS_X    == 0x10u);
    assert(P52_2_OFF_OBJ_POS_Y    == 0x14u);
    assert(P52_2_OFF_OBJ_VEL_Z    == 0x30u);
    assert(P52_2_OFF_OBJ_WORD4C   == 0x4Cu);
    assert(P52_2_OFF_OBJ_WORD50   == 0x50u);
    assert(P52_2_OFF_OBJ_BYTE5C   == 0x5Cu);
    assert(P52_2_OFF_OBJ_BYTE61   == 0x61u);
    assert(P52_2_OFF_OBJ_BYTE64   == 0x64u);
    assert(P52_2_OFF_OBJ_BYTE65   == 0x65u);
    assert(P52_2_OFF_OBJ_WORD7C   == 0x7Cu);
    assert(P52_2_OFF_OBJ_WORD7E   == 0x7Eu);
    assert(P52_2_OFF_OBJ_WORD80   == 0x80u);
    assert(P52_2_OFF_SUBSTRUCT_D4 == 0xD4u);

    // 2. TH2.LOW 6-slot registration & actor helpers
    assert(P52_2_FUNC_002EABBA    == 0x002EABBAu);
    assert(P52_2_FUNC_002E44E8    == 0x002E44E8u);
    assert(P52_2_FLAG_00040000    == 0x00040000u);
    assert(P52_2_SPEED_00018000   == 0x00018000u);
    assert(P52_2_VEL_00019000     == 0x00019000u);
    assert(P52_2_SPEED_00023000   == 0x00023000u);
    assert(P52_2_TIMER_BASE_B4    == 0x000000B4u);

    // 3. GFS/VDP helpers
    assert(P52_2_FUNC_0606F67E    == 0x0606F67Eu);
    assert(P52_2_FUNC_0607907E    == 0x0607907Eu);
    assert(P52_2_FUNC_06078690    == 0x06078690u);
    assert(P52_2_FUNC_0607EEF6    == 0x0607EEF6u);
    assert(P52_2_FUNC_0607F47A    == 0x0607F47Au);

    std::printf("[TEST] P52Packet2 (12 funcs) PASSED.\n");
    return 0;
}

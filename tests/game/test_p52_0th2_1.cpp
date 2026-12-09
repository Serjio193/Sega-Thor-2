/**
 * @file test_p52_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P52 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p52_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Shared object layout & subroutine constants
    assert(P52_1_OFF_OBJ_BYTE5    == 0x05u);
    assert(P52_1_OFF_OBJ_BYTE7    == 0x07u);
    assert(P52_1_OFF_OBJ_POS_X    == 0x10u);
    assert(P52_1_OFF_OBJ_POS_Y    == 0x14u);
    assert(P52_1_OFF_OBJ_WORD18   == 0x18u);
    assert(P52_1_OFF_OBJ_VEL_X    == 0x40u);
    assert(P52_1_OFF_OBJ_VEL_Y    == 0x44u);
    assert(P52_1_OFF_OBJ_WORD58   == 0x58u);
    assert(P52_1_OFF_OBJ_BYTE5C   == 0x5Cu);
    assert(P52_1_OFF_OBJ_BYTE61   == 0x61u);
    assert(P52_1_OFF_OBJ_BYTE64   == 0x64u);
    assert(P52_1_OFF_OBJ_BYTE65   == 0x65u);
    assert(P52_1_OFF_OBJ_WORD72   == 0x72u);
    assert(P52_1_OFF_OBJ_WORD74   == 0x74u);
    assert(P52_1_OFF_OBJ_WORD76   == 0x76u);
    assert(P52_1_OFF_OBJ_WORD80   == 0x80u);
    assert(P52_1_OFF_OBJ_WORD8A   == 0x8Au);
    assert(P52_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P52_1_OFF_OBJ_WORDDC   == 0xDCu);

    // 2. TH2.LOW wrappers (0x002E3590, 0x002EABBA)
    assert(P52_1_FUNC_06009F7C    == 0x06009F7Cu);
    assert(P52_1_RET_002E35BC     == 0x002E35BCu);
    assert(P52_1_FUNC_060051F6    == 0x060051F6u);
    assert(P52_1_PTR_06000354     == 0x06000354u);
    assert(P52_1_ADDR_002FDF58    == 0x002FDF58u);
    assert(P52_1_SVC_CODE_2B8     == 0x000002B8u);

    // 3. Distance threshold compare (0x0601B1E8)
    assert(p52_1_cmp_dist(100, 50)  == 0u);
    assert(p52_1_cmp_dist(10, 50)   == 1u);
    assert(p52_1_cmp_dist(50, 50)   == 0xFFFFFFFFu);
    assert(p52_1_cmp_dist(-10, -20) == 0u);
    assert(p52_1_cmp_dist(-30, -20) == 1u);

    // 4. Actor helpers & GFS stream constants
    assert(P52_1_BASE_A500        == 0x0000A500u);
    assert(P52_1_DIST_LIMIT_8C    == 0x8C);
    assert(P52_1_SPEED_00021000   == 0x00021000u);
    assert(P52_1_SPEED_00018000   == 0x00018000u);
    assert(P52_1_PTR_06088504     == 0x06088504u);
    assert(P52_1_FUNC_0607907E    == 0x0607907Eu);

    std::printf("[TEST] P52Packet1 (12 funcs) PASSED.\n");
    return 0;
}

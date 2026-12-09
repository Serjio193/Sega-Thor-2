/**
 * @file test_p52_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P52 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p52_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Shared object layout & subroutine constants
    assert(P52_3_OFF_OBJ_BYTE5    == 0x05u);
    assert(P52_3_OFF_OBJ_BYTE6    == 0x06u);
    assert(P52_3_OFF_OBJ_BYTE7    == 0x07u);
    assert(P52_3_OFF_OBJ_WORD4C   == 0x4Cu);
    assert(P52_3_OFF_OBJ_WORD50   == 0x50u);
    assert(P52_3_OFF_OBJ_WORD52   == 0x52u);
    assert(P52_3_OFF_OBJ_WORD58   == 0x58u);
    assert(P52_3_OFF_OBJ_BYTE5C   == 0x5Cu);
    assert(P52_3_OFF_OBJ_BYTE5F   == 0x5Fu);
    assert(P52_3_OFF_OBJ_BYTE65   == 0x65u);
    assert(P52_3_OFF_OBJ_WORD72   == 0x72u);
    assert(P52_3_OFF_OBJ_WORD80   == 0x80u);
    assert(P52_3_OFF_SUBSTRUCT_D4 == 0xD4u);

    // 2. TH2.LOW init & actor pointer table constants
    assert(P52_3_ADDR_06088B14    == 0x06088B14u);
    assert(P52_3_ADDR_06088D14    == 0x06088D14u);
    assert(P52_3_TBL_SIZE_200     == 0x0200u);
    assert(P52_3_ACTOR_STRIDE_114 == 0x0114u);

    // 3. Pitch fold helper (0x0605338E)
    assert(p52_3_fold_pitch(0)    == 0);
    assert(p52_3_fold_pitch(35)   == 35);
    assert(p52_3_fold_pitch(40)   == 30);
    assert(p52_3_fold_pitch(-75)  == -75);
    assert(p52_3_fold_pitch(-80)  == -70);

    // 4. GFS/CD queue helpers
    assert(P52_3_PTR_06088648     == 0x06088648u);
    assert(P52_3_FUNC_0607FFF4    == 0x0607FFF4u);
    assert(P52_3_FUNC_06080084    == 0x06080084u);
    assert(P52_3_FUNC_0607F664    == 0x0607F664u);
    assert(P52_3_FUNC_060814DE    == 0x060814DEu);

    std::printf("[TEST] P52Packet3 (12 funcs) PASSED.\n");
    return 0;
}

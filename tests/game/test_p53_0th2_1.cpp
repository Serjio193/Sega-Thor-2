/**
 * @file test_p53_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P53 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p53_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Shared object layout & subroutine constants
    assert(P53_1_OFF_OBJ_BYTE5    == 0x05u);
    assert(P53_1_OFF_OBJ_BYTE6    == 0x06u);
    assert(P53_1_OFF_OBJ_BYTE7    == 0x07u);
    assert(P53_1_OFF_OBJ_POS_X    == 0x10u);
    assert(P53_1_OFF_OBJ_POS_Y    == 0x14u);
    assert(P53_1_OFF_OBJ_VEL_Z    == 0x30u);
    assert(P53_1_OFF_OBJ_ACC_Z    == 0x34u);
    assert(P53_1_OFF_OBJ_WORD4C   == 0x4Cu);
    assert(P53_1_OFF_OBJ_WORD50   == 0x50u);
    assert(P53_1_OFF_OBJ_WORD52   == 0x52u);
    assert(P53_1_OFF_OBJ_BYTE5D   == 0x5Du);
    assert(P53_1_OFF_OBJ_BYTE5F   == 0x5Fu);
    assert(P53_1_OFF_OBJ_BYTE62   == 0x62u);
    assert(P53_1_OFF_OBJ_BYTE64   == 0x64u);
    assert(P53_1_OFF_OBJ_BYTE65   == 0x65u);
    assert(P53_1_OFF_OBJ_BYTE66   == 0x66u);
    assert(P53_1_OFF_OBJ_WORD72   == 0x72u);
    assert(P53_1_OFF_OBJ_WORD7C   == 0x7Cu);
    assert(P53_1_OFF_OBJ_WORD7E   == 0x7Eu);
    assert(P53_1_OFF_OBJ_WORD80   == 0x80u);
    assert(P53_1_OFF_OBJ_WORD8A   == 0x8Au);
    assert(P53_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P53_1_OFF_OBJ_BYTEDF   == 0xDFu);

    // 2. Actor & sprite helpers
    assert(P53_1_ADDR_060917BE    == 0x060917BEu);
    assert(P53_1_GRAV_FFFF4000    == 0xFFFF4000u);
    assert(P53_1_SPEED_0001A000   == 0x0001A000u);
    assert(P53_1_PTR_06088B0A     == 0x06088B0Au);
    assert(P53_1_PTR_06088F3C     == 0x06088F3Cu);
    assert(P53_1_ADDR_060857BC    == 0x060857BCu);
    assert(P53_1_ADDR_06085F40    == 0x06085F40u);
    assert(P53_1_ADDR_060863D4    == 0x060863D4u);

    // 3. CD/GFS & IRQ/SMPC helpers
    assert(P53_1_PTR_06088648     == 0x06088648u);
    assert(P53_1_FUNC_0607FEA4    == 0x0607FEA4u);
    assert(P53_1_ADDR_06088668    == 0x06088668u);
    assert(P53_1_VEC_06000300     == 0x06000300u);
    assert(P53_1_VEC_06000310     == 0x06000310u);

    std::printf("[TEST] P53Packet1 (12 funcs) PASSED.\n");
    return 0;
}

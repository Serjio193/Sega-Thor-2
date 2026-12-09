/**
 * @file test_p52_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P52 Packet-4 portable helpers (12 funcs).
 */

#include "thor/game/p52_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Shared object layout & subroutine constants
    assert(P52_4_OFF_OBJ_BYTE5    == 0x05u);
    assert(P52_4_OFF_OBJ_BYTE7    == 0x07u);
    assert(P52_4_OFF_OBJ_WORD0C   == 0x0Cu);
    assert(P52_4_OFF_OBJ_POS_X    == 0x10u);
    assert(P52_4_OFF_OBJ_POS_Y    == 0x14u);
    assert(P52_4_OFF_OBJ_VEL_Z    == 0x30u);
    assert(P52_4_OFF_OBJ_ACC_X    == 0x38u);
    assert(P52_4_OFF_OBJ_ACC_Y    == 0x3Cu);
    assert(P52_4_OFF_OBJ_VEL_X    == 0x40u);
    assert(P52_4_OFF_OBJ_VEL_Y    == 0x44u);
    assert(P52_4_OFF_OBJ_WORD4C   == 0x4Cu);
    assert(P52_4_OFF_OBJ_WORD50   == 0x50u);
    assert(P52_4_OFF_OBJ_BYTE5C   == 0x5Cu);
    assert(P52_4_OFF_OBJ_BYTE61   == 0x61u);
    assert(P52_4_OFF_OBJ_WORD78   == 0x78u);
    assert(P52_4_OFF_OBJ_WORD7E   == 0x7Eu);
    assert(P52_4_OFF_OBJ_WORD80   == 0x80u);
    assert(P52_4_OFF_SUBSTRUCT_D4 == 0xD4u);

    // 2. TH2.LOW VRAM loader & 0TH2 CRT0 constants
    assert(P52_4_VRAM_25C1E400    == 0x25C1E400u);
    assert(P52_4_MAGIC_04A91975   == 0x04A91975u);
    assert(P52_4_ADDR_002FDB44    == 0x002FDB44u);
    assert(P52_4_PTR_BSS_START    == 0x06081C10u);
    assert(P52_4_PTR_BSS_END      == 0x06081C14u);
    assert(P52_4_MMIO_FFFFFE08    == 0xFFFFFF08u);
    assert(P52_4_FUNC_06004254    == 0x06004254u);

    // 3. Actor helpers
    assert(P52_4_SPEED_00019B00   == 0x00019B00u);
    assert(P52_4_DIST_C8          == 0xC8);
    assert(P52_4_PTR_06088AF8     == 0x06088AF8u);
    assert(P52_4_ADDR_06088AFC    == 0x06088AFCu);
    assert(P52_4_ADDR_06086494    == 0x06086494u);

    std::printf("[TEST] P52Packet4 (12 funcs) PASSED.\n");
    return 0;
}

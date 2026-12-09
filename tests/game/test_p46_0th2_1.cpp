/**
 * @file test_p46_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P46 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p46_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x002E7918 VDP1 glyph/VRAM addressing
    assert(P46_1_ADDR_GLYPH_SRC_BASE == 0x05C1E400u);
    assert(P46_1_ADDR_VRAM_DST_BASE  == 0x25C30000u);
    assert(P46_1_GLYPH_BYTE_SIZE     == 64u);
    assert(p46_1_glyph_src_addr(32u) == 0x05C1E400u);
    assert(p46_1_glyph_src_addr(65u) == 0x05C1EC40u); // 'A' = 32 + 33 -> +0x840
    assert(p46_1_vram_dst_addr(0u)   == 0x25C30000u);
    assert(p46_1_vram_dst_addr(10u)  == 0x25C30050u);

    // 2. 0x0601C652 clamped [0, 90] int16 delta update
    assert(P46_1_ENTRY_STRIDE_6 == 6u);
    assert(p46_1_clamp_add_0_90(10, 5)    == 15);
    assert(p46_1_clamp_add_0_90(85, 20)   == 90);
    assert(p46_1_clamp_add_0_90(5, -20)   == 0);
    assert(p46_1_clamp_add_0_90(0, 0)     == 0);
    assert(p46_1_clamp_add_0_90(90, 0)    == 90);

    // 3. 0x06037680 constants
    assert(P46_1_OFF_OBJ_TIMER80   == 0x80u);
    assert(P46_1_PARAM_ERR_41      == 41u);
    assert(P46_1_FUNC_06035D5C     == 0x06035D5Cu);
    assert(P46_1_FUNC_06036C34     == 0x06036C34u);
    assert(P46_1_FUNC_06035DAA     == 0x06035DAAu);
    assert(P46_1_PARAM_06037680_R6 == 0xFFFFFFFFu);
    assert(P46_1_PARAM_06037680_R7 == 31u);

    // 4. 0x0603F6EE constants
    assert(P46_1_OFF_SUBSTRUCT_D4  == 0xD4u);
    assert(P46_1_OFF_D4_WORD12     == 12u);
    assert(P46_1_OFF_D4_WORD14     == 14u);
    assert(P46_1_FUNC_0601B18C     == 0x0601B18Cu);
    assert(P46_1_FUNC_0601B5C6     == 0x0601B5C6u);
    assert(P46_1_FUNC_0601B1BA     == 0x0601B1BAu);
    assert(P46_1_PARAM_0603F6EE_R6 == 0xFFFFFFFDu);
    assert(P46_1_PARAM_0603F6EE_R7 == 2u);

    // 5. 0x0604FA82 constants
    assert(P46_1_ADDR_FLAG_06088B0A == 0x06088B0Au);
    assert(P46_1_FUNC_0601CA9E      == 0x0601CA9Eu);
    assert(P46_1_PARAM_0604FA82_STK == 0x220Fu);
    assert(P46_1_PARAM_0604FA82_R6  == 24u);
    assert(P46_1_PARAM_0604FA82_R7  == 0x198u);

    // 6. 0x06057C1C constants
    assert(P46_1_FUNC_0601A4C6 == 0x0601A4C6u);
    assert(P46_1_FUNC_0601C4E4 == 0x0601C4E4u);

    // 7. 0x06060606 arithmetic shift right by 4
    assert(P46_1_SCALE_MUL_35 == 35u);
    assert(P46_1_OFF_OUT_68   == 68u);
    assert(p46_1_sar4(0x00000100u) == 0x00000010u);
    assert(p46_1_sar4(0xFFFFFFF0u) == 0xFFFFFFFFu); // -16 >> 4 == -1
    assert(p46_1_sar4(0xFFFFFFE0u) == 0xFFFFFFFEu); // -32 >> 4 == -2

    // 8. 0x0606859E constants
    assert(P46_1_OFF_D4_WORD4   == 4u);
    assert(P46_1_OFF_D4_BYTE6   == 6u);
    assert(P46_1_FLAG_BIT6_MASK == 0x40u);
    assert(P46_1_FLAG_BIT0_MASK == 0x01u);
    assert(P46_1_FUNC_060181E4  == 0x060181E4u);

    // 9. 0x0606E1C4 constants
    assert(P46_1_OFF_DESC_LONG140 == 0x140u);
    assert(P46_1_ERR_CODE_504     == 0x504u);
    assert(P46_1_ERR_CODE_202     == 0x202u);
    assert(P46_1_FUNC_0606F518    == 0x0606F518u);
    assert(P46_1_FUNC_0606F81C    == 0x0606F81Cu);

    // 10. 0x06078A44 constants
    assert(P46_1_FUNC_0607907E    == 0x0607907Eu);
    assert(P46_1_ERR_NULL_HANDLE  == 0xFFFFFFF5u);
    assert(P46_1_OFF_HANDLE_WORD8 == 8u);

    // 11. 0x06079AFA constants
    assert(P46_1_FUNC_0607A65C == 0x0607A65Cu);
    assert(P46_1_FUNC_0607A704 == 0x0607A704u);
    assert(P46_1_MSB_FLAG_MASK == 0x80000000u);

    // 12. 0x0607FA6E constants
    assert(P46_1_FUNC_06080C38  == 0x06080C38u);
    assert(P46_1_FUNC_060806FE  == 0x060806FEu);
    assert(P46_1_ERR_CODE_NEG10 == 0xFFFFFFF6u);

    std::printf("[TEST] P46Packet1 (12 funcs) PASSED.\n");
    return 0;
}

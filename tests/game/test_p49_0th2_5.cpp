/**
 * @file test_p49_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P49 Packet-5 portable helpers (12 funcs).
 */

#include "thor/game/p49_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x0607A85A constants
    assert(P49_5_ADDR_06088520   == 0x06088520u);
    assert(P49_5_FUNC_0607A70A   == 0x0607A70Au);
    assert(P49_5_ADDR_06088544   == 0x06088544u);
    assert(P49_5_VAL_STATUS_1300 == 0x1300u);

    // 2. 0x06080D30 constants & 24-bit mask helper
    assert(P49_5_STACK_FRAME_20 == 20u);
    assert(P49_5_FUNC_06081898  == 0x06081898u);
    assert(P49_5_VAL_CMD_S_53   == 0x53u);
    assert(P49_5_FUNC_06080D7C  == 0x06080D7Cu);
    assert(P49_5_MASK_24BIT     == 0x00FFFFFFu);
    assert(p49_5_mask_24bit(0x12345678u) == 0x00345678u);
    assert(p49_5_mask_24bit(0xFF000001u) == 0x00000001u);

    // 3. 0x0603E06E constants
    assert(P49_5_OFF_OBJ_BYTE5C    == 0x5Cu);
    assert(P49_5_OFF_SUBSTRUCT_D4  == 0xD4u);
    assert(P49_5_OFF_D4_WORD6      == 6u);
    assert(P49_5_FUNC_0601B1BA     == 0x0601B1BAu);
    assert(P49_5_PARAM_0603E06E_R5 == 0x00027000u);
    assert(P49_5_FUNC_0603C274     == 0x0603C274u);
    assert(P49_5_ADDR_060859A0     == 0x060859A0u);
    assert(P49_5_PARAM_0603E06E_R5_B == 3u);
    assert(P49_5_FUNC_0601BF98     == 0x0601BF98u);
    assert(P49_5_OFF_OBJ_WORD80    == 0x80u);
    assert(P49_5_VAL_WORD80_16     == 0x10u);

    // 4. 0x0606E524 & 0x0606E264 constants
    assert(P49_5_ERR_0504          == 0x0504u);
    assert(P49_5_FUNC_0606F518     == 0x0606F518u);
    assert(P49_5_FUNC_0606FA08     == 0x0606FA08u);
    assert(P49_5_MIN_DESC_FIELD4   == 3);
    assert(P49_5_FUNC_0606FA10     == 0x0606FA10u);
    assert(P49_5_OFF_DESC_LONG56   == 56u);
    assert(P49_5_OFF_VTABLE_164    == 0x164u);

    // 5. 0x0607F3D8 & 0x06081BAC constants
    assert(P49_5_STACK_FRAME_8 == 8u);
    assert(P49_5_FUNC_06081744 == 0x06081744u);
    assert(P49_5_FUNC_06081684 == 0x06081684u);
    assert(P49_5_FUNC_060806FE == 0x060806FEu);
    assert(P49_5_ERR_NEG10     == 0xFFFFFFF6u);
    assert(P49_5_FUNC_06081B04 == 0x06081B04u);
    assert(P49_5_STATUS_4      == 4u);
    assert(P49_5_FUNC_06081B16 == 0x06081B16u);
    assert(P49_5_ADDR_06088678 == 0x06088678u);
    assert(P49_5_ADDR_0608867C == 0x0608867Cu);
    assert(P49_5_FUNC_06080874 == 0x06080874u);

    // 6. 0x060547B4 constants
    assert(P49_5_OFF_TGT_BYTE64     == 0x64u);
    assert(P49_5_OFF_TGT_BYTE65     == 0x65u);
    assert(P49_5_MASK_TST_BYTE64_02 == 0x02u);
    assert(P49_5_FUNC_0601B488      == 0x0601B488u);
    assert(P49_5_FUNC_0601B18C      == 0x0601B18Cu);
    assert(P49_5_PARAM_060547B4_R6  == 0x0002D000u);
    assert(P49_5_FUNC_0601B6E2      == 0x0601B6E2u);

    // 7. 0x0607D830 table slot helper
    assert(P49_5_OFF_SUBOBJ_12    == 12u);
    assert(P49_5_OFF_SUBOBJ_IDX28 == 28u);
    assert(P49_5_ADDR_06082C7C    == 0x06082C7Cu);
    assert(p49_5_table_slot_addr(0u) == 0x06082C80u);
    assert(p49_5_table_slot_addr(3u) == 0x06082CB0u);

    // 8. 0x06042620 & 0x0605FF98 constants
    assert(P49_5_MASK_SET_BYTE6_40 == 0x40u);
    assert(P49_5_MASK_SET_BYTE5_08 == 0x08u);
    assert(P49_5_MASK_SET_BYTE7_11 == 0x11u);
    assert(P49_5_PARAM_06042620_R5 == 0x64u);
    assert(P49_5_PARAM_06042620_R6 == 0xB4u);
    assert(P49_5_FUNC_06042506     == 0x06042506u);
    assert(P49_5_PARAM_06042620_R5_B == 11u);
    assert(P49_5_ADDR_06085A70     == 0x06085A70u);
    assert(P49_5_FUNC_0600E380     == 0x0600E380u);
    assert(P49_5_OFF_D4_WORD24     == 24u);
    assert(P49_5_OFF_D4_WORD14     == 14u);
    assert(P49_5_VAL_D4_W14_A0     == 0x00A0u);
    assert(P49_5_MASK_TST_BYTE5_01 == 0x01u);
    assert(P49_5_OFF_OBJ_WORD4C    == 0x4Cu);
    assert(P49_5_OFF_OBJ_WORD7E    == 0x7Eu);
    assert(P49_5_OFF_D4_WORD28     == 28u);
    assert(P49_5_VAL_WORD4C_2      == 2u);
    assert(P49_5_VAL_WORD7E_12     == 12u);
    assert(P49_5_VAL_D4_W28_40     == 40u);

    // 9. 0x06079738 SR interrupt mask helpers
    assert(P49_5_ADDR_06000344     == 0x06000344u);
    assert(P49_5_PARAM_06079738_R4 == 0xFFFFF7FFu);
    assert(P49_5_ADDR_06088515     == 0x06088515u);
    assert(p49_5_sr_extract_imask(0x000000F1u) == 0xFu);
    assert(p49_5_sr_extract_imask(0x00000352u) == 0x5u);
    assert(p49_5_sr_with_imask(0x00000051u, 0xFu) == 0x000000F1u);
    assert(p49_5_sr_with_imask(0x000003F3u, 0x0u) == 0x00000303u);

    std::printf("[TEST] P49Packet5 (12 funcs) PASSED.\n");
    return 0;
}

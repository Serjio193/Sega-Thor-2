/**
 * @file test_p47_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P47 Packet-4 portable helpers (12 funcs).
 */

#include "thor/game/p47_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x06005458 VDP2 72-row column copy addressing
    assert(P47_4_ADDR_VDP2_VRAM_BASE == 0x25E0A000u);
    assert(P47_4_ADDR_WRAM_MAP_BASE  == 0x060D3D18u);
    assert(P47_4_COL_ROW_COUNT       == 72u);
    assert(P47_4_WRAM_ROW_STRIDE     == 0x140u);
    assert(P47_4_VRAM_ROW_STRIDE     == 0x200u);
    assert(p47_4_wram_col_src(0)     == 0x060D3D18u);
    assert(p47_4_wram_col_src(16)    == 0x060D3D28u);
    assert(p47_4_wram_col_src(-4)    == 0x060D3D14u);
    assert(p47_4_vram_col_dst(0)     == 0x25E0A000u);
    assert(p47_4_vram_col_dst(16)    == 0x25E0A010u);
    assert(p47_4_vram_col_dst(-4)    == 0x25E09FFCu);

    // 2. 0x0602E04E / 0x06043F94 / 0x0606B430 shared tail-call constants
    assert(P47_4_FUNC_06018CC0 == 0x06018CC0u);
    assert(P47_4_PARAM_R5_0    == 0u);
    assert(P47_4_PARAM_R5_2    == 2u);

    // 3. 0x06049BF8 constants
    assert(P47_4_FUNC_06018AFE == 0x06018AFEu);
    assert(P47_4_MODE_OVERRIDE == 2u);
    assert(P47_4_OFF_OBJ_WORD4C == 0x4Cu);
    assert(P47_4_OFF_OBJ_WORD7E == 0x7Eu);
    assert(P47_4_VAL_WORD4C_29 == 29u);
    assert(P47_4_VAL_WORD7E_16 == 16u);
    assert(P47_4_OFF_POS_X     == 56u);
    assert(P47_4_OFF_POS_Y     == 60u);
    assert(P47_4_OFF_VEL_X     == 64u);
    assert(P47_4_OFF_VEL_Y     == 68u);

    // 4. 0x060533FA constants
    assert(P47_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P47_4_FUNC_0601B4C8    == 0x0601B4C8u);
    assert(P47_4_OFF_D4_WORD12    == 12u);
    assert(P47_4_OFF_D4_WORD14    == 14u);
    assert(P47_4_OFF_D4_WORD34    == 34u);
    assert(P47_4_OFF_D4_WORD36    == 36u);

    // 5. 0x06060D5E / 0x06060DA0 constants
    assert(P47_4_FUNC_0601A854  == 0x0601A854u);
    assert(P47_4_OFF_OBJ_WORD58 == 0x58u);
    assert(P47_4_OFF_OBJ_WORD5A == 0x5Au);
    assert(P47_4_DECR_THRESHOLD == 1);
    assert(P47_4_DECR_STEP_3    == 3);

    // 6. 0x06062DC2 constants
    assert(P47_4_FUNC_0601BCE4        == 0x0601BCE4u);
    assert(P47_4_FUNC_0601A920        == 0x0601A920u);
    assert(P47_4_FUNC_06062D64        == 0x06062D64u);
    assert(P47_4_FUNC_0600E1E4        == 0x0600E1E4u);
    assert(P47_4_FUNC_0600DEDC        == 0x0600DEDCu);
    assert(P47_4_PARAM_06062DC2_NEG16 == 0xFFFFFFF0u);
    assert(P47_4_PARAM_06062DC2_32    == 32u);
    assert(P47_4_OFF_OBJ_WORD42       == 42u);

    // 7. 0x06068B8A slot scan constants & predicate
    assert(P47_4_ADDR_OBJ_ARRAY    == 0x06088D14u);
    assert(P47_4_OBJ_SLOT_COUNT    == 48u);
    assert(P47_4_OBJ_SLOT_STRIDE   == 0x114u);
    assert(P47_4_OFF_SLOT_OWNER_C8 == 0xC8u);
    assert(p47_4_slot_matches(1, 0x0000u, 0x00000001u, 0x1234u, 0x1234u));
    assert(!p47_4_slot_matches(0, 0x0000u, 0x00000001u, 0x1234u, 0x1234u));
    assert(!p47_4_slot_matches(-1, 0x0000u, 0x00000001u, 0x1234u, 0x1234u));
    assert(!p47_4_slot_matches(1, 0x0002u, 0x00000001u, 0x1234u, 0x1234u));
    assert(!p47_4_slot_matches(1, 0x0000u, 0x00000000u, 0x1234u, 0x1234u));
    assert(!p47_4_slot_matches(1, 0x0000u, 0x00000001u, 0x1234u, 0x5678u));

    // 8. 0x0607DEA6 constants
    assert(P47_4_FUNC_06081B16 == 0x06081B16u);
    assert(P47_4_ADDR_0608863C == 0x0608863Cu);
    assert(P47_4_FUNC_0607E0D4 == 0x0607E0D4u);

    // 9. 0x0607F5A4 constants
    assert(P47_4_ADDR_06088648      == 0x06088648u);
    assert(P47_4_OFF_STATE_HANDLE52 == 52u);
    assert(P47_4_FUNC_0607CF48      == 0x0607CF48u);
    assert(P47_4_FUNC_060806FE      == 0x060806FEu);
    assert(P47_4_ERR_CODE_NEG7      == 0xFFFFFFF9u);
    assert(P47_4_ERR_CODE_NEG10     == 0xFFFFFFF6u);

    std::printf("[TEST] P47Packet4 (12 funcs) PASSED.\n");
    return 0;
}

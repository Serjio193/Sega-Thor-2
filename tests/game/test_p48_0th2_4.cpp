/**
 * @file test_p48_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P48 Packet-4 portable helpers (12 funcs).
 */

#include "thor/game/p48_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x06004ECA VDP2 VRAM rectangular zero-fill
    assert(P48_4_VDP2_VRAM_BASE == 0x25E00000u);
    assert(P48_4_VRAM_ROW_STRIDE == 0x200u);
    assert(p48_4_vram_row_addr(0u, 0u) == 0x25E00000u);
    assert(p48_4_vram_row_addr(0x40u, 3u) == 0x25E00640u);

    // 2. 0x06040940 constants
    assert(P48_4_OFF_SUBSTRUCT_D4   == 0xD4u);
    assert(P48_4_OFF_D4_WORD2       == 2u);
    assert(P48_4_OFF_OBJ_BYTE5C     == 0x5Cu);
    assert(P48_4_OFF_OBJ_BYTE65     == 0x65u);
    assert(P48_4_MASK_XOR_BYTE5C_02 == 0x02u);
    assert(P48_4_ADDR_06085A3C      == 0x06085A3Cu);
    assert(P48_4_FUNC_0601BF98      == 0x0601BF98u);
    assert(P48_4_PARAM_06040940_R5  == 6u);

    // 3. 0x060413A4 constants
    assert(P48_4_OFF_OBJ_TIMER80   == 0x80u);
    assert(P48_4_OFF_OBJ_LONGB4    == 0xB4u);
    assert(P48_4_MASK_TST_BYTE5_01 == 0x01u);
    assert(P48_4_MASK_SET_BYTE7_10 == 0x10u);
    assert(P48_4_FUNC_0600B1E6     == 0x0600B1E6u);
    assert(P48_4_PARAM_060413A4_R5 == 2u);
    assert(P48_4_FUNC_0601A7C0     == 0x0601A7C0u);

    // 4. 0x06052C26 constants
    assert(P48_4_OFF_OBJ_BYTE62    == 0x62u);
    assert(P48_4_OFF_D4_WORD6      == 6u);
    assert(P48_4_OFF_D4_LONG8      == 8u);
    assert(P48_4_CHAIN_STOP_KIND_31 == 0x31);

    // 5. 0x0605CD60 constants & helper
    assert(P48_4_FUNC_0600E384     == 0x0600E384u);
    assert(P48_4_ADDR_0605CD0C     == 0x0605CD0Cu);
    assert(P48_4_PARAM_0605CD60_R5 == 3u);
    assert(P48_4_OFF_OBJ_WORD58    == 0x58u);
    assert(P48_4_OFF_OBJ_WORD5A    == 0x5Au);
    assert(p48_4_step_or_reload_400(199) == 400);
    assert(p48_4_step_or_reload_400(200) == 196);
    assert(p48_4_step_or_reload_400(400) == 396);

    // 6. 0x0606373C constants
    assert(P48_4_FUNC_060636FE   == 0x060636FEu);
    assert(P48_4_OFF_OBJ_WORD76  == 0x76u);
    assert(P48_4_OFF_D4_LONG16   == 16u);
    assert(P48_4_TIMER_RELOAD_41 == 0x29);

    // 7. 0x0606A702 constants
    assert(P48_4_PARAM_0606A702_R5 == 1u);
    assert(P48_4_FUNC_060180B8     == 0x060180B8u);
    assert(P48_4_ADDR_06086428     == 0x06086428u);

    // 8. 0x0606E368 constants
    assert(P48_4_FUNC_0606F518     == 0x0606F518u);
    assert(P48_4_ERR_NULL_PTR_504  == 0x504u);
    assert(P48_4_ERR_BAD_RANGE_503 == 0x503u);
    assert(P48_4_MAX_SLOT_7        == 7);
    assert(P48_4_FUNC_0606FA02     == 0x0606FA02u);
    assert(P48_4_OFF_HANDLE_LONG28 == 28u);

    // 9. 0x060780F8 constants
    assert(P48_4_ADDR_CDB_HIRQREQ == 0x25890008u);
    assert(P48_4_CDB_POLL_LIMIT   == 0x00240000);
    assert(P48_4_ERR_CDB_TIMEOUT  == 0xFFFFFFFDu);

    // 10. 0x0607855C constants
    assert(P48_4_FUNC_0607907E   == 0x0607907Eu);
    assert(P48_4_ADDR_06088504   == 0x06088504u);
    assert(P48_4_ERR_NULL_HANDLE == 0xFFFFFFF5u);

    // 11. 0x0607EE82 constants
    assert(P48_4_FUNC_0607F41A == 0x0607F41Au);
    assert(P48_4_FUNC_0607FC6E == 0x0607FC6Eu);

    // 12. 0x060813DC constants
    assert(P48_4_FUNC_06081898 == 0x06081898u);
    assert(P48_4_FUNC_060818AA == 0x060818AAu);
    assert(P48_4_STACK_FRAME_20 == 20u);
    assert(P48_4_CMD_BYTE_32    == 0x32u);

    std::printf("[TEST] P48Packet4 (12 funcs) PASSED.\n");
    return 0;
}

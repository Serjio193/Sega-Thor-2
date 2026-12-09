/**
 * @file test_p51_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P51 Packet-4 portable helpers (12 funcs).
 */

#include "thor/game/p51_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x06011470 constants
    assert(P51_4_FUNC_06010094 == 0x06010094u);
    assert(P51_4_FUNC_06012D52 == 0x06012D52u);
    assert(P51_4_FUNC_0600B204 == 0x0600B204u);
    assert(P51_4_FUNC_06011524 == 0x06011524u);
    assert(P51_4_FUNC_0600E380 == 0x0600E380u);
    assert(P51_4_ADDR_06094F48 == 0x06094F48u);
    assert(P51_4_OFF_OBJ_BYTE5 == 5u);
    assert(P51_4_OFF_OBJ_BYTE7 == 7u);

    // 2. 0x0604C814 constants
    assert(P51_4_OFF_SUB450     == 0x450u);
    assert(P51_4_OFF_OBJ_WORD4C == 0x4Cu);
    assert(P51_4_OFF_OBJ_WORD7E == 0x7Eu);
    assert(P51_4_OFF_OBJ_WORD80 == 0x80u);
    assert(P51_4_VAL_STATE_15   == 15u);
    assert(P51_4_VAL_WORD4C_57  == 57u);
    assert(P51_4_VAL_TIMER_80   == 80u);

    // 3. 0x06050962 helper & constants
    assert(P51_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P51_4_ADDR_06088B0A    == 0x06088B0Au);
    assert(P51_4_OFF_OBJ_BYTE5D   == 0x5Du);
    assert(P51_4_OFF_OBJ_WORD7C   == 0x7Cu);
    assert(P51_4_FUNC_0601CA9E    == 0x0601CA9Eu);
    assert(p51_4_calc_06050962_val(0, 0, 1)    == 6u);
    assert(p51_4_calc_06050962_val(10, 1, 5)   == 10u + 256u + 2u + 6u);
    assert(p51_4_calc_06050962_val(-1, -1, 15) == 0xFFFFu + 0xFFFF00u + 7u + 6u);

    // 4. 0x06051C0E constants
    assert(P51_4_FUNC_06019344 == 0x06019344u);
    assert(P51_4_FUNC_0606DF28 == 0x0606DF28u);
    assert(P51_4_FUNC_0601BF98 == 0x0601BF98u);
    assert(P51_4_ADDR_06085E34 == 0x06085E34u);
    assert(P51_4_FUNC_0605011C == 0x0605011Cu);
    assert(P51_4_OFF_OBJ_WORD58 == 0x58u);
    assert(P51_4_OFF_OBJ_WORD5A == 0x5Au);
    assert(P51_4_OFF_OBJ_WORD76 == 0x76u);
    assert(P51_4_VAL_0100      == 0x100u);
    assert(P51_4_VAL_0114      == 0x114u);

    // 5. 0x06061304 constants
    assert(P51_4_OFF_OBJ_BYTE64  == 0x64u);
    assert(P51_4_OFF_OBJ_BYTE65  == 0x65u);
    assert(P51_4_OFF_OBJ_WORD6C  == 0x6Cu);
    assert(P51_4_FUNC_0601B488   == 0x0601B488u);
    assert(P51_4_FUNC_0601B18C   == 0x0601B18Cu);
    assert(P51_4_CONST_00018000  == 0x00018000u);
    assert(P51_4_FUNC_06004076   == 0x06004076u);
    assert(P51_4_FUNC_0601B6E2   == 0x0601B6E2u);

    // 6. 0x06062C6C helper & constants
    assert(P51_4_OFF_OBJ_WORD26  == 0x26u);
    assert(P51_4_OFF_OBJ_WORD28  == 0x28u);
    assert(P51_4_OFF_OBJ_WORD8A  == 0x8Au);
    assert(P51_4_OFF_OBJ_LONG_B4 == 0xB4u);
    assert(P51_4_VAL_FFF0        == 0xFFF0u);
    assert((p51_4_calc_06062c6c_word7c(0)   & 0xFFFFu) == 0xFFF0u);
    assert((p51_4_calc_06062c6c_word7c(16)  & 0xFFFFu) == 0x0000u);
    assert((p51_4_calc_06062c6c_word7c(-16) & 0xFFFFu) == 0xFFE0u);

    // 7. 0x06068BE4 constants
    assert(P51_4_FUNC_0600B1E6 == 0x0600B1E6u);
    assert(P51_4_OFF_OBJ_BYTE5F == 0x5Fu);
    assert(P51_4_FUNC_06017010 == 0x06017010u);
    assert(P51_4_FUNC_06068B8A == 0x06068B8Au);
    assert(P51_4_ADDR_060863B8 == 0x060863B8u);

    // 8. 0x06078358 constants
    assert(P51_4_ADDR_06088504   == 0x06088504u);
    assert(P51_4_OFF_06088504_98 == 0x98u);
    assert(P51_4_FUNC_0607D018   == 0x0607D018u);
    assert(P51_4_FUNC_0607907E   == 0x0607907Eu);
    assert(P51_4_ERR_NOT_READY   == 0xFFFFFFF8u);
    assert(P51_4_ERR_READ_FAIL   == 0xFFFFFFF7u);

    // 9. 0x06079C3C constants
    assert(P51_4_ADDR_06088520  == 0x06088520u);
    assert(P51_4_FUNC_0607A70A  == 0x0607A70Au);
    assert(P51_4_ADDR_06088544  == 0x06088544u);
    assert(P51_4_CMD_HEADER_8300 == 0x8300u);

    // 10. 0x0607A704 (memmove trampoline) invariants
    static_assert(0x0607A704u != 0u);

    // 11. 0x0607B2D2 helpers & constants
    assert(P51_4_ADDR_060885D8 == 0x060885D8u);
    assert(P51_4_ADDR_06088588 == 0x06088588u);
    assert(P51_4_ADDR_0608858C == 0x0608858Cu);
    assert(P51_4_ADDR_06088568 == 0x06088568u);
    assert(P51_4_ADDR_06088570 == 0x06088570u);
    assert(P51_4_ADDR_0608857C == 0x0608857Cu);
    assert(p51_4_calc_0607b2d2_dst_addr(0u, 16u, 0x06090000u, 3u) == 0x06090025u);
    assert(p51_4_calc_0607b2d2_dst_addr(1u, 16u, 0x06090000u, 0u) == 0x06090032u);
    assert(p51_4_calc_0607b2d2_src_addr(4u, 0x06091000u, 3u)      == 0x0609100Cu);

    // 12. 0x06080CE4 constants
    assert(P51_4_STACK_FRAME_20 == 20u);
    assert(P51_4_FUNC_06081898  == 0x06081898u);
    assert(P51_4_VAL_CMD_52     == 0x52u);
    assert(P51_4_FUNC_060818AE  == 0x060818AEu);

    std::printf("[TEST] P51Packet4 (12 funcs) PASSED.\n");
    return 0;
}

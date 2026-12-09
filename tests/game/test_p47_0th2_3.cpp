/**
 * @file test_p47_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P47 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p47_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x0602C61C / 0x060423F6 / 0x06048334 / 0x0605DCA6 tail-call stubs
    assert(P47_3_FUNC_06018CC0    == 0x06018CC0u);
    assert(P47_3_FUNC_0601A854    == 0x0601A854u);
    assert(P47_3_PARAM_DISPATCH_2 == 2u);
    assert(P47_3_PARAM_DISPATCH_0 == 0u);

    // 2. 0x060350FA timer check + conditional tail-call
    assert(P47_3_OFF_OBJ_TIMER80    == 0x80u);
    assert(P47_3_FUNC_0600B1E6      == 0x0600B1E6u);
    assert(P47_3_PARAM_TIMER_ERR_10 == 10u);

    // 3. 0x06051970 biased byte101 + flag masks
    assert(P47_3_OFF_OBJ_BYTE101    == 0x65u);
    assert(P47_3_PARAM_BYTE101_BIAS == 17u);
    assert(P47_3_OFF_OBJ_FLAGS5     == 5u);
    assert(P47_3_OFF_OBJ_FLAGS7     == 7u);
    assert(P47_3_FLAG5_BIT0_MASK    == 0x01u);
    assert(P47_3_FLAG7_BIT4_MASK    == 0x10u);
    assert(p47_3_biased_byte101(0)   == 17u);
    assert(p47_3_biased_byte101(10)  == 27u);
    assert(p47_3_biased_byte101(-17) == 0u);
    assert(p47_3_biased_byte101(-20) == 0xFFFFFFFDu);

    // 4. 0x0607D8A0 struct init constants
    assert(P47_3_OFF_INIT_20   == 20u);
    assert(P47_3_OFF_INIT_52   == 52u);
    assert(P47_3_FUNC_0607D8E2 == 0x0607D8E2u);
    assert(P47_3_FUNC_0607D8D6 == 0x0607D8D6u);

    // 5. 0x06004FAE command dispatch constants
    assert(P47_3_ADDR_BUSY_06096524  == 0x06096524u);
    assert(P47_3_ADDR_CMD_06093200   == 0x06093200u);
    assert(P47_3_ADDR_PARAM_06093202 == 0x06093202u);
    assert(P47_3_CMD_STATUS_FF01     == 0xFFFFFF01u);
    assert(P47_3_PARAM_06004FAE_R5   == 0x0008013Du);
    assert(P47_3_FUNC_0607772C       == 0x0607772Cu);
    assert(P47_3_BUSY_DONE_STATE     == 2u);

    // 6. 0x06059248 threshold check (> 65)
    assert(P47_3_OFF_SUBSTRUCT_D4   == 0xD4u);
    assert(P47_3_OFF_D4_WORD18      == 18u);
    assert(P47_3_FUNC_0601AA98      == 0x0601AA98u);
    assert(P47_3_FUNC_0601BF98      == 0x0601BF98u);
    assert(P47_3_ADDR_06085F40      == 0x06085F40u);
    assert(P47_3_PARAM_06059248_R5  == 15u);
    assert(P47_3_WORD18_VALUE_40    == 40u);
    assert(!p47_3_exceeds_threshold_65(65u));
    assert(p47_3_exceeds_threshold_65(66u));
    assert(!p47_3_exceeds_threshold_65(0xFFFFFFFFu)); // -1 <= 65
    assert(p47_3_exceeds_threshold_65(0x00010042u));  // low 16 bits = 66

    // 7. 0x0607F16E 24-slot allocator
    assert(P47_3_ADDR_SLOT_PTR  == 0x06088648u);
    assert(P47_3_SLOT_TABLE_OFF == 24u);
    assert(P47_3_SLOT_COUNT     == 24);
    assert(P47_3_SLOT_FULL_ERR  == 0xFFFFFFFDu);
    assert(p47_3_slot_addr(0x06090000u, 0u)  == 0x06090018u);
    assert(p47_3_slot_addr(0x06090000u, 23u) == 0x0609002Fu);

    // 8. 0x0604711C timer decrement + reset constants
    assert(P47_3_FUNC_06047C20      == 0x06047C20u);
    assert(P47_3_PARAM_0604711C_VAL == 0x000F0000u);
    assert(P47_3_OFF_OBJ_WORD76     == 0x4Cu);
    assert(P47_3_OFF_OBJ_WORD126    == 0x7Eu);
    assert(P47_3_OFF_OBJ_LONG48     == 48u);
    assert(P47_3_FUNC_06018AE0      == 0x06018AE0u);

    // 9. 0x0605136A allocator + init constants
    assert(P47_3_FUNC_06019344     == 0x06019344u);
    assert(P47_3_FUNC_0606DF28     == 0x0606DF28u);
    assert(P47_3_FUNC_060511B0     == 0x060511B0u);
    assert(P47_3_OFF_OBJ_114       == 0x114u);
    assert(P47_3_ADDR_06085E34     == 0x06085E34u);
    assert(P47_3_PARAM_0605136A_R5 == 20u);
    assert(P47_3_OBJ_WORD2_VAL_32  == 32u);

    std::printf("[TEST] P47Packet3 (12 funcs) PASSED.\n");
    return 0;
}

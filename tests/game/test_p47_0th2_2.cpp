/**
 * @file test_p47_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P47 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p47_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1-3. 0x0602B3E2, 0x0603A5A6, 0x060476B0 tail wrappers
    assert(P47_2_FUNC_06018CC0 == 0x06018CC0u);
    assert(P47_2_PARAM_R5_2    == 2u);
    assert(P47_2_PARAM_R5_0    == 0u);

    // 4. 0x06044458 tail wrapper
    assert(P47_2_FUNC_0601A854 == 0x0601A854u);
    assert(P47_2_PARAM_R6_0    == 0u);

    // 5. 0x0600E1E4 20-bit mask + tail
    assert(P47_2_FUNC_0600E02C   == 0x0600E02Cu);
    assert(P47_2_FUNC_0600E1F8   == 0x0600E1F8u);
    assert(P47_2_ADDR_MASK_20BIT == 0x000FFFFFu);

    // 6. 0x06049C2E constants
    assert(P47_2_FUNC_0600E380  == 0x0600E380u);
    assert(P47_2_PARAM_R5_4     == 4u);
    assert(P47_2_OFF_OBJ_FLAGS5 == 5u);
    assert(P47_2_OFF_OBJ_WORD4C == 0x4Cu);
    assert(P47_2_STATE_29       == 29);
    assert(P47_2_STATE_30       == 30);

    // 7. 0x0607D816 dispatch table addressing
    assert(P47_2_OFF_ARG_12         == 12u);
    assert(P47_2_OFF_IDX_28         == 28u);
    assert(P47_2_ADDR_DISPATCH_TBL  == 0x06082C7Cu);
    assert(P47_2_PARAM_0607D816_R5  == 0xFFFFu);
    assert(p47_2_dispatch_slot_addr(0u) == 0x06082C7Cu);
    assert(p47_2_dispatch_slot_addr(3u) == 0x06082CACu);

    // 8. 0x06004506 sync handshake constants
    assert(P47_2_ADDR_SYNC_BYTE    == 0x060864BBu);
    assert(P47_2_ADDR_ARG_0609652C == 0x0609652Cu);
    assert(P47_2_FUNC_0607A8A8     == 0x0607A8A8u);
    assert(P47_2_PARAM_06004506_R5 == 12u);

    // 9. 0x0604F926 constants
    assert(P47_2_OFF_OBJ_TIMER80    == 0x80u);
    assert(P47_2_FUNC_0600B1E6      == 0x0600B1E6u);
    assert(P47_2_FUNC_06013924      == 0x06013924u);
    assert(P47_2_PARAM_0604F926_R5A == 94u);
    assert(P47_2_PARAM_0604F926_R5B == 96u);

    // 10. 0x0606AC6C constants
    assert(P47_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P47_2_OFF_D4_BYTE6     == 6u);
    assert(P47_2_OFF_OBJ_BYTE95   == 0x95u);
    assert(P47_2_OFF_OBJ_BYTE7    == 7u);
    assert(P47_2_VAL_BYTE_NEG106  == 0xFFFFFF96u);

    // 11. 0x0603EA96 scaling helper
    assert(P47_2_FUNC_0603EACE  == 0x0603EACEu);
    assert(P47_2_OFF_D4_WORD20  == 20u);
    assert(P47_2_OFF_OBJ_BYTE61 == 0x61u);
    assert(P47_2_OFF_OBJ_WORD6C == 0x6Cu);
    assert(p47_2_scale_idx_256(0u)   == 0x100u);
    assert(p47_2_scale_idx_256(1u)   == 0x120u);
    assert(p47_2_scale_idx_256(255u) == 0x20E0u);

    // 12. 0x0604FA48 constants
    assert(P47_2_ADDR_FLAG_06088B0A == 0x06088B0Au);
    assert(P47_2_OFF_D4_WORD12      == 12u);
    assert(P47_2_FUNC_0601C68C      == 0x0601C68Cu);
    assert(P47_2_FUNC_0601CA3A      == 0x0601CA3Au);
    assert(P47_2_PARAM_0604FA48_STK == 0x220Fu);
    assert(P47_2_PARAM_0604FA48_R6  == 24u);
    assert(P47_2_PARAM_0604FA48_R7  == 0x198u);

    std::printf("[TEST] P47Packet2 (12 funcs) PASSED.\n");
    return 0;
}

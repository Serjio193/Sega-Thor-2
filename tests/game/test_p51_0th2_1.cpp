/**
 * @file test_p51_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P51 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p51_0th2_1.hpp"

#include <array>
#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Shared object layout & subroutine constants
    assert(P51_1_OFF_OBJ_BYTE5    == 0x05u);
    assert(P51_1_OFF_OBJ_BYTE6    == 0x06u);
    assert(P51_1_OFF_OBJ_BYTE7    == 0x07u);
    assert(P51_1_OFF_OBJ_WORD50   == 0x50u);
    assert(P51_1_OFF_OBJ_WORD5A   == 0x5Au);
    assert(P51_1_OFF_OBJ_BYTE5C   == 0x5Cu);
    assert(P51_1_OFF_OBJ_BYTE5F   == 0x5Fu);
    assert(P51_1_OFF_OBJ_BYTE61   == 0x61u);
    assert(P51_1_OFF_OBJ_BYTE62   == 0x62u);
    assert(P51_1_OFF_OBJ_BYTE66   == 0x66u);
    assert(P51_1_OFF_OBJ_WORD80   == 0x80u);
    assert(P51_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P51_1_FUNC_0601BF98    == 0x0601BF98u);
    assert(P51_1_FUNC_0601A7C0    == 0x0601A7C0u);
    assert(P51_1_FUNC_06081898    == 0x06081898u);
    assert(P51_1_FUNC_060818AA    == 0x060818AAu);
    assert(P51_1_FUNC_060818AE    == 0x060818AEu);

    // 2. 0x06014A74 & 0x0603F496 constants
    assert(P51_1_ADDR_06083C44 == 0x06083C44u);
    assert(P51_1_ADDR_06096504 == 0x06096504u);
    assert(P51_1_ADDR_06094F58 == 0x06094F58u);
    assert(P51_1_SPAN_06094F58 == 28u);
    assert(P51_1_INIT_COUNT_512 == 0x200u);
    assert(P51_1_FUNC_06014A34 == 0x06014A34u);
    assert(P51_1_FUNC_0601522C == 0x0601522Cu);
    assert(P51_1_FUNC_0601B4C8 == 0x0601B4C8u);
    assert(P51_1_FUNC_0601B18C == 0x0601B18Cu);
    assert(P51_1_FUNC_0601B6EC == 0x0601B6ECu);

    // 3. 0x06052C88, 0x06059574 & 0x0605A8D8 constants
    assert(P51_1_ADDR_06085EE0       == 0x06085EE0u);
    assert(P51_1_PARAM_06052C88_R5   == 6u);
    assert(P51_1_FUNC_060595E4       == 0x060595E4u);
    assert(P51_1_FUNC_0600406C       == 0x0600406Cu);
    assert(P51_1_PARAM_06059574_R4_A == 14u);
    assert(P51_1_PARAM_06059574_R4_B == 80u);
    assert(P51_1_FUNC_06018DB4       == 0x06018DB4u);
    assert(P51_1_FUNC_0601BD50       == 0x0601BD50u);
    assert(P51_1_PARAM_0605A8D8_R5   == 12u);
    assert(P51_1_FUNC_0605939C       == 0x0605939Cu);
    assert(P51_1_FUNC_0605954A       == 0x0605954Au);

    // 4. 0x06068EB4, 0x0606E5B8, 0x06074348 & 0x06079F62 constants
    assert(P51_1_FLAG_BYTE5_BIT3  == 0x08u);
    assert(P51_1_FLAG_BYTE6_BIT6  == 0x40u);
    assert(P51_1_FLAG_BYTE7_MASK19 == 0x19u);
    assert(P51_1_ADDR_060863D4    == 0x060863D4u);
    assert(P51_1_FUNC_0607041E    == 0x0607041Eu);
    assert(P51_1_FUNC_0606FA08    == 0x0606FA08u);
    assert(P51_1_SLOT_SCAN_COUNT  == 32);
    assert(P51_1_CLEAR_BYTE_COUNT == 9u);
    assert(P51_1_CLEAR_WORD_OFF   == 10u);
    assert(P51_1_CLEAR_LONG_BASE  == 12u);
    assert(P51_1_CLEAR_LONG_COUNT == 16u);
    assert(P51_1_ADDR_06088520    == 0x06088520u);
    assert(P51_1_ADDR_06088544    == 0x06088544u);
    assert(P51_1_FUNC_0607A70A    == 0x0607A70Au);
    assert(P51_1_VAL_CMD_0300     == 0x0300u);

    // 5. 0x0607CD20, 0x0607CD70, 0x06080F90 constants
    assert(P51_1_STACK_FRAME_16  == 16u);
    assert(P51_1_STACK_FRAME_24  == 24u);
    assert(P51_1_STACK_FRAME_20  == 20u);
    assert(P51_1_VAL_CMD_01      == 0x01u);
    assert(P51_1_VAL_CMD_02      == 0x02u);
    assert(P51_1_VAL_CMD_62      == 0x62u);
    assert(P51_1_PARAM_CMD_R4_80 == 0x80u);
    assert(P51_1_FUNC_06077FAC   == 0x06077FACu);

    // 6. Portable helper: p51_1_mask_24bit (0x0607CD70)
    assert(p51_1_mask_24bit(0xFFFFFFFFu) == 0x00FFFFFFu);
    assert(p51_1_mask_24bit(0xAB123456u) == 0x00123456u);
    assert(p51_1_mask_24bit(0x00000000u) == 0x00000000u);

    // 7. Portable helper: p51_1_clear_slot_06074348 (preserves byte +9)
    std::array<uint8_t, 80> slot{};
    slot.fill(0xAAu);
    p51_1_clear_slot_06074348(slot.data());
    for (uint32_t i = 0u; i < 9u; ++i) {
        assert(slot[i] == 0u);
    }
    assert(slot[9]  == 0xAAu); // Byte +9 is not written by 0x06074348
    assert(slot[10] == 0u);
    assert(slot[11] == 0u);
    for (uint32_t i = 12u; i < 76u; ++i) {
        assert(slot[i] == 0u);
    }
    for (uint32_t i = 76u; i < 80u; ++i) {
        assert(slot[i] == 0xAAu);
    }
    p51_1_clear_slot_06074348(nullptr);

    // 8. Portable helper: p51_1_extract_resp_0607CD20 (bytes 2,3,5,6,7)
    const std::array<uint8_t, 8> resp{0x10u, 0x20u, 0x30u, 0x40u, 0x50u, 0x60u, 0x70u, 0x80u};
    std::array<uint8_t, 5> out{};
    p51_1_extract_resp_0607CD20(resp.data(), out.data());
    assert(out[0] == 0x30u);
    assert(out[1] == 0x40u);
    assert(out[2] == 0x60u);
    assert(out[3] == 0x70u);
    assert(out[4] == 0x80u);
    p51_1_extract_resp_0607CD20(nullptr, out.data());
    p51_1_extract_resp_0607CD20(resp.data(), nullptr);

    std::printf("[TEST] P51Packet1 (12 funcs) PASSED.\n");
    return 0;
}

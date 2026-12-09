/**
 * @file test_p38_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P38 Packet-4 portable helpers and constants.
 */

#include "thor/game/p38_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Fixed addresses/constants (f_002F9550, f_060149A0, f_06031D76, f_06058294, f_060675D4, f_0606DF6E, f_0606E3A0)
    assert(P38_4_SLEEP_PC_002F9550 == 0x002F9568u);
    assert(P38_4_ADDR_STATE_PTR == 0x06088518u);
    assert(P38_4_STATE_BYTE_OFFSET == 3u);
    assert(P38_4_ACTOR_EXT_OFFSET == 0xD4u);

    // 2. p38_4_actor_slot_addr_0601D4F8 & p38_4_actor_field16_or_neg1_0601D4F8 (f_0601D4F8)
    assert(p38_4_actor_slot_addr_0601D4F8(0) == 0x06088D14u);
    assert(p38_4_actor_slot_addr_0601D4F8(1) == 0x06088D14u + 0x114u);
    assert(p38_4_actor_slot_addr_0601D4F8(10) == 0x06088D14u + 10u * 0x114u);
    assert(p38_4_actor_field16_or_neg1_0601D4F8(0, 42) == 0xFFFFFFFFu);
    assert(p38_4_actor_field16_or_neg1_0601D4F8(-5, 42) == 0xFFFFFFFFu);
    assert(p38_4_actor_field16_or_neg1_0601D4F8(10, -3) == 0xFFFFFFFDu);
    assert(p38_4_actor_field16_or_neg1_0601D4F8(1, 0x1234) == 0x00001234u);

    // 3. p38_4_asr23_0606EDE4 & p38_4_shar7_t_0606EDE4 (f_0606EDE4)
    assert(p38_4_asr23_0606EDE4(0) == 0);
    assert(p38_4_asr23_0606EDE4(0x7FFFFFFF) == 255);
    assert(p38_4_asr23_0606EDE4(static_cast<int32_t>(0x80000000u)) == -256);
    assert(p38_4_asr23_0606EDE4(1 << 23) == 1);
    assert(p38_4_asr23_0606EDE4(-(1 << 23)) == -1);
    assert(!p38_4_shar7_t_0606EDE4(0x00u));
    assert(p38_4_shar7_t_0606EDE4(0x40u));
    assert(!p38_4_shar7_t_0606EDE4(0xBFu));

    // 4. p38_4_mask_ctrl_060711D0 (f_060711D0)
    assert(p38_4_mask_ctrl_060711D0(0x00u) == 0x02u);
    assert(p38_4_mask_ctrl_060711D0(0xFFu) == 0xFEu);
    assert(p38_4_mask_ctrl_060711D0(0xA5u) == 0xA6u);

    // 5. p38_4_dot3_fx16_0607CBB0 (f_0607CBB0)
    assert(p38_4_dot3_fx16_0607CBB0(0x10000, 0, 0, 0x10000, 0, 0) == 0x10000u);
    assert(p38_4_dot3_fx16_0607CBB0(0x10000, 0x20000, -0x10000, 0x08000, 0x10000, 0x30000) ==
           static_cast<uint32_t>(-0x08000));
    assert(p38_4_dot3_fx16_0607CBB0(0, 0, 0, 12345, -6789, 42) == 0u);

    // 6. p38_4_clear_bit0_06081AF8 (f_06081AF8)
    assert(p38_4_clear_bit0_06081AF8(0x00000000u) == 0x00000000u);
    assert(p38_4_clear_bit0_06081AF8(0xFFFFFFFFu) == 0xFFFFFFFEu);
    assert(p38_4_clear_bit0_06081AF8(0x12345679u) == 0x12345678u);

    std::printf("[TEST] P38Packet4 (12 funcs) PASSED.\n");
    return 0;
}

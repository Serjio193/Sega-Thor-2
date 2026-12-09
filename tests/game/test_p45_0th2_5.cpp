/**
 * @file test_p45_0th2_5.cpp
 * @brief Deterministic unit tests for Batch P45-5 `0TH2.BIN` helpers (12 funcs).
 */

#include "thor/game/p45_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Constant sanity checks
    static_assert(P45_5_kCallbackTable_06086B40 == 0x06086B40u);
    static_assert(P45_5_kCallbackRetPC_0606F4FA == 0x0606F4FAu);
    static_assert(P45_5_kFirstThunkAddr == 0x0606F434u);
    static_assert(P45_5_kLastThunkAddr == 0x0606F4CAu);
    static_assert(P45_5_kThunkStride == 0x1Eu);
    static_assert(P45_5_kFirstSlotImm8 == -30);
    static_assert(P45_5_kSlotStride == 5);
    static_assert(P45_5_kEntityParamOffset_0601A920 == 0x5Au);
    static_assert(P45_5_kEntityAccumOffset_0601A920 == 0x14u);
    static_assert(P45_5_kSubStructOffset_06042698 == 0xD4u);
    static_assert(P45_5_kOutHalfOffset_06042698 == 16u);
    static_assert(P45_5_kParamPtr_06085F40 == 0x06085F40u);
    static_assert(P45_5_kParamArg_0605954A == 0x11u);
    static_assert(P45_5_kDestBase_06086F68 == 0x06086F68u);
    static_assert(P45_5_kDestOffset_06074EB0 == 16u);
    static_assert(P45_5_kWordCount_06074EB0 == 8u);
    static_assert(P45_5_kCmdTag_06081328 == 0x75u);
    static_assert(P45_5_kCmdParam_06081328 == 0x200u);

    // All 6 Batch P45-5 callback table slot mappings (sign-extended negative imm8)
    static_assert(p45_5_callback_slot_index(0x0606F434u) == -30);
    static_assert(p45_5_callback_slot_index(0x0606F452u) == -25);
    static_assert(p45_5_callback_slot_index(0x0606F470u) == -20);
    static_assert(p45_5_callback_slot_index(0x0606F48Eu) == -15);
    static_assert(p45_5_callback_slot_index(0x0606F4ACu) == -10);
    static_assert(p45_5_callback_slot_index(0x0606F4CAu) == -5);

    // Out-of-packet addresses must return sentinel 0
    static_assert(p45_5_callback_slot_index(0x0606F428u) == 0);
    static_assert(p45_5_callback_slot_index(0x0606F4D0u) == 0);
    static_assert(p45_5_callback_slot_index(0x00000000u) == 0);

    // Callback table entry addresses (32-bit unsigned wrap for negative slots)
    static_assert(p45_5_callback_entry_addr(-30) == 0x06086AC8u);
    static_assert(p45_5_callback_entry_addr(-15) == 0x06086B04u);
    static_assert(p45_5_callback_entry_addr(-5) == 0x06086B2Cu);

    // Non-null callback check
    static_assert(!p45_5_has_callback(0u));
    static_assert(p45_5_has_callback(0x06010000u));

    // Runtime stride consistency check across all 6 callback thunks
    for (uint32_t i = 0u; i < 6u; ++i) {
        const uint32_t addr = P45_5_kFirstThunkAddr + i * P45_5_kThunkStride;
        const int8_t imm8 = static_cast<int8_t>(P45_5_kFirstSlotImm8 + static_cast<int32_t>(i) * P45_5_kSlotStride);
        const int32_t expected_slot = static_cast<int32_t>(imm8);
        assert(p45_5_callback_slot_index(addr) == expected_slot);
        assert(p45_5_callback_entry_addr(expected_slot) ==
               0x06086B40u + (static_cast<uint32_t>(expected_slot) << 2u));
    }

    // 0x0601A920: 16-bit signed accumulation with wrap
    static_assert(p45_5_accum_s16(100, 0x00000019u) == 125);
    static_assert(p45_5_accum_s16(32760, 0x00000010u) == -32760);
    static_assert(p45_5_accum_s16(-10, 0xFFFFFFFCu) == -14);
    assert(p45_5_accum_s16(-32768, 0xFFFFFFFFu) == 32767);

    // 0x06074EB0: 8-word copy and destination address calculation
    static_assert(p45_5_copy8_dest_addr(0u) == 0x06086F78u);
    static_assert(p45_5_copy8_dest_addr(7u) == 0x06086F86u);
    const int16_t src_words[8] = {10, -20, 300, -400, 5000, -6000, 32767, -32768};
    int16_t dst_words[8] = {};
    p45_5_copy_8_words(dst_words, src_words);
    for (uint32_t i = 0u; i < 8u; ++i) {
        assert(dst_words[i] == src_words[i]);
    }

    // 0x0607E0D4: count guard and big-endian byte extraction
    static_assert(!p45_5_should_copy_bytes(0));
    static_assert(!p45_5_should_copy_bytes(-1));
    static_assert(p45_5_should_copy_bytes(1));
    static_assert(p45_5_should_copy_bytes(4));
    static_assert(p45_5_be_byte(0x12345678u, 0u) == 0x12u);
    static_assert(p45_5_be_byte(0x12345678u, 1u) == 0x34u);
    static_assert(p45_5_be_byte(0x12345678u, 2u) == 0x56u);
    static_assert(p45_5_be_byte(0x12345678u, 3u) == 0x78u);
    assert(p45_5_be_byte(0xAABBCCDDu, 2u) == 0xCCu);

    std::printf("[TEST] P45_0TH2_5 (12 funcs) PASSED.\n");
    return 0;
}

/**
 * @file test_p44_0th2_5.cpp
 * @brief Deterministic unit tests for Batch P44-5 `0TH2.BIN` callback-table thunks (12 funcs).
 */

#include "thor/game/p44_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Constant sanity checks
    static_assert(P44_5_kCallbackTable_06086B40 == 0x06086B40u);
    static_assert(P44_5_kCallbackRetPC_0606F4FA == 0x0606F4FAu);
    static_assert(P44_5_kFirstThunkAddr == 0x0606F2DEu);
    static_assert(P44_5_kLastThunkAddr == 0x0606F428u);
    static_assert(P44_5_kThunkStride == 0x1Eu);
    static_assert(P44_5_kFirstSlotImm8 == -87);
    static_assert(P44_5_kSlotStride == 5);

    // All 12 Batch P44-5 callback table slot mappings (sign-extended negative imm8)
    static_assert(p44_5_callback_slot_index(0x0606F2DEu) == -87);
    static_assert(p44_5_callback_slot_index(0x0606F2FCu) == -82);
    static_assert(p44_5_callback_slot_index(0x0606F31Au) == -77);
    static_assert(p44_5_callback_slot_index(0x0606F338u) == -72);
    static_assert(p44_5_callback_slot_index(0x0606F356u) == -67);
    static_assert(p44_5_callback_slot_index(0x0606F374u) == -62);
    static_assert(p44_5_callback_slot_index(0x0606F392u) == -57);
    static_assert(p44_5_callback_slot_index(0x0606F3B0u) == -52);
    static_assert(p44_5_callback_slot_index(0x0606F3CEu) == -47);
    static_assert(p44_5_callback_slot_index(0x0606F3ECu) == -42);
    static_assert(p44_5_callback_slot_index(0x0606F40Au) == -37);
    static_assert(p44_5_callback_slot_index(0x0606F428u) == -32);

    // Out-of-packet addresses must return sentinel 0
    static_assert(p44_5_callback_slot_index(0x0606F2E4u) == 0);
    static_assert(p44_5_callback_slot_index(0x0606F42Eu) == 0);
    static_assert(p44_5_callback_slot_index(0x00000000u) == 0);

    // Callback table entry addresses (32-bit unsigned wrap for negative slots)
    static_assert(p44_5_callback_entry_addr(-87) == 0x060869E4u);
    static_assert(p44_5_callback_entry_addr(-62) == 0x06086A48u);
    static_assert(p44_5_callback_entry_addr(-32) == 0x06086AC0u);

    // Non-null callback check
    static_assert(!p44_5_has_callback(0u));
    static_assert(p44_5_has_callback(0x06010000u));

    // Runtime stride consistency check across all 12 entries
    for (uint32_t i = 0u; i < 12u; ++i) {
        const uint32_t addr = P44_5_kFirstThunkAddr + i * P44_5_kThunkStride;
        const int8_t imm8 = static_cast<int8_t>(P44_5_kFirstSlotImm8 + static_cast<int32_t>(i) * P44_5_kSlotStride);
        const int32_t expected_slot = static_cast<int32_t>(imm8);
        assert(p44_5_callback_slot_index(addr) == expected_slot);
        assert(p44_5_callback_entry_addr(expected_slot) ==
               0x06086B40u + (static_cast<uint32_t>(expected_slot) << 2u));
    }

    assert(!p44_5_has_callback(0u));
    assert(p44_5_has_callback(0x0606F4FAu));

    std::printf("[TEST] P44_0TH2_5 (12 funcs) PASSED.\n");
    return 0;
}

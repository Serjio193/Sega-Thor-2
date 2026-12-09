/**
 * @file test_p43_0th2_5.cpp
 * @brief Deterministic unit tests for Batch P43-5 `0TH2.BIN` callback-table thunks (12 funcs).
 */

#include "thor/game/p43_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Constant sanity checks
    static_assert(P43_5_kCallbackTable_06086B40 == 0x06086B40u);
    static_assert(P43_5_kCallbackRetPC_0606F4FA == 0x0606F4FAu);
    static_assert(P43_5_kFirstThunkAddr == 0x0606F176u);
    static_assert(P43_5_kLastThunkAddr == 0x0606F2C0u);
    static_assert(P43_5_kThunkStride == 0x1Eu);
    static_assert(P43_5_kFirstSlotImm8 == 109u);
    static_assert(P43_5_kSlotStride == 5u);

    // All 12 Batch P43-5 callback table slot mappings (including SH-2 signed imm8 wrap at >= 128)
    static_assert(p43_5_callback_slot_index(0x0606F176u) == 109);
    static_assert(p43_5_callback_slot_index(0x0606F194u) == 114);
    static_assert(p43_5_callback_slot_index(0x0606F1B2u) == 119);
    static_assert(p43_5_callback_slot_index(0x0606F1D0u) == 124);
    static_assert(p43_5_callback_slot_index(0x0606F1EEu) == -127);
    static_assert(p43_5_callback_slot_index(0x0606F20Cu) == -122);
    static_assert(p43_5_callback_slot_index(0x0606F22Au) == -117);
    static_assert(p43_5_callback_slot_index(0x0606F248u) == -112);
    static_assert(p43_5_callback_slot_index(0x0606F266u) == -107);
    static_assert(p43_5_callback_slot_index(0x0606F284u) == -102);
    static_assert(p43_5_callback_slot_index(0x0606F2A2u) == -97);
    static_assert(p43_5_callback_slot_index(0x0606F2C0u) == -92);

    // Out-of-packet addresses must return -1
    static_assert(p43_5_callback_slot_index(0x0606F17Cu) == -1);
    static_assert(p43_5_callback_slot_index(0x0606F2C6u) == -1);
    static_assert(p43_5_callback_slot_index(0x00000000u) == -1);

    // Callback table entry addresses (positive and sign-extended negative slots)
    static_assert(p43_5_callback_entry_addr(109) == 0x06086CF4u);
    static_assert(p43_5_callback_entry_addr(124) == 0x06086D30u);
    static_assert(p43_5_callback_entry_addr(-127) == 0x06086944u);
    static_assert(p43_5_callback_entry_addr(-92) == 0x060869D0u);

    // Non-null callback check
    static_assert(!p43_5_has_callback(0u));
    static_assert(p43_5_has_callback(0x06010000u));

    // Runtime stride consistency check across all 12 entries
    for (uint32_t i = 0u; i < 12u; ++i) {
        const uint32_t addr = P43_5_kFirstThunkAddr + i * P43_5_kThunkStride;
        const int8_t imm8 = static_cast<int8_t>(P43_5_kFirstSlotImm8 + i * P43_5_kSlotStride);
        const int32_t expected_slot = static_cast<int32_t>(imm8);
        assert(p43_5_callback_slot_index(addr) == expected_slot);
        assert(p43_5_callback_entry_addr(expected_slot) ==
               0x06086B40u + (static_cast<uint32_t>(expected_slot) << 2u));
    }

    assert(!p43_5_has_callback(0u));
    assert(p43_5_has_callback(0x0606F4FAu));

    std::printf("[TEST] P43_0TH2_5 (12 funcs) PASSED.\n");
    return 0;
}

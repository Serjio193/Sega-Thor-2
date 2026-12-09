/**
 * @file test_p42_0th2_5.cpp
 * @brief Deterministic unit tests for Batch P42-5 `0TH2.BIN` callback-table thunks (12 funcs).
 */

#include "thor/game/p42_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Constant sanity checks
    static_assert(P42_5_kCallbackTable_06086B40 == 0x06086B40u);
    static_assert(P42_5_kCallbackRetPC_0606F4FA == 0x0606F4FAu);
    static_assert(P42_5_kFirstThunkAddr == 0x0606F00Eu);
    static_assert(P42_5_kLastThunkAddr == 0x0606F158u);
    static_assert(P42_5_kThunkStride == 0x1Eu);
    static_assert(P42_5_kFirstSlotIndex == 49u);
    static_assert(P42_5_kSlotStride == 5u);

    // All 12 Batch P42-5 callback table slot mappings
    static_assert(p42_5_callback_slot_index(0x0606F00Eu) == 49);
    static_assert(p42_5_callback_slot_index(0x0606F02Cu) == 54);
    static_assert(p42_5_callback_slot_index(0x0606F04Au) == 59);
    static_assert(p42_5_callback_slot_index(0x0606F068u) == 64);
    static_assert(p42_5_callback_slot_index(0x0606F086u) == 69);
    static_assert(p42_5_callback_slot_index(0x0606F0A4u) == 74);
    static_assert(p42_5_callback_slot_index(0x0606F0C2u) == 79);
    static_assert(p42_5_callback_slot_index(0x0606F0E0u) == 84);
    static_assert(p42_5_callback_slot_index(0x0606F0FEu) == 89);
    static_assert(p42_5_callback_slot_index(0x0606F11Cu) == 94);
    static_assert(p42_5_callback_slot_index(0x0606F13Au) == 99);
    static_assert(p42_5_callback_slot_index(0x0606F158u) == 104);

    // Out-of-packet addresses must return -1
    static_assert(p42_5_callback_slot_index(0x0606F014u) == -1);
    static_assert(p42_5_callback_slot_index(0x0606F15Eu) == -1);
    static_assert(p42_5_callback_slot_index(0x00000000u) == -1);

    // Callback table entry addresses
    static_assert(p42_5_callback_entry_addr(49u) == 0x06086C04u);
    static_assert(p42_5_callback_entry_addr(74u) == 0x06086C68u);
    static_assert(p42_5_callback_entry_addr(104u) == 0x06086CE0u);

    // Non-null callback check
    static_assert(!p42_5_has_callback(0u));
    static_assert(p42_5_has_callback(0x06010000u));

    // Runtime stride consistency check across all 12 entries
    for (uint32_t i = 0u; i < 12u; ++i) {
        const uint32_t addr = P42_5_kFirstThunkAddr + i * P42_5_kThunkStride;
        const int32_t expected_slot = static_cast<int32_t>(P42_5_kFirstSlotIndex + i * P42_5_kSlotStride);
        assert(p42_5_callback_slot_index(addr) == expected_slot);
        assert(p42_5_callback_entry_addr(static_cast<uint32_t>(expected_slot)) ==
               0x06086B40u + (static_cast<uint32_t>(expected_slot) << 2u));
    }

    assert(!p42_5_has_callback(0u));
    assert(p42_5_has_callback(0x0606F4FAu));

    std::printf("[TEST] P42_0TH2_5 (12 funcs) PASSED.\n");
    return 0;
}

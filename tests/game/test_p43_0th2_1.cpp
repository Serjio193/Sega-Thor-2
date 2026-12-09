/**
 * @file test_p43_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P43 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p43_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Fixed WRAM callback table base and shared return PC
    assert(P43_1_ADDR_CB_TABLE == 0x06086B40u);
    assert(P43_1_CB_RET_PC     == 0x0606F4FAu);

    // 2. Callback slot indices (positive and negative signed 8-bit immediates) and byte offsets
    assert(P43_1_CB_SLOT_0606F15E == 105u);
    assert(P43_1_CB_SLOT_0606F17C == 110u);
    assert(P43_1_CB_SLOT_0606F19A == 115u);
    assert(P43_1_CB_SLOT_0606F1B8 == 120u);
    assert(P43_1_CB_SLOT_0606F1D6 == 125u);
    assert(P43_1_CB_SLOT_0606F1F4 == 0xFFFFFF82u);
    assert(P43_1_CB_SLOT_0606F212 == 0xFFFFFF87u);
    assert(P43_1_CB_SLOT_0606F230 == 0xFFFFFF8Cu);
    assert(P43_1_CB_SLOT_0606F24E == 0xFFFFFF91u);
    assert(P43_1_CB_SLOT_0606F26C == 0xFFFFFF96u);
    assert(P43_1_CB_SLOT_0606F28A == 0xFFFFFF9Bu);
    assert(P43_1_CB_SLOT_0606F2A8 == 0xFFFFFFA0u);

    assert(p43_1_cb_byte_offset(P43_1_CB_SLOT_0606F15E) == 420u);
    assert(p43_1_cb_byte_offset(P43_1_CB_SLOT_0606F1D6) == 500u);
    assert(p43_1_cb_byte_offset(P43_1_CB_SLOT_0606F1F4) == 0xFFFFFE08u);
    assert(p43_1_cb_byte_offset(P43_1_CB_SLOT_0606F2A8) == 0xFFFFFE80u);

    // 3. Callback table entry address calculation for all 12 trampolines
    assert(p43_1_cb_entry_addr(P43_1_ADDR_CB_TABLE, P43_1_CB_SLOT_0606F15E) == 0x06086CE4u);
    assert(p43_1_cb_entry_addr(P43_1_ADDR_CB_TABLE, P43_1_CB_SLOT_0606F17C) == 0x06086CF8u);
    assert(p43_1_cb_entry_addr(P43_1_ADDR_CB_TABLE, P43_1_CB_SLOT_0606F19A) == 0x06086D0Cu);
    assert(p43_1_cb_entry_addr(P43_1_ADDR_CB_TABLE, P43_1_CB_SLOT_0606F1B8) == 0x06086D20u);
    assert(p43_1_cb_entry_addr(P43_1_ADDR_CB_TABLE, P43_1_CB_SLOT_0606F1D6) == 0x06086D34u);
    assert(p43_1_cb_entry_addr(P43_1_ADDR_CB_TABLE, P43_1_CB_SLOT_0606F1F4) == 0x06086948u);
    assert(p43_1_cb_entry_addr(P43_1_ADDR_CB_TABLE, P43_1_CB_SLOT_0606F212) == 0x0608695Cu);
    assert(p43_1_cb_entry_addr(P43_1_ADDR_CB_TABLE, P43_1_CB_SLOT_0606F230) == 0x06086970u);
    assert(p43_1_cb_entry_addr(P43_1_ADDR_CB_TABLE, P43_1_CB_SLOT_0606F24E) == 0x06086984u);
    assert(p43_1_cb_entry_addr(P43_1_ADDR_CB_TABLE, P43_1_CB_SLOT_0606F26C) == 0x06086998u);
    assert(p43_1_cb_entry_addr(P43_1_ADDR_CB_TABLE, P43_1_CB_SLOT_0606F28A) == 0x060869ACu);
    assert(p43_1_cb_entry_addr(P43_1_ADDR_CB_TABLE, P43_1_CB_SLOT_0606F2A8) == 0x060869C0u);

    std::printf("[TEST] P43Packet1 (12 funcs) PASSED.\n");
    return 0;
}

/**
 * @file test_p42_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P42 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p42_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Fixed WRAM callback table base and shared return PC
    assert(P42_1_ADDR_CB_TABLE == 0x06086B40u);
    assert(P42_1_CB_RET_PC     == 0x0606F4FAu);

    // 2. Callback slot indices and byte offsets for all 12 trampolines
    assert(P42_1_CB_SLOT_0606EFF6 == 45u);
    assert(P42_1_CB_SLOT_0606F014 == 50u);
    assert(P42_1_CB_SLOT_0606F032 == 55u);
    assert(P42_1_CB_SLOT_0606F050 == 60u);
    assert(P42_1_CB_SLOT_0606F06E == 65u);
    assert(P42_1_CB_SLOT_0606F08C == 70u);
    assert(P42_1_CB_SLOT_0606F0AA == 75u);
    assert(P42_1_CB_SLOT_0606F0C8 == 80u);
    assert(P42_1_CB_SLOT_0606F0E6 == 85u);
    assert(P42_1_CB_SLOT_0606F104 == 90u);
    assert(P42_1_CB_SLOT_0606F122 == 95u);
    assert(P42_1_CB_SLOT_0606F140 == 100u);

    assert(p42_1_cb_byte_offset(P42_1_CB_SLOT_0606EFF6) == 180u);
    assert(p42_1_cb_byte_offset(P42_1_CB_SLOT_0606F140) == 400u);

    // 3. Callback table entry address calculation for all 12 trampolines
    assert(p42_1_cb_entry_addr(P42_1_ADDR_CB_TABLE, P42_1_CB_SLOT_0606EFF6) == 0x06086BF4u);
    assert(p42_1_cb_entry_addr(P42_1_ADDR_CB_TABLE, P42_1_CB_SLOT_0606F014) == 0x06086C08u);
    assert(p42_1_cb_entry_addr(P42_1_ADDR_CB_TABLE, P42_1_CB_SLOT_0606F032) == 0x06086C1Cu);
    assert(p42_1_cb_entry_addr(P42_1_ADDR_CB_TABLE, P42_1_CB_SLOT_0606F050) == 0x06086C30u);
    assert(p42_1_cb_entry_addr(P42_1_ADDR_CB_TABLE, P42_1_CB_SLOT_0606F06E) == 0x06086C44u);
    assert(p42_1_cb_entry_addr(P42_1_ADDR_CB_TABLE, P42_1_CB_SLOT_0606F08C) == 0x06086C58u);
    assert(p42_1_cb_entry_addr(P42_1_ADDR_CB_TABLE, P42_1_CB_SLOT_0606F0AA) == 0x06086C6Cu);
    assert(p42_1_cb_entry_addr(P42_1_ADDR_CB_TABLE, P42_1_CB_SLOT_0606F0C8) == 0x06086C80u);
    assert(p42_1_cb_entry_addr(P42_1_ADDR_CB_TABLE, P42_1_CB_SLOT_0606F0E6) == 0x06086C94u);
    assert(p42_1_cb_entry_addr(P42_1_ADDR_CB_TABLE, P42_1_CB_SLOT_0606F104) == 0x06086CA8u);
    assert(p42_1_cb_entry_addr(P42_1_ADDR_CB_TABLE, P42_1_CB_SLOT_0606F122) == 0x06086CBCu);
    assert(p42_1_cb_entry_addr(P42_1_ADDR_CB_TABLE, P42_1_CB_SLOT_0606F140) == 0x06086CD0u);

    std::printf("[TEST] P42Packet1 (12 funcs) PASSED.\n");
    return 0;
}

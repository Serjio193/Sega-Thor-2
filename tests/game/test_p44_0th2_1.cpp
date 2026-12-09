/**
 * @file test_p44_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P44 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p44_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Fixed WRAM callback table base and shared return PC
    assert(P44_1_ADDR_CB_TABLE == 0x06086B40u);
    assert(P44_1_CB_RET_PC     == 0x0606F4FAu);

    // 2. Callback slot indices (negative signed 8-bit immediates) and byte offsets
    assert(P44_1_CB_SLOT_0606F2C6 == 0xFFFFFFA5u);
    assert(P44_1_CB_SLOT_0606F2E4 == 0xFFFFFFAAu);
    assert(P44_1_CB_SLOT_0606F302 == 0xFFFFFFAFu);
    assert(P44_1_CB_SLOT_0606F320 == 0xFFFFFFB4u);
    assert(P44_1_CB_SLOT_0606F33E == 0xFFFFFFB9u);
    assert(P44_1_CB_SLOT_0606F35C == 0xFFFFFFBEu);
    assert(P44_1_CB_SLOT_0606F37A == 0xFFFFFFC3u);
    assert(P44_1_CB_SLOT_0606F398 == 0xFFFFFFC8u);
    assert(P44_1_CB_SLOT_0606F3B6 == 0xFFFFFFCDu);
    assert(P44_1_CB_SLOT_0606F3D4 == 0xFFFFFFD2u);
    assert(P44_1_CB_SLOT_0606F3F2 == 0xFFFFFFD7u);
    assert(P44_1_CB_SLOT_0606F410 == 0xFFFFFFDCu);

    assert(p44_1_cb_byte_offset(P44_1_CB_SLOT_0606F2C6) == 0xFFFFFE94u);
    assert(p44_1_cb_byte_offset(P44_1_CB_SLOT_0606F35C) == 0xFFFFFEF8u);
    assert(p44_1_cb_byte_offset(P44_1_CB_SLOT_0606F410) == 0xFFFFFF70u);

    // 3. Callback table entry address calculation for all 12 trampolines
    assert(p44_1_cb_entry_addr(P44_1_ADDR_CB_TABLE, P44_1_CB_SLOT_0606F2C6) == 0x060869D4u);
    assert(p44_1_cb_entry_addr(P44_1_ADDR_CB_TABLE, P44_1_CB_SLOT_0606F2E4) == 0x060869E8u);
    assert(p44_1_cb_entry_addr(P44_1_ADDR_CB_TABLE, P44_1_CB_SLOT_0606F302) == 0x060869FCu);
    assert(p44_1_cb_entry_addr(P44_1_ADDR_CB_TABLE, P44_1_CB_SLOT_0606F320) == 0x06086A10u);
    assert(p44_1_cb_entry_addr(P44_1_ADDR_CB_TABLE, P44_1_CB_SLOT_0606F33E) == 0x06086A24u);
    assert(p44_1_cb_entry_addr(P44_1_ADDR_CB_TABLE, P44_1_CB_SLOT_0606F35C) == 0x06086A38u);
    assert(p44_1_cb_entry_addr(P44_1_ADDR_CB_TABLE, P44_1_CB_SLOT_0606F37A) == 0x06086A4Cu);
    assert(p44_1_cb_entry_addr(P44_1_ADDR_CB_TABLE, P44_1_CB_SLOT_0606F398) == 0x06086A60u);
    assert(p44_1_cb_entry_addr(P44_1_ADDR_CB_TABLE, P44_1_CB_SLOT_0606F3B6) == 0x06086A74u);
    assert(p44_1_cb_entry_addr(P44_1_ADDR_CB_TABLE, P44_1_CB_SLOT_0606F3D4) == 0x06086A88u);
    assert(p44_1_cb_entry_addr(P44_1_ADDR_CB_TABLE, P44_1_CB_SLOT_0606F3F2) == 0x06086A9Cu);
    assert(p44_1_cb_entry_addr(P44_1_ADDR_CB_TABLE, P44_1_CB_SLOT_0606F410) == 0x06086AB0u);

    std::printf("[TEST] P44Packet1 (12 funcs) PASSED.\n");
    return 0;
}

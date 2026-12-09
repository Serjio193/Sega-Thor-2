/**
 * @file test_p42_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P42 Packet-4 portable helpers and constants.
 */

#include "thor/game/p42_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Fixed addresses and slot indices (0x0606F008..0x0606F152)
    assert(P42_4_DISPATCH_TABLE_BASE == 0x06086B40u);
    assert(P42_4_DISPATCH_RET_PC == 0x0606F4FAu);
    assert(P42_4_SLOT_0606F008 == 48u);
    assert(P42_4_SLOT_0606F026 == 53u);
    assert(P42_4_SLOT_0606F044 == 58u);
    assert(P42_4_SLOT_0606F062 == 63u);
    assert(P42_4_SLOT_0606F080 == 68u);
    assert(P42_4_SLOT_0606F09E == 73u);
    assert(P42_4_SLOT_0606F0BC == 78u);
    assert(P42_4_SLOT_0606F0DA == 83u);
    assert(P42_4_SLOT_0606F0F8 == 88u);
    assert(P42_4_SLOT_0606F116 == 93u);
    assert(P42_4_SLOT_0606F134 == 98u);
    assert(P42_4_SLOT_0606F152 == 103u);

    // 2. p42_4_dispatch_byte_offset (shll2 r0)
    assert(p42_4_dispatch_byte_offset(P42_4_SLOT_0606F008) == 0x0C0u);
    assert(p42_4_dispatch_byte_offset(P42_4_SLOT_0606F152) == 0x19Cu);

    // 3. p42_4_dispatch_entry_addr (0x0606F008..0x0606F152)
    assert(p42_4_dispatch_entry_addr(P42_4_SLOT_0606F008) == 0x06086C00u);
    assert(p42_4_dispatch_entry_addr(P42_4_SLOT_0606F026) == 0x06086C14u);
    assert(p42_4_dispatch_entry_addr(P42_4_SLOT_0606F044) == 0x06086C28u);
    assert(p42_4_dispatch_entry_addr(P42_4_SLOT_0606F062) == 0x06086C3Cu);
    assert(p42_4_dispatch_entry_addr(P42_4_SLOT_0606F080) == 0x06086C50u);
    assert(p42_4_dispatch_entry_addr(P42_4_SLOT_0606F09E) == 0x06086C64u);
    assert(p42_4_dispatch_entry_addr(P42_4_SLOT_0606F0BC) == 0x06086C78u);
    assert(p42_4_dispatch_entry_addr(P42_4_SLOT_0606F0DA) == 0x06086C8Cu);
    assert(p42_4_dispatch_entry_addr(P42_4_SLOT_0606F0F8) == 0x06086CA0u);
    assert(p42_4_dispatch_entry_addr(P42_4_SLOT_0606F116) == 0x06086CB4u);
    assert(p42_4_dispatch_entry_addr(P42_4_SLOT_0606F134) == 0x06086CC8u);
    assert(p42_4_dispatch_entry_addr(P42_4_SLOT_0606F152) == 0x06086CDCu);

    std::printf("[TEST] P42Packet4 (12 funcs) PASSED.\n");
    return 0;
}

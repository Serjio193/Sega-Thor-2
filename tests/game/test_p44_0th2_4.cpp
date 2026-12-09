/**
 * @file test_p44_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P44 Packet-4 portable helpers and constants.
 */

#include "thor/game/p44_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Fixed addresses and slot indices (0x0606F2D8..0x0606F422)
    assert(P44_4_DISPATCH_TABLE_BASE == 0x06086B40u);
    assert(P44_4_DISPATCH_RET_PC == 0x0606F4FAu);
    assert(P44_4_SLOT_0606F2D8 == -88);
    assert(P44_4_SLOT_0606F2F6 == -83);
    assert(P44_4_SLOT_0606F314 == -78);
    assert(P44_4_SLOT_0606F332 == -73);
    assert(P44_4_SLOT_0606F350 == -68);
    assert(P44_4_SLOT_0606F36E == -63);
    assert(P44_4_SLOT_0606F38C == -58);
    assert(P44_4_SLOT_0606F3AA == -53);
    assert(P44_4_SLOT_0606F3C8 == -48);
    assert(P44_4_SLOT_0606F3E6 == -43);
    assert(P44_4_SLOT_0606F404 == -38);
    assert(P44_4_SLOT_0606F422 == -33);

    // 2. p44_4_dispatch_byte_offset (shll2 r0 on negative 8-bit sign-extended slots)
    assert(p44_4_dispatch_byte_offset(P44_4_SLOT_0606F2D8) == 0xFFFFFEA0u);
    assert(p44_4_dispatch_byte_offset(P44_4_SLOT_0606F350) == 0xFFFFFEF0u);
    assert(p44_4_dispatch_byte_offset(P44_4_SLOT_0606F36E) == 0xFFFFFF04u);
    assert(p44_4_dispatch_byte_offset(P44_4_SLOT_0606F422) == 0xFFFFFF7Cu);

    // 3. p44_4_dispatch_entry_addr (0x0606F2D8..0x0606F422)
    assert(p44_4_dispatch_entry_addr(P44_4_SLOT_0606F2D8) == 0x060869E0u);
    assert(p44_4_dispatch_entry_addr(P44_4_SLOT_0606F2F6) == 0x060869F4u);
    assert(p44_4_dispatch_entry_addr(P44_4_SLOT_0606F314) == 0x06086A08u);
    assert(p44_4_dispatch_entry_addr(P44_4_SLOT_0606F332) == 0x06086A1Cu);
    assert(p44_4_dispatch_entry_addr(P44_4_SLOT_0606F350) == 0x06086A30u);
    assert(p44_4_dispatch_entry_addr(P44_4_SLOT_0606F36E) == 0x06086A44u);
    assert(p44_4_dispatch_entry_addr(P44_4_SLOT_0606F38C) == 0x06086A58u);
    assert(p44_4_dispatch_entry_addr(P44_4_SLOT_0606F3AA) == 0x06086A6Cu);
    assert(p44_4_dispatch_entry_addr(P44_4_SLOT_0606F3C8) == 0x06086A80u);
    assert(p44_4_dispatch_entry_addr(P44_4_SLOT_0606F3E6) == 0x06086A94u);
    assert(p44_4_dispatch_entry_addr(P44_4_SLOT_0606F404) == 0x06086AA8u);
    assert(p44_4_dispatch_entry_addr(P44_4_SLOT_0606F422) == 0x06086ABCu);

    std::printf("[TEST] P44Packet4 (12 funcs) PASSED.\n");
    return 0;
}

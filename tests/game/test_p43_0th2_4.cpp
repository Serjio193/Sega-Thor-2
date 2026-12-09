/**
 * @file test_p43_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P43 Packet-4 portable helpers and constants.
 */

#include "thor/game/p43_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Fixed addresses and slot indices (0x0606F170..0x0606F2BA)
    assert(P43_4_DISPATCH_TABLE_BASE == 0x06086B40u);
    assert(P43_4_DISPATCH_RET_PC == 0x0606F4FAu);
    assert(P43_4_SLOT_0606F170 == 108);
    assert(P43_4_SLOT_0606F18E == 113);
    assert(P43_4_SLOT_0606F1AC == 118);
    assert(P43_4_SLOT_0606F1CA == 123);
    assert(P43_4_SLOT_0606F1E8 == -128);
    assert(P43_4_SLOT_0606F206 == -123);
    assert(P43_4_SLOT_0606F224 == -118);
    assert(P43_4_SLOT_0606F242 == -113);
    assert(P43_4_SLOT_0606F260 == -108);
    assert(P43_4_SLOT_0606F27E == -103);
    assert(P43_4_SLOT_0606F29C == -98);
    assert(P43_4_SLOT_0606F2BA == -93);

    // 2. p43_4_dispatch_byte_offset (shll2 r0, including negative 8-bit sign-extended slots)
    assert(p43_4_dispatch_byte_offset(P43_4_SLOT_0606F170) == 0x000001B0u);
    assert(p43_4_dispatch_byte_offset(P43_4_SLOT_0606F1CA) == 0x000001ECu);
    assert(p43_4_dispatch_byte_offset(P43_4_SLOT_0606F1E8) == 0xFFFFFE00u);
    assert(p43_4_dispatch_byte_offset(P43_4_SLOT_0606F2BA) == 0xFFFFFE8Cu);

    // 3. p43_4_dispatch_entry_addr (0x0606F170..0x0606F2BA)
    assert(p43_4_dispatch_entry_addr(P43_4_SLOT_0606F170) == 0x06086CF0u);
    assert(p43_4_dispatch_entry_addr(P43_4_SLOT_0606F18E) == 0x06086D04u);
    assert(p43_4_dispatch_entry_addr(P43_4_SLOT_0606F1AC) == 0x06086D18u);
    assert(p43_4_dispatch_entry_addr(P43_4_SLOT_0606F1CA) == 0x06086D2Cu);
    assert(p43_4_dispatch_entry_addr(P43_4_SLOT_0606F1E8) == 0x06086940u);
    assert(p43_4_dispatch_entry_addr(P43_4_SLOT_0606F206) == 0x06086954u);
    assert(p43_4_dispatch_entry_addr(P43_4_SLOT_0606F224) == 0x06086968u);
    assert(p43_4_dispatch_entry_addr(P43_4_SLOT_0606F242) == 0x0608697Cu);
    assert(p43_4_dispatch_entry_addr(P43_4_SLOT_0606F260) == 0x06086990u);
    assert(p43_4_dispatch_entry_addr(P43_4_SLOT_0606F27E) == 0x060869A4u);
    assert(p43_4_dispatch_entry_addr(P43_4_SLOT_0606F29C) == 0x060869B8u);
    assert(p43_4_dispatch_entry_addr(P43_4_SLOT_0606F2BA) == 0x060869CCu);

    std::printf("[TEST] P43Packet4 (12 funcs) PASSED.\n");
    return 0;
}

/**
 * @file test_p43_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P43 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p43_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Callback table trampolines (f_0606F164..f_0606F2AE)
    assert(P43_2_WRAM_CALLBACK_TABLE == 0x06086B40u);
    assert(P43_2_ADDR_0606F4FA == 0x0606F4FAu);

    assert(P43_2_SLOT_0606F164 == 0x0000006Au);
    assert(P43_2_SLOT_0606F182 == 0x0000006Fu);
    assert(P43_2_SLOT_0606F1A0 == 0x00000074u);
    assert(P43_2_SLOT_0606F1BE == 0x00000079u);
    assert(P43_2_SLOT_0606F1DC == 0x0000007Eu);
    assert(P43_2_SLOT_0606F1FA == 0xFFFFFF83u);
    assert(P43_2_SLOT_0606F218 == 0xFFFFFF88u);
    assert(P43_2_SLOT_0606F236 == 0xFFFFFF8Du);
    assert(P43_2_SLOT_0606F254 == 0xFFFFFF92u);
    assert(P43_2_SLOT_0606F272 == 0xFFFFFF97u);
    assert(P43_2_SLOT_0606F290 == 0xFFFFFF9Cu);
    assert(P43_2_SLOT_0606F2AE == 0xFFFFFFA1u);

    assert(p43_2_callback_slot_addr(P43_2_SLOT_0606F164) == 0x06086CE8u);
    assert(p43_2_callback_slot_addr(P43_2_SLOT_0606F182) == 0x06086CFCu);
    assert(p43_2_callback_slot_addr(P43_2_SLOT_0606F1A0) == 0x06086D10u);
    assert(p43_2_callback_slot_addr(P43_2_SLOT_0606F1BE) == 0x06086D24u);
    assert(p43_2_callback_slot_addr(P43_2_SLOT_0606F1DC) == 0x06086D38u);
    assert(p43_2_callback_slot_addr(P43_2_SLOT_0606F1FA) == 0x0608694Cu);
    assert(p43_2_callback_slot_addr(P43_2_SLOT_0606F218) == 0x06086960u);
    assert(p43_2_callback_slot_addr(P43_2_SLOT_0606F236) == 0x06086974u);
    assert(p43_2_callback_slot_addr(P43_2_SLOT_0606F254) == 0x06086988u);
    assert(p43_2_callback_slot_addr(P43_2_SLOT_0606F272) == 0x0608699Cu);
    assert(p43_2_callback_slot_addr(P43_2_SLOT_0606F290) == 0x060869B0u);
    assert(p43_2_callback_slot_addr(P43_2_SLOT_0606F2AE) == 0x060869C4u);

    std::printf("[TEST] P43Packet2 (12 funcs) PASSED.\n");
    return 0;
}

/**
 * @file test_p45_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P45 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p45_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Call targets and WRAM addresses (0x060127A0, 0x0601D820, 0x06054206, 0x060629E6, 0x0607DD10, 0x0607F28C)
    assert(P45_2_ADDR_0600E380 == 0x0600E380u);
    assert(P45_2_ADDR_06012D90 == 0x06012D90u);
    assert(P45_2_ADDR_06017A84 == 0x06017A84u);
    assert(P45_2_ADDR_06017AD8 == 0x06017AD8u);
    assert(P45_2_ADDR_06017D54 == 0x06017D54u);
    assert(P45_2_ADDR_0601CA9E == 0x0601CA9Eu);
    assert(P45_2_ADDR_0606F4FA == 0x0606F4FAu);
    assert(P45_2_ADDR_0607CDC8 == 0x0607CDC8u);
    assert(P45_2_ADDR_060809D0 == 0x060809D0u);

    assert(P45_2_WRAM_06083D50 == 0x06083D50u);
    assert(P45_2_WRAM_06086B40 == 0x06086B40u);
    assert(P45_2_WRAM_06088B0A == 0x06088B0Au);
    assert(P45_2_WRAM_06094F48 == 0x06094F48u);
    assert(P45_2_LINKED_BASE_OFFSET == 0xD4u);
    assert(P45_2_ARG_2007 == 0x00002007u);

    // Callback table trampolines (0x0606F440..0x0606F4D6)
    assert(P45_2_SLOT_0606F440 == 0xFFFFFFE4u);
    assert(P45_2_SLOT_0606F45E == 0xFFFFFFE9u);
    assert(P45_2_SLOT_0606F47C == 0xFFFFFFEEu);
    assert(P45_2_SLOT_0606F49A == 0xFFFFFFF3u);
    assert(P45_2_SLOT_0606F4B8 == 0xFFFFFFF8u);
    assert(P45_2_SLOT_0606F4D6 == 0xFFFFFFFDu);

    assert(p45_2_callback_slot_addr(P45_2_SLOT_0606F440) == 0x06086AD0u);
    assert(p45_2_callback_slot_addr(P45_2_SLOT_0606F45E) == 0x06086AE4u);
    assert(p45_2_callback_slot_addr(P45_2_SLOT_0606F47C) == 0x06086AF8u);
    assert(p45_2_callback_slot_addr(P45_2_SLOT_0606F49A) == 0x06086B0Cu);
    assert(p45_2_callback_slot_addr(P45_2_SLOT_0606F4B8) == 0x06086B20u);
    assert(p45_2_callback_slot_addr(P45_2_SLOT_0606F4D6) == 0x06086B34u);

    // 0x0607DD10 boolean slot normalization
    assert(p45_2_normalize_bool_slot(0u) == 0u);
    assert(p45_2_normalize_bool_slot(1u) == 1u);
    assert(p45_2_normalize_bool_slot(2u) == 0u);
    assert(p45_2_normalize_bool_slot(0xFFFFFFFFu) == 0u);

    // 0x0607F28C 24-bit result masking
    assert(p45_2_mask_24bit(0x12345678u) == 0x00345678u);
    assert(p45_2_mask_24bit(0xFF000000u) == 0x00000000u);
    assert(p45_2_mask_24bit(0x00ABCDEFu) == 0x00ABCDEFu);

    std::printf("[TEST] P45Packet2 (12 funcs) PASSED.\n");
    return 0;
}

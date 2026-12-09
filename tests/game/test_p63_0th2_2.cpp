/**
 * @file test_p63_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P63 Packet-2 portable helpers (11 wired + 1 excluded).
 */

#include "thor/game/p63_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P63_2_OFF_OBJ_WORD80 == 0x80u);
    assert(P63_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P63_2_ADDR_0609BAA0 == 0x0609BAA0u);
    assert(P63_2_FUNC_06019344 == 0x06019344u);
    assert(P63_2_FUNC_06077988 == 0x06077988u);

    // Sign-extension of 20-bit tile collision mask (0x06011E04).
    assert(p63_2_sext20(0x00000000u) == 0x00000000u);
    assert(p63_2_sext20(0x0007FFFFu) == 0x0007FFFFu);
    assert(p63_2_sext20(0x00080000u) == 0xFFF80000u);
    assert(p63_2_sext20(0x123FFFFFu) == 0xFFFFFFFFu);

    // Arithmetic divide-by-2 toward zero (0x0605766A).
    assert(p63_2_div2_trunc(0) == 0);
    assert(p63_2_div2_trunc(7) == 3);
    assert(p63_2_div2_trunc(-1) == 0);
    assert(p63_2_div2_trunc(-7) == -3);

    // Arithmetic divide-by-4 toward zero (0x0604AA88).
    assert(p63_2_div4_trunc(0) == 0);
    assert(p63_2_div4_trunc(9) == 2);
    assert(p63_2_div4_trunc(-1) == 0);
    assert(p63_2_div4_trunc(-3) == 0);
    assert(p63_2_div4_trunc(-4) == -1);
    assert(p63_2_div4_trunc(-9) == -2);

    std::printf("[TEST] P63Packet2 (11 wired, 1 excluded) PASSED.\n");
    return 0;
}

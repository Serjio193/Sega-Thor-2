/**
 * @file test_p135_0th2_2.cpp
 * @brief Deterministic address and layout tests for P135 packet 2 guest routines.
 * Scope: Host-side checks for patched NTSC `0TH2.BIN` Master SH-2 metadata.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p135_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P135_2_SUB_0600406C_ADDR == 0x0600406Cu);
    static_assert(P135_2_SUB_06009F44_ADDR == 0x06009F44u);
    static_assert(P135_2_SUB_06018DB4_ADDR == 0x06018DB4u);
    static_assert(P135_2_SUB_06019344_ADDR == 0x06019344u);
    static_assert(P135_2_SUB_0601AA14_ADDR == 0x0601AA14u);
    static_assert(P135_2_SUB_0601B44C_ADDR == 0x0601B44Cu);
    static_assert(P135_2_SUB_0601B488_ADDR == 0x0601B488u);
    static_assert(P135_2_SUB_0601BCE4_ADDR == 0x0601BCE4u);
    static_assert(P135_2_SUB_0601BF98_ADDR == 0x0601BF98u);
    static_assert(P135_2_SUB_0602B61E_ADDR == 0x0602B61Eu);
    static_assert(P135_2_SUB_0602BE44_ADDR == 0x0602BE44u);
    static_assert(P135_2_SUB_060500B2_ADDR == 0x060500B2u);
    static_assert(P135_2_SUB_0605011C_ADDR == 0x0605011Cu);
    static_assert(P135_2_SUB_06053148_ADDR == 0x06053148u);
    static_assert(P135_2_SUB_0606BEE8_ADDR == 0x0606BEE8u);
    static_assert(P135_2_SUB_0606DF28_ADDR == 0x0606DF28u);

    static_assert(P135_2_ENTITY_STATE_OFFSET == 0x4Cu);
    static_assert(P135_2_ENTITY_X_OFFSET == 0x58u);
    static_assert(P135_2_ENTITY_Z_OFFSET == 0x5Au);
    static_assert(P135_2_ENTITY_COUNTER_OFFSET == 0x61u);
    static_assert(P135_2_ENTITY_TIER_OFFSET == 0x7Eu);
    static_assert(P135_2_ENTITY_LINK_OFFSET == 0xD4u);
    static_assert(P135_2_SCAN_LIMIT == 45u);
    static_assert(P135_2_SCAN_STRIDE == 0x114u);
    assert(P135_2_SCAN_LIMIT * P135_2_SCAN_STRIDE == 0x3084u);
    return 0;
}

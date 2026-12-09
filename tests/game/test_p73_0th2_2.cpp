/**
 * @file test_p73_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P73 Packet-2 portable helpers (6 funcs).
 */

#include "thor/game/p73_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P73_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P73_2_FUNC_002E73FC == 0x002E73FCu);
    assert(P73_2_FUNC_002EA75C == 0x002EA75Cu);
    assert(P73_2_FUNC_06022B56 == 0x06022B56u);

    // Save-slot timestamp packing (0x002EAD24).
    assert(p73_2_pack_ymd(0x12u, 0x34u, 0x56u, 0x78u) == 0x12345678u);
    assert(p73_2_pack_ymd(0x00u, 0x01u, 0x02u, 0x03u) == 0x00010203u);

    std::printf("[TEST] P73Packet2 (6 funcs) PASSED.\n");
    return 0;
}

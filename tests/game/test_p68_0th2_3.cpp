/**
 * @file test_p68_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P68 Packet-3 portable helpers (3 wired funcs).
 */

#include "thor/game/p68_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P68_3_ADDR_06088648 == 0x06088648u);
    assert(P68_3_OFF_OBJ_BYTE65 == 101u);
    assert(P68_3_CLEAR_LOOP_COUNT == 23);
    assert(P68_3_CLEAR_ZERO_OFFSETS.size() == 14u);
    assert(P68_3_CLEAR_NEG1_OFFSETS[0] == 52u);
    assert(P68_3_CLEAR_NEG1_OFFSETS[1] == 56u);

    // Byte toggle with 8-bit sign extension (0x06037A3A).
    assert(p68_3_xor2_sext8(0x00u) == 0x00000002u);
    assert(p68_3_xor2_sext8(0x02u) == 0x00000000u);
    assert(p68_3_xor2_sext8(0xFFu) == 0xFFFFFFFDu);
    assert(p68_3_xor2_sext8(0x80u) == 0xFFFFFF82u);

    // Early status mapping (0x060791D0).
    uint32_t err = 0u;
    assert(p68_3_map_early_status(4u, err) && err == 0xFFFFFFFEu);
    assert(p68_3_map_early_status(5u, err) && err == 0xFFFFFFFFu);
    assert(p68_3_map_early_status(6u, err) && err == 0xFFFFFFE7u);
    assert(!p68_3_map_early_status(0u, err));
    assert(!p68_3_map_early_status(7u, err));

    std::printf("[TEST] P68Packet3 (3 wired funcs) PASSED.\n");
    return 0;
}

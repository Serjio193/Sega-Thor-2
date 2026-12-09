/**
 * @file test_p77_0th2_4.cpp
 * @brief Deterministic unit tests for Batch P77 Packet-4 recovered logic (2 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p77_0th2_4.hpp"

int main() {
    using namespace thor::game;
    static_assert(P77_4_ADDR_25F00414 == 0x25F00414u);
    static_assert(P77_4_ADDR_86F68 == 0x06086F68u);
    static_assert(P77_4_FUNC_0606DD04 == 0x0606DD04u);

    static_assert(p77_4_shar4_s16(0x0100u) == 0x00000010u);
    static_assert(p77_4_shar4_s16(0xFFF0u) == 0xFFFFFFFFu);
    static_assert(p77_4_clear_plane_bits(0xFFFFu, 2u) == 0xFFF3u);
    static_assert(p77_4_set_plane_bits(0x0000u, 4u, 3u) == 0x0030u);
    static_assert(p77_4_set_plane_bits(0xFFFFu, 6u, 1u) == 0xFF7Fu);

    assert(p77_4_shar4_s16(0xFE00u) == 0xFFFFFFE0u);
    assert(p77_4_set_plane_bits(0x1234u, 0u, 2u) == 0x1236u);

    std::cout << "[TEST] P77Packet4 (2 funcs) PASSED.\n";
    return 0;
}

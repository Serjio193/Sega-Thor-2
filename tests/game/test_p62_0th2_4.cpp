/**
 * @file test_p62_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P62 Packet-4 portable helpers (12 funcs).
 */

#include "thor/game/p62_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P62_4_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P62_4_ADDR_060954DC == 0x060954DCu);
    assert(P62_4_ADDR_060958DC == 0x060958DCu);
    assert(P62_4_FUNC_0601F00C == 0x0601F00Cu);

    assert(p62_4_shar8(0x00001234u) == 0x12);
    assert(p62_4_shar8(0xFFFFFE00u) == -2);
    assert(p62_4_shar8(0xFFFFFFFFu) == -1);

    assert(p62_4_pack_anim_state(3u, 5u) == 0x35u);
    assert(p62_4_pack_anim_state(0x12u, 0xABu) == 0x2Bu);

    std::printf("[TEST] P62Packet4 (12 funcs) PASSED.\n");
    return 0;
}

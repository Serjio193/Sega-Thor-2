/**
 * @file test_p68_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P68 Packet-2 portable helpers (4 wired funcs).
 */

#include "thor/game/p68_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P68_2_OFF_OBJ_BYTE5C == 0x5Cu);
    assert(P68_2_OFF_SUBSTRUCT_6C == 0x6Cu);
    assert(P68_2_LIMIT_01CC == 0x01CC);
    assert(P68_2_ADDR_0609651C == 0x0609651Cu);
    assert(P68_2_ADDR_060D3D18 == 0x060D3D18u);

    // Counter threshold check (0x060331FA).
    assert(p68_2_can_advance_0609651C(0));
    assert(p68_2_can_advance_0609651C(-1));
    assert(p68_2_can_advance_0609651C(0x01CB));
    assert(!p68_2_can_advance_0609651C(0x01CC));
    assert(!p68_2_can_advance_0609651C(0x0200));

    // Signed 32-bit min selection (0x0607DBD4).
    assert(p68_2_min_s32(10, 20) == 10);
    assert(p68_2_min_s32(20, 10) == 10);
    assert(p68_2_min_s32(-5, 5) == -5);
    assert(p68_2_min_s32(5, -5) == -5);
    assert(p68_2_min_s32(42, 42) == 42);

    std::printf("[TEST] P68Packet2 (4 wired funcs) PASSED.\n");
    return 0;
}

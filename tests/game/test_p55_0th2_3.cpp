/**
 * @file test_p55_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P55 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p55_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P55_3_OFF_OBJ_HALF_H == 0x28u);
    assert(P55_3_ADDR_0609BAA0 == 0x0609BAA0u);
    assert(P55_3_FUNC_0606F518 == 0x0606F518u);
    assert(P55_3_FUNC_060793E4 == 0x060793E4u);

    assert(p55_3_scale_41_asr4(16) == 41);
    assert(p55_3_scale_41_asr4(-16) == -41);
    assert(p55_3_scale_35_asr4(16) == 35);
    assert(p55_3_scale_35_asr4(-16) == -35);

    std::printf("[TEST] P55Packet3 (12 funcs) PASSED.\n");
    return 0;
}

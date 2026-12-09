/**
 * @file test_p58_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P58 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p58_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P58_3_OFF_OBJ_WORD80 == 0x80u);
    assert(P58_3_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P58_3_FUNC_0606DD04 == 0x0606DD04u);
    assert(P58_3_PTR_06088F3C == 0x06088F3Cu);

    // IEEE-754 double-to-int32 conversion (0x06071B80).
    assert(p58_3_f64_to_i32(0x00000000u, 0x00000000u) == 0u);          // +0.0
    assert(p58_3_f64_to_i32(0x3FE00000u, 0x00000000u) == 0u);          // +0.5 -> 0
    assert(p58_3_f64_to_i32(0x3FF80000u, 0x00000000u) == 1u);          // +1.5 -> 1
    assert(p58_3_f64_to_i32(0xBFF80000u, 0x00000000u) == 0xFFFFFFFFu); // -1.5 -> -1
    assert(p58_3_f64_to_i32(0x40590000u, 0x00000000u) == 100u);        // +100.0
    assert(p58_3_f64_to_i32(0xC0590000u, 0x00000000u) == 0xFFFFFF9Cu); // -100.0
    assert(p58_3_f64_to_i32(0x41E00000u, 0x00000000u) == 0x80000000u); // +2^31
    assert(p58_3_f64_to_i32(0x43300000u, 0x00000001u) == 1u);          // exp=52, lo=1 -> 1
    assert(p58_3_f64_to_i32(0x45300000u, 0x00000000u) == 0u);          // exp=84 (>83) -> 0

    // State remap (0x0604B8B4).
    assert(p58_3_map_w4c_state(59) == 59);
    assert(p58_3_map_w4c_state(60) == 52);
    assert(p58_3_map_w4c_state(61) == 53);
    assert(p58_3_map_w4c_state(62) == 54);
    assert(p58_3_map_w4c_state(63) == 55);
    assert(p58_3_map_w4c_state(64) == 64);

    // Path index wrap (0x0604C168).
    assert(p58_3_wrap_path_index(0) == 1u);
    assert(p58_3_wrap_path_index(43) == 44u);
    assert(p58_3_wrap_path_index(44) == 0u);

    std::printf("[TEST] P58Packet3 (12 funcs) PASSED.\n");
    return 0;
}

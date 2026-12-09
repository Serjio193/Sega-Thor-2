/**
 * @file test_p73_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P73 Packet-3 portable helpers (6 funcs).
 */

#include "thor/game/p73_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P73_3_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P73_3_OFF_OBJ_FIELD_C4 == 0xC4u);
    assert(P73_3_FUNC_06038290 == 0x06038290u);
    assert(P73_3_FUNC_06013A86 == 0x06013A86u);

    // Hit-mask priority decoder (0x06065380).
    assert(p73_3_decode_hit_bit(2, 9) == 1);
    assert(p73_3_decode_hit_bit(4, 9) == 2);
    assert(p73_3_decode_hit_bit(8, 9) == 3);
    assert(p73_3_decode_hit_bit(16, 9) == 4);
    assert(p73_3_decode_hit_bit(64, 9) == 5);
    assert(p73_3_decode_hit_bit(32, 9) == 6);
    assert(p73_3_decode_hit_bit(0, 9) == 9);

    std::printf("[TEST] P73Packet3 (6 funcs) PASSED.\n");
    return 0;
}

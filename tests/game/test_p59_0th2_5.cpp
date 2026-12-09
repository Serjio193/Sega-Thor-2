/**
 * @file test_p59_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P59 Packet-5 portable helpers (12 funcs).
 */

#include "thor/game/p59_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P59_5_OFF_OBJ_WORD80 == 0x80u);
    assert(P59_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P59_5_ADDR_25E00000 == 0x25E00000u);
    assert(P59_5_ADDR_05C1E410 == 0x05C1E410u);
    assert(P59_5_FUNC_06052888 == 0x06052888u);
    assert(P59_5_TBL_060859F0 == 0x060859F0u);

    // Signed div-by-2 matching SH-2 truncating toward zero
    assert(p59_5_signed_div2(0) == 0);
    assert(p59_5_signed_div2(7) == 3);
    assert(p59_5_signed_div2(-1) == 0);
    assert(p59_5_signed_div2(-3) == -1);
    assert(p59_5_signed_div2(-8) == -4);

    // Signed 16-bit clamp
    assert(p59_5_clamp_max_i16(100, 0x0140) == 100);
    assert(p59_5_clamp_max_i16(400, 0x0140) == 0x0140);
    assert(p59_5_clamp_max_i16(-10, 0x01C0) == -10);

    // Scale multiply & arithmetic shift right by 4
    assert(p59_5_scale_mul_div16(16, 41) == 41);
    assert(p59_5_scale_mul_div16(-16, 35) == -35);

    // 4bpp nibble extraction
    assert(p59_5_nibble_from_byte(0xABu, 0) == 0x0Au);
    assert(p59_5_nibble_from_byte(0xABu, 1) == 0x0Bu);

    // Room bounds check
    assert(p59_5_in_room_bounds(100, 100, 10, 10, 0, 200, 0, 200));
    assert(!p59_5_in_room_bounds(195, 100, 10, 10, 0, 200, 0, 200));
    assert(!p59_5_in_room_bounds(100, 70, 10, 10, 0, 200, 0, 200));
    assert(!p59_5_in_room_bounds(100, 180, 10, 10, 0, 200, 0, 200));

    std::printf("[TEST] P59Packet5 (12 funcs) PASSED.\n");
    return 0;
}

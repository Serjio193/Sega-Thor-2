/**
 * @file test_p71_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P71 Packet-1 portable helpers (7 funcs).
 */

#include "thor/game/p71_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P71_1_OFF_OBJ_RING_IDX == 0x76u);
    assert(P71_1_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P71_1_FUNC_06081262 == 0x06081262u);
    assert(P71_1_ADDR_060917CC == 0x060917CCu);

    // Signed 16-bit Z delta (0x06030F7A).
    assert(p71_1_abs_diff_i16(100, 40) == 60);
    assert(p71_1_abs_diff_i16(40, 100) == 60);
    assert(p71_1_abs_diff_i16(-20, 30) == 50);

    // Low WRAM range check (0x06079788).
    assert(p71_1_is_wram_l_addr(0x00200000u));
    assert(p71_1_is_wram_l_addr(0x202FFFFCu));
    assert(!p71_1_is_wram_l_addr(0x00300000u));
    assert(!p71_1_is_wram_l_addr(0x06000000u));

    // VRAM range check (0x06079788).
    assert(p71_1_is_vram_addr(0x05A00000u));
    assert(p71_1_is_vram_addr(0x25FDFFFCu));
    assert(!p71_1_is_vram_addr(0x05FE0000u));
    assert(!p71_1_is_vram_addr(0x06000000u));

    std::printf("[TEST] P71Packet1 (7 funcs) PASSED.\n");
    return 0;
}

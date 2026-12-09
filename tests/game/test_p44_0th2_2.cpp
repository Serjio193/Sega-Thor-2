/**
 * @file test_p44_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P44 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p44_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Callback table trampolines (f_0606F2CC..f_0606F416)
    assert(P44_2_WRAM_CALLBACK_TABLE == 0x06086B40u);
    assert(P44_2_ADDR_0606F4FA == 0x0606F4FAu);

    assert(P44_2_SLOT_0606F2CC == 0xFFFFFFA6u);
    assert(P44_2_SLOT_0606F2EA == 0xFFFFFFABu);
    assert(P44_2_SLOT_0606F308 == 0xFFFFFFB0u);
    assert(P44_2_SLOT_0606F326 == 0xFFFFFFB5u);
    assert(P44_2_SLOT_0606F344 == 0xFFFFFFBAu);
    assert(P44_2_SLOT_0606F362 == 0xFFFFFFBFu);
    assert(P44_2_SLOT_0606F380 == 0xFFFFFFC4u);
    assert(P44_2_SLOT_0606F39E == 0xFFFFFFC9u);
    assert(P44_2_SLOT_0606F3BC == 0xFFFFFFCEu);
    assert(P44_2_SLOT_0606F3DA == 0xFFFFFFD3u);
    assert(P44_2_SLOT_0606F3F8 == 0xFFFFFFD8u);
    assert(P44_2_SLOT_0606F416 == 0xFFFFFFDDu);

    assert(p44_2_callback_slot_addr(P44_2_SLOT_0606F2CC) == 0x060869D8u);
    assert(p44_2_callback_slot_addr(P44_2_SLOT_0606F2EA) == 0x060869ECu);
    assert(p44_2_callback_slot_addr(P44_2_SLOT_0606F308) == 0x06086A00u);
    assert(p44_2_callback_slot_addr(P44_2_SLOT_0606F326) == 0x06086A14u);
    assert(p44_2_callback_slot_addr(P44_2_SLOT_0606F344) == 0x06086A28u);
    assert(p44_2_callback_slot_addr(P44_2_SLOT_0606F362) == 0x06086A3Cu);
    assert(p44_2_callback_slot_addr(P44_2_SLOT_0606F380) == 0x06086A50u);
    assert(p44_2_callback_slot_addr(P44_2_SLOT_0606F39E) == 0x06086A64u);
    assert(p44_2_callback_slot_addr(P44_2_SLOT_0606F3BC) == 0x06086A78u);
    assert(p44_2_callback_slot_addr(P44_2_SLOT_0606F3DA) == 0x06086A8Cu);
    assert(p44_2_callback_slot_addr(P44_2_SLOT_0606F3F8) == 0x06086AA0u);
    assert(p44_2_callback_slot_addr(P44_2_SLOT_0606F416) == 0x06086AB4u);

    std::printf("[TEST] P44Packet2 (12 funcs) PASSED.\n");
    return 0;
}

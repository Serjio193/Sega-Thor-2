/**
 * @file test_p44_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P44 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p44_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1-12. f_0606F2D2..f_0606F41C callback table base, return PC, and slot addressing
    static_assert(P44_3_CALLBACK_TABLE_BASE == 0x06086B40u);
    static_assert(P44_3_CALLBACK_RET_PC == 0x0606F4FAu);

    static_assert(P44_3_SLOT_0606F2D2 == 0xFFFFFFA7u);
    static_assert(P44_3_SLOT_0606F2F0 == 0xFFFFFFACu);
    static_assert(P44_3_SLOT_0606F30E == 0xFFFFFFB1u);
    static_assert(P44_3_SLOT_0606F32C == 0xFFFFFFB6u);
    static_assert(P44_3_SLOT_0606F34A == 0xFFFFFFBBu);
    static_assert(P44_3_SLOT_0606F368 == 0xFFFFFFC0u);
    static_assert(P44_3_SLOT_0606F386 == 0xFFFFFFC5u);
    static_assert(P44_3_SLOT_0606F3A4 == 0xFFFFFFCAu);
    static_assert(P44_3_SLOT_0606F3C2 == 0xFFFFFFCFu);
    static_assert(P44_3_SLOT_0606F3E0 == 0xFFFFFFD4u);
    static_assert(P44_3_SLOT_0606F3FE == 0xFFFFFFD9u);
    static_assert(P44_3_SLOT_0606F41C == 0xFFFFFFDEu);

    static_assert(p44_3_callback_slot_addr(P44_3_SLOT_0606F2D2) == 0x060869DCu);
    static_assert(p44_3_callback_slot_addr(P44_3_SLOT_0606F2F0) == 0x060869F0u);
    static_assert(p44_3_callback_slot_addr(P44_3_SLOT_0606F30E) == 0x06086A04u);
    static_assert(p44_3_callback_slot_addr(P44_3_SLOT_0606F32C) == 0x06086A18u);
    static_assert(p44_3_callback_slot_addr(P44_3_SLOT_0606F34A) == 0x06086A2Cu);
    static_assert(p44_3_callback_slot_addr(P44_3_SLOT_0606F368) == 0x06086A40u);
    static_assert(p44_3_callback_slot_addr(P44_3_SLOT_0606F386) == 0x06086A54u);
    static_assert(p44_3_callback_slot_addr(P44_3_SLOT_0606F3A4) == 0x06086A68u);
    static_assert(p44_3_callback_slot_addr(P44_3_SLOT_0606F3C2) == 0x06086A7Cu);
    static_assert(p44_3_callback_slot_addr(P44_3_SLOT_0606F3E0) == 0x06086A90u);
    static_assert(p44_3_callback_slot_addr(P44_3_SLOT_0606F3FE) == 0x06086AA4u);
    static_assert(p44_3_callback_slot_addr(P44_3_SLOT_0606F41C) == 0x06086AB8u);

    // Runtime checks for null vs non-null callback table entries
    assert(!p44_3_has_callback(0u));
    assert(p44_3_has_callback(0x06070000u));
    assert(p44_3_has_callback(0xFFFFFFFFu));

    std::puts("test_p44_0th2_3: ALL PASSED");
    return 0;
}

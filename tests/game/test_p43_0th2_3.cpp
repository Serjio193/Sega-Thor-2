/**
 * @file test_p43_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P43 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p43_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1-12. f_0606F16A..f_0606F2B4 callback table base, return PC, and slot addressing
    static_assert(P43_3_CALLBACK_TABLE_BASE == 0x06086B40u);
    static_assert(P43_3_CALLBACK_RET_PC == 0x0606F4FAu);

    static_assert(P43_3_SLOT_0606F16A == 0x0000006Bu);
    static_assert(P43_3_SLOT_0606F188 == 0x00000070u);
    static_assert(P43_3_SLOT_0606F1A6 == 0x00000075u);
    static_assert(P43_3_SLOT_0606F1C4 == 0x0000007Au);
    static_assert(P43_3_SLOT_0606F1E2 == 0x0000007Fu);
    static_assert(P43_3_SLOT_0606F200 == 0xFFFFFF84u);
    static_assert(P43_3_SLOT_0606F21E == 0xFFFFFF89u);
    static_assert(P43_3_SLOT_0606F23C == 0xFFFFFF8Eu);
    static_assert(P43_3_SLOT_0606F25A == 0xFFFFFF93u);
    static_assert(P43_3_SLOT_0606F278 == 0xFFFFFF98u);
    static_assert(P43_3_SLOT_0606F296 == 0xFFFFFF9Du);
    static_assert(P43_3_SLOT_0606F2B4 == 0xFFFFFFA2u);

    static_assert(p43_3_callback_slot_addr(P43_3_SLOT_0606F16A) == 0x06086CECu);
    static_assert(p43_3_callback_slot_addr(P43_3_SLOT_0606F188) == 0x06086D00u);
    static_assert(p43_3_callback_slot_addr(P43_3_SLOT_0606F1A6) == 0x06086D14u);
    static_assert(p43_3_callback_slot_addr(P43_3_SLOT_0606F1C4) == 0x06086D28u);
    static_assert(p43_3_callback_slot_addr(P43_3_SLOT_0606F1E2) == 0x06086D3Cu);
    static_assert(p43_3_callback_slot_addr(P43_3_SLOT_0606F200) == 0x06086950u);
    static_assert(p43_3_callback_slot_addr(P43_3_SLOT_0606F21E) == 0x06086964u);
    static_assert(p43_3_callback_slot_addr(P43_3_SLOT_0606F23C) == 0x06086978u);
    static_assert(p43_3_callback_slot_addr(P43_3_SLOT_0606F25A) == 0x0608698Cu);
    static_assert(p43_3_callback_slot_addr(P43_3_SLOT_0606F278) == 0x060869A0u);
    static_assert(p43_3_callback_slot_addr(P43_3_SLOT_0606F296) == 0x060869B4u);
    static_assert(p43_3_callback_slot_addr(P43_3_SLOT_0606F2B4) == 0x060869C8u);

    // Runtime checks for null vs non-null callback table entries
    assert(!p43_3_has_callback(0u));
    assert(p43_3_has_callback(0x06070000u));
    assert(p43_3_has_callback(0xFFFFFFFFu));

    std::puts("test_p43_0th2_3: ALL PASSED");
    return 0;
}

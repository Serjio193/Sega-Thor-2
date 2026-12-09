/**
 * @file test_p42_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P42 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p42_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1-12. f_0606F002..f_0606F14C callback table base, return PC, and slot addressing
    static_assert(P42_3_CALLBACK_TABLE_BASE == 0x06086B40u);
    static_assert(P42_3_CALLBACK_RET_PC == 0x0606F4FAu);

    static_assert(P42_3_SLOT_0606F002 == 47u);
    static_assert(P42_3_SLOT_0606F020 == 52u);
    static_assert(P42_3_SLOT_0606F03E == 57u);
    static_assert(P42_3_SLOT_0606F05C == 62u);
    static_assert(P42_3_SLOT_0606F07A == 67u);
    static_assert(P42_3_SLOT_0606F098 == 72u);
    static_assert(P42_3_SLOT_0606F0B6 == 77u);
    static_assert(P42_3_SLOT_0606F0D4 == 82u);
    static_assert(P42_3_SLOT_0606F0F2 == 87u);
    static_assert(P42_3_SLOT_0606F110 == 92u);
    static_assert(P42_3_SLOT_0606F12E == 97u);
    static_assert(P42_3_SLOT_0606F14C == 102u);

    static_assert(p42_3_callback_slot_addr(P42_3_SLOT_0606F002) == 0x06086BFCu);
    static_assert(p42_3_callback_slot_addr(P42_3_SLOT_0606F020) == 0x06086C10u);
    static_assert(p42_3_callback_slot_addr(P42_3_SLOT_0606F03E) == 0x06086C24u);
    static_assert(p42_3_callback_slot_addr(P42_3_SLOT_0606F05C) == 0x06086C38u);
    static_assert(p42_3_callback_slot_addr(P42_3_SLOT_0606F07A) == 0x06086C4Cu);
    static_assert(p42_3_callback_slot_addr(P42_3_SLOT_0606F098) == 0x06086C60u);
    static_assert(p42_3_callback_slot_addr(P42_3_SLOT_0606F0B6) == 0x06086C74u);
    static_assert(p42_3_callback_slot_addr(P42_3_SLOT_0606F0D4) == 0x06086C88u);
    static_assert(p42_3_callback_slot_addr(P42_3_SLOT_0606F0F2) == 0x06086C9Cu);
    static_assert(p42_3_callback_slot_addr(P42_3_SLOT_0606F110) == 0x06086CB0u);
    static_assert(p42_3_callback_slot_addr(P42_3_SLOT_0606F12E) == 0x06086CC4u);
    static_assert(p42_3_callback_slot_addr(P42_3_SLOT_0606F14C) == 0x06086CD8u);

    // Runtime checks for null vs non-null callback table entries
    assert(!p42_3_has_callback(0u));
    assert(p42_3_has_callback(0x06070000u));
    assert(p42_3_has_callback(0xFFFFFFFFu));

    std::puts("test_p42_0th2_3: ALL PASSED");
    return 0;
}

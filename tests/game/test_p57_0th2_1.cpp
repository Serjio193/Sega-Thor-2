/**
 * @file test_p57_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P57 Packet-1 portable helpers (12 funcs).
 */

#include "thor/game/p57_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P57_1_OFF_OBJ_BYTE5 == 0x05u);
    assert(P57_1_OFF_OBJ_WORD4C == 0x4Cu);
    assert(P57_1_OFF_OBJ_WORD7E == 0x7Eu);
    assert(P57_1_OFF_OBJ_WORD80 == 0x80u);
    assert(P57_1_OFF_OBJ_WORD8A == 0x8Au);
    assert(P57_1_OFF_SUBSTRUCT_D4 == 0xD4u);

    assert(P57_1_FUNC_06019FCE == 0x06019FCEu);
    assert(P57_1_FUNC_06024B18 == 0x06024B18u);
    assert(P57_1_FUNC_0605107A == 0x0605107Au);
    assert(P57_1_FUNC_0605BA00 == 0x0605BA00u);
    assert(P57_1_FUNC_0607198C == 0x0607198Cu);
    assert(P57_1_FUNC_060766AC == 0x060766ACu);

    assert(p57_1_is_flag0_set(0x01u));
    assert(p57_1_is_flag0_set(0x85u));
    assert(!p57_1_is_flag0_set(0x00u));
    assert(!p57_1_is_flag0_set(0xFEu));

    assert(p57_1_needs_timer_init(-1));
    assert(p57_1_needs_timer_init(static_cast<int16_t>(0x8000)));
    assert(!p57_1_needs_timer_init(0));
    assert(!p57_1_needs_timer_init(120));

    std::printf("[TEST] P57Packet1 (12 funcs) PASSED.\n");
    return 0;
}

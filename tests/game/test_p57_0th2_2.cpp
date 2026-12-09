/**
 * @file test_p57_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P57 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p57_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P57_2_OFF_OBJ_WORD80 == 0x80u);
    assert(P57_2_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P57_2_FUNC_0606DD04 == 0x0606DD04u);
    assert(P57_2_CONT_06020A6C == 0x06020A6Cu);
    assert(P57_2_ADDR_06089278 == 0x06089278u);

    assert(p57_2_pack_u24(0x1234u, 0x5678u) == 0x00345678u);
    assert(p57_2_pack_u24(0xFFFFu, 0x0001u) == 0x00FF0001u);
    assert(p57_2_pack_u24(0x0000u, 0x0000u) == 0x00000000u);

    assert(p57_2_param_offset_500b6(0u) == 0x80u);
    assert(p57_2_param_offset_500b6(1u) == 0xA0u);
    assert(p57_2_param_offset_500b6(0xFFu) == 0x2060u);

    assert(p57_2_flag_bit14(0x00u) == 0x0000u);
    assert(p57_2_flag_bit14(0x01u) == 0x4000u);
    assert(p57_2_flag_bit14(0xFEu) == 0x0000u);
    assert(p57_2_flag_bit14(0xFFu) == 0x4000u);

    std::printf("[TEST] P57Packet2 (12 funcs) PASSED.\n");
    return 0;
}

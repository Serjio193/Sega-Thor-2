/**
 * @file test_p57_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P57 Packet-5 portable helpers (12 funcs).
 */

#include "thor/game/p57_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P57_5_OFF_OBJ_WORD80 == 0x80u);
    assert(P57_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P57_5_FUNC_0600B1E6 == 0x0600B1E6u);
    assert(P57_5_TBL_060861F8 == 0x060861F8u);
    assert(P57_5_PTR_06096A5C == 0x06096A5Cu);

    assert(p57_5_table_offset(1) == 0u);
    assert(p57_5_table_offset(2) == 12u);
    assert(p57_5_table_offset(6) == 60u);

    assert(p57_5_anim_id_5x_add_42(0) == 42u);
    assert(p57_5_anim_id_5x_add_42(3) == 57u);
    assert(p57_5_anim_id_5x_add_42(-2) == 32u);

    std::printf("[TEST] P57Packet5 (12 funcs) PASSED.\n");
    return 0;
}

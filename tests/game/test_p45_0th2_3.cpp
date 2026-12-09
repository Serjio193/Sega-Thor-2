/**
 * @file test_p45_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P45 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p45_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. f_060138AC: state jump-table addressing
    static_assert(P45_3_STATE_JUMPTABLE_BASE == 0x0608306Cu);
    static_assert(P45_3_STATE_INDEX_BIAS == 5);
    static_assert(p45_3_state_table_slot_addr(5) == 0x0608306Cu);
    static_assert(p45_3_state_table_slot_addr(6) == 0x06083070u);
    static_assert(p45_3_state_table_slot_addr(10) == 0x06083080u);
    static_assert(p45_3_state_table_slot_addr(4) == 0x06083068u);

    // 2. f_06030AEE: callee & field offset constants
    static_assert(P45_3_06030AEE_CALLEE == 0x0601BF98u);
    static_assert(P45_3_06030AEE_CALLEE_R6 == 0x060856ECu);
    static_assert(P45_3_06030AEE_RET_PC == 0x06030B02u);
    static_assert(P45_3_06030AEE_FIELD_OFF == 0x80u);

    // 3. f_06055718: linked object field offsets
    static_assert(P45_3_06055718_CALLEE == 0x0601C0B4u);
    static_assert(P45_3_06055718_RET_PC == 0x0605572Cu);
    static_assert(P45_3_06055718_LINK_PTR_OFF == 0xE8u);
    static_assert(P45_3_06055718_BYTE_FIELD_OFF == 0x61u);
    static_assert(P45_3_06055718_WORD_FIELD_OFF == 0x6Cu);

    // 4. f_060636DC: repeat-fill 16-bit (x, y, z) tuples
    static_assert(P45_3_060636DC_SRC_OFF_X == 16u);
    static_assert(P45_3_060636DC_SRC_OFF_Y == 20u);
    static_assert(P45_3_060636DC_SRC_OFF_Z == 24u);
    {
        int16_t buf[9] = {99, 99, 99, 99, 99, 99, 99, 99, 99};
        assert(p45_3_fill_vec3_16(buf, 1, 2, 3, 0) == 0);
        assert(p45_3_fill_vec3_16(buf, 1, 2, 3, -5) == 0);
        assert(buf[0] == 99);

        assert(p45_3_fill_vec3_16(buf, -10, 20, -30, 2) == 6);
        assert(buf[0] == -10 && buf[1] == 20 && buf[2] == -30);
        assert(buf[3] == -10 && buf[4] == 20 && buf[5] == -30);
        assert(buf[6] == 99);
    }

    // 5-10. f_0606F446..f_0606F4DC: shared callback table slots
    static_assert(P45_3_CALLBACK_TABLE_BASE == 0x06086B40u);
    static_assert(P45_3_CALLBACK_RET_PC == 0x0606F4FAu);
    static_assert(p45_3_callback_slot_addr(P45_3_SLOT_0606F446) == 0x06086AD4u);
    static_assert(p45_3_callback_slot_addr(P45_3_SLOT_0606F464) == 0x06086AE8u);
    static_assert(p45_3_callback_slot_addr(P45_3_SLOT_0606F482) == 0x06086AFCu);
    static_assert(p45_3_callback_slot_addr(P45_3_SLOT_0606F4A0) == 0x06086B10u);
    static_assert(p45_3_callback_slot_addr(P45_3_SLOT_0606F4BE) == 0x06086B24u);
    static_assert(p45_3_callback_slot_addr(P45_3_SLOT_0606F4DC) == 0x06086B38u);
    assert(!p45_3_has_callback(0u));
    assert(p45_3_has_callback(0x06070000u));

    // 11. f_0607DE80: argument-shifting wrapper constants
    static_assert(P45_3_0607DE80_CALLEE == 0x0607DD54u);
    static_assert(P45_3_0607DE80_RET_PC == 0x0607DE9Eu);
    static_assert(P45_3_0607DE80_DEFAULT_R4 == 0u);

    // 12. f_0607FC6E: poll loop condition
    static_assert(P45_3_0607FC6E_GUARD_FN == 0x0607FC66u);
    static_assert(P45_3_0607FC6E_POLL_FN == 0x0607FAA0u);
    static_assert(P45_3_0607FC6E_INIT_ARG == 0x00030000u);
    static_assert(P45_3_0607FC6E_EXIT_ARG == 0u);
    static_assert(p45_3_poll_should_continue(1u));
    static_assert(!p45_3_poll_should_continue(0u));
    static_assert(!p45_3_poll_should_continue(2u));

    std::puts("test_p45_0th2_3: ALL PASSED");
    return 0;
}

/**
 * @file test_p40_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P40 Packet-4 portable helpers and constants.
 */

#include "thor/game/p40_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. Fixed addresses and constants (f_06004F3C, f_06058094, f_06070404, f_06078E04, f_0607D420, f_06081898)
    assert(P40_4_ADDR_BUSY_FLAG_06096524 == 0x06096524u);
    assert(P40_4_ADDR_PARAM_LO_06093200 == 0x06093200u);
    assert(P40_4_ADDR_PARAM_HI_06093202 == 0x06093202u);
    assert(P40_4_ADDR_COUNTER_06096504 == 0x06096504u);
    assert(P40_4_ADDR_CLAMP_FLAG_06088703 == 0x06088703u);
    assert(P40_4_ADDR_CLAMP_FLAG_06088705 == 0x06088705u);
    assert(P40_4_ADDR_ACTOR_SLOT0 == 0x06088D14u);
    assert(P40_4_ADDR_ACTOR_SLOT1 == 0x06088E28u);
    assert(P40_4_ADDR_ACTOR_SLOT1 - P40_4_ADDR_ACTOR_SLOT0 == 0x114u);
    assert(P40_4_ACTOR_EXT_OFFSET == 0xD4u);
    assert(P40_4_ACTOR_PROP62_OFFSET == 0x62u);
    assert(P40_4_ACTOR_LINK_NEXT_OFFSET == 0xDCu);
    assert(P40_4_ACTOR_LINK_HEAD_OFFSET == 0xE8u);
    assert(P40_4_ARG_CONST_10 == 10u);
    assert(P40_4_ARG_TAG_0X220F == 0x220Fu);
    assert(P40_4_ADDR_CLEAR_PTR_060B1CF0 == 0x060B1CF0u);
    assert(P40_4_ADDR_PTR_06088504 == 0x06088504u);
    assert(P40_4_OBJ_COPY_OFFSET == 0xB8u);
    assert(P40_4_ADDR_COPY_SRC_06082CE4 == 0x06082CE4u);
    assert(P40_4_COPY_WORDS_12 == 12u);
    assert(P40_4_COPY_WORDS_8 == 8u);

    // 2. p40_4_clamp_min_i8 (f_06014068, f_060140FE)
    assert(p40_4_clamp_min_i8(-5, P40_4_CLAMP_MIN_06014068) == 3);
    assert(p40_4_clamp_min_i8(0, P40_4_CLAMP_MIN_06014068) == 3);
    assert(p40_4_clamp_min_i8(3, P40_4_CLAMP_MIN_06014068) == 3);
    assert(p40_4_clamp_min_i8(7, P40_4_CLAMP_MIN_06014068) == 7);

    assert(p40_4_clamp_min_i8(-1, P40_4_CLAMP_MIN_060140FE) == 2);
    assert(p40_4_clamp_min_i8(1, P40_4_CLAMP_MIN_060140FE) == 2);
    assert(p40_4_clamp_min_i8(2, P40_4_CLAMP_MIN_060140FE) == 2);
    assert(p40_4_clamp_min_i8(12, P40_4_CLAMP_MIN_060140FE) == 12);

    // 3. p40_4_countdown_step_060152CA (f_060152CA)
    {
        int32_t cur = static_cast<int32_t>(P40_4_COUNTDOWN_START);
        int32_t first = 0;
        int32_t second = 0;
        int32_t iters = 0;
        bool more = true;
        while (more) {
            more = p40_4_countdown_step_060152CA(cur, first, second);
            if (iters == 0) {
                assert(first == 0x200);
                assert(second == 0x1FF);
            }
            ++iters;
        }
        assert(iters == 256);
        assert(first == 2);
        assert(second == 1);
        assert(cur == 0);
    }

    // 4. p40_4_actor_ext_addr (f_060426BC, f_06053DF4, f_06058094)
    assert(p40_4_actor_ext_addr(0x06088D14u, 6u) == 0x06088DEEu);
    assert(p40_4_actor_ext_addr(0x06088D14u, 8u) == 0x06088DF0u);
    assert(p40_4_actor_ext_addr(0x06088D14u, 12u) == 0x06088DF4u);
    assert(p40_4_actor_ext_addr(0x06088D14u, 16u) == 0x06088DF8u);
    assert(p40_4_actor_ext_addr(0x06088D14u, 18u) == 0x06088DFAu);
    assert(p40_4_actor_ext_addr(0x06088D14u, 20u) == 0x06088DFCu);

    // 5. p40_4_has_flag_0606137A (f_0606137A)
    assert(!p40_4_has_flag_0606137A(0x0000));
    assert(!p40_4_has_flag_0606137A(static_cast<int16_t>(0xFFDFu)));
    assert(p40_4_has_flag_0606137A(0x0020));
    assert(p40_4_has_flag_0606137A(static_cast<int16_t>(0x8021u)));

    std::printf("[TEST] P40Packet4 (12 funcs) PASSED.\n");
    return 0;
}

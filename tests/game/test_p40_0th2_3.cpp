/**
 * @file test_p40_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P40 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p40_0th2_3.hpp"

#include <array>
#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. f_002EA416 constants
    static_assert(P40_3_SUB_002EA416 == 0x002EA15Cu);
    static_assert(P40_3_TAIL_002EA416 == 0x002EA440u);

    // 2, 3, 4. p40_3_raise_signed_byte_min (f_0601404A, f_060140E0, f_060141A8)
    {
        int8_t v = 0;
        assert(!p40_3_raise_signed_byte_min(v, P40_3_MIN_VAL_0601404A) && v == 2);
        assert(p40_3_raise_signed_byte_min(v, P40_3_MIN_VAL_0601404A) && v == 2);

        v = -1;
        assert(!p40_3_raise_signed_byte_min(v, P40_3_MIN_VAL_060140E0) && v == 1);
        v = 3;
        assert(p40_3_raise_signed_byte_min(v, P40_3_MIN_VAL_060140E0) && v == 3);

        v = 2;
        assert(!p40_3_raise_signed_byte_min(v, P40_3_MIN_VAL_060141A8) && v == 3);
        assert(p40_3_raise_signed_byte_min(v, P40_3_MIN_VAL_060141A8) && v == 3);

        static_assert(P40_3_FLAG_ADDR_0601404A == 0x06088703u);
        static_assert(P40_3_FLAG_ADDR_060140E0 == 0x06088705u);
        static_assert(P40_3_FLAG_ADDR_060141A8 == 0x06088706u);
        static_assert(P40_3_OBJ_A_0601404A == 0x06088D14u);
        static_assert(P40_3_OBJ_B_0601404A == 0x06088E28u);
        static_assert(P40_3_UPDATE_0601404A == 0x0600F73Eu);
    }

    // 5. f_06033838 constants
    static_assert(P40_3_SUB_06033838 == 0x06033778u);
    static_assert(P40_3_GLOBAL_06033838 == 0x06085754u);
    static_assert(P40_3_TAIL_06033838 == 0x0601BF98u);

    // 6. p40_3_should_trigger_06050B38 (f_06050B38)
    assert(!p40_3_should_trigger_06050B38(-1));
    assert(!p40_3_should_trigger_06050B38(23));
    assert(p40_3_should_trigger_06050B38(24));
    assert(p40_3_should_trigger_06050B38(100));
    static_assert(P40_3_SUB_06050B38 == 0x06050B56u);

    // 7. f_06058074 constants
    static_assert(P40_3_TARGET_06058074 == 0x0601CA3Au);
    static_assert(P40_3_PARAM_R6_06058074 == 10u);
    static_assert(P40_3_STACK_06058074 == 0x220Fu);

    // 8. f_0605DCCE constants
    static_assert(P40_3_TARGET_0605DCCE == 0x0601CA9Eu);
    static_assert(P40_3_PARAM_R6_0605DCCE == 3u);
    static_assert(P40_3_STACK_0605DCCE == 0x2005u);

    // 9. p40_3_memset_0606EED0 (f_0606EED0)
    {
        std::array<uint8_t, 8> buf{1, 2, 3, 4, 5, 6, 7, 8};
        uint8_t* ret0 = p40_3_memset_0606EED0(buf.data(), 0xAAu, 0u);
        assert(ret0 == buf.data());
        assert(buf[0] == 1u && buf[7] == 8u);

        uint8_t* ret1 = p40_3_memset_0606EED0(buf.data() + 2, 0x5Au, 4u);
        assert(ret1 == buf.data() + 2);
        assert(buf[1] == 2u && buf[2] == 0x5Au && buf[5] == 0x5Au && buf[6] == 7u);
    }

    // 10. p40_3_has_object_06078498 (f_06078498)
    assert(!p40_3_has_object_06078498(0u));
    assert(p40_3_has_object_06078498(0x06080000u));
    static_assert(P40_3_SUB1_06078498 == 0x06079002u);
    static_assert(P40_3_SUB2_06078498 == 0x0607961Au);
    static_assert(P40_3_TAIL_06078498 == 0x0607907Eu);

    // 11. f_0607D378 constants
    static_assert(P40_3_SUB_0607D378 == 0x0607D288u);
    static_assert(P40_3_MODE_0607D378 == 2u);

    // 12. f_060806FE constants
    static_assert(P40_3_SUB_060806FE == 0x0607CC2Cu);
    static_assert(P40_3_STATE_PTR_060806FE == 0x06088648u);
    static_assert(P40_3_STATE_OFF_060806FE == 0x40u);

    std::puts("test_p40_0th2_3: ALL PASSED");
    return 0;
}

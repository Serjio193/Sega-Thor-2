/**
 * @file test_p38_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P38 Packet-2 portable helpers.
 */

#include "thor/game/p38_0th2_2.hpp"

#include <array>
#include <cassert>
#include <cstdint>
#include <cstdio>

namespace {

uint32_t oracle_0606EE28(uint32_t r0, bool& out_t) {
    uint32_t t = r0 >> 31;
    r0 = (r0 << 1) | t;
    if (t) {
        t = r0 >> 31;
        r0 = (r0 << 1) | t;
        t = r0 >> 31;
        r0 = (r0 << 1) | t;
        r0 |= 0xFCu;
        out_t = (t != 0u);
        return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(r0)));
    }
    t = r0 >> 31;
    r0 = (r0 << 1) | t;
    t = r0 >> 31;
    r0 = (r0 << 1) | t;
    out_t = (t != 0u);
    return r0 & 0x7u;
}

} // namespace

int main() {
    using namespace thor::game;

    // 1. p38_2_sign_extend_i16 (f_002E357C)
    assert(p38_2_sign_extend_i16(0x00007FFFu) == 0x00007FFFu);
    assert(p38_2_sign_extend_i16(0x00008000u) == 0xFFFF8000u);
    assert(p38_2_sign_extend_i16(0x1234FFFFu) == 0xFFFFFFFFu);

    // 2. Constants sanity for f_0600A428, f_0601936A, f_0601D8B0, f_06041DF6
    assert(P38_2_ADDR_ALT_HOOK_FLAG == 0x06088AF5u);
    assert(P38_2_ADDR_SLOT_FIRST == 0x06089164u);
    assert(P38_2_ADDR_STAGING_BYTE_0 + 1u == P38_2_ADDR_STAGING_BYTE_1);
    assert(P38_2_ADDR_STAGING_BYTE_1 + 1u == P38_2_ADDR_STAGING_BYTE_2);
    assert(P38_2_ACTOR_DIR_OFFSET == 0x5Cu);

    // 3. p38_2_next_actor_flag_060662B0 (f_060662B0)
    assert(p38_2_next_actor_flag_060662B0(-1, 0x02u) == 0x13u);
    assert(p38_2_next_actor_flag_060662B0(0, 0x02u) == 0x02u);
    assert(p38_2_next_actor_flag_060662B0(15, 0x08u) == 0x08u);

    // 4. p38_2_copy_24_reverse_0606DF66 (f_0606DF66)
    const std::array<uint32_t, 6> src{0x11111111u, 0x22222222u, 0x33333333u,
                                      0x44444444u, 0x55555555u, 0x66666666u};
    std::array<uint32_t, 6> dst{};
    const uint32_t last = p38_2_copy_24_reverse_0606DF66(dst.data(), src.data());
    assert(last == 0x11111111u);
    assert(dst == src);

    // 5. p38_2_select_null_guard_target (f_0606E286, f_0606E7F4)
    assert(p38_2_select_null_guard_target(0u, P38_2_ADDR_GUARD_TARGET_E286) == P38_2_ADDR_NULL_HANDLE_ERR);
    assert(p38_2_select_null_guard_target(0x060A0000u, P38_2_ADDR_GUARD_TARGET_E286) == P38_2_ADDR_GUARD_TARGET_E286);
    assert(p38_2_select_null_guard_target(0u, P38_2_ADDR_GUARD_TARGET_E7F4) == P38_2_ADDR_NULL_HANDLE_ERR);
    assert(p38_2_select_null_guard_target(1u, P38_2_ADDR_GUARD_TARGET_E7F4) == P38_2_ADDR_GUARD_TARGET_E7F4);

    // 6. p38_2_ashr29_0606EE28 (f_0606EE28) against exact SH-2 rotl/exts.b oracle
    for (uint32_t top = 0; top < 8u; ++top) {
        for (uint32_t low : {0x00000000u, 0x00000001u, 0x12345678u, 0x1FFFFFFFu}) {
            const uint32_t val = (top << 29u) | low;
            bool expected_t = false;
            const uint32_t expected = oracle_0606EE28(val, expected_t);
            assert(p38_2_ashr29_0606EE28(val) == expected);
            assert((((val >> 29u) & 1u) != 0u) == expected_t);
        }
    }

    // 7. p38_2_split_u16_hi / p38_2_split_u16_lo (f_0607A5D8)
    assert(p38_2_split_u16_hi(0xAB34u) == 0xABu);
    assert(p38_2_split_u16_lo(0xAB34u) == 0x34u);
    assert(p38_2_split_u16_hi(0x00FFu) == 0x00u);
    assert(p38_2_split_u16_lo(0x00FFu) == 0xFFu);

    // 8. p38_2_sub_obj_ptr (f_0607E5F2)
    assert(p38_2_sub_obj_ptr(0x06090000u) == 0x0609001Cu);

    std::printf("[TEST] P38Packet2 (12 funcs) PASSED.\n");
    return 0;
}

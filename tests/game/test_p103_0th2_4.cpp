/**
 * @file test_p103_0th2_4.cpp
 * @brief Unit tests for `thor::game::p103_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P103 Packet 4.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p103_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P103_4_ADDR_06086AFC == 0x06086AFCu);
    static_assert(P103_4_ADDR_06087048 == 0x06087048u);
    static_assert(P103_4_ADDR_060885F4 == 0x060885F4u);
    static_assert(P103_4_FUNC_0600B1E6 == 0x0600B1E6u);
    static_assert(P103_4_FUNC_0607CB78 == 0x0607CB78u);

    assert(p103_4_adjust_r14_52(56, 1000) == 1000 + 0x4800);
    assert(p103_4_adjust_r14_52(-10, 0) == 0x4800);
    assert(p103_4_adjust_r14_52(57, 1000) == 1000);
    assert(p103_4_adjust_r14_52(87, 1000) == 1000);
    assert(p103_4_adjust_r14_52(88, 0x5000) == 0x5000 - 0x4800);
    assert(p103_4_adjust_r14_52(120, 0) == -0x4800);

    assert(p103_4_wrap_angle_360(0) == 0);
    assert(p103_4_wrap_angle_360(0x01680000) == 0);
    assert(p103_4_wrap_angle_360(0x01680005) == 5);
    assert(p103_4_wrap_angle_360(-1) == 0x0167FFFF);

    assert(p103_4_matrix_base_06087048(0u) == 0x06087048u);
    assert(p103_4_matrix_base_06087048(1u) == 0x060870C8u);

    assert(p103_4_vec_base_060885F4(0) == 0x060885F4u);
    assert(p103_4_vec_base_060885F4(1) == 0x06088618u);

    return 0;
}

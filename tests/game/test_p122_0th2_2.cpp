/**
 * @file test_p122_0th2_2.cpp
 * @brief Unit tests for `thor::game::p122_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P122 Packet 2 (`0x0600A26E`, `0x0605AC70`, `0x06079CEC`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p122_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P122_2_ADDR_06088B03 == 0x06088B03u);
    static_assert(P122_2_ADDR_0609BA9C == 0x0609BA9Cu);
    static_assert(P122_2_SUB_0600A43E_ADDR == 0x0600A43Eu);
    static_assert(P122_2_SUB_0600A17C_ADDR == 0x0600A17Cu);
    static_assert(P122_2_SUB_0600A428_ADDR == 0x0600A428u);
    static_assert(P122_2_SUB_0607862C_ADDR == 0x0607862Cu);
    static_assert(P122_2_SUB_060788D4_ADDR == 0x060788D4u);
    static_assert(P122_2_A26E_ROUND_BIAS == 0x7FFu);

    static_assert(P122_2_5AC70_OFFSET_D4 == 0xD4u);
    static_assert(P122_2_5AC70_FLAG_10 == 0x10u);
    static_assert(P122_2_5AC70_CLEAR_10 == 0xEFu);
    static_assert(P122_2_SUB_0601C558_ADDR == 0x0601C558u);

    static_assert(P122_2_ADDR_06088520 == 0x06088520u);
    static_assert(P122_2_ADDR_06088544 == 0x06088544u);
    static_assert(P122_2_SUB_0607A70A_ADDR == 0x0607A70Au);
    static_assert(P122_2_SUB_0607A6D4_ADDR == 0x0607A6D4u);
    static_assert(P122_2_79CEC_CMD_8800 == 0x8800u);

    static_assert(p122_2_is_zero(0u));
    static_assert(!p122_2_is_zero(1u));
    assert(!p122_2_is_zero(0x80000000u));

    static_assert(p122_2_is_nonneg(0u));
    static_assert(p122_2_is_nonneg(0x7FFFFFFFu));
    static_assert(!p122_2_is_nonneg(0x80000000u));
    assert(!p122_2_is_nonneg(0xFFFFFFFFu));

    static_assert(p122_2_is_ge(5u, 5u));
    static_assert(p122_2_is_ge(0u, 0xFFFFFFFFu));
    static_assert(!p122_2_is_ge(0xFFFFFFFFu, 0u));
    assert(p122_2_is_ge(10u, 3u));

    static_assert(!p122_2_is_gt(5u, 5u));
    static_assert(p122_2_is_gt(6u, 5u));
    static_assert(p122_2_is_gt(0u, 0xFFFFFFFFu));
    assert(!p122_2_is_gt(0xFFFFFFFEu, 0xFFFFFFFFu));

    static_assert(p122_2_exts_w(0x00007FFFu) == 0x00007FFFu);
    static_assert(p122_2_exts_w(0x00008000u) == 0xFFFF8000u);
    static_assert(p122_2_exts_w(0x1234FFFFu) == 0xFFFFFFFFu);
    assert(p122_2_exts_w(0xABCD0042u) == 0x00000042u);

    return 0;
}

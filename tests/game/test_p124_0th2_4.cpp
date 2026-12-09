/**
 * @file test_p124_0th2_4.cpp
 * @brief Unit tests for `thor::game::p124_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P124 Packet 4 (`0x0601890A`, `0x0604336E`, `0x060784B4`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p124_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P124_4_SUB_06013924_ADDR == 0x06013924u);
    static_assert(P124_4_1890A_MASK_BIT1 == 0x02u);
    static_assert(P124_4_1890A_MASK_BIT2 == 0x04u);
    static_assert(P124_4_1890A_MASK_BIT5 == 0x20u);
    static_assert(P124_4_1890A_ARG_R6 == 0x20u);
    static_assert(P124_4_1890A_THRESH_96 == 0x60u);
    static_assert(P124_4_1890A_THRESH_256 == 0x100u);

    static_assert(P124_4_SUB_06042506_ADDR == 0x06042506u);
    static_assert(P124_4_SUB_06019492_ADDR == 0x06019492u);
    static_assert(P124_4_SUB_06009F44_ADDR == 0x06009F44u);
    static_assert(P124_4_SUB_0601BF98_ADDR == 0x0601BF98u);
    static_assert(P124_4_SUB_0604342C_ADDR == 0x0604342Cu);
    static_assert(P124_4_PTR_06085A70_ADDR == 0x06085A70u);
    static_assert(P124_4_4336E_OFFSET_61 == 0x61u);
    static_assert(P124_4_4336E_OFFSET_D4 == 0xD4u);
    static_assert(P124_4_4336E_ARG_F6 == 0xF6u);

    static_assert(P124_4_SUB_0607907E_ADDR == 0x0607907Eu);
    static_assert(P124_4_SUB_0607862C_ADDR == 0x0607862Cu);
    static_assert(P124_4_PTR_06088504_ADDR == 0x06088504u);
    static_assert(P124_4_784B4_ERR_NULL_HANDLE == 0xFFFFFFF5u);
    static_assert(P124_4_784B4_ERR_BAD_RANGE == 0xFFFFFFF4u);
    static_assert(P124_4_784B4_ERR_BAD_MODE == 0xFFFFFFF3u);

    static_assert(p124_4_is_zero(0u));
    static_assert(!p124_4_is_zero(1u));
    assert(!p124_4_is_zero(0x80000000u));

    static_assert(p124_4_is_gt(97u, 96u));
    static_assert(!p124_4_is_gt(96u, 96u));
    static_assert(!p124_4_is_gt(0xFFFFFFFFu, 0u));
    assert(p124_4_is_gt(0u, 0xFFFFFFFFu));

    static_assert(p124_4_is_hi(10u, 9u));
    static_assert(!p124_4_is_hi(10u, 10u));
    static_assert(p124_4_is_hi(0xFFFFFFFFu, 0u));
    assert(!p124_4_is_hi(0u, 0xFFFFFFFFu));

    static_assert(p124_4_is_pz(0u));
    static_assert(p124_4_is_pz(0x7FFFFFFFu));
    static_assert(!p124_4_is_pz(0x80000000u));
    assert(!p124_4_is_pz(0xFFFFFFFFu));

    static_assert(p124_4_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p124_4_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p124_4_exts_w(0x0012FFFFu) == 0xFFFFFFFFu);

    static_assert(p124_4_extu_b(0xFFFFFF80u) == 0x80u);
    static_assert(p124_4_extu_b(0x1234u) == 0x34u);
    assert(p124_4_extu_b(0xFFu) == 0xFFu);

    return 0;
}

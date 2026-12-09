/**
 * @file test_p117_0th2_4.cpp
 * @brief Unit tests for `thor::game::p117_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P117 Packet 4 (`0x0604FA48`, `0x06078012`, `0x060780F8`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p117_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P117_4_SUBSTRUCT_OFFSET_D4 == 0xD4u);
    static_assert(P117_4_FLAG_PTR_06088B0A == 0x06088B0Au);
    static_assert(P117_4_FLAG_BIT0_MASK == 1u);
    static_assert(P117_4_SUB_0601C68C_ADDR == 0x0601C68Cu);
    static_assert(P117_4_SUB_0601CA3A_ADDR == 0x0601CA3Au);
    static_assert(P117_4_PARAM_ADD_12 == 12u);
    static_assert(P117_4_ARG6_24 == 24u);
    static_assert(P117_4_ARG7_0198 == 0x198u);
    static_assert(P117_4_STACK_ARG_220F == 0x220Fu);

    static_assert(P117_4_SUB_06078050_ADDR == 0x06078050u);
    static_assert(P117_4_SR_IMASK_CLEAR == 0xFFFFFF0Fu);
    static_assert(P117_4_SR_IMASK_ALL == 0xF0u);
    static_assert(P117_4_SR_IMASK_NIBBLE == 0xFu);
    static_assert(P117_4_SR_VALID_MASK == 0x3F3u);

    static_assert(P117_4_POLL_REG_25890008 == 0x25890008u);
    static_assert(P117_4_POLL_MAX_ITERS == 0x00240000u);
    static_assert(P117_4_POLL_TIMEOUT_ERR == 0xFFFFFFFDu);
    static_assert(P117_4_POLL_OK == 0u);
    static_assert(P117_4_MASK_U16 == 0xFFFFu);

    assert(p117_4_exts_w(0x0000FFFFu) == -1);
    assert(p117_4_exts_w(0xFFFF0001u) == 1);

    static_assert(p117_4_extract_imask(0x00000051u) == 0x5u);
    static_assert(p117_4_extract_imask(0x000003F0u) == 0xFu);
    static_assert(p117_4_apply_imask(0x000003F3u, 0x5u) == 0x00000353u);
    assert(p117_4_apply_imask(0x000000F1u, 0x0u) == 0x00000001u);

    static_assert(!p117_4_is_flag_active(0x0000u));
    static_assert(!p117_4_is_flag_active(0xFFFEu));
    static_assert(p117_4_is_flag_active(0x0001u));
    static_assert(p117_4_is_flag_active(0xFFFFu));

    static_assert(!p117_4_poll_matched(0x0000u, 0x0008u));
    static_assert(!p117_4_poll_matched(0x0004u, 0x0008u));
    static_assert(p117_4_poll_matched(0x0008u, 0x0008u));
    assert(p117_4_poll_matched(0xFFFF0008u, 0x1234000Cu));

    return 0;
}

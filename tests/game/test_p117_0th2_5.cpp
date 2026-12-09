/**
 * @file test_p117_0th2_5.cpp
 * @brief Unit tests for `thor::game::p117_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P117 Packet 5 (`0x0607CBF0`, `0x06081420`, `0x06081930`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p117_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P117_5_SUB_06081898_ADDR == 0x06081898u);
    static_assert(P117_5_SUB_060818C0_ADDR == 0x060818C0u);
    static_assert(P117_5_SUB_06081974_ADDR == 0x06081974u);
    static_assert(P117_5_FRAME_SIZE_24 == 24u);
    static_assert(P117_5_BUF_OFFSET_16 == 16u);
    static_assert(P117_5_BUF_OFFSET_8 == 8u);
    static_assert(P117_5_SAVED_R0_OFFSET_4 == 4u);

    static_assert(P117_5_SUB_0608145E_ADDR == 0x0608145Eu);
    static_assert(P117_5_SUB_060818AE_ADDR == 0x060818AEu);
    static_assert(P117_5_FRAME_SIZE_8 == 8u);
    static_assert(P117_5_PACKET_TAG_16 == 16u);
    static_assert(P117_5_SRC_BYTE_OFFSET_16 == 16u);
    static_assert(P117_5_SRC_NEXT_OFFSET_8 == 8u);

    static_assert(P117_5_SUB_0606DF28_ADDR == 0x0606DF28u);
    static_assert(P117_5_PTR_0608866C == 0x0608866Cu);
    static_assert(P117_5_ARG_R0_12 == 12u);
    static_assert(P117_5_SR_IMASK_CLEAR == 0xFFFFFF0Fu);
    static_assert(P117_5_SR_IMASK_DISABLE == 0xF0u);
    static_assert(P117_5_SR_VALID_MASK == 0x3F3u);

    assert(p117_5_exts_b(0x000000FFu) == -1);
    assert(p117_5_exts_b(0xFFFFFF7Fu) == 127);

    static_assert(p117_5_sr_extract_imask(0x000000A0u) == 0xAu);
    static_assert(p117_5_sr_extract_imask(0x000003F3u) == 0xFu);
    assert(p117_5_sr_extract_imask(0x00000001u) == 0u);

    static_assert(p117_5_sr_disable_imask(0x00000001u) == 0x000000F1u);
    static_assert(p117_5_sr_disable_imask(0xFFFF0303u) == 0x000003F3u);
    assert(p117_5_sr_disable_imask(0x00000050u) == 0x000000F0u);

    static_assert(p117_5_sr_restore_imask(0x000000F1u, 0xAu) == 0x000000A1u);
    static_assert(p117_5_sr_restore_imask(0x000003F3u, 0x0u) == 0x00000303u);
    assert(p117_5_sr_restore_imask(0x000000F0u, 0x15u) == 0x00000050u);

    return 0;
}

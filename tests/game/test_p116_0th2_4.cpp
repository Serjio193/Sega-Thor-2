/**
 * @file test_p116_0th2_4.cpp
 * @brief Unit tests for `thor::game::p116_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P116 Packet 4 (`0x060814DE`, `0x06035F96`, `0x0601B820`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p116_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P116_4_SUB_06081898_ADDR == 0x06081898u);
    static_assert(P116_4_SUB_0608145E_ADDR == 0x0608145Eu);
    static_assert(P116_4_SUB_060818AE_ADDR == 0x060818AEu);
    static_assert(P116_4_SUB_0600B1E6_ADDR == 0x0600B1E6u);
    static_assert(P116_4_SUB_06013924_ADDR == 0x06013924u);
    static_assert(P116_4_SUB_0600406C_ADDR == 0x0600406Cu);
    static_assert(P116_4_SUB_0601B792_ADDR == 0x0601B792u);

    static_assert(P116_4_FRAME_12_BYTES == 12u);
    static_assert(P116_4_BYTE_VAL_17 == 0x11u);
    static_assert(P116_4_ENTITY_FLAGS_7_OFFSET == 7u);
    static_assert(P116_4_ENTITY_FIELD_48_OFFSET == 48u);
    static_assert(P116_4_ENTITY_STATE_92_OFFSET == 92u);
    static_assert(P116_4_FLAGS7_OR_MASK_19 == 0x19u);
    static_assert(P116_4_ARG_40 == 0x28u);
    static_assert(P116_4_FRAME_16_BYTES == 16u);
    static_assert(P116_4_CALLER_ARG_OFFSET_22 == 22u);

    assert(p116_4_exts_b(0x000000FFu) == -1);
    assert(p116_4_exts_b(0xFFFFFF02u) == 2);
    assert(p116_4_exts_w(0x0000FFFFu) == -1);
    assert(p116_4_exts_w(0xFFFF0028u) == 0x0028);

    static_assert(p116_4_apply_flags7_mask(0x00u) == 0x19u);
    static_assert(p116_4_apply_flags7_mask(0x06u) == 0x1Fu);
    static_assert(p116_4_apply_flags7_mask(0x80u) == 0x99u);
    assert(p116_4_apply_flags7_mask(0x42u) == 0x5Bu);

    return 0;
}

/**
 * @file test_p125_0th2_3.cpp
 * @brief Deterministic tests for P125 packet 3 constants and pure SH-2 helpers.
 *
 * Scope: host-side validation for Master SH-2 overrides from patched NTSC `0TH2.BIN`.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p125_0th2_3.hpp"

int main() {
    using namespace thor::game;
    static_assert(P125_3_SUB_0601715E_ADDR == 0x0601715Eu);
    static_assert(P125_3_SUB_060146A0_ADDR == 0x060146A0u);
    static_assert(P125_3_SUB_06019344_ADDR == 0x06019344u);
    static_assert(P125_3_SUB_06078690_ADDR == 0x06078690u);
    static_assert(P125_3_PTR_06088504_ADDR == 0x06088504u);
    static_assert(P125_3_1CD34_MAGIC_4880 == 0x4880u);
    static_assert(P125_3_644C8_OFFSET_114 == 0x114u);
    static_assert(P125_3_79484_MASK_40 == 0x40u);
    static_assert(p125_3_is_zero(0u));
    static_assert(!p125_3_is_zero(1u));
    static_assert(p125_3_exts_b(0x7Fu) == 0x7Fu);
    static_assert(p125_3_exts_b(0x80u) == 0xFFFFFF80u);
    static_assert(p125_3_exts_w(0x7FFFu) == 0x7FFFu);
    static_assert(p125_3_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p125_3_exts_b(0x1234FFu) == 0xFFFFFFFFu);
    assert(p125_3_exts_w(0x0012FFFFu) == 0xFFFFFFFFu);
    return 0;
}

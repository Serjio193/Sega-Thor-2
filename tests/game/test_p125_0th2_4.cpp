/**
 * @file test_p125_0th2_4.cpp
 * @brief Deterministic address and sign-extension checks for P125 packet 4.
 *
 * Scope: Host-side tests for pure recovered helpers from patched NTSC `0TH2.BIN`.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p125_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P125_4_FUNC_060058AC == 0x060058ACu);
    static_assert(P125_4_FUNC_0601723E == 0x0601723Eu);
    static_assert(P125_4_FUNC_0607A0E4 == 0x0607A0E4u);
    static_assert(P125_4_SUB_0606DD04 == 0x0606DD04u);
    static_assert(P125_4_SUB_0600548C == 0x0600548Cu);
    static_assert(P125_4_SUB_0607A70A == 0x0607A70Au);
    static_assert(P125_4_TABLE_06089278 == 0x06089278u);
    static_assert(P125_4_OUTPUT_06082DB6 == 0x06082DB6u);
    static_assert(P125_4_RECORD_STRIDE == 0x114u);
    static_assert(P125_4_RECORD_COUNT == 60u);
    static_assert(P125_4_STATE_06088520 == 0x06088520u);
    static_assert(P125_4_BUFFER_06088544 == 0x06088544u);

    static_assert(p125_4_exts_b(0x7Fu) == 0x0000007Fu);
    static_assert(p125_4_exts_b(0x80u) == 0xFFFFFF80u);
    static_assert(p125_4_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p125_4_exts_w(0x8000u) == 0xFFFF8000u);
    static_assert(p125_4_is_gt(2u, 1u));
    static_assert(!p125_4_is_gt(0xFFFFFFFFu, 0u));
    assert(!p125_4_is_gt(7u, 7u));
    return 0;
}

/**
 * @file test_p125_0th2_1.cpp
 * @brief Deterministic tests for P125 packet 1 SH-2 constants and predicates.
 *
 * Scope: Host-side tests for Master SH-2 routines in patched NTSC `0TH2.BIN`.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p125_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P125_1_FUNC_06029B98 == 0x06029B98u);
    static_assert(P125_1_FUNC_0602B934 == 0x0602B934u);
    static_assert(P125_1_FUNC_0607F33C == 0x0607F33Cu);
    static_assert(P125_1_SUB_060182CA == 0x060182CAu);
    static_assert(P125_1_29B98_VTABLE_OFFSET == 0xD4u);
    static_assert(P125_1_2B934_VTABLE_OFFSET == 0xD4u);
    static_assert(P125_1_7F33C_STATUS_TABLE == 0x06088648u);
    static_assert(P125_1_7F33C_SUB_06071AE4 == 0x06071AE4u);
    static_assert(P125_1_7F33C_SUB_0607FCA0 == 0x0607FCA0u);
    static_assert(P125_1_7F33C_STATE_OFFSET == 92u);
    static_assert(P125_1_7F33C_LIST_STATUS_OFFSET == 84u);
    static_assert(P125_1_7F33C_LIST_COUNT_OFFSET == 88u);
    static_assert(P125_1_7F33C_ERROR_MINUS_7 == 0xFFFFFFF9u);
    static_assert(P125_1_7F33C_ERROR_MINUS_8 == 0xFFFFFFF8u);

    static_assert(p125_1_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p125_1_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p125_1_exts_w(0x1234FFFFu) == 0xFFFFFFFFu);

    static_assert(p125_1_is_ge(0xFFFFFFFFu, 0x80000000u));
    static_assert(!p125_1_is_ge(0x80000000u, 0x7FFFFFFFu));
    static_assert(p125_1_is_gt(1u, 0u));
    static_assert(!p125_1_is_gt(0x80000000u, 0x7FFFFFFFu));
    return 0;
}

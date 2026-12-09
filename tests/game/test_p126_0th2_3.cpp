/**
 * @file test_p126_0th2_3.cpp
 * @brief Deterministic host checks for P126 packet 3 guest constants and SH-2 helpers.
 *
 * Scope: Master SH-2 code translated from patched NTSC `0TH2.BIN`.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p126_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P126_3_ENTRY_0600EC96 == 0x0600EC96u);
    static_assert(P126_3_ENTRY_060786FA == 0x060786FAu);
    static_assert(P126_3_ENTRY_0606A0EA == 0x0606A0EAu);
    static_assert(P126_3_STATE_BASE == 0x06091746u);
    static_assert(P126_3_ROOM_X == 0x06096A60u);
    static_assert(P126_3_ROOM_Y == 0x06096A64u);
    static_assert(P126_3_STATE_COUNT == 8u);
    static_assert(P126_3_STATE_STRIDE == 12u);
    static_assert(P126_3_COPY_LIMIT == 64u);
    static_assert(p126_3_exts_b(0x7Fu) == 0x7Fu);
    static_assert(p126_3_exts_b(0x80u) == 0xFFFFFF80u);
    static_assert(p126_3_exts_w(0x7FFFu) == 0x7FFFu);
    static_assert(p126_3_exts_w(0x8000u) == 0xFFFF8000u);
    static_assert(p126_3_is_ge(9u, 8u));
    static_assert(p126_3_is_ge(0xFFFFFFFFu, 0x80000000u));
    static_assert(!p126_3_is_ge(0x80000000u, 0xFFFFFFFFu));
    assert(p126_3_is_gt(0x7FFFFFFFu, 0x80000000u));
    return 0;
}

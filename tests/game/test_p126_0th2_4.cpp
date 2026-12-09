/**
 * @file test_p126_0th2_4.cpp
 * @brief Deterministic constants and SH-2 predicate tests for P126 packet 4.
 *
 * Scope: Host-side tests for Master SH-2 routines in patched NTSC `0TH2.BIN`.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p126_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P126_4_FUNC_0607D1BA == 0x0607D1BAu);
    static_assert(P126_4_FUNC_0601AAE8 == 0x0601AAE8u);
    static_assert(P126_4_FUNC_06079B34 == 0x06079B34u);
    static_assert(P126_4_SUB_0607D260 == 0x0607D260u);
    static_assert(P126_4_SUB_0607D4B4 == 0x0607D4B4u);
    static_assert(P126_4_SUB_06071E74 == 0x06071E74u);
    static_assert(P126_4_SUB_0607D7DA == 0x0607D7DAu);
    static_assert(P126_4_SUB_06071EB4 == 0x06071EB4u);
    static_assert(P126_4_SUB_0607A70A == 0x0607A70Au);
    static_assert(P126_4_SUB_0600DCBC == 0x0600DCBCu);
    static_assert(P126_4_GLOBAL_06096A54 == 0x06096A54u);
    static_assert(P126_4_GLOBAL_06096A52 == 0x06096A52u);
    static_assert(P126_4_GLOBAL_06096A56 == 0x06096A56u);
    static_assert(P126_4_GLOBAL_06096A58 == 0x06096A58u);
    static_assert(P126_4_GLOBAL_0609BAA0 == 0x0609BAA0u);
    static_assert(P126_4_GLOBAL_06088544 == 0x06088544u);
    static_assert(P126_4_GLOBAL_06088520 == 0x06088520u);
    static_assert(P126_4_GLOBAL_06096514 == 0x06096514u);
    static_assert(P126_4_STACK_LOCAL_BYTES == 52u);
    static_assert(p126_4_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p126_4_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p126_4_exts_w(0x1234FFFFu) == 0xFFFFFFFFu);
    static_assert(p126_4_is_gt(1u, 0u));
    static_assert(!p126_4_is_gt(0x80000000u, 0x7FFFFFFFu));
    static_assert(p126_4_is_ge(0xFFFFFFFFu, 0x80000000u));
    static_assert(!p126_4_is_ge(0x80000000u, 0x7FFFFFFFu));
    static_assert(p126_4_is_hs(0xFFFFFFFFu, 0x80000000u));
    static_assert(!p126_4_is_hs(0x7FFFFFFFu, 0x80000000u));
    return 0;
}

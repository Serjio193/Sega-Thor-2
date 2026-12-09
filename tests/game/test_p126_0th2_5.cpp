/**
 * @file test_p126_0th2_5.cpp
 * @brief Deterministic address and SH-2 sign/compare helper checks for P126 packet 5.
 *
 * Scope: Host-side tests for exact integer semantics used by patched NTSC `0TH2.BIN` overrides.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p126_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P126_5_FUNC_0601A28C == 0x0601A28Cu);
    static_assert(P126_5_FUNC_0601A7C0 == 0x0601A7C0u);
    static_assert(P126_5_FUNC_0601F514 == 0x0601F514u);
    static_assert(P126_5_SUB_0606BFBC == 0x0606BFBCu);
    static_assert(P126_5_SUB_06009F44 == 0x06009F44u);
    static_assert(P126_5_SUB_0601A7A4 == 0x0601A7A4u);
    static_assert(P126_5_SUB_06016BAE == 0x06016BAEu);
    static_assert(P126_5_SUB_06016C54 == 0x06016C54u);
    static_assert(P126_5_SUB_0601F5C8 == 0x0601F5C8u);
    static_assert(P126_5_SUB_0601A250 == 0x0601A250u);
    static_assert(P126_5_COORDINATE_PERIOD == 0x00B40000u);
    static_assert(P126_5_COORDINATE_WRAP == 0x01680000u);
    static_assert(P126_5_GLOBAL_0608870A == 0x0608870Au);
    static_assert(P126_5_GLOBAL_06088AF8 == 0x06088AF8u);
    static_assert(P126_5_GLOBAL_06088AFC == 0x06088AFCu);
    static_assert(P126_5_STATUS_06088D14 == 0x06088D14u);
    static_assert(P126_5_TABLE_06086300 == 0x06086300u);

    static_assert(p126_5_exts_b(0x7Fu) == 0x0000007Fu);
    static_assert(p126_5_exts_b(0x80u) == 0xFFFFFF80u);
    static_assert(p126_5_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p126_5_exts_w(0x8000u) == 0xFFFF8000u);
    static_assert(p126_5_is_ge(0xFFFFFFFFu, 0xFFFFFFFEu));
    static_assert(p126_5_is_gt(1u, 0u));
    assert(!p126_5_is_gt(0xFFFFFFFFu, 0u));
    return 0;
}

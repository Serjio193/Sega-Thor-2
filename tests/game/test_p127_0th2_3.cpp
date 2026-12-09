/**
 * @file test_p127_0th2_3.cpp
 * @brief Deterministic host checks for P127 packet 3 guest addresses and SH-2 integer rules.
 *
 * Scope: Master SH-2 code translated from patched NTSC `0TH2.BIN`; these checks require no
 * retail assets and verify the integer contracts used by the native packet.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p127_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P127_3_ENTRY_060588E4 == 0x060588E4u);
    static_assert(P127_3_ENTRY_06023926 == 0x06023926u);
    static_assert(P127_3_ENTRY_06017F28 == 0x06017F28u);
    static_assert(P127_3_ACTOR_SCRATCH == 0xD4u);
    static_assert(P127_3_GLOBAL_ACTOR == 0x06088D14u);
    static_assert(P127_3_HELPER_0601BF98 == 0x0601BF98u);
    static_assert(p127_3_exts_b(0x7Fu) == 0x0000007Fu);
    static_assert(p127_3_exts_b(0x80u) == 0xFFFFFF80u);
    static_assert(p127_3_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p127_3_exts_w(0x8000u) == 0xFFFF8000u);
    static_assert(p127_3_signed_ge(0xFFFFFFFFu, 0x80000000u));
    static_assert(!p127_3_signed_ge(0x80000000u, 0xFFFFFFFFu));
    assert(p127_3_signed_gt(0x7FFFFFFFu, 0x80000000u));
    return 0;
}

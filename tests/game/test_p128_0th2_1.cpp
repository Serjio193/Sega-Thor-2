/**
 * @file test_p128_0th2_1.cpp
 * @brief Address and exact sign-extension tests for P128 packet 1 guest helpers.
 *
 * Scope: host-side constants for Master SH-2 entries in patched NTSC `0TH2.BIN` and `TH2.LOW`.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p128_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P128_1_FUNC_002E482C == 0x002E482Cu);
    static_assert(P128_1_FUNC_002EB670 == 0x002EB670u);
    static_assert(P128_1_FUNC_06076F74 == 0x06076F74u);
    static_assert(P128_1_SUB_06004F00 == 0x06004F00u);
    static_assert(P128_1_SUB_0600548C == 0x0600548Cu);
    static_assert(P128_1_SUB_06018250 == 0x06018250u);
    static_assert(P128_1_SUB_060181E4 == 0x060181E4u);
    static_assert(P128_1_SUB_06013924 == 0x06013924u);
    static_assert(P128_1_SUB_0606EC54 == 0x0606EC54u);
    static_assert(P128_1_DATA_002EC2FA == 0x002EC2FAu);
    static_assert(P128_1_ACTOR_SCRATCH == 0xD4u);
    static_assert(P128_1_ACTOR_FIELD_4C == 0x4Cu);
    static_assert(P128_1_ACTOR_FIELD_76 == 0x76u);
    static_assert(P128_1_ACTOR_FIELD_7E == 0x7Eu);
    static_assert(p128_1_exts_b(0x7Fu) == 0x0000007Fu);
    static_assert(p128_1_exts_b(0x80u) == 0xFFFFFF80u);
    static_assert(p128_1_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p128_1_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p128_1_exts_b(0xFFu) == 0xFFFFFFFFu);
    return 0;
}

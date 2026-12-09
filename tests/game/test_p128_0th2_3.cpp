/**
 * @file test_p128_0th2_3.cpp
 * @brief Deterministic host checks for P128 packet 3 guest constants and integer semantics.
 *
 * Scope: address-level Master SH-2 translations from patched NTSC `0TH2.BIN`; these checks
 * verify constants and sign extension without retail assets or emulator state.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p128_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P128_3_FUNC_060287D8 == 0x060287D8u);
    static_assert(P128_3_FUNC_06051C94 == 0x06051C94u);
    static_assert(P128_3_FUNC_06063598 == 0x06063598u);
    static_assert(P128_3_ACTOR_SCRATCH == 0xD4u);
    static_assert(P128_3_GLOBAL_ACTOR == 0x06088D14u);
    static_assert(P128_3_GLOBAL_EVENT_BYTE == 0x060917BEu);
    static_assert(P128_3_GLOBAL_SWITCH == 0x06088AFCu);
    static_assert(P128_3_GLOBAL_ACTOR_POINTER == 0x06088AF8u);
    static_assert(p128_3_exts_b(0x7Fu) == 0x0000007Fu);
    static_assert(p128_3_exts_b(0x80u) == 0xFFFFFF80u);
    static_assert(p128_3_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p128_3_exts_w(0x8000u) == 0xFFFF8000u);
    static_assert(p128_3_signed_ge(0xFFFFFFFFu, 0x80000000u));
    assert(!p128_3_signed_ge(0x80000000u, 0xFFFFFFFFu));
    return 0;
}

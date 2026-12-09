/**
 * @file test_p128_0th2_2.cpp
 * @brief Deterministic address and sign-extension checks for P128 packet 2.
 *
 * Scope: host-side constexpr checks for Master SH-2 `0TH2.BIN` guest constants and arithmetic.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p128_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P128_2_FUNC_0601B6EC == 0x0601B6ECu);
    static_assert(P128_2_FUNC_060628E4 == 0x060628E4u);
    static_assert(P128_2_FUNC_06017FC4 == 0x06017FC4u);
    static_assert(P128_2_SUB_06004076 == 0x06004076u);
    static_assert(P128_2_SUB_0600406C == 0x0600406Cu);
    static_assert(P128_2_SUB_06077988 == 0x06077988u);
    static_assert(P128_2_SUB_06077948 == 0x06077948u);
    static_assert(P128_2_SUB_0606DD04 == 0x0606DD04u);
    static_assert(P128_2_SUB_0601CB3E == 0x0601CB3Eu);
    static_assert(P128_2_SUB_06018250 == 0x06018250u);
    static_assert(P128_2_SUB_06013D40 == 0x06013D40u);
    static_assert(P128_2_SUB_0600E1E4 == 0x0600E1E4u);
    static_assert(P128_2_SUB_0600DEDC == 0x0600DEDCu);
    static_assert(P128_2_SUB_06013924 == 0x06013924u);
    static_assert(P128_2_SUB_0601C558 == 0x0601C558u);
    static_assert(P128_2_GLOBAL_06088B0A == 0x06088B0Au);
    static_assert(P128_2_ACTOR_EXT_OFFSET == 0xD4u);
    static_assert(p128_2_exts_b(0x7Fu) == 0x7Fu);
    static_assert(p128_2_exts_b(0x80u) == 0xFFFFFF80u);
    static_assert(p128_2_exts_w(0x7FFFu) == 0x7FFFu);
    static_assert(p128_2_exts_w(0x8000u) == 0xFFFF8000u);
    static_assert(p128_2_signed_ge(0xFFFFFFFFu, 0xFFFFFFFEu));
    static_assert(!p128_2_signed_ge(0xFFFFFFFFu, 0x00000000u));
    assert(P128_2_FUNC_0601B6EC != P128_2_FUNC_06017FC4);
    return 0;
}

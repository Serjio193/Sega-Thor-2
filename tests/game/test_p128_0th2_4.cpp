/**
 * @file test_p128_0th2_4.cpp
 * @brief Deterministic address and integer-semantic checks for P128 packet 4.
 *
 * Scope: host-side constexpr checks for Master SH-2 guest addresses, sign extension, and SHAR.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p128_0th2_4.hpp"

int main() {
    using namespace thor::game;
    static_assert(P128_4_FUNC_002EB050 == 0x002EB050u);
    static_assert(P128_4_FUNC_0600E02C == 0x0600E02Cu);
    static_assert(P128_4_FUNC_0603EE0A == 0x0603EE0Au);
    static_assert(P128_4_ACTOR_STRIDE == 0x114u);
    static_assert(P128_4_GRID_BASE == 0x0609BAA0u);
    static_assert(p128_4_exts_b(0x80u) == 0xFFFFFF80u);
    static_assert(p128_4_exts_w(0x8000u) == 0xFFFF8000u);
    uint32_t t = 0u;
    assert(p128_4_shar(0xFFFFFFFDu, t) == 0xFFFFFFFEu && t == 1u);
    assert(p128_4_shar(0x00000002u, t) == 0x00000001u && t == 0u);
}

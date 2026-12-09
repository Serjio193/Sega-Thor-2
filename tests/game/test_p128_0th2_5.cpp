/**
 * @file test_p128_0th2_5.cpp
 * @brief Deterministic address and integer-semantic checks for P128 packet 5.
 *
 * Scope: host-side constexpr checks for Master SH-2 guest addresses, sign extension, and SHAR.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p128_0th2_5.hpp"

int main() {
    using namespace thor::game;
    static_assert(P128_5_FUNC_0600C5BE == 0x0600C5BEu);
    static_assert(P128_5_FUNC_060139D0 == 0x060139D0u);
    static_assert(P128_5_FUNC_06013A86 == 0x06013A86u);
    static_assert(P128_5_GLOBAL_ACTOR == 0x06088D14u);
    static_assert(P128_5_POINTER_TABLE == 0x06082E54u);
    static_assert(p128_5_exts_b(0xFFu) == 0xFFFFFFFFu);
    static_assert(p128_5_exts_w(0x8001u) == 0xFFFF8001u);
    uint32_t t = 0u;
    assert(p128_5_shar(0xFFFFFFFDu, t) == 0xFFFFFFFEu && t == 1u);
    assert(p128_5_shar(0x00000002u, t) == 0x00000001u && t == 0u);
}

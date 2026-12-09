/**
 * @file test_p127_0th2_5.cpp
 * @brief Deterministic address and sign-extension checks for P127 packet 5.
 *
 * Scope: Host-side assertions for recovered Master SH-2 guest contracts.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p127_0th2_5.hpp"

int main() {
    using namespace thor::game;
    static_assert(P127_5_FUNC_060792B4 == 0x060792B4u);
    static_assert(P127_5_FUNC_06026BB4 == 0x06026BB4u);
    static_assert(P127_5_FUNC_060385F2 == 0x060385F2u);
    static_assert(P127_5_GLOBAL_06088504 == 0x06088504u);
    static_assert(P127_5_ACTOR_FIELD == 0xD4u);
    static_assert(p127_5_exts_b(0x7Fu) == 0x0000007Fu);
    static_assert(p127_5_exts_b(0x80u) == 0xFFFFFF80u);
    static_assert(p127_5_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p127_5_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p127_5_exts_b(0x1234FFFFu) == 0xFFFFFFFFu);
    return 0;
}

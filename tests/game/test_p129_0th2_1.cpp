/**
 * @file test_p129_0th2_1.cpp
 * @brief Deterministic host checks for the integer and layout contracts of P129 packet 1.
 *
 * Scope: Master SH-2 register-width arithmetic and guest offsets; no retail assets required.
 * Native function side effects and scheduler behavior require the route parity checks.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p129_0th2_1.hpp"

/// @brief Verify guest sign boundaries, SHAR carry bits, and the actor clear-loop extent.
int main() {
    using namespace thor::game;
    static_assert(P129_1_FUNC_06080B78 == 0x06080B78u);
    static_assert(P129_1_FUNC_060146A0 == 0x060146A0u);
    static_assert(P129_1_FUNC_06012B24 == 0x06012B24u);
    static_assert(P129_1_STATUS_BASE + 6u == 0x06087E6Au);
    static_assert(P129_1_ACTOR_BYTES == 69u * sizeof(uint32_t));
    static_assert(P129_1_DESCRIPTOR_TABLE == 0x06083328u);
    static_assert(P129_1_HISTORY_LIMIT == 60u);
    static_assert(p129_1_exts_b(0x7Fu) == 0x7Fu);
    static_assert(p129_1_exts_b(0x180u) == 0xFFFFFF80u);
    static_assert(p129_1_exts_w(0x17FFFu) == 0x7FFFu);
    static_assert(p129_1_exts_w(0x18000u) == 0xFFFF8000u);
    uint32_t t = 0u;
    assert(p129_1_shar(0xFFFFFFFDu, t) == 0xFFFFFFFEu && t == 1u);
    assert(p129_1_shar(0x80000000u, t) == 0xC0000000u && t == 0u);
    assert(p129_1_shar(7u, t) == 3u && t == 1u);
    // Descriptor indexing truncates after computing 24 * (ID - 1), including wrap.
    assert(p129_1_exts_w(24u * (0u - 1u)) == 0xFFFFFFE8u);
    assert(((0u - 1u) & 0x7Fu) == 127u);
}

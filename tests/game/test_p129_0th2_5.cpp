/**
 * @file test_p129_0th2_5.cpp
 * @brief Deterministic host checks for P129 packet 5 integer and guest layout contracts.
 *
 * Scope: SH-2 byte/word truncation, signed countdowns and guest local sizes, without retail assets.
 * Full native helper side effects and scheduler behavior require the route parity checks.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p129_0th2_5.hpp"

/// @brief Check signed countdown boundaries and the positive-long/word-store delta contract.
int main() {
    using namespace thor::game;
    static_assert(P129_5_FUNC_06018AFE == 0x06018AFEu);
    static_assert(P129_5_FUNC_06065610 == 0x06065610u);
    static_assert(P129_5_FUNC_06054A58 == 0x06054A58u);
    static_assert(P129_5_LOCAL_BYTES == 2u * sizeof(uint32_t));
    static_assert(P129_5_ACTOR_SCRATCH == 212u);
    static_assert(P129_5_GLOBAL_STATE == P129_5_GLOBAL_ACTOR + 4u);
    static_assert(P129_5_WORD_DELTA == 65520u);
    static_assert(p129_5_exts_b(0x80u) == 0xFFFFFF80u);
    static_assert(p129_5_exts_b(0x100u) == 0u);
    static_assert(p129_5_exts_w(0xFFFFu) == 0xFFFFFFFFu);
    const uint32_t decremented_zero = 0u - 1u;
    assert(p129_5_exts_b(decremented_zero) == 0xFFFFFFFFu);
    assert(p129_5_exts_b(1u - 1u) == 0u);
    const uint32_t before_store = 32u + P129_5_WORD_DELTA;
    assert(before_store == 65552u);
    assert(static_cast<uint16_t>(before_store) == 16u);
    assert(p129_5_exts_w(static_cast<uint16_t>(8u + P129_5_WORD_DELTA)) == 0xFFFFFFF8u);
}

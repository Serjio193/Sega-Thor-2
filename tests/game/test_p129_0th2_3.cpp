/**
 * @file test_p129_0th2_3.cpp
 * @brief Deterministic address-contract checks for P129 packet 3.
 *
 * Scope: host-side validation of Master SH-2 guest constants for patched NTSC
 * `0TH2.BIN`; these checks do not require retail assets or emulator state.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p129_0th2_3.hpp"

/// @brief Assert the P129 packet's guest entry, table, stride, and queue address contracts.
int main() {
    using namespace thor::game;

    static_assert(P129_3_FUNC_06050682 == 0x06050682u);
    static_assert(P129_3_FUNC_0602483A == 0x0602483Au);
    static_assert(P129_3_FUNC_06004BCA == 0x06004BCAu);
    static_assert(P129_3_ANGLE_BUFFER_OFFSET == 0xD4u);
    static_assert(P129_3_ACTOR_STRIDE == 0x114u);
    static_assert(P129_3_ACTOR_ARRAY == 0x0608C0D4u);
    static_assert(P129_3_EVENT_STATE == 0x060864BBu);
    static_assert(P129_3_QUEUE_HEAD == 0x060931ECu);
    static_assert(P129_3_QUEUE_TAIL == 0x060931F0u);
    static_assert(P129_3_QUEUE_LIMIT == 0x060931F4u);
    static_assert(P129_3_EVENT_WAIT == 0x06096521u);

    // The actor scan stride is 276 guest bytes: 0x114 * 16 reaches the scan cap.
    static_assert(P129_3_ACTOR_STRIDE * 16u == 0x1140u);
    assert(P129_3_QUEUE_HEAD + 4u == P129_3_QUEUE_TAIL);
    assert(P129_3_QUEUE_TAIL + 4u == P129_3_QUEUE_LIMIT);
    return 0;
}

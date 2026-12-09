/**
 * @file test_p95_0th2_3.cpp
 * @brief Unit tests for `thor::game::p95_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P95 Packet 3.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p95_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P95_3_FUNC_0604051C == 0x0604051Cu);
    static_assert(P95_3_FUNC_060523E6 == 0x060523E6u);

    assert(p95_3_select_30_or_31(6u, 0u) == 31u);
    assert(p95_3_select_30_or_31(7u, 0u) == 30u);
    assert(p95_3_select_30_or_31(15u, 8u) == 30u);
    assert(p95_3_select_30_or_31(14u, 8u) == 31u);

    return 0;
}

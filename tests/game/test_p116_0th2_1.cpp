/**
 * @file test_p116_0th2_1.cpp
 * @brief Unit tests for `thor::game::p116_0th2_1` constants.
 *
 * Scope: Host deterministic unit tests for Batch P116 Packet 1 (`0x060818AA`, `0x06048334`, `0x06081898`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p116_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P116_1_SUB_060818C0_ADDR == 0x060818C0u);
    static_assert(P116_1_SUB_06018CC0_ADDR == 0x06018CC0u);
    static_assert(P116_1_SUB_0606DF28_ADDR == 0x0606DF28u);
    static_assert(P116_1_RET_060818A4_ADDR == 0x060818A4u);
    static_assert(P116_1_DATA_06082CE4_ADDR == 0x06082CE4u);
    static_assert(P116_1_ARG0_8 == 8u);
    static_assert(P116_1_ARG5_0 == 0u);
    static_assert(P116_1_ARG7_0 == 0u);

    assert(P116_1_SUB_060818C0_ADDR != 0u);
    assert(P116_1_SUB_06018CC0_ADDR != 0u);
    assert(P116_1_SUB_0606DF28_ADDR != 0u);

    return 0;
}

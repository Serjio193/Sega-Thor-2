/**
 * @file test_p101_0th2_1.cpp
 * @brief Unit tests for `thor::game::p101_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P101 Packet 1.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p101_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P101_1_ADDR_06088504 == 0x06088504u);
    static_assert(P101_1_FUNC_0606EA64 == 0x0606EA64u);
    static_assert(P101_1_FUNC_06070FC4 == 0x06070FC4u);
    static_assert(P101_1_FUNC_0607EF18 == 0x0607EF18u);

    static_assert(p101_1_map_0607E190_status(0) == 0);
    static_assert(p101_1_map_0607E190_status(-13) == -23);
    static_assert(p101_1_map_0607E190_status(-14) == -2);
    static_assert(p101_1_map_0607E190_status(-15) == -3);
    static_assert(p101_1_map_0607E190_status(-16) == -25);
    static_assert(p101_1_map_0607E190_status(1) == -1);
    static_assert(p101_1_map_0607E190_status(-12) == -1);
    static_assert(p101_1_map_0607E190_status(-17) == -1);

    assert(p101_1_map_0607E190_status(0) == 0);
    assert(p101_1_map_0607E190_status(-13) == -23);
    assert(p101_1_map_0607E190_status(-14) == -2);
    assert(p101_1_map_0607E190_status(-15) == -3);
    assert(p101_1_map_0607E190_status(-16) == -25);
    assert(p101_1_map_0607E190_status(42) == -1);

    return 0;
}

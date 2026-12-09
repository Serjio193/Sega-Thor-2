/**
 * @file test_p127_0th2_4.cpp
 * @brief Deterministic address-contract checks for P127 packet 4.
 *
 * Scope: Host-side compile-time checks for Master SH-2 guest entry and WRAM addresses.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p127_0th2_4.hpp"

int main() {
    using namespace thor::game;
    static_assert(P127_4_FUNC_0603359E == 0x0603359Eu);
    static_assert(P127_4_FUNC_0604C328 == 0x0604C328u);
    static_assert(P127_4_FUNC_0604B428 == 0x0604B428u);
    static_assert(P127_4_ACTOR_FIELD == 0xD4u);
    static_assert(P127_4_OBJECT_ARRAY == 0x06085D98u);
    assert(P127_4_FUNC_0604B428 - P127_4_FUNC_0604C328 == 0xFFFFF100u);
    return 0;
}

/**
 * @file test_p86_0th2_5.cpp
 * @brief Deterministic unit tests for Batch P86 Packet-5 recovered logic (3 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p86_0th2_5.hpp"

int main() {
    using namespace thor::game;
    static_assert(P86_5_FUNC_0601B6E2 == 0x0601B6E2u);
    static_assert(P86_5_FUNC_0604A658 == 0x0604A658u);
    static_assert(p86_5_clear_flags(0xFFFFFFFFu) == 0xFFFBFFFEu);

    assert(p86_5_clear_flags(0x00040001u) == 0u);

    std::cout << "[TEST] P86Packet5 (3 funcs) PASSED.\n";
    return 0;
}

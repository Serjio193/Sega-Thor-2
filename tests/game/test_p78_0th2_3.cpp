/**
 * @file test_p78_0th2_3.cpp
 * @brief Deterministic unit tests for Batch P78 Packet-3 recovered logic (`0x002E559C`).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p78_0th2_3.hpp"

int main() {
    using namespace thor::game;
    static_assert(P78_3_FUNC_002E547C == 0x002E547Cu);
    static_assert(P78_3_FUNC_06015250 == 0x06015250u);
    static_assert(p78_3_pack_name4('A', 'B', 'C', 0) == 0x41424300u);

    assert(p78_3_pack_name4('T', 'H', 'O', 'R') == 0x54484F52u);

    std::cout << "[TEST] P78Packet3 (1 func) PASSED.\n";
    return 0;
}

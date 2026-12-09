/**
 * @file test_p78_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P78 Packet-2 recovered logic (`0x06007BF0`).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p78_0th2_2.hpp"

int main() {
    using namespace thor::game;
    static_assert(P78_2_FUNC_0600406C == 0x0600406Cu);
    static_assert(P78_2_FUNC_06008278 == 0x06008278u);
    static_assert(p78_2_vdp1_link_curr(P78_2_ADDR_06097A70 + 64u) == 8u);
    static_assert(p78_2_vdp1_link_next(P78_2_ADDR_06097A70) == 8u);
    static_assert(p78_2_pack_vdp1_size(0x04u, 0x20u) == 0x0420u);

    assert(p78_2_pack_vdp1_size(0x45u, 0x10u) == 0x0510u);
    assert(p78_2_vdp1_link_next(P78_2_ADDR_06097A70 + 32u) == 12u);

    std::cout << "[TEST] P78Packet2 (1 func) PASSED.\n";
    return 0;
}

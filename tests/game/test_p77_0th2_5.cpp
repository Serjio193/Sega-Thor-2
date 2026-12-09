/**
 * @file test_p77_0th2_5.cpp
 * @brief Deterministic unit tests for Batch P77 Packet-5 recovered logic (2 funcs).
 */

#include <cassert>
#include <cstdint>
#include <iostream>

#include "thor/game/p77_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P77_5_ADDR_SMPC_IREG0 == 0x20100001u);
    static_assert(P77_5_ADDR_SMPC_OREG0 == 0x20100021u);
    static_assert(P77_5_ADDR_SMPC_SF == 0x20100061u);
    static_assert(P77_5_FUNC_002E7638 == 0x002E7638u);
    static_assert(P77_5_FUNC_0607B250 == 0x0607B250u);

    static_assert(p77_5_entry_color(0u, 2, 2) == 10u);
    static_assert(p77_5_entry_color(0u, 2, 3) == 7u);
    static_assert(p77_5_entry_color(1u, 2, 2) == 7u);
    static_assert(p77_5_entry_color(0u, -1, 0) == 7u);

    static_assert(p77_5_half_diff_trunc(0x20100061u, 0x20100021u) == 32);
    static_assert(p77_5_half_diff_trunc(0x20100061u, 0x20100061u) == 0);
    static_assert(p77_5_half_diff_trunc(0x20100060u, 0x20100061u) == 0);
    static_assert(p77_5_half_diff_trunc(0x2010005Eu, 0x20100061u) == -1);

    static_assert(p77_5_smpc_ireg0_ready(0x00u) == 0x40u);
    static_assert(p77_5_smpc_ireg0_ready(0x80u) == 0xC0u);
    static_assert(p77_5_smpc_ireg0_ready(0xFFu) == 0xC0u);

    assert(p77_5_entry_color(0u, 4, 4) == 10u);
    assert(p77_5_half_diff_trunc(0x20100061u, 0x2010005Bu) == 3);
    assert(p77_5_smpc_ireg0_ready(0x3Fu) == 0x40u);

    std::cout << "[TEST] P77Packet5 (2 funcs) PASSED.\n";
    return 0;
}

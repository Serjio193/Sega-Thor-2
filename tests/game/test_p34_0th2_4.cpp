/**
 * @file test_p34_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P34 Packet-4 portable helpers.
 */

#include "thor/game/p34_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p34_4_compute_roll_06016C54 (f_06016C54)
    {
        // rng = 0 -> prod = 0 -> roll = 0, sub_idx = 0, key = 78 -> addr = 0x060831DC
        const P34_4_RollInfo r0 = p34_4_compute_roll_06016C54(78, 0u);
        assert(r0.roll == 0);
        assert(r0.table_addr == P34_4_ADDR_WRAM_060831DC);

        // rng = 0x8000 -> (0x8000 * 200) >> 16 = 100 -> folded to roll = 0, sub_idx = 1 -> +2
        const P34_4_RollInfo r1 = p34_4_compute_roll_06016C54(78, 0x12348000u);
        assert(r1.roll == 0);
        assert(r1.table_addr == P34_4_ADDR_WRAM_060831DC + 2u);

        // rng = 0xFFFF -> (0xFFFF * 200) >> 16 = 199 -> folded to roll = 99, sub_idx = 1, key = 80 -> +10
        const P34_4_RollInfo r2 = p34_4_compute_roll_06016C54(80, 0xFFFFu);
        assert(r2.roll == 99);
        assert(r2.table_addr == P34_4_ADDR_WRAM_060831DC + 10u);
    }

    // 2. p34_4_eval_roll_06016C54 (f_06016C54)
    {
        bool t_bit = false;
        assert(p34_4_eval_roll_06016C54(10, 0, 10, 42, t_bit) == 0);
        assert(t_bit == true);

        assert(p34_4_eval_roll_06016C54(9, 0, 10, 42, t_bit) == 42);
        assert(t_bit == false);

        // scale_flag != 0 multiplies threshold by 8: 5 -> 40
        assert(p34_4_eval_roll_06016C54(39, 1, 5, -3, t_bit) == -3);
        assert(t_bit == false);

        assert(p34_4_eval_roll_06016C54(40, 1, 5, -3, t_bit) == 0);
        assert(t_bit == true);
    }

    // 3. p34_4_parity_cmp_0601BE20 (f_0601BE20)
    {
        bool t_bit = false;
        assert(p34_4_parity_cmp_0601BE20(5u, 0u, t_bit) == 0u && t_bit == true);
        assert(p34_4_parity_cmp_0601BE20(7u, 7u, t_bit) == 0u && t_bit == true);
        assert(p34_4_parity_cmp_0601BE20(0u, 2u, t_bit) == 0u && t_bit == true);
        assert(p34_4_parity_cmp_0601BE20(3u, 2u, t_bit) == 1u && t_bit == true);
        assert(p34_4_parity_cmp_0601BE20(0u, 1u, t_bit) == 0u && t_bit == true);
        assert(p34_4_parity_cmp_0601BE20(2u, 1u, t_bit) == 1u && t_bit == true);
        assert(p34_4_parity_cmp_0601BE20(3u, 1u, t_bit) == 0u && t_bit == false);
    }

    // 4. p34_4_scale_param_06029954 (f_06029954)
    {
        assert(p34_4_scale_param_06029954(0u) == 80u);
        assert(p34_4_scale_param_06029954(1u) == 96u);
        assert(p34_4_scale_param_06029954(255u) == 4160u);
    }

    std::printf("[TEST] P34Packet4 (12 funcs) PASSED.\n");
    return 0;
}

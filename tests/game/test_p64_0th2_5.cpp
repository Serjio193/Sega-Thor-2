/**
 * @file test_p64_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P64 Packet-5 portable helpers (7 funcs).
 */

#include "thor/game/p64_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P64_5_OFF_OBJ_BYTE5E == 0x5Eu);
    assert(P64_5_OFF_OBJ_BYTE64 == 0x64u);
    assert(P64_5_OFF_OBJ_WORD6E == 0x6Eu);
    assert(P64_5_OFF_SUBSTRUCT_D4 == 0xD4u);

    // Animation offset calculation (0x06029BB8).
    assert(p64_5_calc_anim_offset(0) == 0x0100u);
    assert(p64_5_calc_anim_offset(3) == 0x016Cu);

    // Elemental/affinity damage evaluation (0x06012AEC).
    {
        const auto r = p64_5_eval_element_mask(0x01u, 0x01u, 50u, 10);
        assert(r.ret_val == 0u && r.out_code == 1u && r.set_flags == 0x08u && r.write_out);
    }
    {
        const auto r = p64_5_eval_element_mask(0x01u, 0x00u, 50u, 10);
        assert(r.ret_val == 40u && r.out_code == 2u && r.set_flags == 0x00u && r.write_out);
    }
    {
        const auto r = p64_5_eval_element_mask(0x02u, 0x04u, 30u, 10);
        assert(r.ret_val == 50u && r.out_code == 3u && r.set_flags == 0x04u && r.write_out);
    }
    {
        const auto r = p64_5_eval_element_mask(0x04u, 0x02u, 20u, 40);
        assert(r.ret_val == 0u && r.out_code == 1u && r.set_flags == 0x06u && r.write_out);
    }
    {
        const auto r = p64_5_eval_element_mask(0x40u, 0x20u, 15u, 5);
        assert(r.ret_val == 25u && r.out_code == 8u && r.set_flags == 0x04u && r.write_out);
    }
    {
        const auto r = p64_5_eval_element_mask(0x00u, 0xFFu, 25u, 10);
        assert(r.ret_val == 15u && !r.write_out && r.set_flags == 0x00u);
    }

    std::printf("[TEST] P64Packet5 (7 funcs) PASSED.\n");
    return 0;
}

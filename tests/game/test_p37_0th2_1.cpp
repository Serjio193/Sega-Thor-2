/**
 * @file test_p37_0th2_1.cpp
 * @brief Deterministic unit tests for Thor 2 P37 Packet-1 portable helpers.
 */

#include "thor/game/p37_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p37_1_calc_sfx_vol_0600C8AE (f_0600C8AE)
    assert(p37_1_calc_sfx_vol_0600C8AE(0) == 31u);
    assert(p37_1_calc_sfx_vol_0600C8AE(80) == 21u);
    assert(p37_1_calc_sfx_vol_0600C8AE(240) == 1u);
    assert(p37_1_calc_sfx_vol_0600C8AE(320) == 1u);
    assert(p37_1_calc_sfx_vol_0600C8AE(-16) == 33u);

    // 2. p37_1_tile_addr_0601BE92 (f_0601BE92)
    assert(p37_1_tile_addr_0601BE92(0, 0) == P37_1_ADDR_TILE_HEIGHTMAP);
    assert(p37_1_tile_addr_0601BE92(8, 16) == P37_1_ADDR_TILE_HEIGHTMAP + (2u << 9) + 4u);

    // 3. p37_1_tile_height_0601BE92 (f_0601BE92)
    assert(p37_1_tile_height_0601BE92(0x00080000u, 0u) == (51u << 4));
    assert(p37_1_tile_height_0601BE92(0xFFF80000u, 1u) == (51u << 4));
    assert(p37_1_tile_height_0601BE92(0x00000000u, 0u) == static_cast<uint32_t>(-16));
    assert(p37_1_tile_height_0601BE92(0x00000000u, 1u) == static_cast<uint32_t>(-16));
    assert(p37_1_tile_height_0601BE92(0x00000001u, 1u) == 0u);
    assert(p37_1_tile_height_0601BE92(0x00000007u, 1u) == 32u);
    assert(p37_1_tile_height_0601BE92(0x0007FFFFu, 1u) == (18u << 4));
    assert(p37_1_tile_height_0601BE92(0x00000001u, 0u) == 0u);
    assert(p37_1_tile_height_0601BE92(0x00040000u, 0u) == (18u << 4));
    assert(p37_1_tile_height_0601BE92(0x00000100u, 0u) == (8u << 4));

    // 4. p37_1_z_overlap_0602FE4C (f_0602FE4C)
    assert(p37_1_z_overlap_0602FE4C(10, 20, 25, 10) == true);
    assert(p37_1_z_overlap_0602FE4C(10, 20, 30, 10) == true);
    assert(p37_1_z_overlap_0602FE4C(10, 20, 31, 10) == false);
    assert(p37_1_z_overlap_0602FE4C(50, 10, 10, 39) == false);
    assert(p37_1_z_overlap_0602FE4C(50, 10, 10, 40) == true);

    // 5. p37_1_calc_timer_reload (f_06038A4E, f_060393E8)
    assert(p37_1_calc_timer_reload(0u, 0u, 42) == 42u);
    assert(p37_1_calc_timer_reload(10u, 1u, 42) == 31u);
    assert(p37_1_calc_timer_reload(25u, 0u, 23) == static_cast<uint16_t>(-2));
    assert(p37_1_calc_timer_reload(5u, 3u, 23) == 17u);

    std::printf("[TEST] P37Packet1 (12 funcs) PASSED.\n");
    return 0;
}

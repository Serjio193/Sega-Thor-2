#include "thor/game/p33_0th2_1.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    static_assert(P33_1_ADDR_SRC_STATE_0609BA70 == 0x0609BA70u);
    static_assert(P33_1_ADDR_DST_STATE_0609650C == 0x0609650Cu);
    static_assert(P33_1_ADDR_HANDSHAKE_06096520 == 0x06096520u);
    static_assert(P33_1_ADDR_TICK_COUNTER_06096514 == 0x06096514u);
    static_assert(P33_1_ADDR_CLEAR_TBL_0608C0D4 == 0x0608C0D4u);
    static_assert(P33_1_CLEAR_ENTRY_COUNT_1F4 == 500u);
    static_assert(P33_1_CLEAR_ENTRY_STRIDE == 8u);
    static_assert(P33_1_ADDR_DESC_SRC_060821CE == 0x060821CEu);
    static_assert(P33_1_ADDR_STAGE_BUF_060B3D18 == 0x060B3D18u);
    static_assert(P33_1_ADDR_WRAM_BASE_00200000 == 0x00200000u);
    static_assert(P33_1_ADDR_POLL_STRUCT_06083C84 == 0x06083C84u);
    static_assert(P33_1_ADDR_SPIN_REG_06096504 == 0x06096504u);
    static_assert(P33_1_SPIN_COUNT_200 == 512u);
    static_assert(P33_1_ADDR_CLEAR_FLAG_06096A46 == 0x06096A46u);
    static_assert(P33_1_ADDR_STATE_STRUCT_06088D14 == 0x06088D14u);
    static_assert(P33_1_SUBREC_OFFSET_D4 == 0xD4u);

    // f_002EBD12 mode-based flag normalization
    static_assert(p33_1_normalize_flag_by_mode(0u, 1) == 0u);
    static_assert(p33_1_normalize_flag_by_mode(42u, 1) == 1u);
    static_assert(p33_1_normalize_flag_by_mode(0u, 0) == 1u);
    static_assert(p33_1_normalize_flag_by_mode(42u, 0) == 0u);
    static_assert(p33_1_normalize_flag_by_mode(0u, -1) == 1u);
    static_assert(p33_1_normalize_flag_by_mode(1u, 2) == 0u);

    // f_0601C4E4 angle wrapping (> 180 -> angle - 360)
    static_assert(p33_1_wrap_angle_signed_180(0) == 0);
    static_assert(p33_1_wrap_angle_signed_180(180) == 180);
    static_assert(p33_1_wrap_angle_signed_180(181) == -179);
    static_assert(p33_1_wrap_angle_signed_180(270) == -90);
    static_assert(p33_1_wrap_angle_signed_180(360) == 0);
    static_assert(p33_1_wrap_angle_signed_180(-45) == -45);

    assert(p33_1_normalize_flag_by_mode(0x1234u, 1) == 1u);
    assert(p33_1_wrap_angle_signed_180(181) == -179);

    std::printf("[TEST] P33_0TH2_1 (12 funcs) PASSED.\n");
    return 0;
}

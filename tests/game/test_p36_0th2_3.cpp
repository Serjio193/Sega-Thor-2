#include "thor/game/p36_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    static_assert(P36_3_ADDR_HANDSHAKE_060864BB == 0x060864BBu);
    static_assert(P36_3_ADDR_STATUS_06096521 == 0x06096521u);
    static_assert(P36_3_ADDR_RESULT_06096528 == 0x06096528u);
    static_assert(P36_3_ADDR_SLOT_TABLE_060954DC == 0x060954DCu);
    static_assert(P36_3_SLOT_TABLE_BYTES_400 == 1024u);
    static_assert(P36_3_SLOT_STRIDE_4 == 4u);
    static_assert(P36_3_SUBREC_OFFSET_D4 == 0xD4u);
    static_assert(P36_3_OBJ_TIMER_80 == 0x80u);

    // f_0603277E timer calculation (60 - 3 * param)
    static_assert(p36_3_timer_60_sub_3x(0u) == 60);
    static_assert(p36_3_timer_60_sub_3x(10u) == 30);
    static_assert(p36_3_timer_60_sub_3x(20u) == 0);
    static_assert(p36_3_timer_60_sub_3x(25u) == -15);

    // f_06033D06 timer calculation (15 - 2 * param)
    static_assert(p36_3_timer_15_sub_2x(0u) == 15);
    static_assert(p36_3_timer_15_sub_2x(7u) == 1);
    static_cast<void>(p36_3_timer_15_sub_2x(8u));
    static_assert(p36_3_timer_15_sub_2x(8u) == -1);
    static_assert(p36_3_timer_15_sub_2x(255u) == -495);

    // f_0603445A sub-record dword calculation
    static_assert(p36_3_compute_subrec_val_445a(0u) == 0x0000A000u);
    static_assert(p36_3_compute_subrec_val_445a(6u) == 0x0000A600u);
    static_assert(p36_3_compute_subrec_val_445a(7u) == 0x0001E700u);
    static_assert(p36_3_compute_subrec_val_445a(10u) == 0x0001EA00u);

    // f_060268EE horizontal steering toward reference X
    static_assert(p36_3_steer_toward_ref_x(100, 50, 0x12345678u) == 0xFFFF0000u);
    static_assert(p36_3_steer_toward_ref_x(50, 100, 0x12345678u) == 0x00010000u);
    static_assert(p36_3_steer_toward_ref_x(50, 50, 0x12345678u) == 0x12345678u);

    assert(p36_3_timer_60_sub_3x(5u) == 45);
    assert(p36_3_timer_15_sub_2x(4u) == 7);
    assert(p36_3_compute_subrec_val_445a(7u) == 0x0001E700u);
    assert(p36_3_steer_toward_ref_x(-10, 10, 0u) == 0x00010000u);

    std::printf("[TEST] P36_0TH2_3 (12 funcs) PASSED.\n");
    return 0;
}

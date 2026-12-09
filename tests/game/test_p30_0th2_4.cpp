#include "thor/game/p30_0th2_4.hpp"
#include <cstdint>
#include <iostream>

/// @file test_p30_0th2_4.cpp
/// @brief Deterministic unit tests for recovered 0TH2.BIN P30 Packet-4 helpers.

int main() {
    using namespace thor::game;

    // 1. halve_i32_toward_zero (f_0601443A mode 2): truncating division by 2.
    {
        if (halve_i32_toward_zero(0) != 0) return 1;
        if (halve_i32_toward_zero(1) != 0) return 2;
        if (halve_i32_toward_zero(-1) != 0) return 3;
        if (halve_i32_toward_zero(5) != 2) return 4;
        if (halve_i32_toward_zero(-5) != -2) return 5;
        if (halve_i32_toward_zero(-101) != -50) return 6;
    }

    // 2. boxes_overlap_i16 (f_06018DB4): inclusive 2D AABB overlap.
    {
        if (!boxes_overlap_i16(0, 10, 0, 10, 10, 20, 10, 20)) return 7;
        if (!boxes_overlap_i16(-5, 5, -5, 5, 0, 1, 0, 1)) return 8;
        if (boxes_overlap_i16(0, 10, 0, 10, 11, 20, 0, 10)) return 9;
        if (boxes_overlap_i16(0, 10, 0, 10, 0, 10, 11, 20)) return 10;
        if (boxes_overlap_i16(10, 20, 0, 10, 0, 9, 0, 10)) return 11;
        if (boxes_overlap_i16(0, 10, 10, 20, 0, 10, 0, 9)) return 12;
    }

    // 3. step_oscillating_offset (f_06058ACA): step +/-0xD00 and flip bit 2 beyond +/-0xA000.
    {
        int32_t val = 0x9800;
        uint8_t flags = 0x00;
        step_oscillating_offset(val, flags);
        if (val != 0xA500 || flags != 0x04) return 13;

        step_oscillating_offset(val, flags);
        if (val != 0x9800 || flags != 0x04) return 14;

        val = -0x9800;
        step_oscillating_offset(val, flags);
        if (val != -0xA500 || flags != 0x00) return 15;
    }

    // 4. step_decay_field_i16 (f_06064848): mask bit 0, bit 1 (when 0), and bits 2/5 (0x24).
    {
        int16_t f = -8;
        step_decay_field_i16(f, 0x01);
        if (f != -4) return 16;

        f = 0;
        step_decay_field_i16(f, 0x02);
        if (f != 8) return 17;

        f = 16;
        step_decay_field_i16(f, 0x06);  // bit 1 set, f != 0, bit 2 (0x04) set -> >> 2.
        if (f != 4) return 18;

        f = 16;
        step_decay_field_i16(f, 0x20);  // bit 5 (0x20 & 0x24) -> >> 2.
        if (f != 4) return 19;

        f = 16;
        step_decay_field_i16(f, 0x00);
        if (f != 16) return 20;
    }

    // 5. eval_shift_table_op (f_060738DC): logical right shifts and rotate-and-mask ops.
    {
        uint32_t v = 0x8000000Au;
        uint32_t t = 0u;
        if (!eval_shift_table_op(v, 0x06073906u, t) || v != 0x40000005u || t != 0u) return 21;

        v = 0x00000103u;
        if (!eval_shift_table_op(v, 0x06073918u, t) || v != 0x00000000u || t != 1u) return 22;

        v = 0x12345678u;
        if (!eval_shift_table_op(v, 0x0607392Eu, t) || v != 0x00001234u) return 23;

        v = 0xA2345678u;
        if (!eval_shift_table_op(v, 0x06073942u, t) || v != 0xAu || t != 0u) return 24;

        v = 0x90000000u;
        if (!eval_shift_table_op(v, 0x06073966u, t) || v != 1u || t != 1u) return 25;

        if (eval_shift_table_op(v, 0x060738F8u, t)) return 26;
    }

    // 6. eval_mulu_table_entry (f_060779D2) and eval_mul_sub_u32 (f_0607E11C).
    {
        if (eval_mulu_table_entry(0x8000u, 100u, 0x4000u) != 0x2064u) return 27;
        if (eval_mulu_table_entry(0x0010u, 50u, 0x0000u) != 50u) return 28;
        if (eval_mul_sub_u32(10u, 20u, 50u) != 150u) return 29;
        if (eval_mul_sub_u32(2u, 3u, 10u) != static_cast<uint32_t>(-4)) return 30;
    }

    std::cout << "test_p30_0th2_4: all checks passed (30/30)\n";
    return 0;
}

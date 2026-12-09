/**
 * @file test_p33_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P33 Packet-3 portable helpers.
 */

#include "thor/game/p33_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p33_3_compute_span_06017AD8 and p33_3_scale_rng_06017AD8 (f_06017AD8)
    {
        int32_t base = 0;
        const uint16_t span1 = p33_3_compute_span_06017AD8(100, 50, 500, base);
        assert(base == 100);
        assert(span1 == 0x100u);
        assert(p33_3_scale_rng_06017AD8(base, span1, 0x8000u) == 228u);

        const uint16_t span2 = p33_3_compute_span_06017AD8(-10, 200, 300, base);
        assert(base == 200);
        assert(span2 == 100u);
        assert(p33_3_scale_rng_06017AD8(base, span2, 0x8000u) == 250u);

        const uint16_t span3 = p33_3_compute_span_06017AD8(-50, -60, -10, base);
        assert(base == -50);
        // base_u16 = 0xFFCE, upper = 0x100CE >= -10, so span = (-10 - 0xFFCE) & 0xFFFF = 40.
        assert(span3 == 40u);
        assert(p33_3_scale_rng_06017AD8(base, span3, 0x8000u) == static_cast<uint32_t>(-30));
    }

    // 2. p33_3_halve_toward_zero (f_0601AA98)
    assert(p33_3_halve_toward_zero(0) == 0);
    assert(p33_3_halve_toward_zero(1) == 0);
    assert(p33_3_halve_toward_zero(15) == 7);
    assert(p33_3_halve_toward_zero(-1) == 0);
    assert(p33_3_halve_toward_zero(-15) == -7);
    assert(p33_3_halve_toward_zero(-16) == -8);

    // 3. p33_3_trig_scale_0602036C (f_0602036C)
    {
        uint32_t t_bit = 99u;
        assert(p33_3_trig_scale_0602036C(0x00010000u, t_bit) == 0x00020000u);
        assert(t_bit == 0u);

        assert(p33_3_trig_scale_0602036C(0x00000001u, t_bit) == 2u);
        assert(t_bit == 0u);

        assert(p33_3_trig_scale_0602036C(0xFFFFFFFFu, t_bit) == 0xFFFFFFFEu);
        assert(t_bit == 0u);

        // Bit 26 set -> bit 31 set after << 5 -> sign-extended negative.
        assert(p33_3_trig_scale_0602036C(0x04000000u, t_bit) == 0xF8000000u);
        assert(t_bit == 0u);
    }

    // 4. p33_3_classify_state3 (f_0601DA62 / f_0601E258 / f_0601E896)
    assert(p33_3_classify_state3(0u) == 0u);
    assert(p33_3_classify_state3(1u) == 1u);
    assert(p33_3_classify_state3(2u) == 2u);
    assert(p33_3_classify_state3(3u) == 3u);
    assert(p33_3_classify_state3(0xFFFFFFFFu) == 3u);

    std::printf("[TEST] P33Packet3 (12 funcs) PASSED.\n");
    return 0;
}

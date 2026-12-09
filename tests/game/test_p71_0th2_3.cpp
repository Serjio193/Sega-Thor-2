/**
 * @file test_p71_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P71 Packet-3 portable helpers (7 funcs).
 */

#include "thor/game/p71_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P71_3_OFF_OBJ_VEL_Z2 == 0x34u);
    assert(P71_3_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P71_3_FUNC_0606DD04 == 0x0606DD04u);
    assert(P71_3_ADDR_06088AF8 == 0x06088AF8u);

    // Stream mode classification (0x0607DF7A).
    assert(p71_3_classify_stream_mode(0x00200000u, 1u) == 3u);
    assert(p71_3_classify_stream_mode(0x22000000u, 1u) == 3u);
    assert(p71_3_classify_stream_mode(0x06000000u, 2u) == 2u);
    assert(p71_3_classify_stream_mode(0x001FFFFCu, 5u) == 5u);

    // Scale 17/16 helper (0x06046780).
    assert(p71_3_scale_17_div_16(16u) == 17);
    assert(p71_3_scale_17_div_16(0u) == 0);
    assert(p71_3_scale_17_div_16(static_cast<uint32_t>(-16)) == -17);

    std::printf("[TEST] P71Packet3 (7 funcs) PASSED.\n");
    return 0;
}

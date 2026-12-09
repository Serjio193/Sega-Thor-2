/**
 * @file test_p58_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P58 Packet-5 portable helpers (12 funcs).
 */

#include "thor/game/p58_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>
#include <cstring>

int main() {
    using namespace thor::game;

    assert(P58_5_OFF_OBJ_WORD80 == 0x80u);
    assert(P58_5_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P58_5_FUNC_0605D4C8 == 0x0605D4C8u);
    assert(P58_5_FUNC_0606BEAC == 0x0606BEACu);
    assert(P58_5_PTR_06089164 == 0x06089164u);

    assert(p58_5_scale_12_div_16(16) == 12);
    assert(p58_5_scale_12_div_16(-16) == -12);
    assert(p58_5_scale_12_div_16(0) == 0);

    assert(p58_5_scale_32_div_16(16) == 32);
    assert(p58_5_scale_32_div_16(-16) == -32);

    assert(p58_5_scale_27_div_16(16) == 27);
    assert(p58_5_scale_27_div_16(-16) == -27);

    char buf[16]{};
    const uint32_t len0 = p58_5_format_mmss(0u, buf);
    assert(len0 == 6u);
    assert(std::strcmp(buf, "00:00") == 0);

    const uint32_t len1 = p58_5_format_mmss(P58_5_TICKS_PER_MIN * 12u + P58_5_TICKS_PER_SEC * 34u, buf);
    assert(len1 == 6u);
    assert(std::strcmp(buf, "12:34") == 0);

    const uint32_t len_9959 = p58_5_format_mmss(P58_5_TICKS_PER_MIN * 99u + P58_5_TICKS_PER_SEC * 59u, buf);
    assert(len_9959 == 6u);
    assert(std::strcmp(buf, "99:59") == 0);

    const uint32_t len_max = p58_5_format_mmss(P58_5_TIMER_MAX_TICKS, buf);
    assert(len_max == 6u);
    assert(std::strcmp(buf, ":0:00") == 0);

    const uint32_t len_over = p58_5_format_mmss(P58_5_TIMER_MAX_TICKS + P58_5_TICKS_PER_SEC, buf);
    assert(len_over == 11u);
    assert(std::strcmp(buf, "99:59:0:01") == 0);

    std::printf("[TEST] P58Packet5 (10 wired, 2 excluded) PASSED.\n");
    return 0;
}

/**
 * @file test_p55_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P55 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p55_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P55_2_OFF_OBJ_WORD80 == 0x80u);
    assert(P55_2_FUNC_06081898 == 0x06081898u);
    assert(P55_2_FUNC_06081998 == 0x06081998u);
    assert(P55_2_PTR_06088678 == 0x06088678u);

    assert(p55_2_scale_50_asr4(16) == 50);
    assert(p55_2_scale_50_asr4(-16) == -50);
    assert(p55_2_scale_43_asr4(16) == 43);
    assert(p55_2_scale_43_asr4(-16) == -43);

    std::printf("[TEST] P55Packet2 (12 funcs) PASSED.\n");
    return 0;
}

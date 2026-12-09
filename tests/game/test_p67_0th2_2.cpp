/**
 * @file test_p67_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P67 Packet-2 portable helpers (1 wired func).
 */

#include "thor/game/p67_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P67_2_FUNC_06053B22 == 0x06053B22u);

    uint32_t r2_out = 0u;
    uint8_t byte_out = 0u;

    // 1 -> 0: zero result returns 0.
    assert(p67_2_dec_byte_step(1u, r2_out, byte_out) == 0u);
    assert(byte_out == 0u);
    assert(r2_out == 0u);

    // 2 -> 1: non-zero result returns -1 (0xFFFFFFFF).
    assert(p67_2_dec_byte_step(2u, r2_out, byte_out) == 0xFFFFFFFFu);
    assert(byte_out == 1u);
    assert(r2_out == 1u);

    // 0 -> -1 (0xFF): sign-extends to 0xFFFFFFFF and returns -1.
    assert(p67_2_dec_byte_step(0u, r2_out, byte_out) == 0xFFFFFFFFu);
    assert(byte_out == 0xFFu);
    assert(r2_out == 0xFFFFFFFFu);

    // 0x81 -> 0x80: sign-extends to 0xFFFFFF80 and returns -1.
    assert(p67_2_dec_byte_step(0x81u, r2_out, byte_out) == 0xFFFFFFFFu);
    assert(byte_out == 0x80u);
    assert(r2_out == 0xFFFFFF80u);

    // 0x101 -> 0x100: exts.b yields 0, so returns 0.
    assert(p67_2_dec_byte_step(0x101u, r2_out, byte_out) == 0u);
    assert(byte_out == 0x00u);
    assert(r2_out == 0u);

    std::printf("[TEST] P67Packet2 (1 wired, 11 excluded) PASSED.\n");
    return 0;
}

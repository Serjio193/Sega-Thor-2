/**
 * @file test_p64_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P64 Packet-3 portable helpers (7 funcs).
 */

#include "thor/game/p64_0th2_3.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    assert(P64_3_OFF_OBJ_POS_Z == 0x18u);
    assert(P64_3_OFF_SUBSTRUCT_D4 == 0xD4u);
    assert(P64_3_ARR_06088D14 == 0x06088D14u);
    assert(P64_3_ADDR_FONT_05C1E410 == 0x05C1E410u);
    assert(P64_3_ADDR_0609650C == 0x0609650Cu);

    // Two-digit decimal ASCII formatting (0x002EAC14).
    uint8_t tens = 0u;
    uint8_t ones = 0u;
    p64_3_format_2digits(0u, tens, ones);
    assert(tens == '0' && ones == '0');
    p64_3_format_2digits(9u, tens, ones);
    assert(tens == '0' && ones == '9');
    p64_3_format_2digits(27u, tens, ones);
    assert(tens == '2' && ones == '7');
    p64_3_format_2digits(59u, tens, ones);
    assert(tens == '5' && ones == '9');

    // VDP1 command word0 packing (0x0600D708).
    assert(p64_3_vdp1_cmd0(0x00u) == 0x0001u);
    assert(p64_3_vdp1_cmd0(0x40u) == 0x0011u);
    assert(p64_3_vdp1_cmd0(0x80u) == 0x0021u);
    assert(p64_3_vdp1_cmd0(0xC0u) == 0x0031u);
    assert(p64_3_vdp1_cmd0(0x3Fu) == 0x0001u);

    std::printf("[TEST] P64Packet3 (7 funcs) PASSED.\n");
    return 0;
}

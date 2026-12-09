/**
 * @file test_p132_0th2_5.cpp
 * @brief Host tests for P132 packet 5 arithmetic and guest stack contracts.
 * Scope: sign extension, nibble SHAR/T and big-endian high-halfword aliases.
 * Native RNG/helper side effects and scheduling require the route parity tests.
 */

#include <cstdint>
#include "thor/game/p132_0th2_5.hpp"

/// @brief Check nibble extraction, signed background and stacked-argument offsets.
int main() {
    using namespace thor::game;
    static_assert(P132_5_FUNC_0601CB3E == 0x0601CB3Eu);
    static_assert(P132_5_FUNC_06009B90 == 0x06009B90u);
    static_assert(P132_5_FUNC_060056DC == 0x060056DCu);
    static_assert(P132_5_PRIMARY_ACTOR + P132_5_ACTOR_BYTES == 0x06088E28u);
    static_assert(P132_5_HEX_BUFFER == 0x06082DB6u);
    static_assert(30u - (P132_5_RNG_LOCAL_BYTES + 4u * sizeof(uint32_t)) == 2u);
    static_assert(p132_5_exts_b(0xFFu) == 0xFFFFFFFFu);
    static_assert(p132_5_exts_w(0x18000u) == 0xFFFF8000u);
    uint32_t t = 0u;
    uint32_t value = 0xA000u;
    for (unsigned bit = 0; bit < 12u; ++bit) value = p132_5_shar(value, t);
    if (value != 10u || t != 0u) return 1;
    value = 0x0F00u;
    for (unsigned bit = 0; bit < 8u; ++bit) value = p132_5_shar(value, t);
    if (value != 15u || t != 0u) return 2;
    value = 0x00F0u;
    for (unsigned bit = 0; bit < 4u; ++bit) value = p132_5_shar(value, t);
    if (value != 15u || t != 0u) return 3;
    const uint32_t guest_long = p132_5_exts_w(0x8001u) << 16u;
    if (p132_5_exts_w(guest_long >> 16u) != 0xFFFF8001u) return 4;
    if (static_cast<uint16_t>(guest_long) != 0u) return 5;
    // Low-32-bit multiplication wraps before SHLL/high-word extraction.
    const uint32_t product = 0xFFFFu * p132_5_exts_w(0xFFFFu);
    if (product != 0xFFFF0001u) return 6;
    return 0;
}

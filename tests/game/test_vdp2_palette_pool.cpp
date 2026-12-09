#include "thor/game/vdp2_palette_pool.hpp"

#include <array>
#include <iostream>

/// @file test_vdp2_palette_pool.cpp
/// @brief Deterministic unit tests for 0TH2.BIN VDP2 CRAM palette bank and effect pool helpers.

int main() {
    using namespace thor::game;

    // 1. CRAM palette bank copy, swap, and clear (f_06016A7E, f_06016AA0, f_06016AD6).
    {
        std::array<uint16_t, 16> a{};
        std::array<uint16_t, 16> b{};
        for (size_t i = 0; i < 16; ++i) a[i] = static_cast<uint16_t>(0x100u + i);
        copy_cram_palette_bank(a, b);
        if (b[0] != 0x100u || b[15] != 0x10Fu) return 1;
        a[0] = 0x222u;
        swap_cram_palette_banks(a, b);
        if (a[0] != 0x100u || b[0] != 0x222u) return 2;
        clear_cram_palette_bank(a);
        if (a[0] != 0u || a[15] != 0u) return 3;
    }

    // 2. Effect pools (f_06016CDC, f_06016CFA, f_06016D18, f_06016D36, f_06016D58).
    {
        std::array<uint8_t, kEffectPool32Size> p32{};
        clear_effect_pool_32x32(p32);
        if (has_active_effect_slot_32x32(p32)) return 4;
        p32[31u * 32u] = 0x05u;
        if (!has_active_effect_slot_32x32(p32)) return 5;

        std::array<uint8_t, kEffectPool8Size> p8{};
        clear_effect_pool_8x8(p8);
        if (p8[0] != 0xFFu || p8[1] != 0xFFu || p8[56] != 0xFFu || p8[57] != 0xFFu) return 6;
    }

    std::cout << "[TEST] Vdp2PalettePool (f_06016A7E..f_06016D58) PASSED.\n";
    return 0;
}

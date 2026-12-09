#include "thor/game/p32_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    static_assert(P32_4_ADDR_SPRITE_TABLE_0608C0D4 == 0x0608C0D4u);
    static_assert(P32_4_SPRITE_TABLE_COUNT == 500u);
    static_assert(P32_4_ADDR_SPRITE_COUNT_002FDF54 == 0x002FDF54u);
    static_assert(P32_4_ADDR_ACC_A_060886EE == 0x060886EEu);
    static_assert(P32_4_ADDR_ACC_B_060886F0 == 0x060886F0u);
    static_assert(P32_4_ADDR_HUD_INDEX_06093206 == 0x06093206u);
    static_assert(P32_4_ADDR_VISITED_MASK_060886DC == 0x060886DCu);
    static_assert(P32_4_ADDR_RNG_WORD_06088B0A == 0x06088B0Au);
    static_assert(P32_4_FN_002EB050 == 0x002EB050u);
    static_assert(P32_4_FN_06004E34 == 0x06004E34u);
    static_assert(P32_4_FN_0600A26E == 0x0600A26Eu);
    static_assert(P32_4_FN_0600B204 == 0x0600B204u);
    static_assert(P32_4_FN_0600B70C == 0x0600B70Cu);
    static_assert(P32_4_FN_0600C592 == 0x0600C592u);
    static_assert(P32_4_FN_06014A34 == 0x06014A34u);
    static_assert(P32_4_FN_0601B23A == 0x0601B23Au);
    static_assert(P32_4_FN_0601C68C == 0x0601C68Cu);
    static_assert(P32_4_FN_0601CA3A == 0x0601CA3Au);
    static_assert(P32_4_FN_0606BEE8 == 0x0606BEE8u);

    // Countdown/reload helper (f_002EB180)
    {
        int16_t cnt = 2;
        int16_t a = 10;
        int16_t b = 20;
        assert(!p32_4_step_countdown_002EB180(true, 5, cnt, a, b));
        assert(cnt == 1 && a == 10 && b == 20);
        assert(p32_4_step_countdown_002EB180(true, 5, cnt, a, b));
        assert(cnt == 5 && a == 26 && b == 36);
        assert(!p32_4_step_countdown_002EB180(false, 5, cnt, a, b));
        assert(cnt == 1 && a == 26 && b == 36);
    }

    // HUD Y calculation (f_06006D50)
    {
        static_assert(p32_4_calc_hud_y_06006D50(0) == 0xCBu);
        static_assert(p32_4_calc_hud_y_06006D50(3) == 3u * 12u + 0xCBu);
        static_assert(p32_4_calc_hud_y_06006D50(-1) == static_cast<uint32_t>(-12) + 0xCBu);
    }

    // Room cell bitmask (f_06014414)
    {
        static_assert(p32_4_room_cell_bit_06014414(-2) == 1u);
        static_assert(p32_4_room_cell_bit_06014414(0) == 1u);
        static_assert(p32_4_room_cell_bit_06014414(1) == 2u);
        static_assert(p32_4_room_cell_bit_06014414(15) == 0x8000u);
        static_assert(p32_4_room_cell_bit_06014414(32) == 0u);
    }

    // SFX selection (f_0601D010)
    {
        static_assert(p32_4_select_sfx_0601D010(0x0000u) == 0x2235u);
        static_assert(p32_4_select_sfx_0601D010(0x0003u) == 0x2238u);
        static_assert(p32_4_select_sfx_0601D010(0x1236u) == 0x2237u);
    }

    std::printf("[TEST] P32_0TH2_4 (12 funcs) PASSED.\n");
    return 0;
}

/**
 * @file test_p41_0th2_3.cpp
 * @brief Deterministic unit tests for Thor 2 P41 Packet-3 portable helpers (12 funcs).
 */

#include "thor/game/p41_0th2_3.hpp"

#include <array>
#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. f_06048E44 constants and substruct address helper
    static_assert(P41_3_TARGET_06048E44 == 0x0601CA9Eu);
    static_assert(P41_3_OFF_SUBSTRUCT_D4 == 0xD4u);
    static_assert(P41_3_SUBFIELD_OFF_06048E44 == 24u);
    static_assert(P41_3_PARAM_R6_06048E44 == 48u);
    static_assert(P41_3_PARAM_R7_06048E44 == 400u);
    static_assert(P41_3_STACK_06048E44 == 0x220Fu);
    static_assert(p41_3_substruct_addr_06048E44(0x06080000u) == 0x060800D4u);

    // 2. f_0606885A constants and flag helper
    static_assert(P41_3_OFF_STATE_0606885A == 0x5Fu);
    static_assert(P41_3_STATE_VAL_0606885A == 2u);
    static_assert(P41_3_OFF_FLAGS_0606885A == 7u);
    static_assert(P41_3_SUB_0606885A == 0x060180C8u);
    static_assert(P41_3_TAIL_0606885A == 0x06017010u);
    static_assert(P41_3_PARAM_R5_0606885A == 14u);
    assert(p41_3_set_flag_bit0_0606885A(0x00u) == 0x01u);
    assert(p41_3_set_flag_bit0_0606885A(0xA4u) == 0xA5u);
    assert(p41_3_set_flag_bit0_0606885A(0xFFu) == 0xFFu);

    // 3-11. f_0606EEE8..f_0606EFD8 callback table slot addressing & null check
    static_assert(P41_3_CALLBACK_TABLE_BASE == 0x06086B40u);
    static_assert(P41_3_CALLBACK_RET_PC == 0x0606F4FAu);
    static_assert(p41_3_callback_slot_addr(P41_3_SLOT_0606EEE8) == 0x06086B40u);
    static_assert(p41_3_callback_slot_addr(P41_3_SLOT_0606EF06) == 0x06086B54u);
    static_assert(p41_3_callback_slot_addr(P41_3_SLOT_0606EF24) == 0x06086B68u);
    static_assert(p41_3_callback_slot_addr(P41_3_SLOT_0606EF42) == 0x06086B7Cu);
    static_assert(p41_3_callback_slot_addr(P41_3_SLOT_0606EF60) == 0x06086B90u);
    static_assert(p41_3_callback_slot_addr(P41_3_SLOT_0606EF7E) == 0x06086BA4u);
    static_assert(p41_3_callback_slot_addr(P41_3_SLOT_0606EF9C) == 0x06086BB8u);
    static_assert(p41_3_callback_slot_addr(P41_3_SLOT_0606EFBA) == 0x06086BCCu);
    static_assert(p41_3_callback_slot_addr(P41_3_SLOT_0606EFD8) == 0x06086BE0u);
    assert(!p41_3_has_callback(0u));
    assert(p41_3_has_callback(0x06070000u));

    // 12. f_06075618 16-bit word copy helper
    {
        static_assert(p41_3_word_copy_count_06075618(0u) == 0u);
        static_assert(p41_3_word_copy_count_06075618(1u) == 0u);
        static_assert(p41_3_word_copy_count_06075618(7u) == 3u);
        static_assert(p41_3_word_copy_count_06075618(8u) == 4u);

        const std::array<uint16_t, 5> src{0x1111u, 0x2222u, 0x3333u, 0x4444u, 0x5555u};
        std::array<uint16_t, 5> dst{0u, 0u, 0u, 0u, 0x9999u};

        assert(p41_3_copy_words_06075618(dst.data(), src.data(), 0u) == 0u);
        assert(dst[0] == 0u);

        assert(p41_3_copy_words_06075618(dst.data(), src.data(), 1u) == 0u);
        assert(dst[0] == 0u);

        // Odd byte count 7 copies 3 words (shlr r6 == 3), leaving dst[3..] untouched.
        assert(p41_3_copy_words_06075618(dst.data(), src.data(), 7u) == 3u);
        assert(dst[0] == 0x1111u && dst[1] == 0x2222u && dst[2] == 0x3333u);
        assert(dst[3] == 0u && dst[4] == 0x9999u);

        assert(p41_3_copy_words_06075618(dst.data(), src.data(), 8u) == 4u);
        assert(dst[3] == 0x4444u && dst[4] == 0x9999u);
    }

    std::puts("test_p41_0th2_3: ALL PASSED");
    return 0;
}

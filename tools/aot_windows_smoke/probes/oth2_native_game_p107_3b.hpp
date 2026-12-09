#pragma once
/**
 * @file oth2_native_game_p107_3b.hpp
 * @brief Branch helpers for Batch P107 Packet 3 (`0x0606C16C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `mode == 1` initialization and Tables A/B/C handlers for `0x0606C16C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p107_0th2_3.hpp"

namespace thor::probe {

/// @brief Initialize entity and spawn child when `int8_t(ld8(r12 + 30)) == 1` (`0x0606C194..0x0606C24E`).
inline void p107_3_init_mode1(SH2Context& c, uint32_t r12, uint32_t r11) {
    using namespace thor::game;
    st32(r11 + 8u, r12);
    st8(r11 + 43u, 0u);
    st16(r11 + 20u, ld16(r12 + 124u));
    st32(r11 + 0u, P107_3_INIT_POS);
    st32(r11 + 4u, P107_3_INIT_POS);
    st8(r11 + 42u, 0u);
    st8(r11 + 44u, 1u);
    st8(r11 + 45u, 0u);
    st8(r11 + 48u, 0u);
    st16(r11 + 40u, 90u);
    st8(r12 + 7u, static_cast<uint8_t>(ld8(r12 + 7u) | 8u));
    st16(r12 + 76u, 0u);
    st8(r12 + 30u, 0u);
    st8(r12 + 95u, 4u);
    st8(r12 + 94u, static_cast<uint8_t>(ld8(r12 + 94u) | 16u));
    st16(r12 + 108u, p107_3_scaled_base_0100(ld8(r12 + 97u)));
    st32(r12 + 176u, P107_3_DATA_0606DB5C);
    st16(r11 + 28u, 18u);
    st16(r11 + 30u, 0u);
    st16(r11 + 32u, 0u);
    st16(r11 + 34u, 0u);

    c.r[4] = 0x00F0u;
    native_jsr(c, 0x0606C208u, P107_3_FUNC_06019344);
    if (c.r[0] != 0u) {
        const uint32_t child = c.r[0];
        c.r[5] = child;
        c.r[4] = r12;
        native_jsr(c, 0x0606C216u, P107_3_FUNC_06019386);
        st8(child + 30u, 2u);
        st32(child + 0x00B4u, 0u);
        st32(child + 0x00B0u, 0u);
        st16(child + 126u, 10u);
        st16(child + 76u, 18u);
        st8(child + 7u, static_cast<uint8_t>(ld8(child + 7u) | 17u));
        st16(child + 88u, 0x011Eu);
        st16(child + 90u, 0x011Eu);
        st16(child + 60u, static_cast<uint16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(child + 60u))) - 1));
        st16(child + 114u, 0u);
    }
    st16(r12 + 2u, 32u);
}

/// @brief Per-slot update in the 43-entity loop (`0x0606C3D8..0x0606C590`).
inline void p107_3_update_slot(uint32_t r13) {
    if (static_cast<int16_t>(ld16(r13)) != 78) {
        return;
    }
    const int16_t s126 = static_cast<int16_t>(ld16(r13 + 126u));
    if (s126 >= 5 && s126 <= 6) {
        return;
    }
    st16(r13 + 126u, 6u);
    st16(r13 + 76u, 2u);
    st16(r13 + 128u, 9u);
    st32(r13 + 48u, 0u);
    st8(r13 + 92u, 0u);
    st8(r13 + 7u, static_cast<uint8_t>(ld8(r13 + 7u) | 16u));
    st8(r13 + 7u, static_cast<uint8_t>(ld8(r13 + 7u) | 8u));
    st32(r13 + 48u, 0u);
    st16(r13 + 106u, 0u);
    st8(r13 + 98u, 0u);
    st8(r13 + 102u, 0u);
    st8(r13 + 5u, static_cast<uint8_t>(ld8(r13 + 5u) & 247u));
}

/// @brief Execute Table A (`mode43 == 0`). Returns true to return directly, false to tail-jump via Table A.
inline bool p107_3_handle_table_a(SH2Context& c, uint32_t r12, uint32_t r11, uint32_t code) {
    using namespace thor::game;
    const uint32_t target = p107_3_braf_target_a(code);
    if (target == 0x0606C36Au) {
        return true;
    }
    if (target == 0x0606C36Eu) {
        st16(r12 + 0x008Au, 0u);
        st8(r12 + 5u, static_cast<uint8_t>(ld8(r12 + 5u) & 247u));
        st16(r12 + 106u, 0u);
    } else if (target == 0x0606C37Cu) {
        st32(r12 + 48u, 0u);
        st32(r12 + 64u, 0u);
        st32(r12 + 68u, 0u);
        st16(r12 + 0x008Au, 0u);
    } else if (target == 0x0606C38Cu) {
        st32(r12 + 48u, 0u);
        st32(r12 + 64u, 0u);
        st32(r12 + 68u, 0u);
        st16(r11 + 24u, 20u);
        st8(r12 + 7u, static_cast<uint8_t>(ld8(r12 + 7u) | 16u));
        const int16_t cnt = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r11 + 26u))) + 1);
        st16(r11 + 26u, static_cast<uint16_t>(cnt));
        if (cnt > 4) {
            st16(r11 + 26u, 0u);
            if (static_cast<int16_t>(ld16(r12 + 126u)) == 0) {
                st16(r12 + 76u, 1u);
                st16(r12 + 126u, 1u);
            }
        }
    } else if (target == 0x0606C3CAu) {
        uint32_t r13 = P107_3_ENTITY_ARRAY_BASE;
        int32_t rem = P107_3_ENTITY_COUNT;
        while (rem > 4) {
            p107_3_update_slot(r13);
            r13 += P107_3_ENTITY_STRIDE;
            p107_3_update_slot(r13);
            r13 += P107_3_ENTITY_STRIDE;
            p107_3_update_slot(r13);
            r13 += P107_3_ENTITY_STRIDE;
            p107_3_update_slot(r13);
            r13 += P107_3_ENTITY_STRIDE;
            rem -= 4;
            SH2_POLL(c);
        }
        while (rem > 0) {
            p107_3_update_slot(r13);
            r13 += P107_3_ENTITY_STRIDE;
            rem -= 1;
            SH2_POLL(c);
        }
        native_jsr(c, 0x0606C598u, P107_3_FUNC_06009F44);
        c.r[5] = 0x0098u + (c.r[0] & 3u);
        c.r[4] = r13;
        c.r[6] = 32u;
        native_jsr(c, 0x0606C5A6u, P107_3_FUNC_06013924);
        st32(r12 + 48u, 0u);
        st32(r12 + 64u, 0u);
        st32(r12 + 68u, 0u);
        st8(r12 + 7u, static_cast<uint8_t>(ld8(r12 + 7u) | 16u));
        st16(r11 + 28u, 19u);
        st8(r11 + 47u, 1u);
        native_jsr(c, 0x0606C5C2u, P107_3_FUNC_06014C64);
        if (static_cast<int8_t>(ld8(r11 + 42u)) != 0) {
            st16(r12 + 76u, 7u);
            st16(r12 + 126u, 3u);
        } else {
            st16(r12 + 76u, 6u);
            st16(r12 + 126u, 2u);
        }
    }
    return false;
}

/// @brief Execute Table B (`mode43 == 2`). Returns true to return directly, false to tail-jump via Table B.
inline bool p107_3_handle_table_b(uint32_t r12, uint32_t code) {
    using namespace thor::game;
    const uint32_t target = p107_3_braf_target_b(code);
    if (target == 0x0606C64Eu) {
        return true;
    }
    if (target == 0x0606C652u) {
        st16(r12 + 0x008Au, 0u);
        st8(r12 + 5u, static_cast<uint8_t>(ld8(r12 + 5u) & 247u));
        st16(r12 + 106u, 0u);
    } else if (target == 0x0606C662u) {
        st32(r12 + 48u, 0u);
        st32(r12 + 64u, 0u);
        st32(r12 + 68u, 0u);
        st16(r12 + 0x008Au, 0u);
        st8(r12 + 7u, static_cast<uint8_t>(ld8(r12 + 7u) | 16u));
        st16(r12 + 76u, 17u);
        st16(r12 + 126u, 1u);
        st16(r12 + 128u, 30u);
        st16(r12 + 2u, 32u);
    }
    return false;
}

/// @brief Execute Table C (`mode43 == 1`). Returns true to return directly, false to tail-jump via Table C.
inline bool p107_3_handle_table_c(uint32_t r12, uint32_t r11, uint32_t code) {
    using namespace thor::game;
    uint32_t r5 = ld32(r11 + 8u) + P107_3_ENTITY_EXT_OFFSET;
    st16(r12 + 0x008Au, 0u);
    const uint32_t target = p107_3_braf_target_c(code);
    if (target == 0x0606C6F2u) {
        return true;
    }
    if (target == 0x0606C6F6u) {
        st8(r12 + 5u, static_cast<uint8_t>(ld8(r12 + 5u) & 247u));
        st16(r12 + 106u, 0u);
    } else if (target == 0x0606C700u) {
        st32(r12 + 48u, 0u);
        st32(r12 + 64u, 0u);
        st32(r12 + 68u, 0u);
        st16(r12 + 0x008Au, 0u);
    } else if (target == 0x0606C710u) {
        st32(r12 + 48u, 0u);
        st32(r12 + 64u, 0u);
        st32(r12 + 68u, 0u);
        st16(r11 + 24u, 20u);
        st8(r12 + 7u, static_cast<uint8_t>(ld8(r12 + 7u) | 16u));
    } else if (target == 0x0606C726u) {
        st32(r12 + 48u, 0u);
        st32(r12 + 64u, 0u);
        st32(r12 + 68u, 0u);
        st16(r12 + 0x008Au, 0u);
        st8(r12 + 7u, static_cast<uint8_t>(ld8(r12 + 7u) | 16u));
        st16(r12 + 76u, 14u);
        st16(r12 + 126u, 2u);
        st16(r12 + 128u, 40u);
        st16(r12 + 2u, 32u);
        st16(r5 + 40u, 0x0168u);
        const uint32_t owner = ld32(r11 + 8u);
        r5 = owner + P107_3_ENTITY_EXT_OFFSET;
        st8(r5 + 48u, 0u);
        st8(r5 + 46u, 3u);
        st16(owner + 128u, 0x00F0u);
        st16(owner + 90u, 0x0100u);
        st16(owner + 88u, 0x0100u);
    }
    if (static_cast<int8_t>(ld8(r5 + 47u)) != 0) {
        st16(r12 + 76u, 11u);
        st16(r12 + 126u, 1u);
        st16(r12 + 128u, 30u);
        st8(r11 + 43u, 2u);
        return true;
    }
    return false;
}

} // namespace thor::probe

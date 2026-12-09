#pragma once
/**
 * @file oth2_native_game_p107_4c.hpp
 * @brief Sub-helper for P107 Packet 4 (`0x0605AD00`): `braf` jump-table dispatch and entity scan.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605B478..0x0605B66C` of `0x0605AD00`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p107_0th2_4.hpp"

namespace thor::probe {

/// @brief Dispatch `0x06018754(r13)` through the 17-entry `braf` table (`0x0605B478..0x0605B66C`).
/// @return `true` if the function should return immediately (`0x0605B68A`).
inline bool p107_4_handle_braf_dispatch(SH2Context& c, uint32_t r13, uint32_t r12) {
    using namespace thor::game;
    c.r[4] = r13;
    native_jsr(c, 0x0605B47Au, P107_4_FUNC_06018754);
    const uint32_t target = p107_4_braf_target(c.r[0]);

    if (target == 0x0605B4CEu) {
        return true;
    }
    if (target == 0x0605B4D2u) {
        st32(r13 + 48u, 0u);
        st32(r13 + 64u, 0u);
        st32(r13 + 68u, 0u);
        st16(r13 + 138u, 0u);
    } else if (target == 0x0605B4E0u) {
        st16(r13 + 0x008Au, 0u);
        st8(r13 + 5u, static_cast<uint8_t>(ld8(r13 + 5u) & 247u));
        st16(r13 + 106u, 0u);
    } else if (target == 0x0605B4EEu) {
        st32(r13 + 48u, 0u);
        st32(r13 + 64u, 0u);
        st32(r13 + 68u, 0u);
        st16(r12 + 10u, 20u);
        st8(r13 + 7u, static_cast<uint8_t>(ld8(r13 + 7u) | 16u));
        st16(r12 + 22u, 18u);
        st16(r13 + 0x008Au, 0u);
    } else if (target == 0x0605B50Cu) {
        st32(r13 + 48u, 0u);
        st32(r13 + 64u, 0u);
        st32(r13 + 68u, 0u);
        if (static_cast<int16_t>(ld16(r13 + 138u)) == 64) {
            st16(r12 + 10u, 60u);
            st8(r13 + 7u, static_cast<uint8_t>(ld8(r13 + 7u) | 16u));
            st16(r12 + 22u, 50u);
        } else {
            st16(r12 + 10u, 30u);
            st8(r13 + 7u, static_cast<uint8_t>(ld8(r13 + 7u) | 16u));
            st16(r12 + 22u, p107_4_anim_rate_plus_26(ld8(r13 + 97u)));
        }
        st16(r13 + 0x008Au, 0u);
        if (static_cast<int16_t>(ld16(r13 + 76u)) == 4) {
            st16(r13 + 126u, 28u);
            st16(r13 + 76u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r12 + 20u)) + 42));
            st32(r13 + 68u, P107_4_VEL_CASE3_Y);
        }
    } else if (target == 0x0605B568u) {
        st32(r13 + 0x00B0u, 0u);
        st8(r13 + 7u, static_cast<uint8_t>(ld8(r13 + 7u) | 16u));
        st16(r13 + 0x008Au, static_cast<uint16_t>(ld16(r13 + 0x008Au) | 32u));
        st16(r13 + 0x0080u, 0x00B4u);
        st32(r13 + 48u, 0u);
        st16(r13 + 126u, 29u);
        st16(r13 + 76u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r12 + 20u)) + 42));
        st16(r12 + 40u, 0u);
        st16(r12 + 38u, 0u);
        st16(r12 + 10u, 0x012Cu);
        st16(r12 + 32u, 0u);
        st16(r12 + 12u, 10u);
        native_jsr(c, 0x0605B5A8u, P107_4_FUNC_06014C64);
        uint32_t ptr = P107_4_ADDR_06089278;
        for (int32_t i = 0; i < P107_4_ENTITY_SCAN_COUNT; ++i) {
            if (static_cast<int16_t>(ld16(ptr)) == 52 &&
                static_cast<int8_t>(ld8(ptr + 30u)) != 0 &&
                static_cast<int16_t>(ld16(ptr + 76u)) != 40) {
                st16(ptr, 0u);
            }
            ptr += P107_4_ENTITY_STRIDE;
            if ((i & 3) == 3 && i != 42) {
                SH2_POLL(c);
            }
        }
    }
    return false;
}

} // namespace thor::probe

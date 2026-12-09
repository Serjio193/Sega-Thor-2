#pragma once
/**
 * @file oth2_native_game_p107_5d.hpp
 * @brief Mode-1 post-dispatch helpers (`0x06056984` and `0x06056A3E..0x06056CFC`) for `0x06055760`.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p107_5c.hpp"
#include "thor/game/p107_0th2_5.hpp"

namespace thor::probe {

/// @brief Mode-1 state 4 handler (`0x06056A3E..0x06056A80`).
inline void native_06056A3E_helper(uint32_t entity) {
    const int16_t w88 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(entity + 88u))) + 6);
    st16(entity + 88u, static_cast<uint16_t>(w88));
    const int16_t w90 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(entity + 90u))) + 6);
    st16(entity + 90u, static_cast<uint16_t>(w90));
    const int32_t limit = (static_cast<int32_t>(ld8(entity + 97u)) << 3) + 0x0186;
    if (static_cast<int32_t>(w88) > limit) {
        st16(entity + 126u, 0u);
        st8(entity + 93u, 32u);
        st16(entity + 128u, 120u);
        st8(entity + 30u, 0u);
        st16(entity + 138u, 0u);
    }
}

/// @brief Mode-1 state 2 handler (`0x06056A82..0x06056AAC`).
inline void native_06056A82_helper(uint32_t entity) {
    using namespace thor::game;
    const uint32_t ext = entity + P107_5_ENTITY_EXT_OFFSET;
    if ((ld8(entity + 5u) & 1u) != 0u) {
        st16(ext + 14u, 0u);
        st16(entity + 76u, 0u);
        st16(ext + 22u, 180u);
        st8(entity + 7u, static_cast<uint8_t>(ld8(entity + 7u) | 9u));
        st16(entity + 126u, 7u);
        st16(ext + 32u, 0u);
    }
}

/// @brief Mode-1 state 0 handler (`0x06056AB2..0x06056B74`).
inline void native_06056AB2_helper(SH2Context& c, uint32_t entity) {
    using namespace thor::game;
    const uint32_t ext = entity + P107_5_ENTITY_EXT_OFFSET;
    if (static_cast<int16_t>(ld16(entity + 76u)) != 12 &&
        static_cast<int16_t>(ld16(ext + 16u)) == 0 &&
        static_cast<int16_t>(ld16(entity + 88u)) < 0x0118) {
        st16(entity + 76u, 9u);
        st16(ext + 16u, 45u);
    }
    if (static_cast<int16_t>(ld16(entity + 76u)) != 12 &&
        static_cast<int16_t>(ld16(ext + 16u)) > 1) {
        const int16_t t16 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ext + 16u))) - 1);
        st16(ext + 16u, static_cast<uint16_t>(t16));
        if (t16 == 1) {
            st16(entity + 76u, 10u);
        }
    }
    if (static_cast<int16_t>(ld16(entity + 76u)) == 10 &&
        static_cast<int16_t>(ld16(entity + 88u)) > 0x0116) {
        st16(ext + 16u, 0u);
        st16(entity + 76u, 12u);
    }
    const int16_t t80 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(entity + 0x0080u))) - 1);
    st16(entity + 0x0080u, static_cast<uint16_t>(t80));
    if (t80 < 0) {
        st16(entity + 126u, 1u);
        st16(entity + 76u, 8u);
        st16(entity + 128u, 0x02D0u);
        st16(ext + 32u, 1u);
        if (static_cast<int16_t>(ld16(ext + 26u)) == 0) {
            native_jsr(c, 0x06056B4Cu, P107_5_FUNC_06014BDC);
            st16(ext + 26u, 1u);
        }
        return;
    }
    st32(entity + 56u, ld32(entity + 56u) + ld32(entity + 64u));
    st32(entity + 60u, ld32(entity + 60u) + ld32(entity + 68u));
    st32(entity + 52u, ld32(entity + 52u) + ld32(entity + 48u));
}

/// @brief Mode-1 state 3 handler (`0x06056B76..0x06056B9A`).
inline void native_06056B76_helper(uint32_t entity) {
    if ((ld8(entity + 5u) & 1u) != 0u) {
        st16(entity + 126u, 0u);
        st16(entity + 76u, 7u);
        st16(entity + 88u, 0x012Cu);
        st16(entity + 90u, 0x012Cu);
        st16(entity + 128u, 2u);
    }
}

/// @brief Mode-1 state 1 handler (`0x06056BAC..0x06056D02`).
inline void native_06056BAC_helper(SH2Context& c, uint32_t r13) {
    using namespace thor::game;
    const uint32_t r12 = r13 + P107_5_ENTITY_EXT_OFFSET;
    if ((ld16(P107_5_GVAR_06088B0A) & 47u) == 0u) {
        c.r[4] = r13;
        c.r[5] = 1u;
        native_jsr(c, 0x06056BD0u, P107_5_FUNC_06057D00);
    }
    if ((ld16(P107_5_GVAR_06088B0A) & 8u) == 0u) {
        st8(P107_5_GVAR_06088B0F, 6u);
    }
    if (static_cast<int16_t>(ld16(r13 + 0x0080u)) > 0x00F0 && (ld16(P107_5_GVAR_06088B0A) & 15u) == 0u) {
        c.r[4] = 0x00F0u;
        native_jsr(c, 0x06056BF8u, P107_5_FUNC_06019344);
        if (c.r[0] != 0u) {
            native_0605635C_spawn_child(c, r13, r12, c.r[0], 0x00A0u, 0x0168u);
            return;
        }
    }
    const int16_t t = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 0x0080u))) - 1);
    st16(r13 + 0x0080u, static_cast<uint16_t>(t));
    if (t < 0) {
        st16(r13 + 126u, 1u);
        st16(r13 + 76u, 13u);
        st16(r12 + 14u, 2u);
    }
}

/// @brief Mode-1 post-dispatch handler (`0x06056984..0x06056A3C`).
inline void native_06056984_dispatch(SH2Context& c, uint32_t r14) {
    using namespace thor::game;
    if (static_cast<int8_t>(ld8(r14 + 30u)) == 0 &&
        static_cast<int16_t>(ld16(r14 + 126u)) != 2 &&
        static_cast<int16_t>(ld16(r14 + 88u)) < 0x0100) {
        st16(r14 + 76u, 11u);
        st16(r14 + 126u, 2u);
        c.r[4] = r14;
        c.r[5] = 12u;
        c.r[6] = 6u;
        native_jsr(c, 0x060569BAu, P107_5_FUNC_06057E40);
        c.r[4] = r14;
        c.r[5] = 6u;
        native_jsr(c, 0x060569C2u, P107_5_FUNC_06057D00);
    }
    switch (static_cast<int16_t>(ld16(r14 + 126u))) {
        case 0: native_06056AB2_helper(c, r14); break;
        case 1: native_06056BAC_helper(c, r14); break;
        case 2: native_06056A82_helper(r14); break;
        case 3: native_06056B76_helper(r14); break;
        case 4: native_06056A3E_helper(r14); break;
        default: break;
    }
}

} // namespace thor::probe

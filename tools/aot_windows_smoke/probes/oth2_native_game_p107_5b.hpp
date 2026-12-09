#pragma once
/**
 * @file oth2_native_game_p107_5b.hpp
 * @brief Internal sub-state helpers (`0x06055DFC`, `0x06055EB2`, `0x06055F7C`, `0x06055FCC`, `0x060560E8`) for `0x06055760`.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p107_0th2_5.hpp"

namespace thor::probe {

/// @brief Sub-state 7 handler (`0x06055EB2..0x06055F7A`).
inline void native_06055EB2_helper(SH2Context& c, uint32_t r14) {
    using namespace thor::game;
    const uint32_t r13 = r14 + P107_5_ENTITY_EXT_OFFSET;
    const int16_t t = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 22u))) - 1);
    st16(r13 + 22u, static_cast<uint16_t>(t));
    if (t < 0) {
        st16(r14 + 126u, 1u);
        st16(r14 + 76u, 4u);
        st16(r14 + 128u, 0x01E0u);
        st16(r13 + 32u, 1u);
        return;
    }
    if (static_cast<int16_t>(ld16(r13 + 22u)) >= 10) {
        st16(r14 + 126u, 7u);
        c.r[4] = r14;
        native_tail_jmp(c, P107_5_FUNC_06057760);
        return;
    }
    const int32_t v114 = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 114u)));
    const int32_t half116 = p107_5_half_trunc_i16(static_cast<int16_t>(ld16(r14 + 116u)));
    if (v114 < half116) {
        native_jsr(c, 0x06055F1Eu, P107_5_FUNC_06009F44);
        const uint32_t r2 = ((c.r[0] & 7u) * 7u) +
                            static_cast<uint32_t>(p107_5_half_trunc_i16(static_cast<int16_t>(ld16(r13 + 20u))));
        if (r2 > 40u) {
            st16(r14 + 126u, 4u);
            st16(r14 + 76u, 2u);
            st16(r14 + 128u, 40u);
            return;
        }
    }
    st16(r14 + 126u, 0u);
    st16(r14 + 76u, 0u);
    st16(r14 + 128u, 120u);
}

/// @brief Sub-state 2 handler (`0x06055DFC..0x06055EB0`).
inline void native_06055DFC_helper(SH2Context& c, uint32_t r14) {
    using namespace thor::game;
    const uint32_t r13 = r14 + P107_5_ENTITY_EXT_OFFSET;
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st16(r14 + 0x008Au, 0u);
        if (static_cast<int16_t>(ld16(r13 + 32u)) == 0) {
            st16(r14 + 76u, 0u);
            native_06055EB2_helper(c, r14);
            return;
        }
        st16(r14 + 126u, 1u);
        st16(r14 + 76u, 4u);
        return;
    }
    uint32_t a = ld32(r13) + P107_5_ANGLE_180 - P107_5_ANGLE_STEP;
    if (static_cast<int32_t>(a) < 0) {
        a += P107_5_ANGLE_360;
    }
    a -= P107_5_ANGLE_180;
    st32(r13, a);
    c.r[4] = a;
    native_jsr(c, 0x06055E66u, P107_5_FUNC_06077988);
    st32(r14 + 64u, p107_5_mul_shr4(static_cast<int32_t>(c.r[0]), 41));
    c.r[4] = ld32(r13);
    native_jsr(c, 0x06055E80u, P107_5_FUNC_06077948);
    st32(r14 + 68u, p107_5_mul_shr4(static_cast<int32_t>(c.r[0]), 35));
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
}

/// @brief Sub-state 4 handler (`0x06055F7C..0x06055FCA`).
inline void native_06055F7C_helper(SH2Context& c, uint32_t r14) {
    using namespace thor::game;
    const int16_t t = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 0x0080u))) - 1);
    st16(r14 + 0x0080u, static_cast<uint16_t>(t));
    if (t < 0) {
        st16(r14 + 126u, 3u);
        st16(r14 + 128u, 60u);
        return;
    }
    if ((ld16(P107_5_GVAR_06088B0A) & 15u) == 0u) {
        c.r[4] = r14;
        c.r[5] = 131u;
        c.r[6] = 32u;
        native_jsr(c, 0x06055FB6u, P107_5_FUNC_06013924);
    }
    c.r[4] = r14;
    native_jsr(c, 0x06055FBCu, P107_5_FUNC_06057702);
    c.r[4] = r14;
    native_tail_jmp(c, P107_5_FUNC_06057C1C);
}

/// @brief Shared bounce/position-integration tail (`0x0605607E..0x060560DC` and `0x06056278..0x060562D2`).
inline void native_0605607E_bounce_or_integrate(uint32_t entity, uint32_t ext) {
    using namespace thor::game;
    const uint32_t flags = ld32(entity + 8u);
    if ((flags & 128u) != 0u) {
        uint32_t a = ld32(ext) + P107_5_ANGLE_360;
        if (static_cast<int32_t>(a) > static_cast<int32_t>(P107_5_ANGLE_360)) {
            a -= P107_5_ANGLE_360;
        }
        st32(ext, static_cast<uint32_t>(-static_cast<int32_t>(a - P107_5_ANGLE_180)));
        st32(entity + 8u, flags & 0xFFFFFF7Fu);
    } else if ((flags & 0x0100u) != 0u) {
        st32(ext, static_cast<uint32_t>(-static_cast<int32_t>(ld32(ext))));
        st32(entity + 8u, flags & 0xFFFFFEFFu);
    } else {
        st32(entity + 56u, ld32(entity + 56u) + ld32(entity + 64u));
        st32(entity + 60u, ld32(entity + 60u) + ld32(entity + 68u));
    }
}

/// @brief Sub-state 3 handler (`0x06055FCC..0x060560E6`).
inline void native_06055FCC_helper(SH2Context& c, uint32_t r14) {
    using namespace thor::game;
    const uint32_t r13 = r14 + P107_5_ENTITY_EXT_OFFSET;
    const int16_t t = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 0x0080u))) - 1);
    st16(r14 + 0x0080u, static_cast<uint16_t>(t));
    if (t < 0) {
        st16(r14 + 126u, 0u);
        st16(r14 + 76u, 0u);
        st16(r14 + 128u, 60u);
        return;
    }
    c.r[4] = r14;
    c.r[5] = 1u;
    native_jsr(c, 0x06056020u, P107_5_FUNC_0600E380);
    if ((ld16(P107_5_GVAR_06088B0A) & 15u) == 0u) {
        c.r[4] = r14;
        c.r[5] = 57u;
        c.r[6] = 32u;
        native_jsr(c, 0x06056032u, P107_5_FUNC_06013924);
    }
    c.r[4] = r14;
    native_jsr(c, 0x06056038u, P107_5_FUNC_06057760);
    if ((ld16(P107_5_GVAR_06088B0A) & 3u) == 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x06056046u, P107_5_FUNC_06058000);
    }
    c.r[4] = ld32(r13);
    native_jsr(c, 0x0605604Cu, P107_5_FUNC_06077988);
    st32(r14 + 64u, p107_5_mul_shr4(static_cast<int32_t>(c.r[0]), 73));
    c.r[4] = ld32(r13);
    native_jsr(c, 0x06056066u, P107_5_FUNC_06077948);
    st32(r14 + 68u, p107_5_mul_shr4(static_cast<int32_t>(c.r[0]), 63));
    native_0605607E_bounce_or_integrate(r14, r13);
}

/// @brief Sub-state 0 handler (`0x060560E8..0x060562EA`).
inline void native_060560E8_helper(SH2Context& c, uint32_t entity) {
    using namespace thor::game;
    const uint32_t ext = entity + P107_5_ENTITY_EXT_OFFSET;
    const int16_t t = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(entity + 0x0080u))) - 1);
    st16(entity + 0x0080u, static_cast<uint16_t>(t));
    if (t < 0) {
        native_06055EB2_helper(c, entity);
        return;
    }
    c.r[4] = entity;
    native_jsr(c, 0x06056156u, P107_5_FUNC_06057760);
    if ((ld16(P107_5_GVAR_06088B0A) & 63u) == 0u) {
        uint32_t a = ld32(ext) + P107_5_ANGLE_180;
        st32(ext, a);
        native_jsr(c, 0x0605616Cu, P107_5_FUNC_06009F44);
        a = ld32(ext) + (((c.r[0] & 7u) > 3u) ? P107_5_ANGLE_TURN : static_cast<uint32_t>(-static_cast<int32_t>(P107_5_ANGLE_TURN)));
        if (static_cast<int32_t>(a) > static_cast<int32_t>(P107_5_ANGLE_360)) {
            a -= P107_5_ANGLE_360;
        }
        if (static_cast<int32_t>(a) < 0) {
            a += P107_5_ANGLE_360;
        }
        st32(ext, a - P107_5_ANGLE_180);
    }
    const int32_t v114 = static_cast<int32_t>(static_cast<int16_t>(ld16(entity + 114u)));
    const int32_t half116 = p107_5_half_trunc_i16(static_cast<int16_t>(ld16(entity + 116u)));
    if (v114 >= half116) {
        c.r[4] = ld32(ext);
        native_jsr(c, 0x06056248u, P107_5_FUNC_06077988);
        st32(entity + 64u, p107_5_mul_shr4(static_cast<int32_t>(c.r[0]), 15));
        c.r[4] = ld32(ext);
        native_jsr(c, 0x06056262u, P107_5_FUNC_06077948);
        st32(entity + 68u, p107_5_mul_shr4(static_cast<int32_t>(c.r[0]), 12));
    } else {
        c.r[0] = 3u;
        c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(entity + 116u))));
        c.r[2] = static_cast<uint32_t>(v114);
        native_jsr(c, 0x060561CAu, P107_5_FUNC_0606DD04);
        const bool high_speed = static_cast<int32_t>(c.r[2]) < static_cast<int32_t>(c.r[0]);
        c.r[4] = ld32(ext);
        native_jsr(c, high_speed ? 0x060561D2u : 0x060561F2u, P107_5_FUNC_06077988);
        st32(entity + 64u, p107_5_mul_shr4(static_cast<int32_t>(c.r[0]), high_speed ? 41 : 25));
        c.r[4] = ld32(ext);
        native_jsr(c, high_speed ? 0x060561EAu : 0x0605620Au, P107_5_FUNC_06077948);
        st32(entity + 68u, p107_5_mul_shr4(static_cast<int32_t>(c.r[0]), high_speed ? 35 : 21));
    }
    native_0605607E_bounce_or_integrate(entity, ext);
}

} // namespace thor::probe

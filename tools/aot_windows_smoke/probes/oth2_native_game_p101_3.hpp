#pragma once
/**
 * @file oth2_native_game_p101_3.hpp
 * @brief Direct-call native override for P101 Packet-3 function (`0x060226D0`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060226D0` (501 insns).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p101_0th2_3.hpp"

namespace thor::probe {

namespace detail {

/// @brief Apply directional velocity setup when `ld32(r14 + 48) == 0` (`0x06022868..0x06022894`).
inline void p101_3_apply_dir_vel(uint32_t r14) {
    switch (static_cast<int8_t>(ld8(r14 + 101u))) {
    case 0:
        st16(r14 + 60u, 0xFFFFu);
        break;
    case 1:
        st16(r14 + 56u, 1u);
        break;
    case 2:
        st16(r14 + 60u, 1u);
        break;
    case 3:
        st16(r14 + 56u, 0xFFFFu);
        break;
    default:
        break;
    }
}

/// @brief Handle hit/damage trigger when `ld8(r14 + 102) != 0 && ld16(r14 + 104) != 0` (`0x06022840..0x060228D8`).
inline void p101_3_handle_hit(SH2Context& c, uint32_t r14, uint32_t r10) {
    using namespace thor::game;
    st16(r14 + 0x008Au, static_cast<uint16_t>(static_cast<int8_t>(ld8(r14 + 102u)) & 126));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 104u))));
    native_jsr(c, 0x06022852u, P101_3_FUNC_060186F0);
    st8(P101_3_ADDR_060917BE, 1u);
    c.r[4] = r14;
    native_jsr(c, 0x06022858u, P101_3_FUNC_06022D30);
    if (ld32(r14 + 48u) == 0u) {
        c.r[4] = r14;
        c.r[5] = 10u;
        c.r[6] = 1u;
        native_jsr(c, 0x06022866u, P101_3_FUNC_0600B204);
        p101_3_apply_dir_vel(r14);
    } else {
        c.r[4] = r14;
        c.r[5] = 11u;
        c.r[6] = 2u;
        native_jsr(c, 0x060228BAu, P101_3_FUNC_0600B204);
        st16(r14 + 128u, 10u);
    }
    st32(r14 + 48u, 0u);
    st8(r14 + 92u, static_cast<uint8_t>(static_cast<int8_t>(ld8(r14 + 101u)) ^ 2));
    st8(r14 + 102u, 0u);
    st16(r14 + 104u, 0u);
    (void)r10;
}

/// @brief Handle `0x060917C3 != 0 && ld16(r14 + 126) != 14` (`0x060228E8..0x06022936`).
inline void p101_3_handle_060917C3(SH2Context& c, uint32_t r14) {
    using namespace thor::game;
    st8(P101_3_ADDR_060917BE, 1u);
    c.r[4] = r14;
    native_jsr(c, 0x060228ECu, P101_3_FUNC_06022D30);
    constexpr uint32_t base = P101_3_ADDR_06088D14;
    st32(r14 + 16u, ld32(base + 16u));
    st32(r14 + 20u, ld32(base + 20u));
    st32(r14 + 24u, ld32(base + 24u));
    const uint16_t w88 = ld16(base + 88u);
    st16(r14 + 90u, w88);
    st16(r14 + 88u, w88);
    st8(r14 + 92u, 0u);
    c.r[4] = r14;
    native_jsr(c, 0x06022910u, P101_3_FUNC_0600DEDC);
    c.r[4] = r14;
    c.r[5] = 14u;
    c.r[6] = 5u;
    native_jsr(c, 0x06022918u, P101_3_FUNC_0600B204);
    st8(P101_3_ADDR_060917B7, 1u);
    c.r[4] = base;
    c.r[5] = 0u;
    c.r[6] = 0u;
    native_jsr(c, 0x06022924u, P101_3_FUNC_0600B204);
    st8(base + 92u, 2u);
    st8(base + 7u, static_cast<uint8_t>(ld8(base + 7u) | 89u));
    st8(base + 6u, static_cast<uint8_t>(ld8(base + 6u) | 64u));
}

/// @brief Dispatch tail jump via state table `0x060851F4[ld16(r14 + 126)]` (`0x06022B22..0x06022B40`).
inline void p101_3_tail_dispatch(SH2Context& c, uint32_t r14) {
    using namespace thor::game;
    const int32_t idx = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    const uint32_t target = ld32(P101_3_ADDR_060851F4 + static_cast<uint32_t>(idx << 2));
    c.r[4] = r14;
    native_tail_jmp(c, target);
}

} // namespace detail

/// @brief Native override for `0x060226D0` (501 insns).
inline void native_060226D0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r10 = r14 + 0x00D4u;

    if (static_cast<int8_t>(ld8(r14 + 30u)) == 1) {
        st8(r14 + 30u, 0u);
        st8(P101_3_ADDR_060917BF, 0u);
        native_jsr(c, 0x06022704u, P101_3_FUNC_0601844C);
        st8(P101_3_ADDR_060917BE, 1u);
        st8(P101_3_ADDR_060917C1, 0u);
        st8(P101_3_ADDR_060917C3, 0u);
        st16(r14 + 76u, 4u);
        st16(r14 + 126u, 0u);
        const uint8_t v97 = ld8(P101_3_ADDR_060886FE);
        st8(r14 + 97u, v97);
        st16(r14 + 108u, p101_3_scale_37(v97));
        st16(r14 + 118u, 16u);
        st16(r10 + 20u, 0u);
        st32(r10 + 0u, ld32(r14 + 0x0098u));
        st32(r10 + 4u, ld32(r14 + 0x009Cu));
        st16(r14 + 88u, ld16(P101_3_ADDR_06088D14 + 88u));
        st16(r14 + 90u, ld16(P101_3_ADDR_06088D14 + 90u));
        if (static_cast<int8_t>(ld8(P101_3_ADDR_06096523)) == 2) {
            c.r[4] = r14;
            c.r[5] = 113u;
            c.r[6] = 32u;
            native_tail_jmp(c, P101_3_FUNC_06013924);
        }
        return;
    }

    if (static_cast<int8_t>(ld8(P101_3_ADDR_06088B00)) != 0) {
        st8(P101_3_ADDR_06088B00, 0u);
        st8(P101_3_ADDR_060917BE, 0u);
        c.r[4] = P101_3_ADDR_06088B00;
        native_jsr(c, 0x0602278Cu, P101_3_FUNC_0601844C);
        st16(r10 + 20u, 0u);
        c.r[4] = r14;
        native_jsr(c, 0x06022794u, P101_3_FUNC_06022B56);
        st8(P101_3_ADDR_060917C2, 0u);
        st8(P101_3_ADDR_060917C3, 0u);
        st8(r14 + 98u, 0u);
        return;
    }

    if (static_cast<int8_t>(ld8(r14 + 98u)) != 0) {
        st16(r14 + 80u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 80u)) + 1));
        st8(r14 + 98u, static_cast<uint8_t>(static_cast<int8_t>(ld8(r14 + 98u)) - 1));
        return;
    }

    if (static_cast<int8_t>(ld8(r14 + 30u)) != 0) {
        detail::p101_3_tail_dispatch(c, r14);
        return;
    }

    const uint8_t v97 = ld8(P101_3_ADDR_060886FE);
    st8(r14 + 97u, v97);
    if (static_cast<int8_t>(ld8(P101_3_ADDR_060917BE)) == 0 && v97 >= 4u) {
        c.r[4] = 0x008Eu;
        native_jsr(c, 0x06022818u, P101_3_FUNC_0601813A);
        if (c.r[0] == 0u) {
            c.r[4] = 0x00CAu;
            native_jsr(c, 0x06022824u, P101_3_FUNC_06005CB6);
        }
    }

    c.r[4] = r14;
    c.r[5] = 4u;
    native_jsr(c, 0x0602282Cu, P101_3_FUNC_0601870A);

    if (static_cast<int8_t>(ld8(r14 + 102u)) != 0 && static_cast<int16_t>(ld16(r14 + 104u)) != 0) {
        detail::p101_3_handle_hit(c, r14, r10);
    }

    if (static_cast<int8_t>(ld8(P101_3_ADDR_060917C3)) != 0 &&
        static_cast<int16_t>(ld16(r14 + 126u)) != 14) {
        detail::p101_3_handle_060917C3(c, r14);
    }

    native_jsr(c, 0x0602293Cu, P101_3_FUNC_0601847C);
    switch (c.r[0]) {
    case 1u:
        if (static_cast<int8_t>(ld8(P101_3_ADDR_060917BE)) == 0) {
            c.r[4] = 0x00A0u;
            native_jsr(c, 0x0602298Cu, P101_3_FUNC_060186F0);
            st8(P101_3_ADDR_060917BE, 1u);
            c.r[4] = r14;
            native_jsr(c, 0x06022992u, P101_3_FUNC_06022D30);
            st32(r14 + 60u, 0xFFFFFF00u);
            st8(r14 + 92u, static_cast<uint8_t>(ld16(r10 + 18u)));
            st32(r14 + 176u, P101_3_FUNC_060233B0);
            c.r[4] = r14;
            c.r[5] = 5u;
            c.r[6] = 0u;
            native_jsr(c, 0x060229ACu, P101_3_FUNC_0600B204);
            c.r[4] = 0x00030000u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 88u))));
            native_jsr(c, 0x060229B6u, P101_3_FUNC_06004076);
            c.r[4] = r14;
            c.r[5] = c.r[0];
            native_jsr(c, 0x060229BEu, P101_3_FUNC_0601980E);
            st16(r14 + 128u, 30u);
            st32(r10 + 8u, 0u);
            c.r[4] = r14;
            c.r[5] = P101_3_ADDR_06089164;
            native_jsr(c, 0x060229D2u, P101_3_FUNC_06019386);
            c.r[4] = P101_3_ADDR_06089164;
            c.r[5] = P101_3_FUNC_0602EDFA_MASK;
            c.r[6] = 0u;
            native_jsr(c, 0x060229DCu, P101_3_FUNC_06019A34);
            st8(P101_3_ADDR_06089164 + 30u, 2u);
            st16(P101_3_ADDR_06089164 + 76u, 0u);
            c.r[4] = r14;
            c.r[5] = 66u;
            c.r[6] = 32u;
            native_tail_jmp(c, P101_3_FUNC_06013924);
            return;
        }
        break;
    case 2u:
        if (static_cast<int8_t>(ld8(P101_3_ADDR_060917BE)) == 0) {
            c.r[4] = 0x00A0u;
            native_jsr(c, 0x06022A12u, P101_3_FUNC_060186F0);
            st8(P101_3_ADDR_060917BE, 1u);
            c.r[4] = r14;
            native_jsr(c, 0x06022A18u, P101_3_FUNC_06022D30);
            c.r[4] = r14;
            c.r[5] = 4u;
            c.r[6] = 7u;
            native_jsr(c, 0x06022A20u, P101_3_FUNC_0600B204);
            st8(r14 + 92u, 0u);
            c.r[4] = r14;
            c.r[5] = 107u;
            c.r[6] = 32u;
            native_jsr(c, 0x06022A2Eu, P101_3_FUNC_06013924);
        }
        break;
    case 4u:
        if (static_cast<int8_t>(ld8(P101_3_ADDR_060917BE)) == 0) {
            c.r[4] = 0x0280u;
            native_jsr(c, 0x06022A40u, P101_3_FUNC_060186F0);
            st8(P101_3_ADDR_060917BE, 1u);
            c.r[4] = r14;
            native_jsr(c, 0x06022A46u, P101_3_FUNC_06022D30);
            c.r[4] = r14;
            c.r[5] = 9u;
            c.r[6] = 15u;
            native_jsr(c, 0x06022A4Eu, P101_3_FUNC_0600B204);
            st8(r14 + 92u, 0u);
            st16(r14 + 128u, p101_3_scale_120(ld8(r14 + 97u)));
            st8(P101_3_ADDR_060917C2, 1u);
            c.r[4] = r14;
            c.r[5] = 67u;
            c.r[6] = 32u;
            native_jsr(c, 0x06022A74u, P101_3_FUNC_06013924);
        }
        break;
    case 5u:
        native_jsr(c, 0x0602295Eu, P101_3_FUNC_06019A6C);
        st16(r10 + 18u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(c.r[0]))));
        break;
    case 6u:
        if (static_cast<int8_t>(ld8(P101_3_ADDR_060917BE)) == 0 &&
            ld8(r14 + 97u) > 3u &&
            static_cast<int16_t>(ld16(r10 + 20u)) == 0) {
            c.r[4] = 0x00F0u;
            native_jsr(c, 0x06022ACEu, P101_3_FUNC_06019344);
            st32(r10 + 12u, c.r[0]);
            if (c.r[0] != 0u) {
                c.r[4] = 0x0320u;
                native_jsr(c, 0x06022ADCu, P101_3_FUNC_060186F0);
                st8(P101_3_ADDR_060917BE, 1u);
                c.r[4] = r14;
                native_jsr(c, 0x06022AE2u, P101_3_FUNC_06022D30);
                c.r[4] = r14;
                c.r[5] = 7u;
                c.r[6] = 14u;
                native_jsr(c, 0x06022AEAu, P101_3_FUNC_0600B204);
                st8(r14 + 92u, 0u);
                st16(r14 + 90u, 0x0100u);
                st16(r14 + 88u, 0x0100u);
                return;
            }
        }
        break;
    default:
        break;
    }

    if (static_cast<int8_t>(ld8(P101_3_ADDR_060917BF)) == 1 &&
        static_cast<int8_t>(ld8(P101_3_ADDR_060917BE)) == 0) {
        st8(P101_3_ADDR_060917BE, 1u);
        st8(P101_3_ADDR_06088B02, 0u);
        c.r[4] = r14;
        native_jsr(c, 0x06022B14u, P101_3_FUNC_06022D30);
        c.r[4] = r14;
        c.r[5] = 2u;
        c.r[6] = 9u;
        native_jsr(c, 0x06022B1Cu, P101_3_FUNC_0600B204);
        st8(r14 + 92u, 0u);
    }

    detail::p101_3_tail_dispatch(c, r14);
}

} // namespace thor::probe

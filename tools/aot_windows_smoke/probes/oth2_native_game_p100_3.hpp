#pragma once
/**
 * @file oth2_native_game_p100_3.hpp
 * @brief Direct-call native overrides for P100 Packet-3 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060215CC`, `0x0603E0D4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p100_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x060215CC`.
inline void native_060215CC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r11 = r14 + 0x00D4u;

    if (static_cast<int8_t>(ld8(r14 + 30u)) == 1) {
        c.r[4] = r14;
        st8(r14 + 30u, 0u);
        native_jsr(c, 0x06021602u, P100_3_FUNC_0601844C);

        st8(P100_3_ADDR_060917BE, 1u);
        st8(P100_3_ADDR_060917BF, 0u);
        st16(r14 + 76u, 0u);
        st16(r14 + 126u, 10u);
        st8(r14 + 92u, 0u);
        const uint8_t b97 = ld8(P100_3_ADDR_060886FD);
        st8(r14 + 97u, b97);
        st16(r14 + 108u, p100_3_scale_37(b97));
        st16(r14 + 118u, 16u);
        st16(r11 + 28u, 0u);

        if (static_cast<int8_t>(ld8(P100_3_ADDR_06096523)) == 2) {
            c.r[4] = r14; c.r[5] = 113u; c.r[6] = 32u;
            native_tail_jmp(c, P100_3_FUNC_06013924);
        }
        return;
    }

    if (static_cast<int8_t>(ld8(P100_3_ADDR_06088B00)) != 0) {
        st8(P100_3_ADDR_06088B00, 0u);
        c.r[4] = P100_3_ADDR_06088B00;
        st8(P100_3_ADDR_060917BE, 0u);
        native_jsr(c, 0x06021672u, P100_3_FUNC_0601844C);

        st16(r14 + 88u, 0x0100u);
        st16(r14 + 90u, 0x0100u);
        c.r[4] = r14;
        native_jsr(c, 0x0602167Eu, P100_3_FUNC_06021934);
        st16(r11 + 28u, 0u);
        st8(r14 + 98u, 0u);
        return;
    }

    if (static_cast<int8_t>(ld8(r14 + 98u)) != 0) {
        st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
        st8(r14 + 98u, static_cast<uint8_t>(ld8(r14 + 98u) - 1u));
        return;
    }

    if (static_cast<int8_t>(ld8(r14 + 30u)) == 0) {
        const uint8_t b97 = ld8(P100_3_ADDR_060886FD);
        st8(r14 + 97u, b97);
        if (static_cast<int8_t>(ld8(P100_3_ADDR_060917BE)) == 0 && b97 >= 4u) {
            c.r[4] = 0x008Du;
            native_jsr(c, 0x060216F6u, P100_3_FUNC_0601813A);
            if (c.r[0] == 0u) {
                c.r[4] = 0x00C9u;
                native_jsr(c, 0x06021702u, P100_3_FUNC_06005CB6);
            }
        }

        c.r[4] = r14; c.r[5] = 6u;
        native_jsr(c, 0x0602170Au, P100_3_FUNC_0601870A);
        native_jsr(c, 0x06021714u, P100_3_FUNC_0601847C);

        switch (c.r[0]) {
        case 1u:
            if (static_cast<int8_t>(ld8(P100_3_ADDR_060917BE)) == 0) {
                c.r[4] = 0x0080u;
                st8(P100_3_ADDR_060917BE, 1u);
                native_jsr(c, 0x06021744u, P100_3_FUNC_060186F0);
                c.r[4] = r14; c.r[5] = 4u; c.r[6] = 6u;
                native_jsr(c, 0x0602174Cu, P100_3_FUNC_0600B204);
                st16(r11 + 6u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(ld8(r14 + 92u)))));
                st8(r14 + 92u, static_cast<uint8_t>(ld32(r11 + 20u)));
            }
            break;
        case 2u:
            if (static_cast<int8_t>(ld8(P100_3_ADDR_060917BE)) == 0) {
                c.r[4] = 0x00A0u;
                st8(P100_3_ADDR_060917BE, 1u);
                native_jsr(c, 0x06021766u, P100_3_FUNC_060186F0);
                c.r[4] = r14; c.r[5] = 5u; c.r[6] = 11u;
                native_jsr(c, 0x0602176Eu, P100_3_FUNC_0600B204);
                st8(r14 + 92u, ld8(P100_3_ADDR_06088D14 + 92u));
            }
            break;
        case 4u:
            if (static_cast<int8_t>(ld8(P100_3_ADDR_060917BE)) == 0) {
                c.r[4] = 0x0280u;
                st8(P100_3_ADDR_060917BE, 1u);
                native_jsr(c, 0x06021784u, P100_3_FUNC_060186F0);
                c.r[4] = r14; c.r[5] = 7u; c.r[6] = 7u;
                native_jsr(c, 0x0602178Cu, P100_3_FUNC_0600B204);
                st8(r14 + 92u, 0u);
            }
            break;
        case 5u:
            native_jsr(c, 0x06021732u, P100_3_FUNC_06019A6C);
            st32(r11 + 20u, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0]))));
            break;
        case 6u:
            if (static_cast<int8_t>(ld8(P100_3_ADDR_060917BE)) == 0 &&
                ld8(r14 + 97u) > 3u &&
                static_cast<int16_t>(ld16(r11 + 28u)) == 0) {
                c.r[4] = 0x00F0u;
                native_jsr(c, 0x060217DCu, P100_3_FUNC_0601936A);
                st32(r11 + 24u, c.r[0]);
                if (c.r[0] != 0u) {
                    c.r[4] = 0x0320u;
                    native_jsr(c, 0x060217E8u, P100_3_FUNC_060186F0);
                    st8(P100_3_ADDR_060917BE, 1u);
                    c.r[4] = r14; c.r[5] = 12u; c.r[6] = 15u;
                    native_jsr(c, 0x060217F2u, P100_3_FUNC_0600B204);
                    st16(r11 + 6u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(ld8(r14 + 92u)))));
                    st8(r14 + 92u, 0u);
                }
            }
            break;
        default:
            break;
        }

        if (static_cast<int8_t>(ld8(P100_3_ADDR_060917BF)) == 1 &&
            static_cast<int8_t>(ld8(P100_3_ADDR_060917BE)) == 0) {
            st8(P100_3_ADDR_060917BE, 1u);
            st8(P100_3_ADDR_06088B02, 0u);
            c.r[4] = r14; c.r[5] = 11u; c.r[6] = 14u;
            native_jsr(c, 0x0602181Au, P100_3_FUNC_0600B204);
            st8(r14 + 92u, 0u);
        }
    }

    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    c.r[4] = r14;
    native_tail_jmp(c, ld32(P100_3_ADDR_0608517C + (idx << 2)));
}

/// @brief Native override for `0x0603E0D4`.
inline void native_0603E0D4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;

    if ((ld32(r13) & 8u) != 0u) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x0603E0F4u, P100_3_FUNC_0600B1E6);
        st8(r14 + 7u, ld8(r14 + 7u) | 25u);
        st8(r14 + 5u, ld8(r14 + 5u) | 8u);
        st8(r14 + 6u, ld8(r14 + 6u) | 64u);
        st16(r14 + 24u, 0x0160u);
        c.r[4] = r14;
        native_jsr(c, 0x0603E110u, P100_3_FUNC_0600DEDC);
        c.r[4] = r14;
        native_jsr(c, 0x0603E114u, P100_3_FUNC_0603E438);
        if (c.r[0] != 0u) {
            c.r[4] = r14; c.r[5] = 0u;
            native_tail_jmp(c, P100_3_FUNC_0601A7C0);
            return;
        }
        st16(r13 + 32u, ld16(r14 + 88u));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 88u)));
        c.r[5] = 0x0180u;
        native_jsr(c, 0x0603E12Eu, P100_3_FUNC_0600406C);
        st16(r14 + 88u, static_cast<uint16_t>(c.r[0]));
        st16(r14 + 90u, static_cast<uint16_t>(c.r[0]));
        st16(r14 + 0x0080u, 0u);
        st32(r13, ld32(r13) & static_cast<uint32_t>(-9));
        return;
    }

    switch (static_cast<int16_t>(ld16(r14 + 0x0080u))) {
    case 0: {
        c.r[4] = r14;
        native_jsr(c, 0x0603E16Au, P100_3_FUNC_0603E37E);
        if (c.r[0] == 0u) return;

        const int8_t r8 = static_cast<int8_t>(ld8(r14 + 92u));
        c.r[4] = r14;
        native_jsr(c, 0x0603E17Cu, P100_3_FUNC_0601B3F6);
        if (static_cast<int8_t>(c.r[0]) != r8) return;

        const uint8_t dir = ld8(r14 + 92u);
        if ((dir & 1u) != 0u) {
            const int16_t delta = (static_cast<int8_t>(dir) == 1)
                ? static_cast<int16_t>(0xFE20)
                : static_cast<int16_t>(0x01E0);
            st16(r14 + 16u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 16u)) - delta));
        } else {
            const int16_t delta = (static_cast<int8_t>(dir) == 2)
                ? static_cast<int16_t>(0xFE60)
                : static_cast<int16_t>(0x01A0);
            st16(r14 + 20u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 20u)) - delta));
        }

        st8(r14 + 6u, ld8(r14 + 6u) & 191u);
        st8(r14 + 5u, ld8(r14 + 5u) & 247u);
        st8(r14 + 92u, ld8(r14 + 92u) ^ 2u);
        c.r[4] = r14; c.r[5] = 0x00074000u;
        native_jsr(c, 0x0603E1F0u, P100_3_FUNC_0603C274);
        c.r[4] = r14; c.r[5] = ld32(r13 + 12u);
        native_jsr(c, 0x0603E1F8u, P100_3_FUNC_0601980E);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x0603E200u, P100_3_FUNC_0601B1BA);
        st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        st16(r14 + 0x0080u, static_cast<uint16_t>(ld16(r14 + 0x0080u) + 1u));
        break;
    }
    case 1:
        c.r[4] = r14;
        native_jsr(c, 0x0603E212u, P100_3_FUNC_0601985E);
        if (c.r[0] == 0u) {
            st16(r14 + 0x0080u, static_cast<uint16_t>(ld16(r14 + 0x0080u) + 1u));
        } else {
            c.r[4] = r14;
            native_jsr(c, 0x0603E224u, P100_3_FUNC_0603D73E);
            if (c.r[0] != 0u) {
                c.r[4] = r14; c.r[5] = 0u;
                native_tail_jmp(c, P100_3_FUNC_0601A7C0);
                return;
            }
        }
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        break;
    case 2: {
        c.r[4] = r14;
        native_jsr(c, 0x0603E250u, P100_3_FUNC_0601985E);
        if (c.r[0] == 0u && (ld32(r14 + 8u) & 0x0D80u) == 0u) {
            st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
            st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
            return;
        }
        c.r[4] = r14;
        native_jsr(c, 0x0603E262u, P100_3_FUNC_0601BCE4);
        uint32_t r12 = c.r[0];
        st32(r13 + 20u, r12);
        c.r[4] = r14; c.r[5] = 0u;
        native_jsr(c, 0x0603E26Eu, P100_3_FUNC_0600B1E6);
        st8(r14 + 92u, ld8(r14 + 92u) ^ 2u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
        native_jsr(c, 0x0603E27Eu, P100_3_FUNC_0601B1BA);
        st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));

        if (r12 != 0u) {
            const uint32_t r8 = static_cast<uint32_t>(static_cast<int16_t>(ld16(r12 + 24u)));
            native_jsr(c, 0x0603E28Cu, P100_3_FUNC_06009F44);
            r12 = r8 + (c.r[0] & 96u) + 32u;
        }
        c.r[4] = r14;
        native_jsr(c, 0x0603E29Eu, P100_3_FUNC_0600E1E4);
        const int32_t r4s = static_cast<int16_t>(c.r[0]);
        const uint32_t best = (r4s > static_cast<int32_t>(r12)) ? static_cast<uint32_t>(r4s) : r12;
        st16(r13 + 36u, static_cast<uint16_t>(best));
        st16(r14 + 0x0080u, static_cast<uint16_t>(ld16(r14 + 0x0080u) + 1u));
        break;
    }
    case 3:
        if (static_cast<int16_t>(ld16(r14 + 24u)) <= static_cast<int16_t>(ld16(r13 + 36u))) {
            const uint16_t w32 = ld16(r13 + 32u);
            st16(r14 + 88u, w32);
            st16(r14 + 90u, w32);
            c.r[4] = r14;
            c.r[5] = ((ld32(r13) & 64u) != 0u) ? 6u : 7u;
            native_tail_jmp(c, P100_3_FUNC_0603C204);
            return;
        }
        st32(r14 + 52u, ld32(r14 + 52u) - 0x0001B400u);
        if (static_cast<int16_t>(ld16(r14 + 88u)) > static_cast<int16_t>(ld16(r13 + 32u))) {
            int16_t w88 = static_cast<int16_t>(ld16(r14 + 88u) - 1u);
            st16(r14 + 88u, static_cast<uint16_t>(w88));
            const int16_t w32 = static_cast<int16_t>(ld16(r13 + 32u));
            if (w88 < w32) {
                w88 = w32;
                st16(r14 + 88u, static_cast<uint16_t>(w88));
            }
            st16(r14 + 90u, static_cast<uint16_t>(w88));
        }
        break;
    default:
        break;
    }
}

} // namespace thor::probe

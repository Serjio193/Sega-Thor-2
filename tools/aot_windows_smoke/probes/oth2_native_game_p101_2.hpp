#pragma once
/**
 * @file oth2_native_game_p101_2.hpp
 * @brief Direct-call native override for Batch P101 Packet-2 (`0x06011D80`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06011D80` (395 insns, including tail target `0x060120B8`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p101_0th2_2.hpp"

namespace thor::probe {

/// @brief Helper for the `0x060120B8` tail-branch target inside `0x06011D80`.
inline void native_060120B8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];

    // Update X velocity (`+64`) and X position (`+56`)
    c.r[4] = P101_2_STEP_5555;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 90u))));
    native_jsr(c, 0x060120C8u, P101_2_FUNC_06004076);
    c.r[5] = c.r[0];
    c.r[4] = ld32(r14 + 64u);
    native_jsr(c, 0x060120D0u, P101_2_FUNC_06012F3A);
    st32(r14 + 64u, c.r[0]);
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));

    // Update Y velocity (`+68`) and Y position (`+60`)
    c.r[4] = P101_2_STEP_49D0;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 90u))));
    native_jsr(c, 0x060120EAu, P101_2_FUNC_06004076);
    c.r[5] = c.r[0];
    c.r[4] = ld32(r14 + 68u);
    native_jsr(c, 0x060120F2u, P101_2_FUNC_06012F3A);
    st32(r14 + 68u, c.r[0]);
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));

    if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) {
        c.r[4] = r14;
        native_tail_jmp(c, P101_2_FUNC_06012D90);
    }
}

/// @brief Native override for `0x06011D80`.
inline void native_06011D80(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];

    native_jsr(c, 0x06011D90u, P101_2_FUNC_06010260);
    c.r[4] = r14;
    native_jsr(c, 0x06011D96u, P101_2_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0]) != 0) {
        return;
    }

    if (p101_2_check_threshold(
            ld32(r14 + 8u),
            static_cast<int16_t>(ld16(r14 + 24u)),
            static_cast<int16_t>(ld16(r14 + 42u)),
            static_cast<int16_t>(ld16(r14 + 12u)))) {
        c.r[4] = r14;
        c.r[5] = 15u;
        c.r[6] = 26u;
        native_jsr(c, 0x06011DC6u, P101_2_FUNC_0600B204);
        c.r[4] = r14;
        native_tail_jmp(c, P101_2_FUNC_06012ED6);
        return;
    }

    if ((ld32(r14 + 8u) & P101_2_FLAG_01B0) != 0u) {
        c.r[4] = r14;
        native_tail_jmp(c, P101_2_FUNC_06012D90);
        return;
    }

    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
    native_jsr(c, 0x06011E2Cu, P101_2_FUNC_06012E20);
    const int32_t r5 = static_cast<int32_t>(static_cast<int16_t>(c.r[0]));
    const int32_t dir_mask = static_cast<int32_t>(static_cast<int16_t>(ld16(P101_2_ADDR_06094F3C))) & 15;

    if ((r5 & dir_mask) == 0) {
        const uint32_t ptr_48 = ld32(P101_2_ADDR_06094F48);
        if (static_cast<int16_t>(ld16(ptr_48 + 18u)) >= 12 &&
            (ld32(r14 + 8u) & P101_2_FLAG_0180) == 0u) {
            c.r[4] = r14;
            c.r[5] = 14u;
            c.r[6] = 11u;
            native_jsr(c, 0x06011E6Cu, P101_2_FUNC_0600B204);
            c.r[4] = r14;
            native_060120B8(c);
            return;
        }
        c.r[4] = r14;
        native_tail_jmp(c, P101_2_FUNC_06012D90);
        return;
    }

    if ((r5 & 3) != 0) {
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        if ((dir_mask & 4) != 0) {
            c.r[4] = P101_2_STEP_00015555;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 90u))));
            native_jsr(c, 0x06011E9Au, P101_2_FUNC_06004076);
            st32(r14 + 56u, ld32(r14 + 56u) - c.r[0]);
        } else if ((dir_mask & 8) != 0) {
            c.r[4] = P101_2_STEP_00015555;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 90u))));
            native_jsr(c, 0x06011EB0u, P101_2_FUNC_06004076);
            st32(r14 + 56u, ld32(r14 + 56u) + c.r[0]);
        }
    } else {
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        if ((dir_mask & 1) != 0) {
            c.r[4] = P101_2_STEP_00012740;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 90u))));
            native_jsr(c, 0x06011ED0u, P101_2_FUNC_06004076);
            st32(r14 + 60u, ld32(r14 + 60u) - c.r[0]);
        } else if ((dir_mask & 2) != 0) {
            c.r[4] = P101_2_STEP_00012740;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 90u))));
            native_jsr(c, 0x06011EE6u, P101_2_FUNC_06004076);
            st32(r14 + 60u, ld32(r14 + 60u) + c.r[0]);
        }
    }

    const uint32_t ptr_48 = ld32(P101_2_ADDR_06094F48);
    st16(ptr_48 + 18u, static_cast<uint16_t>(static_cast<int16_t>(ld16(ptr_48 + 18u)) + 1));

    if ((static_cast<int8_t>(ld8(r14 + 5u)) & 4) != 0) {
        if (static_cast<int16_t>(ld16(r14 + 82u)) == 20) {
            c.r[4] = r14;
            c.r[5] = p101_2_select_anim_id(ld32(r14 + 0xBCu), ld32(r14 + 12u), 0x00B1u, 0x00D2u);
            c.r[6] = 32u;
            native_jsr(c, 0x06011F4Cu, P101_2_FUNC_06013924);
        }
        if (static_cast<int16_t>(ld16(r14 + 82u)) == 44) {
            c.r[4] = r14;
            c.r[5] = p101_2_select_anim_id(ld32(r14 + 0xBCu), ld32(r14 + 12u), 0x00B2u, 0x00D3u);
            c.r[6] = 32u;
            native_jsr(c, 0x06011F72u, P101_2_FUNC_06013924);
        }
    }

    const int32_t pad = static_cast<int32_t>(static_cast<int16_t>(ld16(P101_2_ADDR_06094F3E)));
    if ((pad & 16) != 0) {
        const int32_t mode = static_cast<int32_t>(static_cast<int8_t>(ld8(P101_2_ADDR_060886F3)));
        if (mode == 0) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
            native_jsr(c, 0x06011F8Eu, P101_2_FUNC_06012B24);
            if (static_cast<int16_t>(c.r[0]) != 0) {
                c.r[4] = r14;
                native_tail_jmp(c, P101_2_FUNC_06010A4E);
                return;
            }
            if (static_cast<int8_t>(ld8(r14 + 29u)) != 0) {
                c.r[4] = r14;
                c.r[5] = 19u;
                c.r[6] = 24u;
                native_jsr(c, 0x06011FB4u, P101_2_FUNC_0600B204);
            } else {
                c.r[4] = r14;
                c.r[5] = 38u;
                c.r[6] = 50u;
                native_jsr(c, 0x06011FC0u, P101_2_FUNC_0600B204);
                c.r[4] = r14;
                c.r[5] = 0u;
                c.r[6] = 32u;
                native_jsr(c, 0x06011FC8u, P101_2_FUNC_06013924);
            }
            return;
        }
        if (mode == 1) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
            native_jsr(c, 0x06011FD8u, P101_2_FUNC_06012C00);
            if (static_cast<int16_t>(c.r[0]) != 0) {
                c.r[4] = r14;
                native_tail_jmp(c, P101_2_FUNC_06010AF8);
                return;
            }
            if (static_cast<int8_t>(ld8(r14 + 29u)) != 0) {
                c.r[4] = r14;
                c.r[5] = 19u;
                c.r[6] = 24u;
                native_jsr(c, 0x06012006u, P101_2_FUNC_0600B204);
            } else {
                c.r[4] = r14;
                c.r[5] = 48u;
                c.r[6] = 66u;
                native_jsr(c, 0x06012006u, P101_2_FUNC_0600B204);
            }
            return;
        }
        if (mode == 3) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 92u))));
            native_jsr(c, 0x06012016u, P101_2_FUNC_06012B24);
            if (static_cast<int16_t>(c.r[0]) != 0) {
                c.r[4] = r14;
                native_tail_jmp(c, P101_2_FUNC_06010B14);
                return;
            }
            if (static_cast<int8_t>(ld8(r14 + 29u)) != 0) {
                c.r[4] = r14;
                c.r[5] = 19u;
                c.r[6] = 24u;
                native_jsr(c, 0x0601205Cu, P101_2_FUNC_0600B204);
            }
            return;
        }
        if (static_cast<int8_t>(ld8(r14 + 29u)) != 0) {
            c.r[4] = r14;
            c.r[5] = 19u;
            c.r[6] = 24u;
            native_jsr(c, 0x06012070u, P101_2_FUNC_0600B204);
        }
        return;
    }

    if ((pad & 0x0200) != 0) {
        if (static_cast<int8_t>(ld8(P101_2_ADDR_060886F4)) != 0) {
            c.r[4] = r14;
            c.r[5] = 24u;
            c.r[6] = 34u;
            native_jsr(c, 0x0601208Au, P101_2_FUNC_0600B204);
            const uint32_t p48 = ld32(P101_2_ADDR_06094F48);
            st16(p48 + 18u, static_cast<uint16_t>(static_cast<int16_t>(ld16(p48 + 18u)) + 60));
        }
    } else if ((pad & 32) != 0) {
        c.r[4] = r14;
        c.r[5] = 15u;
        c.r[6] = 12u;
        native_jsr(c, 0x060120A4u, P101_2_FUNC_0600B204);
        const uint32_t p48 = ld32(P101_2_ADDR_06094F48);
        st16(p48 + 18u, static_cast<uint16_t>(static_cast<int16_t>(ld16(p48 + 18u)) + 60));
    }
}

} // namespace thor::probe

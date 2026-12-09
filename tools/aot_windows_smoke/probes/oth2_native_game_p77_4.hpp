#pragma once
/**
 * @file oth2_native_game_p77_4.hpp
 * @brief Direct-call native overrides for P77 Packet-4 game functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2_LOW`).
 * Covers: `0x002E6F00`, `0x06073E14`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p77_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x002E6F00`.
inline void native_002E6F00(SH2Context& c) {
    constexpr uint32_t r11 = 1u;
    const uint32_t r10 = c.r[4];
    const uint32_t r8 = thor::game::P77_4_ADDR_25F00414;
    c.r[15] -= 4u; // Allocate 4-byte local stack slot matching `add #-4, r15`

    st8(thor::game::P77_4_ADDR_96523, static_cast<uint8_t>(r11));
    st8(thor::game::P77_4_ADDR_2FDF56, static_cast<uint8_t>(r10 & 0xFFu));

    auto call_73fc = [&](uint32_t ret_pc, uint32_t s4, uint32_t s5, uint32_t s6, uint32_t s7, uint32_t arg5) {
        c.r[15] -= 4u;
        st32(c.r[15], arg5);
        c.r[7] = s7; c.r[6] = s6; c.r[5] = s5; c.r[4] = s4;
        native_jsr(c, ret_pc, thor::game::P77_4_FUNC_002E73FC);
    };
    auto call_74d8 = [&](uint32_t ret_pc, uint32_t s4, uint32_t s5, uint32_t s6, uint32_t s7, uint32_t a5, uint32_t a6) {
        c.r[15] -= 4u;
        st32(c.r[15], a6);
        c.r[15] -= 4u;
        st32(c.r[15], a5);
        c.r[7] = s7; c.r[6] = s6; c.r[5] = s5; c.r[4] = s4;
        native_jsr(c, ret_pc, thor::game::P77_4_FUNC_002E74D8);
    };

    uint32_t r14 = 0u;
    if (r10 == 0u) {
        c.r[4] = thor::game::P77_4_ADDR_2EC7F3;
        native_jsr(c, 0x002E6F2Cu, thor::game::P77_4_FUNC_0600A17C);
        r14 = c.r[0];

        st8(thor::game::P77_4_ADDR_82E0C, 42u);
        c.r[6] = thor::game::P77_4_ADDR_B3D18;
        c.r[5] = thor::game::P77_4_ADDR_00F09726;
        c.r[4] = r14;
        native_jsr(c, 0x002E6F3Eu, thor::game::P77_4_FUNC_0600A1EC);

        st8(thor::game::P77_4_ADDR_82E0C, 99u);
        c.r[4] = r14;
        native_jsr(c, 0x002E6F4Au, thor::game::P77_4_FUNC_0600A1AC);

        r14 = thor::game::P77_4_ADDR_D3D18;
        c.r[5] = r14;
        c.r[4] = thor::game::P77_4_ADDR_B3D18;
        native_jsr(c, 0x002E6F54u, thor::game::P77_4_FUNC_06004108);

        c.r[7] = 0x00C0u;
        c.r[6] = 0x0100u;
        c.r[5] = thor::game::P77_4_ADDR_25F00000;
        c.r[4] = r14;
        native_jsr(c, 0x002E6F62u, thor::game::P77_4_FUNC_002E5554);

        c.r[5] = r14;
        c.r[4] = ld32(thor::game::P77_4_ADDR_B3D0C);
        native_jsr(c, 0x002E6F6Cu, thor::game::P77_4_FUNC_06004108);

        c.r[15] -= 4u;
        st32(c.r[15], 0x00F0u);
        c.r[7] = 80u; c.r[6] = 8u; c.r[5] = 0u; c.r[4] = r14;
        native_jsr(c, 0x002E6F7Cu, thor::game::P77_4_FUNC_06004E34);
        c.r[15] += 4u;

        uint32_t r5 = thor::game::P77_4_ADDR_2FCDB6;
        uint32_t r6 = thor::game::P77_4_ADDR_25F00400;
        uint32_t r4 = 0x0100u;
        do {
            SH2_POLL(c);
            st16(r6, ld16(r5));
            r5 += 2u;
            r4 -= 2u;
            r6 += 2u;
            st16(r6, ld16(r5));
            r5 += 2u;
            r6 += 2u;
        } while (r4 != 0u);
        st16(r8, 0x669Eu);
    }

    native_jsr(c, 0x002E6F9Eu, thor::game::P77_4_FUNC_002E739C);

    constexpr uint32_t r13 = 0u;
    const uint32_t r12 = thor::game::P77_4_ADDR_88B0A;
    constexpr uint32_t r9_const = 0x0088u;
    st16(r12, 0u);
    st8(thor::game::P77_4_ADDR_2FDF4E, 0u);

    if (r10 == 0u) {
        st8(thor::game::P77_4_ADDR_2FDF50, 0u);
        st8(thor::game::P77_4_ADDR_2FDF4F, 0u);

        call_73fc(0x002E7032u, thor::game::P77_4_ADDR_2EC83C, 127u, 24u, 4u, 1u);
        call_73fc(0x002E7040u, thor::game::P77_4_ADDR_2EC8AC, 0x0128u, 24u, 7u, 3u);
        call_73fc(0x002E704Eu, thor::game::P77_4_ADDR_2EC853, 72u, 56u, 6u, 1u);
        call_73fc(0x002E705Cu, thor::game::P77_4_ADDR_2EC85B, 72u, 72u, 6u, 1u);

        r14 = 0x00D0u;
        c.r[7] = 4u; c.r[6] = 72u; c.r[5] = r14; c.r[4] = thor::game::P77_4_ADDR_2EC84D;
        native_jsr(c, 0x002E7068u, thor::game::P77_4_FUNC_002E7464);

        call_73fc(0x002E7076u, thor::game::P77_4_ADDR_2ECCD6, 72u, 88u, 6u, 1u);
        call_73fc(0x002E7084u, thor::game::P77_4_ADDR_2EC875, 120u, 88u, 5u, 1u);
        call_73fc(0x002E7092u, thor::game::P77_4_ADDR_2EC87F, 72u, 104u, 6u, 1u);
        call_73fc(0x002E70A0u, thor::game::P77_4_ADDR_2EC884, 72u, 120u, 6u, 1u);
        call_73fc(0x002E70AEu, thor::game::P77_4_ADDR_2EC88A, 72u, r9_const, 6u, 1u);
        call_73fc(0x002E70BCu, thor::game::P77_4_ADDR_2EC88F, 0x00B8u, r9_const, 5u, 1u);

        call_74d8(0x002E70DCu, thor::game::p77_4_shar4_s16(ld16(thor::game::P77_4_ADDR_88D14 + 116u)), 3u, 168u, 56u, 7u, 1u);
        call_74d8(0x002E70FCu, thor::game::p77_4_shar4_s16(ld16(thor::game::P77_4_ADDR_88D14 + 120u)), 3u, 168u, 72u, 7u, 1u);

        c.r[7] = 7u; c.r[6] = 88u; c.r[5] = 120u; c.r[4] = ld32(thor::game::P77_4_ADDR_88684);
        native_jsr(c, 0x002E7108u, thor::game::P77_4_FUNC_002E7638);

        c.r[7] = 7u; c.r[6] = 88u; c.r[5] = r14; c.r[4] = ld32(thor::game::P77_4_ADDR_88684);
        native_jsr(c, 0x002E7116u, thor::game::P77_4_FUNC_002E5D3A);

        call_74d8(0x002E7130u, ld8(thor::game::P77_4_ADDR_88D14 + 97u), 3u, 168u, 104u, 7u, 1u);

        c.r[7] = 7u; c.r[6] = 104u; c.r[5] = r14; c.r[4] = ld8(thor::game::P77_4_ADDR_88D14 + 97u);
        native_jsr(c, 0x002E7142u, thor::game::P77_4_FUNC_002E5D82);

        const uint32_t w8870a = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(thor::game::P77_4_ADDR_8870A))));
        call_74d8(0x002E7158u, w8870a, 5u, 152u, 120u, 7u, 1u);

        c.r[7] = 7u; c.r[6] = 120u; c.r[5] = r14;
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(thor::game::P77_4_ADDR_8870A))));
        native_jsr(c, 0x002E7166u, thor::game::P77_4_FUNC_002E5E44);

        native_jsr(c, 0x002E716Au, thor::game::P77_4_FUNC_002E7E60);
        st16(c.r[15] + 72u, static_cast<uint16_t>(c.r[0]));

        c.r[15] -= 4u; st32(c.r[15], 1u);
        c.r[15] -= 4u; st32(c.r[15], 7u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[15] + 80u))));
        c.r[7] = r9_const; c.r[6] = 0x00A0u; c.r[5] = 3u;
        native_jsr(c, 0x002E71D2u, thor::game::P77_4_FUNC_002E74D8);
        c.r[15] += 80u;

        c.r[7] = 7u; c.r[6] = r9_const; c.r[5] = r14;
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[15]))));
        native_jsr(c, 0x002E71E0u, thor::game::P77_4_FUNC_002E5E8E);
    } else {
        st8(thor::game::P77_4_ADDR_2FDF50, 0xFFu);
        st8(thor::game::P77_4_ADDR_2FDF4F, static_cast<uint8_t>(r11));
    }

    if (r10 == 0u) {
        r14 = 0x0150u;
        call_73fc(0x002E71F6u, thor::game::P77_4_ADDR_2EC8AF, r14 + 24u, 24u, 7u, 3u);
        c.r[15] += 4u;
    } else {
        r14 = r13;
    }

    call_73fc(0x002E720Cu, thor::game::P77_4_ADDR_2EC863, r14 + 120u, 24u, 4u, 1u);
    c.r[15] -= 4u; st32(c.r[15], 1u);
    st16(c.r[15] + 8u, static_cast<uint16_t>(r14 + 72u));
    c.r[7] = 7u; c.r[6] = 48u; c.r[5] = r14 + 72u; c.r[4] = thor::game::P77_4_ADDR_2ECCD6;
    native_jsr(c, 0x002E7220u, thor::game::P77_4_FUNC_002E73FC);
    c.r[15] += 8u;

    c.r[5] = 64u;
    c.r[4] = r14 + ((ld32(thor::game::P77_4_ADDR_8898C) == 0xFFFFFFFFu) ? 28u : 12u);
    native_jsr(c, 0x002E7238u, thor::game::P77_4_FUNC_002E5FD6);

    call_73fc(0x002E7248u, thor::game::P77_4_ADDR_2EC87F, r14 + 0x00E4u, 48u, 7u, 1u);
    c.r[15] += 4u;

    c.r[5] = 64u;
    c.r[4] = r14 + ((ld16(thor::game::P77_4_ADDR_889A0) == 0xFFFFu) ? 0x00D0u : 0x00C8u);
    native_jsr(c, 0x002E7264u, thor::game::P77_4_FUNC_002E63E0);

    c.r[15] -= 4u; st32(c.r[15], 1u);
    c.r[7] = 7u; c.r[6] = 120u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[15] + 4u))));
    c.r[4] = thor::game::P77_4_ADDR_2EC884;
    native_jsr(c, 0x002E7274u, thor::game::P77_4_FUNC_002E73FC);
    c.r[15] += 4u;

    c.r[5] = r9_const;
    c.r[4] = r14 + ((ld16(thor::game::P77_4_ADDR_889AA) == 0xFFFFu) ? 28u : 12u);
    native_jsr(c, 0x002E728Eu, thor::game::P77_4_FUNC_002E6772);

    c.r[15] -= 4u; st32(c.r[15], 1u);
    st32(c.r[15] + 4u, thor::game::P77_4_ADDR_889B4);
    c.r[7] = 7u; c.r[6] = 120u;
    c.r[5] = r14 + ((ld16(thor::game::P77_4_ADDR_889B4) == 0xFFFFu) ? 0x00E8u : 0x00D8u);
    c.r[4] = thor::game::P77_4_ADDR_2EC88A;
    native_jsr(c, 0x002E72F0u, thor::game::P77_4_FUNC_002E73FC);
    c.r[15] += 4u;

    c.r[5] = r9_const;
    c.r[4] = r14 + ((ld16(ld32(c.r[15])) == 0xFFFFu) ? 0x00D0u : 0x00BCu);
    native_jsr(c, 0x002E730Cu, thor::game::P77_4_FUNC_002E6AF2);

    native_jsr(c, 0x002E7310u, thor::game::P77_4_FUNC_002E7AB8);

    st8(thor::game::P77_4_ADDR_96520, static_cast<uint8_t>(r11));
    while (static_cast<int8_t>(ld8(thor::game::P77_4_ADDR_96520)) != 0) {
        SH2_POLL(c);
    }

    if (r10 == 0u) {
        c.r[5] = 10u; c.r[4] = 1u;
        native_jsr(c, 0x002E7328u, thor::game::P77_4_FUNC_060050C4);
    }

    r14 = thor::game::P77_4_ADDR_2ECDB4;
    uint32_t r9 = r13;
    st32(c.r[15], (r10 != 0u) ? 1u : 0u);

    for (;;) {
        while (static_cast<int8_t>(ld8(thor::game::P77_4_ADDR_96520)) != 0) {
            SH2_POLL(c);
        }
        r9 += 0xFFFFFFFFu;
        const int32_t r2_cnt = static_cast<int32_t>(static_cast<int16_t>(r9 & 0xFFFFu));
        st8(thor::game::P77_4_ADDR_96522, 0u);
        if (r2_cnt <= 0) {
            st16(r8, ld16(r14));
            r14 += 2u;
            r9 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14))));
            r14 += 2u;
            if (static_cast<int16_t>(ld16(r14)) == -1) {
                r14 = thor::game::P77_4_ADDR_2ECDB4;
            }
        }
        while (static_cast<int8_t>(ld8(thor::game::P77_4_ADDR_96521)) != 0) {
            SH2_POLL(c);
        }
        if (static_cast<int32_t>(static_cast<int16_t>(ld16(thor::game::P77_4_ADDR_96A2E))) == 0x00F0) {
            break;
        }
        if (ld32(c.r[15]) != 0u && (static_cast<int16_t>(ld16(thor::game::P77_4_ADDR_96A30)) & 16) != 0) {
            break;
        }
        const uint16_t next_cnt = static_cast<uint16_t>(static_cast<int16_t>(ld16(r12)) + 1);
        st16(r12, next_cnt);
        native_jsr(c, 0x002E737Eu, thor::game::P77_4_FUNC_002E7948);
        if (c.r[0] != 0u) {
            break;
        }
        st8(thor::game::P77_4_ADDR_96520, static_cast<uint8_t>(r11));
        SH2_POLL(c);
    }

    c.r[15] += 4u;
}

/// @brief Native override for `0x06073E14`.
inline void native_06073E14(SH2Context& c) {
    const uint32_t r11 = c.r[4];
    const uint32_t r10 = thor::game::P77_4_ADDR_87E24;
    const uint32_t r12 = thor::game::P77_4_ADDR_86F68;
    const uint32_t r13 = thor::game::P77_4_ADDR_87018;
    const uint32_t r14 = thor::game::P77_4_ADDR_87E2C;

    st32(r10, 0u);
    st32(r10 + 4u, 0u);
    st32(r14, ld32(r11));
    st32(r14 + 4u, ld32(r11 + 4u));
    st16(r12 + 14u, static_cast<uint16_t>(ld16(r12 + 14u) & 0x7FFFu));

    const uint16_t b8_mask = (ld8(r11 + 8u) == 1u)
        ? static_cast<uint16_t>(ld16(r12 + 14u) | 0x0100u)
        : static_cast<uint16_t>(ld16(r12 + 14u) & 0xFEFFu);
    st16(r12 + 14u, b8_mask);

    const uint16_t b9_mask = (ld8(r11 + 9u) == 1u)
        ? static_cast<uint16_t>(ld16(r12 + 14u) | 0x0200u)
        : static_cast<uint16_t>(ld16(r12 + 14u) & 0xFDFFu);
    st16(r12 + 14u, b9_mask);

    uint8_t r4 = 0u;
    uint8_t r8 = 0u;

    auto config_plane = [&](uint32_t byte_off, uint32_t shift, uint32_t vram_base, uint8_t plane_id) {
        const uint8_t val = ld8(r11 + byte_off);
        if (val < 4u) {
            st16(r12 + 14u, thor::game::p77_4_set_plane_bits(ld16(r12 + 14u), shift, val));
            if (val == 1u) {
                if (r4 == 0u) {
                    if (ld32(r14) != 0u) {
                        st16(r12 + 14u, thor::game::p77_4_clear_plane_bits(ld16(r12 + 14u), shift));
                    } else {
                        r8 = static_cast<uint8_t>(plane_id + 1u);
                    }
                    st16(r13 + 6u, static_cast<uint16_t>((ld16(r13 + 6u) & 0xFF00u) | plane_id));
                    st32(r10, ld32(r14) + vram_base);
                    r4 = 1u;
                } else {
                    if (ld32(r14 + 4u) != 0u) {
                        st16(r12 + 14u, thor::game::p77_4_clear_plane_bits(ld16(r12 + 14u), shift));
                    }
                    st16(r13 + 6u, static_cast<uint16_t>((ld16(r13 + 6u) & 0x00FFu) | (static_cast<uint16_t>(plane_id) << 8)));
                    st32(r10 + 4u, ld32(r14 + 4u) + vram_base);
                    ++r4;
                }
            }
        } else if (val == 4u) {
            if (plane_id < 2u || ld32(thor::game::P77_4_ADDR_87E30) != 0u) {
                st16(r13 + 6u, static_cast<uint16_t>((ld16(r13 + 6u) & 0x00FFu) | (static_cast<uint16_t>(plane_id) << 8)));
                st32(r10 + 4u, ld32(r14 + 4u) + vram_base);
            }
        }
    };

    config_plane(10u, 0u, thor::game::P77_4_VRAM_25E00000, 0u);
    config_plane(11u, 2u, thor::game::P77_4_VRAM_25E20000, 1u);
    config_plane(12u, 4u, thor::game::P77_4_VRAM_25E40000, 2u);
    config_plane(13u, 6u, thor::game::P77_4_VRAM_25E60000, 3u);

    if (ld32(r10 + 4u) != 0u) {
        return;
    }

    if (ld8(r11 + 14u) == 1u && ld32(thor::game::P77_4_ADDR_87E24) == 0u) {
        native_jsr(c, 0x060741CAu, thor::game::P77_4_FUNC_06075B42);
        if (c.r[0] == 1u) {
            st16(r12 + 14u, static_cast<uint16_t>(ld16(r12 + 14u) | 0x8000u));
            st32(r10, thor::game::P77_4_ADDR_25F00800);
            return;
        }
    }

    if (ld32(r10) != 0u && ld8(thor::game::P77_4_ADDR_87E39) != 0u) {
        if (ld32(r14 + 4u) == 0u) {
            st32(r14 + 4u, ld32(r14) + 0x0400u);
        }
        if (ld32(r14) == 0u) {
            st32(r14, 0xFFFFFFFFu);
        }
        st32(r10 + 4u, ld32(r14 + 4u) + ld32(r10));
        const uint16_t w = ld16(r13 + 6u);
        st16(r13 + 6u, static_cast<uint16_t>((w & 0x00FFu) | ((w << 8) & 0xFF00u)));
        if (r8 >= 1u && r8 <= 4u) {
            const uint32_t shift = static_cast<uint32_t>(r8 - 1u) * 2u;
            st16(r12 + 14u, thor::game::p77_4_clear_plane_bits(ld16(r12 + 14u), shift));
        }
        return;
    }

    if (ld32(r10) != 0u) {
        return;
    }

    if (ld32(r14) != 0u && ld8(thor::game::P77_4_ADDR_87E38) != 0u) {
        st16(r13 + 6u, static_cast<uint16_t>(ld16(r13 + 6u) & 0xFF00u));
        c.r[4] = r14;
        c.r[0] = 0x00020000u;
        c.r[1] = ld32(r14);
        native_jsr(c, 0x060742D2u, thor::game::P77_4_FUNC_0606DD04);
        st16(r13 + 6u, static_cast<uint16_t>(ld16(r13 + 6u) | (c.r[0] & 0xFFFFu)));
        st32(r10, ld32(r14) + thor::game::P77_4_VRAM_25E00000);
    }

    if (ld32(r14 + 4u) != 0u && ld8(thor::game::P77_4_ADDR_87E39) != 0u) {
        st16(r13 + 6u, static_cast<uint16_t>(ld16(r13 + 6u) & 0x00FFu));
        c.r[4] = r14 + 4u;
        c.r[0] = 0x00020000u;
        c.r[1] = ld32(r14 + 4u);
        native_jsr(c, 0x0607430Au, thor::game::P77_4_FUNC_0606DD04);
        st16(r13 + 6u, static_cast<uint16_t>(ld16(r13 + 6u) | ((c.r[0] << 8) & 0xFF00u)));
        st32(r10 + 4u, ld32(r14 + 4u) + thor::game::P77_4_VRAM_25E00000);
    }
}

} // namespace thor::probe

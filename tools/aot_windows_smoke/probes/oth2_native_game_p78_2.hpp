#pragma once
/**
 * @file oth2_native_game_p78_2.hpp
 * @brief Direct-call native override for P78 Packet-2 function `0x06007BF0`.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p78_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06007BF0` (actor VDP1 sprite command emitter).
inline void native_06007BF0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[4];
    c.r[15] -= 124u; // 36u saved regs + 88u local stack frame
    const uint32_t sp = c.r[15];

    uint32_t r5 = 0u;
    if (static_cast<int8_t>(ld8(r13 + 92u)) == 3) {
        r5 = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 84u)) + 1);
        st8(sp + 64u, 1u);
    } else {
        r5 = static_cast<uint32_t>(static_cast<int8_t>(ld8(r13 + 92u)) + static_cast<int16_t>(ld16(r13 + 84u)));
        st8(sp + 64u, 0u);
    }

    uint32_t r9 = ld32(r13 + 0xACu);
    const int16_t half_h = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 24u)) - static_cast<int16_t>(ld16(r13 + 42u))) >> 1);
    st16(sp + 8u, static_cast<uint16_t>(half_h));

    const uint8_t b6 = ld8(r13 + 6u);
    st8(sp + 52u, b6 & 1u);
    st8(sp + 72u, b6 & 2u);
    st8(sp + 68u, b6 & 32u);
    st8(sp + 76u, b6 & 8u);

    if (ld32(r13 + 0xC8u) == 0u && ld32(r13 + 0xCCu) == 0u) {
        st8(sp + 40u, 0u);
    } else {
        st8(sp + 40u, (b6 & 16u) ? 0xFFu : 1u);
    }

    const uint16_t sx = ld16(r13 + 88u);
    const uint16_t sy = ld16(r13 + 90u);
    st16(sp + 48u, sx);
    st16(sp + 44u, sy);
    st8(sp + 84u, (sx == 0x0100u && sy == 0x0100u) ? 0u : 1u);

    st16(sp + 4u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r13 + 16u)) - static_cast<int16_t>(ld16(P78_2_ADDR_06096A60))));
    const int16_t z_half = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 24u))) >> 1);
    const int32_t r10 = static_cast<int16_t>(ld16(r13 + 20u)) - z_half - static_cast<int16_t>(ld16(P78_2_ADDR_06096A64));

    st8(sp + 56u, ld8(r9 + 1u));
    st16(sp + 16u, ld16(r13 + 122u));
    r9 += 6u;
    if (static_cast<int16_t>(r5) != static_cast<int16_t>(ld16(r13 + 86u))) {
        st8(sp + 80u, 1u);
        st16(r13 + 86u, static_cast<uint16_t>(r5));
        c.r[4] = r13;
        c.r[5] = r5;
        c.r[6] = static_cast<uint32_t>(static_cast<int8_t>(ld8(r13 + 92u)));
        native_jsr(c, 0x06007D2Eu, P78_2_FUNC_06008278);
    } else {
        st8(sp + 80u, 0u);
    }

    auto scale_call = [&](uint32_t ret_pc, uint32_t arg4, uint32_t arg5) -> int16_t {
        c.r[4] = arg4;
        c.r[5] = arg5;
        native_jsr(c, ret_pc, P78_2_FUNC_0600406C);
        return static_cast<int16_t>(c.r[0]);
    };

    for (;;) {
        SH2_POLL(c);
        const int8_t rem = static_cast<int8_t>(ld8(sp + 56u)) - 1;
        st8(sp + 56u, static_cast<uint8_t>(rem));
        if (rem < 0) {
            break;
        }

        st16(sp + 60u, ld16(r9));
        uint8_t b20 = ld8(r9 + 2u);
        st8(sp + 32u, ld8(r9 + 3u));
        st16(sp, ld16(r9 + 4u));
        int16_t w6 = static_cast<int16_t>(ld16(r9 + 6u));
        const uint8_t r6 = b20 & 0xC0u;
        b20 &= 0x3Fu;
        st8(sp + 20u, b20);
        const int16_t w_raw = static_cast<int16_t>(ld16(sp));
        const int16_t r5w = w_raw & 0x000Fu;
        const int32_t r7 = w6 & 2;
        st8(sp + 36u, static_cast<uint8_t>(w6 & 1));
        st16(sp, static_cast<uint16_t>(w_raw >> 4));
        const int32_t r11 = w6 >> 2;

        uint32_t colr = 0u;
        if (ld8(sp + 68u) != 0u) {
            colr = static_cast<uint32_t>((r5w << 4) + static_cast<int16_t>(ld16(r13 + 124u)));
        } else if (r5w != 0) {
            colr = static_cast<uint32_t>((r5w << 4) + 0x0200);
        } else {
            colr = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 124u)));
        }
        colr += (r7 != 0) ? 0x3000u : (static_cast<uint32_t>(ld8(r13 + 93u)) << 8);

        const uint32_t cmd = ld32(P78_2_ADDR_0609650C);
        st16(cmd + 4u, ld8(sp + 72u) ? 0x00A0u : 0x0080u);
        st16(cmd + 6u, static_cast<uint16_t>(colr));

        const uint16_t v16 = ld16(sp + 16u);
        st16(cmd + 8u, ld8(sp + 52u) ? v16 : static_cast<uint16_t>(v16 + ld16(sp + 60u)));
        st16(cmd + 10u, p78_2_pack_vdp1_size(b20, ld8(sp + 32u)));
        const int32_t x_span = static_cast<int32_t>(b20) << 3;
        st32(sp + 12u, static_cast<uint32_t>(x_span));
        st32(sp + 28u, static_cast<uint32_t>(r6));

        int16_t r11_y = 0;
        const int16_t base_x = static_cast<int16_t>(ld16(sp + 4u));
        const int16_t h8 = static_cast<int16_t>(ld16(sp + 8u));
        if (ld8(sp + 84u) != 0u) {
            const uint32_t sx_w = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp + 48u)));
            const uint32_t sy_w = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp + 44u)));
            const int16_t s0 = static_cast<int16_t>(scale_call(0x06007E7Cu, static_cast<uint32_t>(x_span + static_cast<int16_t>(ld16(sp))), sx_w) - 1);
            st16(sp + 12u, static_cast<uint16_t>(s0));
            const int16_t s1 = static_cast<int16_t>(scale_call(0x06007E90u, static_cast<uint32_t>(static_cast<uint32_t>(ld8(sp + 32u)) + r11), sy_w) - 1);
            st16(sp + 24u, static_cast<uint16_t>(s1));
            const int16_t s2 = scale_call(0x06007EA0u, static_cast<uint32_t>(static_cast<int16_t>(ld16(sp))), sx_w);
            st16(sp, static_cast<uint16_t>(s2));
            r11_y = scale_call(0x06007EACu, static_cast<uint32_t>(r11), sy_w);

            if (ld8(sp + 64u) != 0u) {
                st16(cmd + 0u, static_cast<uint16_t>(((static_cast<int32_t>(r6) ^ 64) >> 2) + 1));
                st16(cmd + 12u, static_cast<uint16_t>(base_x - s0));
                st16(cmd + 20u, static_cast<uint16_t>(base_x - s2));
            } else {
                st16(cmd + 0u, static_cast<uint16_t>((static_cast<int32_t>(r6) >> 2) + 1));
                st16(cmd + 12u, static_cast<uint16_t>(base_x + s2));
                st16(cmd + 20u, static_cast<uint16_t>(base_x + s0));
            }
            if (ld8(sp + 36u) != 0u) {
                st16(cmd + 14u, static_cast<uint16_t>(h8 + r10 + r11_y));
                st16(cmd + 22u, static_cast<uint16_t>(h8 + r10 + s1));
            } else {
                st16(cmd + 14u, static_cast<uint16_t>(r10 + r11_y));
                st16(cmd + 22u, static_cast<uint16_t>(r10 + s1));
            }
        } else {
            if (ld8(sp + 64u) != 0u) {
                st16(cmd + 0u, static_cast<uint16_t>((static_cast<int32_t>(r6) ^ 64) >> 2));
                st16(cmd + 12u, static_cast<uint16_t>(base_x - x_span - static_cast<int16_t>(ld16(sp)) + 1));
            } else {
                st16(cmd + 0u, static_cast<uint16_t>(static_cast<int32_t>(r6) >> 2));
                st16(cmd + 12u, static_cast<uint16_t>(base_x + static_cast<int16_t>(ld16(sp))));
            }
            r11_y = static_cast<int16_t>(r11);
            st16(cmd + 14u, static_cast<uint16_t>(ld8(sp + 36u) ? (r10 + r11_y + h8) : (r10 + r11_y)));
        }

        if (ld8(sp + 52u) != 0u) {
            const uint16_t area = static_cast<uint16_t>(static_cast<uint32_t>(b20) * static_cast<uint32_t>(ld8(sp + 32u)));
            if (ld8(sp + 80u) == 1u && ld16(P78_2_ADDR_0609651E) < 0x0200u) {
                const uint32_t dst_p = ld32(P78_2_ADDR_06096510);
                st32(dst_p, ld32(r13 + 0x98u) + (static_cast<uint32_t>(ld16(sp + 60u)) << 3));
                st16(dst_p + 4u, ld16(sp + 16u));
                st16(dst_p + 6u, static_cast<uint16_t>(static_cast<int32_t>(area) >> 3));
                st16(P78_2_ADDR_0609651E, ld16(P78_2_ADDR_0609651E) + 1u);
                st32(P78_2_ADDR_06096510, dst_p + 8u);
            }
            st16(sp + 16u, static_cast<uint16_t>(ld16(sp + 16u) + (static_cast<int32_t>(area) >> 1)));
        }

        if (ld8(sp + 76u) != 0u && h8 != 0 && (ld32(r13 + 0xB8u) & 0x80000000u) == 0u) {
            const uint32_t c_ptr = ld32(P78_2_ADDR_0609650C);
            for (int i = 0; i < 4; ++i) {
                st32(c_ptr + 32u + static_cast<uint32_t>(i) * 8u, ld32(c_ptr + static_cast<uint32_t>(i) * 8u));
                st32(c_ptr + 36u + static_cast<uint32_t>(i) * 8u, ld32(c_ptr + 4u + static_cast<uint32_t>(i) * 8u));
            }
            st16(c_ptr + 14u, static_cast<uint16_t>(r10 + r11_y + h8));
            st16(c_ptr + 22u, static_cast<uint16_t>(static_cast<int16_t>(ld16(sp + 24u)) + r10 + h8));
            if (ld8(sp + 40u) != 0u) {
                st16(c_ptr + 4u, ld16(c_ptr + 4u) | 0x8000u);
            } else {
                st16(c_ptr + 4u, (ld16(c_ptr + 4u) & 0xFFC7u) | 8u);
                st16(c_ptr + 6u, 0x0800u);
            }
            if (ld16(P78_2_ADDR_0609651C) < 0x01CCu) {
                st32(P78_2_ADDR_0609650C, c_ptr + 32u);
                st16(P78_2_ADDR_0609651C, ld16(P78_2_ADDR_0609651C) + 1u);
            }
        }

        if (ld8(sp + 36u) != 0u) {
            const uint32_t c_ptr = ld32(P78_2_ADDR_0609650C);
            for (int i = 0; i < 4; ++i) {
                st32(c_ptr + 32u + static_cast<uint32_t>(i) * 8u, ld32(c_ptr + static_cast<uint32_t>(i) * 8u));
                st32(c_ptr + 36u + static_cast<uint32_t>(i) * 8u, ld32(c_ptr + 4u + static_cast<uint32_t>(i) * 8u));
            }
            const int8_t s40 = static_cast<int8_t>(ld8(sp + 40u));
            if (s40 != 0) {
                if (s40 > 0) {
                    st16(c_ptr + 0u, ld16(c_ptr + 0u) | 0x1000u);
                    st16(c_ptr + 4u, ld16(c_ptr + 4u) | 0x8000u);
                } else {
                    st16(c_ptr + 0u, ld16(c_ptr + 0u) | 0x5000u);
                }
                const int16_t w44 = static_cast<int16_t>(ld16(r13 + 44u));
                st16(c_ptr + 46u, static_cast<uint16_t>(r10 + r11_y + (w44 >> 1)));
                st16(c_ptr + 54u, static_cast<uint16_t>(static_cast<int16_t>(ld16(sp + 24u)) + r10 + (w44 >> 1)));
            } else {
                st16(c_ptr + 0u, ld16(c_ptr + 0u) | 0x5000u);
            }
            st16(c_ptr + 2u, p78_2_vdp1_link_next(c_ptr));
            if (ld16(P78_2_ADDR_0609651C) < 0x01CCu) {
                st32(P78_2_ADDR_0609650C, c_ptr + 32u);
                st16(P78_2_ADDR_0609651C, ld16(P78_2_ADDR_0609651C) + 1u);
            }
            if (ld32(P78_2_ADDR_06093210) == 0u) {
                st32(P78_2_ADDR_06093210, ld32(P78_2_ADDR_0609650C));
            } else {
                const uint32_t prev = ld32(P78_2_ADDR_06093214);
                st16(prev + 0u, ld16(prev + 0u) | 0x1000u);
                st16(prev + 2u, p78_2_vdp1_link_curr(ld32(P78_2_ADDR_0609650C)));
            }
            const uint32_t cur = ld32(P78_2_ADDR_0609650C);
            st16(cur + 4u, (ld16(cur + 4u) & 0xFFC7u) | 8u);
            st16(cur + 6u, 0x0800u);
            st32(P78_2_ADDR_06093214, cur);
            if ((ld32(r13 + 0xB8u) & 0x80000000u) != 0u) {
                st16(cur + 0u, ld16(cur + 0u) | 0x4000u);
            }
        }

        r9 += 8u;
        if (ld16(P78_2_ADDR_0609651C) < 0x01CCu) {
            st32(P78_2_ADDR_0609650C, ld32(P78_2_ADDR_0609650C) + 32u);
            st16(P78_2_ADDR_0609651C, ld16(P78_2_ADDR_0609651C) + 1u);
        }
    }

    c.r[15] += 124u;
}

} // namespace thor::probe

#pragma once
/**
 * @file oth2_native_game_p76_1.hpp
 * @brief Direct-call native overrides for P76 Packet-1 game functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x002E95AA`, `0x06023C24`, `0x002E50D0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p76_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x002E95AA`.
inline void native_002E95AA(SH2Context& c) {
    const uint32_t r12 = c.r[4];
    const uint32_t r13 = c.r[5];
    const uint32_t r14 = (r12 & 0xFFu) + 3u;
    const uint32_t r9 = thor::game::P76_1_ADDR_2FDF3C;
    const uint32_t r8 = thor::game::P76_1_ADDR_2FDF44;
    c.r[15] -= 16u;
    st32(c.r[15], thor::game::P76_1_ADDR_8870C);
    auto call_73fc = [&](uint32_t pc, uint32_t str_a, uint32_t r5v, uint32_t r6v, uint32_t r7v) {
        c.r[15] -= 4u; st32(c.r[15], r14);
        c.r[7] = r7v; c.r[6] = r6v; c.r[5] = r5v; c.r[4] = str_a;
        native_jsr(c, pc, thor::game::P76_1_FUNC_002E73FC);
        c.r[15] += 4u;
    };
    if (ld32(r8) == 0xFFFFFFFFu) {
        call_73fc(0x002E95DEu, thor::game::P76_1_ADDR_STR_CD98, 36u, r13, 7u);
        st8(r9 + (r12 & 0xFFu), 1u);
        c.r[15] += 16u; return;
    }
    const uint32_t r11 = r13 + 9u;
    c.r[4] = r12; native_jsr(c, 0x002E962Eu, thor::game::P76_1_FUNC_002EAB5C);
    if (c.r[0] == 1u) {
        c.r[4] = r12; native_jsr(c, 0x002E963Cu, thor::game::P76_1_FUNC_002EA75C);
        const uint32_t res = c.r[0];
        if (res != 0u) {
            if (res == 1u) {
                call_73fc(0x002E965Cu, thor::game::P76_1_ADDR_STR_CD7F, 20u, r13, 7u);
            } else {
                call_73fc(0x002E97EEu, thor::game::P76_1_ADDR_STR_CD53, 20u, r13, 7u);
                call_73fc(0x002E97FCu, thor::game::P76_1_ADDR_STR_CD6E, 20u, r11, 7u);
            }
            st8(r9 + (r12 & 0xFFu), 1u);
            c.r[15] += 16u; return;
        }
        if (ld32(thor::game::P76_1_ADDR_88688) == 101u) {
            call_73fc(0x002E9696u, thor::game::P76_1_ADDR_STR_CCD1, 20u, r13, 7u);
            call_73fc(0x002E96A4u, thor::game::P76_1_ADDR_STR_CD25, 60u, r13, 7u);
            call_73fc(0x002E96B2u, thor::game::P76_1_ADDR_STR_CD2D, 127u, r13, 7u);
            call_73fc(0x002E96C0u, thor::game::P76_1_ADDR_STR_CCD6, 0x00C0u, r13, 7u);
            call_73fc(0x002E96CEu, thor::game::P76_1_ADDR_STR_CCDC, 0x0108u, r13, 7u);
            const uint32_t obj = ld32(c.r[15]);
            c.r[15] -= 4u; st32(c.r[15], r14);
            c.r[15] -= 4u; st32(c.r[15], 7u);
            c.r[7] = r13 + 8u; c.r[6] = 28u; c.r[5] = 3u; c.r[4] = ld8(obj + 97u);
            native_jsr(c, 0x002E96EAu, thor::game::P76_1_FUNC_002E74D8);
            c.r[15] += 8u;
            uint32_t bits = 0u;
            const uint8_t m = ld8(thor::game::P76_1_ADDR_886F2);
            for (int8_t r5 = 1; r5 <= 32; r5 = static_cast<int8_t>(r5 << 1)) {
                SH2_POLL(c);
                if ((m & static_cast<uint8_t>(r5)) != 0u) { ++bits; }
            }
            c.r[15] -= 4u; st32(c.r[15], r14);
            c.r[15] -= 4u; st32(c.r[15], 7u);
            c.r[7] = r13 + 8u; c.r[6] = 84u; c.r[5] = 1u; c.r[4] = bits;
            native_jsr(c, 0x002E9718u, thor::game::P76_1_FUNC_002E74D8);
            c.r[15] += 8u;
            int32_t sum = 0;
            uint32_t p5 = thor::game::P76_1_ADDR_886FC;
            for (int8_t r6 = 0; r6 < 6; r6 = static_cast<int8_t>(r6 + 3)) {
                SH2_POLL(c);
                sum += static_cast<int8_t>(ld8(p5)) + static_cast<int8_t>(ld8(p5 + 1u)) + static_cast<int8_t>(ld8(p5 + 2u));
                p5 += 3u;
            }
            c.r[15] -= 4u; st32(c.r[15], r14);
            c.r[15] -= 4u; st32(c.r[15], 7u);
            c.r[7] = r13 + 8u; c.r[6] = 0x0090u; c.r[5] = 2u; c.r[4] = static_cast<uint32_t>(sum);
            native_jsr(c, 0x002E974Au, thor::game::P76_1_FUNC_002E74D8);
            c.r[15] += 8u;
            c.r[5] = c.r[15] + 4u; c.r[4] = ld32(thor::game::P76_1_ADDR_88684);
            native_jsr(c, 0x002E9754u, thor::game::P76_1_FUNC_002E985C);
            call_73fc(0x002E9764u, c.r[15] + 4u, 0x00BCu, r13 + 8u, 1u);
            c.r[5] = c.r[15] + 4u; c.r[4] = r12;
            native_jsr(c, 0x002E9770u, thor::game::P76_1_FUNC_002EAC14);
            if (c.r[0] == 0u) {
                call_73fc(0x002E9784u, c.r[15] + 4u, 0x00F0u, r13 + 8u, 7u);
            }
            st8(r9 + (r12 & 0xFFu), 0u);
            c.r[15] += 16u; return;
        }
        call_73fc(0x002E965Cu, thor::game::P76_1_ADDR_STR_CD53, 20u, r13, 7u);
        call_73fc(0x002E966Au, thor::game::P76_1_ADDR_STR_CD6E, 20u, r11, 7u);
        c.r[15] += 16u; return;
    }
    if (ld32(r8) != 0u) {
        call_73fc(0x002E9818u, thor::game::P76_1_ADDR_STR_CD13, 20u, r13, 7u);
        st32(r8, ld32(r8) - 1u);
    } else {
        call_73fc(0x002E9830u, thor::game::P76_1_ADDR_STR_CCE1, 20u, r13, 7u);
        call_73fc(0x002E983Eu, thor::game::P76_1_ADDR_STR_CCFE, 20u, r11, 7u);
    }
    st8(r9 + (r12 & 0xFFu), 1u);
    c.r[15] += 16u;
}

/// @brief Native override for `0x06023C24`.
inline void native_06023C24(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + 0x00D4u;
    const uint32_t r8_89164 = thor::game::P76_1_ADDR_89164;
    if (ld8(obj + 30u) == 2u) { return; }
    const uint32_t r11_be = thor::game::P76_1_ADDR_917BE;
    bool skip_body = false;
    if (ld8(obj + 30u) == 1u) {
        st8(obj + 30u, 0u);
        native_jsr(c, 0x06023C5Eu, thor::game::P76_1_FUNC_0601844C);
        st8(r11_be, 1u); st8(thor::game::P76_1_ADDR_917BF, 0u);
        st16(obj + 76u, 18u); st16(obj + 126u, 0u);
        const uint8_t bff = ld8(thor::game::P76_1_ADDR_886FF);
        st8(obj + 97u, bff);
        st16(obj + 108u, static_cast<uint16_t>(thor::game::p76_1_scale_byte97(bff)));
        st16(obj + 118u, 16u);
        st16(sub + 20u, 0u); st16(sub + 22u, 0u);
        st32(obj + 52u, 0xFF000000u); st16(sub + 40u, 0u);
        if (ld8(thor::game::P76_1_ADDR_96523) == 2u) {
            c.r[6] = 32u; c.r[5] = 113u; c.r[4] = obj;
            native_jsr(c, 0x06023CB0u, thor::game::P76_1_FUNC_06013924);
        }
        skip_body = true;
    } else if (ld8(thor::game::P76_1_ADDR_88B00) != 0u) {
        st8(thor::game::P76_1_ADDR_88B00, 0u);
        st8(r11_be, 0u);
        native_jsr(c, 0x06023CC4u, thor::game::P76_1_FUNC_0601844C);
        st16(obj + 88u, 0x0100u); st16(obj + 90u, 0x0100u);
        c.r[4] = obj; native_jsr(c, 0x06023CD4u, thor::game::P76_1_FUNC_06023F24);
        st16(sub + 40u, 0u); st8(obj + 98u, 0u);
        skip_body = true;
    } else if (ld8(obj + 98u) != 0u) {
        st16(obj + 80u, static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + 80u)) + 1));
        st8(obj + 98u, ld8(obj + 98u) - 1u);
        skip_body = true;
    }
    if (!skip_body) {
        if (ld8(obj + 30u) == 0u) {
            st8(obj + 97u, ld8(thor::game::P76_1_ADDR_886FF));
            if (ld8(r11_be) == 0u && ld8(obj + 97u) >= 4u) {
                c.r[4] = 0x008Fu; native_jsr(c, 0x06023D4Eu, thor::game::P76_1_FUNC_0601813A);
                if (c.r[0] == 0u) { c.r[4] = 0x00CBu; native_jsr(c, 0x06023D5Au, thor::game::P76_1_FUNC_06005CB6); }
            }
            if ((ld8(obj + 6u) & 64u) != 0u) { st8(r8_89164 + 6u, ld8(r8_89164 + 6u) | 64u); }
            else { st8(r8_89164 + 6u, ld8(r8_89164 + 6u) & 191u); }
            c.r[5] = 4u; c.r[4] = obj; native_jsr(c, 0x06023D74u, thor::game::P76_1_FUNC_0601870A);
            native_jsr(c, 0x06023D7Cu, thor::game::P76_1_FUNC_0601847C);
            const uint32_t act = c.r[0];
            if (act == 1u && ld8(r11_be) == 0u) {
                c.r[4] = obj; native_jsr(c, 0x06023D9Au, thor::game::P76_1_FUNC_06024760);
                if (c.r[0] != 0u) {
                    c.r[4] = 0x00A0u; native_jsr(c, 0x06023DA6u, thor::game::P76_1_FUNC_060186F0);
                } else {
                    c.r[6] = 10u; c.r[5] = 3u; c.r[4] = obj; native_jsr(c, 0x06023DB2u, thor::game::P76_1_FUNC_0600B204);
                    c.r[6] = 32u; c.r[5] = 68u; c.r[4] = obj; native_jsr(c, 0x06023DBAu, thor::game::P76_1_FUNC_06013924);
                }
                st8(r11_be, 1u);
            } else if (act == 2u && ld8(r11_be) == 0u) {
                st8(r11_be, 1u);
                c.r[4] = obj; native_jsr(c, 0x06023DCAu, thor::game::P76_1_FUNC_0602403A);
                if (c.r[0] == 0u) {
                    c.r[6] = 10u; c.r[5] = 3u; c.r[4] = obj; native_jsr(c, 0x06023DD6u, thor::game::P76_1_FUNC_0600B204);
                    c.r[6] = 32u; c.r[5] = 68u; c.r[4] = obj; native_jsr(c, 0x06023DDEu, thor::game::P76_1_FUNC_06013924);
                }
            } else if (act == 4u && ld8(r11_be) == 0u) {
                st8(r11_be, 1u); st8(obj + 7u, ld8(obj + 7u) | 8u);
                st32(obj + 48u, 0u); st8(obj + 92u, 0u);
                c.r[6] = 15u; c.r[5] = 18u; c.r[4] = obj; native_jsr(c, 0x06023DFEu, thor::game::P76_1_FUNC_0600B204);
            } else if (act == 6u && ld8(r11_be) == 0u && ld8(obj + 97u) > 3u && ld16(sub + 40u) == 0u) {
                c.r[4] = 0x00F0u; native_jsr(c, 0x06023E46u, thor::game::P76_1_FUNC_0601936A);
                st32(sub + 4u, c.r[0]);
                if (c.r[0] != 0u) {
                    c.r[4] = 0x0320u; native_jsr(c, 0x06023E54u, thor::game::P76_1_FUNC_060186F0);
                    st8(r11_be, 1u); st8(obj + 92u, 0u);
                    c.r[6] = 20u; c.r[5] = 26u; c.r[4] = obj; native_jsr(c, 0x06023E62u, thor::game::P76_1_FUNC_0600B204);
                }
            }
            if (ld8(thor::game::P76_1_ADDR_917BF) == 1u && ld8(r11_be) == 0u) {
                st8(r11_be, 1u); st8(thor::game::P76_1_ADDR_88B02, 0u);
                c.r[6] = 0u; c.r[5] = 12u; c.r[4] = obj; native_jsr(c, 0x06023E80u, thor::game::P76_1_FUNC_0600B204);
            }
            for (uint32_t off : {30u, 32u, 36u, 38u}) {
                const uint16_t w = ld16(sub + off);
                if (w != 0u) { st16(sub + off, static_cast<uint16_t>(static_cast<int16_t>(w) - 1)); }
            }
        }
        const uint32_t fn = ld32(thor::game::P76_1_ADDR_85234 + (static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + 126u))) << 2));
        c.r[4] = obj; native_jsr(c, 0x06023ECAu, fn);
        if (ld8(obj + 30u) == 0u && ld16(sub + 20u) != 0u) {
            c.r[5] = 8u; c.r[4] = obj; native_tail_jmp(c, thor::game::P76_1_FUNC_060240BC); return;
        }
    }
}

/// @brief Native override for `0x002E50D0`.
inline void native_002E50D0(SH2Context& c) {
    const uint32_t p_str = thor::game::P76_1_ADDR_2FDF48;
    const uint32_t p_4e = thor::game::P76_1_ADDR_2FDF4E;
    const uint32_t p_50 = thor::game::P76_1_ADDR_2FDF50;
    const uint32_t p_4f = thor::game::P76_1_ADDR_2FDF4F;
    const uint32_t p_4c = thor::game::P76_1_ADDR_2FDF4C;
    const uint32_t p_e8 = thor::game::P76_1_ADDR_2FD4E8;
    const uint32_t p_buf = thor::game::P76_1_ADDR_8C0D4;
    if (ld8(ld32(p_str)) == 0xFFu) { c.r[0] = 1u; return; }
    {
        const int8_t t = static_cast<int8_t>(static_cast<int8_t>(ld8(p_4e)) - 1);
        st8(p_4e, static_cast<uint8_t>(t));
        if (t != 0) { c.r[0] = 0u; return; }
    }
    st8(p_4e, (ld8(p_50) == 1u) ? 1u : 3u);
    uint32_t cur = p_buf;
    for (int32_t rem = 0x00FC; rem > 0; rem -= 4) {
        SH2_POLL(c);
        for (int k = 0; k < 4; ++k, cur += 8u) {
            if (ld16(cur) != 0u) {
                const int16_t y = static_cast<int16_t>(static_cast<int16_t>(ld16(cur + 6u)) - 1);
                st16(cur + 6u, static_cast<uint16_t>(y));
                if (y <= -16) { st16(cur, 0u); }
            }
        }
    }
    uint32_t r12 = 0u;
    const int8_t c4f = static_cast<int8_t>(static_cast<int8_t>(ld8(p_4f)) - 1);
    st8(p_4f, static_cast<uint8_t>(c4f));
    if (c4f == 0) {
        c.r[15] -= 8u;
        for (;;) {
            SH2_POLL(c);
            const uint32_t sp = ld32(p_str);
            st32(p_str, sp + 1u);
            const uint8_t ch = ld8(sp);
            st8(c.r[15], ch);
            if (ch >= 33u && ch <= 126u) {
                native_jsr(c, 0x002E51CCu, thor::game::P76_1_FUNC_002E5460);
                const uint32_t slot = c.r[0];
                if (slot != 0u) {
                    if (ld8(p_e8) != 0u) {
                        c.r[5] = ch; c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(slot + 2u)));
                        native_jsr(c, 0x002E51E2u, thor::game::P76_1_FUNC_002E7918);
                        st16(slot, 2u);
                        c.r[6] = 0u; c.r[5] = c.r[15] + 4u; c.r[4] = ch;
                        native_jsr(c, 0x002E51F2u, thor::game::P76_1_FUNC_060070F4);
                        const int32_t w = static_cast<int8_t>(c.r[0] & 0xFFu);
                        st16(slot + 4u, static_cast<uint16_t>(r12 - ld8(c.r[15] + 4u)));
                        r12 += static_cast<uint32_t>(w);
                    } else {
                        c.r[6] = 7u; c.r[5] = ch; c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(slot + 2u)));
                        native_jsr(c, 0x002E520Eu, thor::game::P76_1_FUNC_002E776C);
                        st16(slot, 1u); st16(slot + 4u, static_cast<uint16_t>(r12)); r12 += 8u;
                    }
                    st16(slot + 6u, 0x0100u);
                }
            } else {
                if (ch == 0u) {
                    const uint8_t idx = static_cast<uint8_t>(ld8(p_4c) + 1u);
                    st8(p_4c, idx);
                    st32(p_str, ld32(thor::game::P76_1_ADDR_2FD4CC + (static_cast<uint32_t>(static_cast<int8_t>(idx)) << 2)));
                } else if (ch == 1u) {
                    st8(p_4f, static_cast<uint8_t>((static_cast<int32_t>(static_cast<int8_t>(ld8(p_e8))) << 2) + 11));
                    st16(thor::game::P76_1_ADDR_2FD4EA, static_cast<uint16_t>(ld16(thor::game::P76_1_ADDR_2FD4EA) + 1u));
                    c.r[15] += 8u; break;
                } else if (ch == 2u) { r12 = 40u; st8(p_e8, 0u); }
                else if (ch == 3u) { r12 = 0x0088u; st8(p_e8, 1u); }
                else if (ch == 4u) { st8(thor::game::P76_1_ADDR_2FDF51, 1u); }
                else if (ch == 32u) { r12 += 8u; }
            }
        }
        if (c4f != 0) {} // break above handles c.r[15] += 8u
        else { goto draw_sprites; }
    }
draw_sprites:
    native_jsr(c, 0x002E52BAu, thor::game::P76_1_FUNC_0600442E);
    cur = p_buf;
    for (int32_t rem = 0x00FC; rem > 0; rem -= 4) {
        SH2_POLL(c);
        for (int k = 0; k < 4; ++k, cur += 8u) {
            const uint16_t glyph = ld16(cur);
            if (glyph != 0u) {
                const uint32_t p = ld32(thor::game::P76_1_ADDR_9650C);
                st16(p, 0u); st16(p + 4u, 0x0080u); st16(p + 6u, 0x2200u);
                st16(p + 8u, static_cast<uint16_t>(ld16(cur + 2u) + 0x6000u));
                st16(p + 10u, static_cast<uint16_t>((glyph << 3) + 0x0100u));
                st16(p + 12u, ld16(cur + 4u)); st16(p + 14u, ld16(cur + 6u));
                const uint16_t cnt = ld16(thor::game::P76_1_ADDR_9651C);
                if (static_cast<int16_t>(cnt) < 0x01CC) {
                    st32(thor::game::P76_1_ADDR_9650C, p + 32u);
                    st16(thor::game::P76_1_ADDR_9651C, static_cast<uint16_t>(cnt + 1u));
                }
            }
        }
    }
    native_jsr(c, 0x002E5446u, thor::game::P76_1_FUNC_0600444E);
    c.r[0] = 0u;
}

/// @brief Dispatch Batch P76 Packet-1 native overrides.
inline bool handle_p76_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E95AAu: native_002E95AA(c); return true;
        case 0x06023C24u: native_06023C24(c); return true;
        case 0x002E50D0u: native_002E50D0(c); return true;
        default: return false;
    }
}

} // namespace thor::probe

#pragma once
/**
 * @file oth2_native_game_p73_3.hpp
 * @brief Direct-call native overrides for P73 Packet-3 game functions (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06038E8E`, `0x0601181C`, `0x0603245C`, `0x06065380`, `0x0600AF04`,
 * `0x060394D8`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p73_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06038E8E`.
inline void p73_3_f_06038E8E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P73_3_OFF_OBJ_WORD80)) < 0) {
        const uint32_t target = 16u + (static_cast<uint32_t>(ld8(sub + 4u)) & 1u);
        if (ld16(obj + thor::game::P73_3_OFF_OBJ_STATE76) != target) {
            c.r[5] = target; c.r[4] = obj;
            native_jsr(c, 0x06038ED6u, thor::game::P73_3_FUNC_0600B1E6);
        }
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 6u))));
        c.r[6] = ld32(sub + 8u);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 12u))));
        c.r[4] = obj;
        native_jsr(c, 0x06038EE6u, thor::game::P73_3_FUNC_0601B6EC);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 12u))));
        native_jsr(c, 0x06038EEEu, thor::game::P73_3_FUNC_0601B18C);
        st8(obj + thor::game::P73_3_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06038F16u, thor::game::P73_3_FUNC_06037C6E);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06038F1Eu, thor::game::P73_3_FUNC_06038814);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE5C))));
    c.r[4] = obj;
    native_jsr(c, 0x06038F2Cu, thor::game::P73_3_FUNC_0601ACF8);
    const int8_t probe = static_cast<int8_t>(c.r[0] & 0xFFu);
    st8(sub + 5u, static_cast<uint8_t>(probe));
    if (probe < -3 || probe > 5) {
        return;
    }
    const bool bounce = (probe == -3 || probe == 2)
        || ((probe >= 3) && (ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE5) & 4u) != 0u);
    if (bounce) {
        c.r[4] = obj;
        native_jsr(c, 0x06038F62u, thor::game::P73_3_FUNC_06038164);
        if (c.r[0] != 0u) {
            return;
        }
    }
    c.r[5] = (static_cast<uint32_t>(ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE61)) >> 1) + 7u;
    c.r[4] = obj;
    native_jsr(c, 0x06038F74u, thor::game::P73_3_FUNC_060380F0);
    const uint16_t w82 = ld16(obj + thor::game::P73_3_OFF_OBJ_WORD52);
    if (w82 == 20u || w82 == 44u) {
        if ((ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE5) & 4u) != 0u) {
            c.r[6] = 30u; c.r[5] = 94u; c.r[4] = obj;
            native_jsr(c, 0x06038F94u, thor::game::P73_3_FUNC_06013924);
        }
    } else {
        st32(obj + thor::game::P73_3_OFF_OBJ_POS_X32,
            ld32(obj + thor::game::P73_3_OFF_OBJ_POS_X32) + ld32(obj + thor::game::P73_3_OFF_OBJ_VEL_X32));
        st32(obj + thor::game::P73_3_OFF_OBJ_POS_Y32,
            ld32(obj + thor::game::P73_3_OFF_OBJ_POS_Y32) + ld32(obj + thor::game::P73_3_OFF_OBJ_VEL_Y32));
    }
    if ((ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P73_3_OFF_OBJ_WORD80) - 1u);
        st16(obj + thor::game::P73_3_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer <= 0) {
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P73_3_FUNC_06038290);
        }
    }
}

/// @brief Native override for `0x0601181C`.
inline void p73_3_f_0601181C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sp = c.r[15] - 28u;
    c.r[15] = sp;
    const uint32_t r13 = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P73_3_OFF_OBJ_WORD5A))));
    if (ld16(obj + thor::game::P73_3_OFF_OBJ_WORD52) == 4u
        && (ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE5) & 4u) != 0u
        && ld8(0x060886F4u) != 0u) {
        st8(0x060886F4u, static_cast<uint8_t>(ld8(0x060886F4u) - 1u));
        const uint32_t dir4 = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE5C)))) << 2;
        const uint32_t dir2 = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE5C)))) << 1;
        c.r[5] = r13; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(0x06082526u + dir4)))) << 8;
        native_jsr(c, 0x06011862u, thor::game::P73_3_FUNC_06004076);
        st32(sp + 16u, c.r[0]);
        c.r[5] = r13; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(0x06082528u + dir4)))) << 8;
        native_jsr(c, 0x06011874u, thor::game::P73_3_FUNC_06004076);
        st32(sp + 20u, c.r[0]);
        c.r[5] = r13; c.r[4] = 0x00040000u;
        native_jsr(c, 0x0601187Cu, thor::game::P73_3_FUNC_06004076);
        st32(sp + 24u, c.r[0]);
        c.r[5] = r13; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(0x06082536u + dir2)))) << 16;
        native_jsr(c, 0x06011892u, thor::game::P73_3_FUNC_06004076);
        st32(sp + 4u, c.r[0]);
        c.r[5] = r13; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(0x06082537u + dir2)))) << 16;
        native_jsr(c, 0x060118A4u, thor::game::P73_3_FUNC_06004076);
        st32(sp + 8u, c.r[0]);
        c.r[5] = r13; c.r[4] = 0x00580000u;
        native_jsr(c, 0x060118ACu, thor::game::P73_3_FUNC_06004076);
        st32(sp + 12u, c.r[0]);
        uint32_t child = 0x06089050u;
        bool ok = true;
        if (ld16(child) != 0u) {
            native_jsr(c, 0x060118BCu, thor::game::P73_3_FUNC_060138C0);
            child = c.r[0];
            ok = (child != 0u);
        }
        if (ok) {
            const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(ld8(0x06088707u)))) << 1;
            c.r[15] = sp - 16u;
            st32(sp - 4u, sp + 4u);
            st32(sp - 8u, sp + 16u);
            st32(sp - 12u, obj + 16u);
            st32(sp - 16u, 60u);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(0x06083060u + idx))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(0x06083058u + idx))));
            c.r[5] = obj;
            c.r[4] = child;
            native_jsr(c, 0x060118ECu, thor::game::P73_3_FUNC_06013A86);
            c.r[15] = sp;
            st16(child + thor::game::P73_3_OFF_OBJ_WORD58, ld16(obj + thor::game::P73_3_OFF_OBJ_WORD5A));
            st16(child + thor::game::P73_3_OFF_OBJ_WORD5A, ld16(obj + thor::game::P73_3_OFF_OBJ_WORD5A));
        }
    }
    if ((ld32(obj + thor::game::P73_3_OFF_OBJ_FLAGS8) & 1u) != 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x06011908u, thor::game::P73_3_FUNC_06010094);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) == 0) {
            c.r[6] = 4u; c.r[5] = 4u; c.r[4] = obj;
            native_jsr(c, 0x06011918u, thor::game::P73_3_FUNC_0600B204);
            const bool alt = (ld32(obj + 0x00BCu) & 0x20000000u) != 0u
                && ld32(obj + thor::game::P73_3_OFF_OBJ_FIELD12) == 0u;
            c.r[6] = 32u; c.r[5] = alt ? 25u : 44u; c.r[4] = obj;
            native_jsr(c, 0x0601197Eu, thor::game::P73_3_FUNC_06013924);
            st8(0x06088B0Eu, 0u);
        }
    } else {
        c.r[4] = obj;
        native_jsr(c, 0x0601198Cu, thor::game::P73_3_FUNC_06012E92);
    }
    c.r[15] = sp + 28u;
}

/// @brief Native override for `0x0603245C`.
inline void p73_3_f_0603245C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P73_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 8u; c.r[4] = obj;
        native_jsr(c, 0x06032482u, thor::game::P73_3_FUNC_0600B1E6);
        st8(obj + thor::game::P73_3_OFF_OBJ_BYTE5C, ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE65) ^ 2u);
        if (static_cast<int32_t>(ld32(obj + thor::game::P73_3_OFF_OBJ_VEL_Z)) <= 0) {
            st32(obj + thor::game::P73_3_OFF_OBJ_VEL_Z, 0x0003C000u);
        }
        st8(sub, ld8(sub) & 0xFDu);
        st8(obj + thor::game::P73_3_OFF_OBJ_BYTE7, (ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE7) & 0xF7u) | 16u);
        return;
    }
    if (ld16(obj + thor::game::P73_3_OFF_OBJ_WORD80) != 0u) {
        st16(obj + thor::game::P73_3_OFF_OBJ_WORD8A, 0u);
        const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P73_3_OFF_OBJ_WORD80) - 1u);
        st16(obj + thor::game::P73_3_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer <= 0) {
            const bool has_hp = (ld16(obj + thor::game::P73_3_OFF_OBJ_WORD72) != 0u);
            const uint8_t lv = ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE61);
            if (lv > 5u) {
                c.r[6] = 0x060856ECu; c.r[5] = has_hp ? 0u : 10u; c.r[4] = obj;
                native_jsr(c, 0x060324F8u, thor::game::P73_3_FUNC_0601BF98);
                if (has_hp) {
                    st16(obj + thor::game::P73_3_OFF_OBJ_WORD80, static_cast<uint16_t>(30 - static_cast<int32_t>(lv) * 4));
                    st8(obj + thor::game::P73_3_OFF_OBJ_BYTE7, ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE7) & 0xEFu);
                }
            } else {
                c.r[6] = 0x060856ECu; c.r[5] = has_hp ? 8u : 9u; c.r[4] = obj;
                native_jsr(c, 0x06032524u, thor::game::P73_3_FUNC_0601BF98);
            }
        }
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0603252Eu, thor::game::P73_3_FUNC_060189E2);
    const uint32_t res = c.r[0];
    const uint8_t lv = ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE61);
    if (res == 1u) {
        if (lv > 5u) {
            c.r[5] = 1u; c.r[4] = obj;
            native_jsr(c, 0x06032570u, thor::game::P73_3_FUNC_0600B1E6);
        }
    } else if (res == 2u || res == 4u || res == 6u) {
        if (lv > 5u) {
            if (ld16(obj + thor::game::P73_3_OFF_OBJ_STATE76) != 1u) {
                c.r[5] = 1u; c.r[4] = obj;
                native_jsr(c, 0x0603258Cu, thor::game::P73_3_FUNC_0600B1E6);
            }
            st16(obj + thor::game::P73_3_OFF_OBJ_WORD80, 8u);
        } else {
            st16(obj + thor::game::P73_3_OFF_OBJ_WORD80, static_cast<uint16_t>(60 - static_cast<int32_t>(lv) * 2));
        }
    } else if (res == 3u) {
        st16(obj + thor::game::P73_3_OFF_OBJ_WORD8A, 0u);
        c.r[6] = 0x060856ECu; c.r[5] = 11u; c.r[4] = obj;
        native_jsr(c, 0x060325B6u, thor::game::P73_3_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06065380`.
inline void p73_3_f_06065380(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t flags = ld32(obj + thor::game::P73_3_OFF_OBJ_FLAGS8);
    if ((flags & 0x1C00u) != 0u) {
        c.r[0] = 0u;
        return;
    }
    auto tail_flags = [&](uint32_t v) -> uint32_t {
        if ((v & 0x20000000u) != 0u) {
            return 1u;
        }
        return (v & 0x00700000u) >> 20;
    };
    if ((flags & 0x0080u) != 0u) {
        const int32_t x = static_cast<int16_t>(ld16(obj + 16u));
        const int32_t sx = static_cast<int16_t>(ld16(obj + 38u));
        c.r[5] = static_cast<uint32_t>(((flags & 0x2000u) != 0u) ? (x + sx + 4) : (x - sx - 4));
        c.r[4] = obj;
        native_jsr(c, 0x060653B2u, thor::game::P73_3_FUNC_06065520);
        c.r[0] = tail_flags(c.r[0]);
        return;
    }
    if ((flags & 0x0100u) != 0u) {
        const int32_t y = static_cast<int16_t>(ld16(obj + 20u));
        const int32_t sy = static_cast<int16_t>(ld16(obj + 40u));
        c.r[5] = static_cast<uint32_t>(((flags & 0x8000u) != 0u) ? (y + sy + 4) : (y - sy - 4));
        c.r[4] = obj;
        native_jsr(c, 0x060653EAu, thor::game::P73_3_FUNC_06065586);
        c.r[0] = tail_flags(c.r[0]);
        return;
    }
    if ((flags & 0x0200u) != 0u) {
        c.r[0] = tail_flags(ld32(obj + 72u));
        return;
    }
    uint32_t ref_obj = 0u;
    if ((flags & 0x0030u) != 0u) {
        if (ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE29) != 0u) {
            ref_obj = ld32(obj + thor::game::P73_3_OFF_OBJ_FIELD_C4);
        }
    } else if ((flags & 0x0040u) != 0u && (flags & 0x00040000u) != 0u) {
        ref_obj = ld32(obj + thor::game::P73_3_OFF_OBJ_FIELD_C8);
    }
    if (ref_obj != 0u && static_cast<int16_t>(ld16(ref_obj)) > 0) {
        const int8_t mask = static_cast<int8_t>(ld16(ref_obj + thor::game::P73_3_OFF_OBJ_WORD8A) & 0xFFu);
        const int8_t fb = static_cast<int8_t>(ld8(ref_obj + thor::game::P73_3_OFF_OBJ_BYTE5F));
        c.r[0] = static_cast<uint32_t>(thor::game::p73_3_decode_hit_bit(mask, fb));
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0600AF04`.
inline void p73_3_f_0600AF04(SH2Context& c) {
    const uint32_t sp = c.r[15] - 0x0340u;
    c.r[15] = sp;
    const uint32_t list_buf = sp + 0x0300u;
    int32_t draw_cnt = 0;
    int32_t vis_cnt = 0;
    uint32_t slot = 0x06088D14u;
    for (int32_t i = 0; i < 64; ++i, slot += 0x0114u) {
        SH2_POLL(c);
        if (static_cast<int16_t>(ld16(slot)) > 0) {
            st8(list_buf + static_cast<uint32_t>(draw_cnt), static_cast<uint8_t>(i));
            ++draw_cnt;
            if ((ld8(slot + thor::game::P73_3_OFF_OBJ_BYTE7) & 1u) == 0u) {
                st8(0x06091714u + static_cast<uint32_t>(vis_cnt), static_cast<uint8_t>(i));
                ++vis_cnt;
            }
        }
    }
    st16(0x06091744u, static_cast<uint16_t>(vis_cnt));
    uint32_t chain_p = sp;
    slot = 0x06088D14u;
    for (int32_t i = 0; i < 64; ++i, slot += 0x0114u) {
        SH2_POLL(c);
        if (static_cast<int16_t>(ld16(slot)) > 0
            && ld32(slot + thor::game::P73_3_OFF_OBJ_FIELD_C8) != 0u) {
            st32(chain_p, slot);
            st32(chain_p + 4u, 0u);
            st32(chain_p + 8u, 0u);
            int16_t min_z = static_cast<int16_t>(ld16(slot + 24u));
            uint32_t cur = ld32(slot + thor::game::P73_3_OFF_OBJ_FIELD_C8);
            while (cur != 0u) {
                SH2_POLL(c);
                const int16_t cz = static_cast<int16_t>(ld16(cur + 24u));
                if (cz < min_z) {
                    min_z = cz;
                    if ((ld32(cur + 8u) & 0x00080000u) == 0u) {
                        st32(chain_p + 4u, ld32(chain_p + 4u) + ld32(cur + 56u));
                        st32(chain_p + 8u, ld32(chain_p + 8u) + ld32(cur + 60u));
                    }
                }
                cur = ld32(cur + thor::game::P73_3_OFF_OBJ_FIELD_C8);
            }
            chain_p += 12u;
        }
    }
    st32(chain_p, 0u);
    for (uint32_t p = sp; ld32(p) != 0u; p += 12u) {
        SH2_POLL(c);
        const uint32_t tgt = ld32(p);
        st32(tgt + 56u, ld32(tgt + 56u) + ld32(p + 4u));
        st32(tgt + 60u, ld32(tgt + 60u) + ld32(p + 8u));
    }
    for (int32_t k = 0; k < draw_cnt; ++k) {
        SH2_POLL(c);
        const int32_t idx = static_cast<int8_t>(ld8(list_buf + static_cast<uint32_t>(k)));
        const uint32_t o = ld32(0x06088B14u + (static_cast<uint32_t>(idx) << 2));
        c.r[4] = o;
        native_jsr(c, 0x0600B062u, thor::game::P73_3_FUNC_0600B0E8);
        c.r[4] = o;
        native_jsr(c, 0x0600B066u, thor::game::P73_3_FUNC_0600C9C8);
    }
    c.r[15] = sp + 0x0340u;
}

/// @brief Native override for `0x060394D8`.
inline void p73_3_f_060394D8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P73_3_OFF_OBJ_WORD80)) < 0) {
        const uint32_t b4 = static_cast<uint32_t>(ld8(sub + 4u)) & 1u;
        c.r[5] = b4 + 20u; c.r[4] = obj;
        native_jsr(c, 0x0603950Au, thor::game::P73_3_FUNC_0600B1E6);
        st16(sub + 24u, 0u);
        const int8_t b27 = static_cast<int8_t>(ld8(sub + 27u) + b4);
        st8(sub + 27u, static_cast<uint8_t>(b27));
        const int32_t b26 = (b4 != 0u) ? (-static_cast<int32_t>(b27) + 1) : static_cast<int32_t>(b27);
        st8(sub + 26u, static_cast<uint8_t>(b26 + 3));
        const int32_t lv = static_cast<int32_t>(ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE61));
        const int32_t w80 = (b4 != 0u) ? (-lv - 1) : lv;
        st16(obj + thor::game::P73_3_OFF_OBJ_WORD80, static_cast<uint16_t>(w80 + 60));
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06039582u, thor::game::P73_3_FUNC_06037C6E);
    if (c.r[0] != 0u) {
        return;
    }
    const uint8_t f24 = ld8(sub + 24u);
    if ((f24 & 0x80u) != 0u) {
        const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P73_3_OFF_OBJ_WORD80));
        if (timer > 0) {
            st16(obj + thor::game::P73_3_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1));
        } else {
            c.r[6] = 0x0608585Cu; c.r[5] = 2u; c.r[4] = obj;
            native_jsr(c, 0x06039658u, thor::game::P73_3_FUNC_0601BF98);
        }
        st16(sub + 24u + 56u, static_cast<uint16_t>(ld16(sub + 24u + 56u) + 1u));
        return;
    }
    if ((f24 & 32u) != 0u) {
        st8(sub + 24u, f24 & 0xDFu);
        const int8_t b27 = static_cast<int8_t>(static_cast<int8_t>(ld8(sub + 27u)) - 1);
        st8(sub + 27u, static_cast<uint8_t>(b27));
        if (b27 <= 0) {
            st16(sub + 80u, static_cast<uint16_t>(ld16(sub + 80u) + 1u));
            st8(sub + 24u, ld8(sub + 24u) | 0x80u);
        }
        return;
    }
    if ((f24 & 64u) != 0u) {
        const int8_t b27 = static_cast<int8_t>(ld8(sub + 27u));
        const uint32_t b4 = static_cast<uint32_t>(ld8(sub + 4u)) & 1u;
        const int32_t b26 = (b4 != 0u) ? (-static_cast<int32_t>(b27) + 1) : static_cast<int32_t>(b27);
        st8(sub + 26u, static_cast<uint8_t>(b26 + 3));
        st8(sub + 24u, f24 & 0xBFu);
        return;
    }
    st16(sub + 80u, static_cast<uint16_t>(ld16(sub + 80u) + 1u));
    const int8_t b26 = static_cast<int8_t>(ld8(sub + 26u));
    if (b26 > 0) {
        st8(sub + 26u, static_cast<uint8_t>(b26 - 1));
        return;
    }
    const uint8_t b5 = ld8(sub + 5u);
    if ((b5 & 1u) != 0u) {
        st8(sub + 24u, f24 | 32u);
    } else if ((b5 & 4u) != 0u) {
        st8(sub + 24u, f24 | 64u);
    } else {
        st16(sub + 80u, static_cast<uint16_t>(ld16(sub + 80u) - 1u));
    }
}

/// @brief Dispatch P73 Packet-3 native overrides.
inline bool handle_p73_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
    case 0x06038E8Eu: p73_3_f_06038E8E(c); return true;
    case 0x0601181Cu: p73_3_f_0601181C(c); return true;
    case 0x0603245Cu: p73_3_f_0603245C(c); return true;
    case 0x06065380u: p73_3_f_06065380(c); return true;
    case 0x0600AF04u: p73_3_f_0600AF04(c); return true;
    case 0x060394D8u: p73_3_f_060394D8(c); return true;
    default: return false;
    }
}

} // namespace thor::probe

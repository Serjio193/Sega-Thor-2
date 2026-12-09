#pragma once
/**
 * @file oth2_native_game_p73_1.hpp
 * @brief Direct-call native overrides for P73 Packet-1 game functions (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06054ED0`, `0x0604A474`, `0x06008E78`, `0x06014ABC`, `0x0604F61C`,
 * `0x06048086`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p73_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06054ED0`.
inline void p73_1_f_06054ED0(SH2Context& c) {
    const uint32_t target = c.r[4];
    uint32_t slot = thor::game::P73_1_ADDR_06089278;
    int32_t count = 0;
    for (int32_t rem = 43; rem > 0; --rem, slot += 0x0114u) {
        SH2_POLL(c);
        if (ld16(slot) == 93u) {
            const uint32_t sub = slot + thor::game::P73_1_OFF_SUBSTRUCT_D4;
            const uint16_t st = ld16(slot + thor::game::P73_1_OFF_OBJ_WORD7E);
            if (st == 8u) {
                st32(sub + 8u, target);
            } else if (st != 7u) {
                st16(slot + thor::game::P73_1_OFF_OBJ_WORD72, ld16(slot + thor::game::P73_1_OFF_OBJ_WORD74));
                st16(sub + 2u, 1u);
                st32(sub + 4u, target);
            }
            ++count;
        }
    }
    c.r[0] = static_cast<uint32_t>(count);
}

/// @brief Native override for `0x0604A474`.
inline void p73_1_f_0604A474(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_1_OFF_SUBSTRUCT_D4;
    if (ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE66) == 0u) {
        c.r[0] = 0u;
        return;
    }
    const int8_t mask = static_cast<int8_t>(ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE5E));
    if (mask != -128) {
        st16(obj + thor::game::P73_1_OFF_OBJ_WORD68, 0u);
        const uint8_t b66 = ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE66);
        const uint8_t um = static_cast<uint8_t>(mask);
        const bool hit = ((um & 2u) == 0u && (b66 & 2u) != 0u)
            || ((um & 4u) == 0u && (b66 & 4u) != 0u)
            || ((um & 8u) == 0u && (b66 & 8u) != 0u)
            || ((um & 16u) == 0u && (b66 & 16u) != 0u);
        st8(obj + thor::game::P73_1_OFF_OBJ_BYTE66, 0u);
        c.r[0] = hit ? 4u : 3u;
        return;
    }
    if (ld16(obj + thor::game::P73_1_OFF_OBJ_WORD6A) != 0u) {
        st16(obj + thor::game::P73_1_OFF_OBJ_WORD6A, 0u);
        st8(obj + thor::game::P73_1_OFF_OBJ_BYTE66,
            ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE66) & 0xFDu);
        st16(obj + thor::game::P73_1_OFF_OBJ_WORD68, 64u);
    }
    if (ld16(obj + thor::game::P73_1_OFF_OBJ_WORD68) == 0u) {
        st8(obj + thor::game::P73_1_OFF_OBJ_BYTE66, 0u);
        c.r[0] = 5u;
        return;
    }
    st16(obj + 0x008Au, static_cast<uint16_t>(ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE66) & 0x7Eu));
    c.r[6] = ld16(obj + thor::game::P73_1_OFF_OBJ_WORD68);
    c.r[5] = ld16(obj + thor::game::P73_1_OFF_OBJ_WORD68 + 34u);
    c.r[4] = obj;
    native_jsr(c, 0x0604A528u, thor::game::P73_1_FUNC_0601890A);
    const int16_t w_c0 = static_cast<int16_t>(ld16(ld32(obj + thor::game::P73_1_OFF_OBJ_FIELD_C0)));
    if (w_c0 == 1 || w_c0 == 13) {
        if ((ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE66) & 1u) != 0u) {
            int16_t dmg = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P73_1_OFF_OBJ_WORD68)) >> 1);
            if (dmg == 0) {
                dmg = 1;
            }
            st16(obj + thor::game::P73_1_OFF_OBJ_WORD68, static_cast<uint16_t>(dmg));
        } else if (ld16(sub + 12u) == 0u) {
            c.r[6] = 32u; c.r[5] = 0x00C9u; c.r[4] = obj;
            native_jsr(c, 0x0604A574u, thor::game::P73_1_FUNC_06013924);
            st16(sub + 12u, 30u);
        }
    }
    const int16_t hp = static_cast<int16_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P73_1_OFF_OBJ_WORD72))
        - static_cast<int16_t>(ld16(obj + thor::game::P73_1_OFF_OBJ_WORD68)));
    st16(obj + thor::game::P73_1_OFF_OBJ_WORD72, static_cast<uint16_t>(hp));
    st8(obj + thor::game::P73_1_OFF_OBJ_BYTE66, 0u);
    st16(obj + thor::game::P73_1_OFF_OBJ_WORD68, 0u);
    if (hp <= 0) {
        st16(obj + thor::game::P73_1_OFF_OBJ_WORD72, 0u);
        c.r[0] = 2u;
    } else {
        c.r[0] = 1u;
    }
}

/// @brief Native override for `0x06008E78`.
inline void p73_1_f_06008E78(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sp = c.r[15] - 12u;
    c.r[15] = sp;
    const int16_t sx = static_cast<int16_t>(ld16(obj + 16u)) - static_cast<int16_t>(ld16(0x06096A60u));
    const int16_t sy = static_cast<int16_t>(ld16(obj + 20u))
        - (static_cast<int16_t>(ld16(obj + 24u)) >> 1) - static_cast<int16_t>(ld16(0x06096A64u));
    st8(0x06093218u, 0u);
    if (ld32(obj + thor::game::P73_1_OFF_OBJ_FIELD12) == 0u
        && ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE8F) == 0u
        && (ld32(obj + thor::game::P73_1_OFF_OBJ_FLAGS_BC) & 0x20000000u) != 0u
        && (ld8(obj + 28u) & 4u) == 0u) {
        st8(0x06093218u, 1u);
        c.r[6] = sp; c.r[5] = obj + 0x008Eu; c.r[4] = 0x06081F40u;
        native_jsr(c, 0x06008ED4u, thor::game::P73_1_FUNC_06008DF6);
        const int8_t b34 = static_cast<int8_t>(ld8(obj + 34u));
        const int8_t b33 = static_cast<int8_t>(ld8(obj + 33u));
        st8(sp + 8u, static_cast<uint8_t>(b34));
        st8(sp + 4u, static_cast<uint8_t>(b33));
        const int32_t py = static_cast<int32_t>(sy) + b34 - ((b34 - b33) >> 1);
        const int32_t px = static_cast<int32_t>(sx) + static_cast<int8_t>(ld8(obj + 32u)) + 8;
        c.r[15] = sp - 8u;
        st32(sp - 4u, static_cast<uint32_t>(py));
        st32(sp - 8u, static_cast<uint32_t>(px));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(sp + 4u))) + sy - 4);
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(obj + 31u))) + sx - 8);
        c.r[5] = 0u;
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sp))));
        native_jsr(c, 0x06008F16u, thor::game::P73_1_FUNC_06009708);
        c.r[15] = sp;
    }
    if ((ld32(obj + thor::game::P73_1_OFF_OBJ_FLAGS8) & 2u) != 0u
        && ld32(obj + thor::game::P73_1_OFF_OBJ_FIELD12) == 0u) {
        if ((ld32(obj + thor::game::P73_1_OFF_OBJ_FLAGS_BC) & 0x20000000u) != 0u) {
            st8(obj + thor::game::P73_1_OFF_OBJ_BYTE8F, 0xF1u);
        } else if ((ld32(obj + thor::game::P73_1_OFF_OBJ_FLAGS_B8) & 0x80000000u) == 0u) {
            st8(obj + thor::game::P73_1_OFF_OBJ_BYTE90, 0xF1u);
        }
    }
    if (ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE8F) != 0u) {
        c.r[6] = sp; c.r[5] = obj + thor::game::P73_1_OFF_OBJ_BYTE8F; c.r[4] = 0x06081F52u;
        native_jsr(c, 0x06008F70u, thor::game::P73_1_FUNC_06008DF6);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) == 0) {
            const int8_t b34 = static_cast<int8_t>(ld8(obj + 34u));
            const int8_t b33 = static_cast<int8_t>(ld8(obj + 33u));
            st8(sp + 4u, static_cast<uint8_t>(b34));
            st8(sp + 8u, static_cast<uint8_t>(b33));
            const int16_t z_half = static_cast<int16_t>(ld16(obj + 12u)) >> 1;
            const int32_t py = static_cast<int32_t>(sy) + b34 - ((b34 - b33) >> 1) + z_half;
            const int32_t px = static_cast<int32_t>(sx) + static_cast<int8_t>(ld8(obj + 32u)) + 16;
            c.r[15] = sp - 8u;
            st32(sp - 4u, static_cast<uint32_t>(py));
            st32(sp - 8u, static_cast<uint32_t>(px));
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(sy) + static_cast<int8_t>(ld8(sp + 8u)) + z_half - 10);
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(sx) + static_cast<int8_t>(ld8(obj + 31u)) - 16);
            c.r[5] = 0u;
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sp))));
            native_jsr(c, 0x06008FC6u, thor::game::P73_1_FUNC_06009708);
            c.r[15] = sp;
        } else {
            st8(obj + thor::game::P73_1_OFF_OBJ_BYTE8F, 0u);
        }
    }
    c.r[15] = sp + 12u;
}

/// @brief Native override for `0x06014ABC`.
inline void p73_1_f_06014ABC(SH2Context& c) {
    int16_t track = static_cast<int16_t>(c.r[4]);
    bool skip_tail = false;
    if (track < 0) {
        skip_tail = true;
        track &= 0x7F;
    }
    if (static_cast<uint16_t>(track) < 15u) {
        const uint32_t sp = c.r[15] - 4u;
        c.r[15] = sp;
        native_jsr(c, 0x06014AE6u, thor::game::P73_1_FUNC_06014A74);
        const uint32_t entry = 0x060828CCu + (static_cast<uint32_t>(track & 0xFF) << 3);
        auto spin = [&]() {
            for (int32_t i = 0x0200; i > 0; i -= 2) {
                st32(0x06096504u, static_cast<uint32_t>(i));
                st32(0x06096504u, static_cast<uint32_t>(i - 1));
                SH2_POLL(c);
            }
        };
        while ((ld8(0x25A004E0u) & 0x80u) != 0u) {
            SH2_POLL(c);
            spin();
        }
        st8(0x06082E0Cu, 26u);
        st32(sp, 0x060D3D18u);
        c.r[5] = ld32(entry); c.r[4] = ld32(0x0609503Cu);
        native_jsr(c, 0x06014B48u, thor::game::P73_1_FUNC_0600A1EC);
        st8(0x06082E0Cu, 99u);
        c.r[7] = 0u; c.r[6] = 1u; c.r[5] = ld32(entry) & 0x0007FFFFu; c.r[4] = ld32(sp);
        native_jsr(c, 0x06014B5Cu, thor::game::P73_1_FUNC_06079AFA);
        const uint32_t bank2 = ld32(entry + 4u);
        if (bank2 != ld32(0x06095040u)) {
            st8(0x06082E0Cu, 27u);
            st32(sp, 0x060B3D18u);
            c.r[5] = bank2; c.r[4] = ld32(0x0609503Cu);
            native_jsr(c, 0x06014B7Au, thor::game::P73_1_FUNC_0600A1EC);
            st8(0x06082E0Cu, 99u);
            c.r[7] = 0u; c.r[6] = 0u; c.r[5] = bank2 & 0x0007FFFFu; c.r[4] = ld32(sp);
            native_jsr(c, 0x06014B8Eu, thor::game::P73_1_FUNC_06079AFA);
            st32(0x06095040u, bank2);
            st8(0x06088B01u, 1u);
        }
        while (true) {
            SH2_POLL(c);
            c.r[5] = 0x06083C54u; c.r[4] = 2u;
            native_jsr(c, 0x06014BB8u, thor::game::P73_1_FUNC_06014A34);
            if (c.r[0] != 1u) {
                break;
            }
            spin();
        }
        c.r[15] = sp + 4u;
        if (!skip_tail) {
            native_tail_jmp(c, thor::game::P73_1_FUNC_06014BDC);
        }
    }
}

/// @brief Native override for `0x0604F61C`.
inline void p73_1_f_0604F61C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P73_1_OFF_OBJ_WORD80)) < 0) {
        st8(obj + 7u, ld8(obj + 7u) | 17u);
        st8(obj + 6u, ld8(obj + 6u) | 64u);
        const uint32_t ref_obj = ld32(sub + 4u);
        if (static_cast<int16_t>(ld16(ref_obj)) > 0
            && ld16(ref_obj + thor::game::P73_1_OFF_OBJ_WORD72) != 0u) {
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ref_obj + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ref_obj + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
            native_jsr(c, 0x0604F66Cu, thor::game::P73_1_FUNC_0601B44C);
        } else {
            native_jsr(c, 0x0604F676u, thor::game::P73_1_FUNC_06009F44);
            c.r[4] = c.r[0] & 7u;
            native_jsr(c, 0x0604F67Eu, thor::game::P73_1_FUNC_0601B348);
        }
        st16(sub + 18u, static_cast<uint16_t>(c.r[0]));
        st16(sub + 16u, static_cast<uint16_t>(static_cast<int16_t>(c.r[0]) - 1));
        st32(sub + 12u, 0x0001D000u);
        st8(sub + 10u, 0u);
        st8(sub + 11u, 0u);
        st16(obj + thor::game::P73_1_OFF_OBJ_WORD80,
            static_cast<uint16_t>(static_cast<uint32_t>(ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE61)) + 62u));
        return;
    }
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P73_1_OFF_OBJ_WORD80) - 1u);
    st16(obj + thor::game::P73_1_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        st16(obj, 0u);
        return;
    }
    const int8_t b10 = static_cast<int8_t>(static_cast<int8_t>(ld8(sub + 10u)) - 1);
    st8(sub + 10u, static_cast<uint8_t>(b10));
    if (b10 <= 0) {
        st8(sub + 10u, 12u);
        c.r[4] = obj;
        native_jsr(c, 0x0604F6ECu, thor::game::P73_1_FUNC_0604F7A6);
    }
    const int8_t b11 = static_cast<int8_t>(static_cast<int8_t>(ld8(sub + 11u)) - 1);
    st8(sub + 11u, static_cast<uint8_t>(b11));
    if (b11 <= 0) {
        const uint8_t next_b11 = static_cast<uint8_t>(14 - static_cast<int32_t>(ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE61) >> 1));
        st8(sub + 11u, next_b11);
        const uint32_t ref_obj = ld32(sub + 4u);
        if (static_cast<int16_t>(ld16(ref_obj)) > 0
            && ld16(ref_obj + thor::game::P73_1_OFF_OBJ_WORD72) != 0u) {
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ref_obj + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(ref_obj + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 20u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(obj + 16u))));
            native_jsr(c, 0x0604F730u, thor::game::P73_1_FUNC_0601B44C);
            st16(sub + 18u, static_cast<uint16_t>(c.r[0]));
        }
    }
    c.r[5] = 3u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P73_1_FUNC_0604F74E);
}

/// @brief Native override for `0x06048086`.
inline void p73_1_f_06048086(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P73_1_OFF_SUBSTRUCT_D4;
    c.r[5] = 0u; c.r[4] = obj;
    native_jsr(c, 0x0604809Cu, thor::game::P73_1_FUNC_0600E380);
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P73_1_OFF_OBJ_WORD80) - 1u);
    st16(obj + thor::game::P73_1_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        st16(obj + thor::game::P73_1_OFF_OBJ_WORD7E, 5u);
        st32(obj + 64u, 0u);
        st32(obj + 68u, 0u);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x060480C0u, thor::game::P73_1_FUNC_06048608);
    c.r[4] = obj;
    native_jsr(c, 0x060480C4u, thor::game::P73_1_FUNC_0604867A);
    if ((ld16(0x06088B0Au) & 47u) == 0u) {
        uint32_t ang = ld32(sub) + 0x00B40000u;
        st32(sub, ang);
        native_jsr(c, 0x060480DAu, thor::game::P73_1_FUNC_06009F44);
        ang += ((c.r[0] & 7u) > 3u) ? 0x001E0000u : static_cast<uint32_t>(-0x001E0000);
        int32_t sang = static_cast<int32_t>(ang);
        if (sang > 0x01680000) {
            sang -= 0x01680000;
        }
        if (sang < 0) {
            sang += 0x01680000;
        }
        sang -= 0x00B40000;
        st32(sub, static_cast<uint32_t>(sang));
    }
    const int32_t spd = thor::game::p73_1_moth_speed(
        ld8(obj + thor::game::P73_1_OFF_OBJ_BYTE61),
        static_cast<int16_t>(ld16(obj + thor::game::P73_1_OFF_OBJ_WORD58)));
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0604817Eu, thor::game::P73_1_FUNC_06077988);
    st32(obj + 64u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * spd) >> 4));
    c.r[1] = static_cast<uint32_t>(spd * 0x00AD);
    c.r[0] = 112u;
    native_jsr(c, 0x060481DAu, thor::game::P73_1_FUNC_0606DD04);
    const int32_t yspd = static_cast<int32_t>(c.r[0]);
    c.r[4] = ld32(sub);
    native_jsr(c, 0x060481E2u, thor::game::P73_1_FUNC_06077948);
    st32(obj + 68u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * yspd) >> 4));
    st32(obj + 56u, ld32(obj + 56u) + ld32(obj + 64u));
    st32(obj + 60u, ld32(obj + 60u) + ld32(obj + 68u));
}

/// @brief Dispatch P73 Packet-1 native overrides.
inline bool handle_p73_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
    case 0x06054ED0u: p73_1_f_06054ED0(c); return true;
    case 0x0604A474u: p73_1_f_0604A474(c); return true;
    // case 0x06008E78u: p73_1_f_06008E78(c); return true;
    // case 0x06014ABCu: p73_1_f_06014ABC(c); return true;
    case 0x0604F61Cu: p73_1_f_0604F61C(c); return true;
    case 0x06048086u: p73_1_f_06048086(c); return true;
    default: return false;
    }
}

} // namespace thor::probe

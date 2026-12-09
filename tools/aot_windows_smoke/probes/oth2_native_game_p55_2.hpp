#pragma once
/**
 * @file oth2_native_game_p55_2.hpp
 * @brief Direct-call native overrides for P55 Packet-2 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06011334`, `0x0601DA98`, `0x06025808`, `0x0603F548`, `0x06040CBC`,
 * `0x06040F08`, `0x0604172E`, `0x060477FC`, `0x0605D38A`, `0x06063672`,
 * `0x06081614`, `0x06081B24`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p55_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06081614`.
inline void p55_2_f_06081614(SH2Context& c) {
    const uint32_t arg0 = c.r[4];
    const uint32_t pkt = c.r[5];
    c.r[15] -= 12u;
    st32(c.r[15], arg0);
    c.r[4] = c.r[15] + 4u;
    native_jsr(c, 0x06081626u, thor::game::P55_2_FUNC_06081898);
    const uint32_t buf = c.r[15] + 4u;
    st8(buf, 0x42u);
    st8(buf + 1u, ld8(pkt + 1u));
    st8(buf + 2u, ld8(pkt + 2u));
    st8(buf + 3u, ld8(pkt + 4u));
    st8(buf + 4u, static_cast<uint8_t>(arg0 & 0xFFu));
    st8(buf + 5u, ld8(pkt));
    st8(buf + 6u, ld8(pkt + 3u));
    st8(buf + 7u, ld8(pkt + 5u));
    c.r[5] = buf;
    c.r[4] = 64u;
    native_jsr(c, 0x06081674u, thor::game::P55_2_FUNC_060818AE);
    c.r[15] += 12u;
}

/// @brief Native override for `0x06081B24`.
inline void p55_2_f_06081B24(SH2Context& c) {
    const uint32_t arg0 = c.r[4];
    const uint32_t arg1 = c.r[5];
    const uint32_t arg2 = c.r[6];
    c.r[15] -= 64u;
    st32(c.r[15] + 4u, arg0);
    st32(c.r[15] + 8u, arg1);
    st32(c.r[15], arg2);
    c.r[4] = 0u;
    native_jsr(c, 0x06081B36u, thor::game::P55_2_FUNC_06081AE6);
    st32(c.r[15] + 52u, 0u);
    st32(c.r[15] + 56u, 1u);
    st32(c.r[15] + 60u, 15u);
    c.r[4] = c.r[15] + 52u;
    native_jsr(c, 0x06081B4Au, thor::game::P55_2_FUNC_06081998);
    st32(c.r[15] + 12u, arg1);
    st32(c.r[15] + 16u, arg0);
    st32(c.r[15] + 20u, arg2);
    st32(c.r[15] + 24u, 1u);
    st32(c.r[15] + 28u, 1u);
    st32(c.r[15] + 32u, 0x800u);
    st32(c.r[15] + 36u, 0x200u);
    st32(c.r[15] + 40u, 0u);
    st32(c.r[15] + 48u, 0x2FFu);
    c.r[5] = 0u;
    c.r[4] = c.r[15] + 12u;
    native_jsr(c, 0x06081B74u, thor::game::P55_2_FUNC_060819E0);
    c.r[4] = 0u;
    native_jsr(c, 0x06081B7Au, thor::game::P55_2_FUNC_06081AD4);
    st32(thor::game::P55_2_PTR_06088678, arg0);
    st32(thor::game::P55_2_PTR_0608867C, arg2 << 2);
    c.r[15] += 64u;
}

/// @brief Native override for `0x06011334`.
inline void p55_2_f_06011334(SH2Context& c) {
    const uint32_t obj = c.r[4];
    st8(ld32(thor::game::P55_2_PTR_06094F48) + 11u, 2u);
    c.r[4] = 0x5555u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P55_2_OFF_OBJ_WORD5A)));
    native_jsr(c, 0x0601134Cu, thor::game::P55_2_FUNC_06004076);
    c.r[5] = c.r[0];
    c.r[4] = ld32(obj + thor::game::P55_2_OFF_OBJ_DX);
    native_jsr(c, 0x06011356u, thor::game::P55_2_FUNC_06012F3A);
    st32(obj + thor::game::P55_2_OFF_OBJ_DX, c.r[0]);
    st32(obj + thor::game::P55_2_OFF_OBJ_ACC_X, ld32(obj + thor::game::P55_2_OFF_OBJ_ACC_X) + c.r[0]);

    c.r[4] = 0x49D0u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P55_2_OFF_OBJ_WORD5A)));
    native_jsr(c, 0x06011370u, thor::game::P55_2_FUNC_06004076);
    c.r[5] = c.r[0];
    c.r[4] = ld32(obj + thor::game::P55_2_OFF_OBJ_DY);
    native_jsr(c, 0x0601137Au, thor::game::P55_2_FUNC_06012F3A);
    st32(obj + thor::game::P55_2_OFF_OBJ_DY, c.r[0]);
    st32(obj + thor::game::P55_2_OFF_OBJ_ACC_Y, ld32(obj + thor::game::P55_2_OFF_OBJ_ACC_Y) + c.r[0]);

    if ((ld8(obj + thor::game::P55_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        native_jsr(c, 0x06011396u, thor::game::P55_2_FUNC_06012D90);
    }
    c.r[5] = 7u;
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P55_2_FUNC_0600E380);
}

/// @brief Native override for `0x0601DA98`.
inline void p55_2_f_0601DA98(SH2Context& c) {
    if (c.r[4] == 0u) {
        native_jsr(c, 0x0601DAD2u, thor::game::P55_2_FUNC_0600B70C);
        native_jsr(c, 0x0601DAD8u, thor::game::P55_2_FUNC_0600C97E);
        st8(thor::game::P55_2_ADDR_06096A46, 0u);
        return;
    }
    if (c.r[4] == 1u) {
        native_jsr(c, 0x0601DAE4u, thor::game::P55_2_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            return;
        }
        c.r[7] = 0x138u;
        c.r[6] = 0x200u;
        c.r[5] = 10u;
        c.r[4] = 4u;
        native_jsr(c, 0x0601DAF6u, thor::game::P55_2_FUNC_0600C592);
        if (static_cast<int8_t>(c.r[0]) != 0) {
            st8(thor::game::P55_2_ADDR_06088B0E, 1u);
            return;
        }
        c.r[7] = 0x8888u;
        c.r[6] = 0u;
        c.r[5] = 3u;
        c.r[4] = 0u;
        native_jsr(c, 0x0601DB12u, thor::game::P55_2_FUNC_0600C684);
        c.r[7] = 0xFFFFBBBCu;
        c.r[6] = 0x2222u;
        c.r[5] = 5u;
        c.r[4] = 1u;
        native_tail_jmp(c, thor::game::P55_2_FUNC_0600C684);
    }
}

/// @brief Native override for `0x06025808`.
inline void p55_2_f_06025808(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_2_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P55_2_OFF_OBJ_WORD80)) - 1);
    st16(obj + thor::game::P55_2_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer > 12) {
        c.r[5] = 11u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_2_FUNC_060240BC);
        return;
    }
    if (timer > 6) {
        c.r[5] = 10u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_2_FUNC_060240BC);
        return;
    }
    if (timer > 0) {
        c.r[5] = 9u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_2_FUNC_060240BC);
        return;
    }
    native_jsr(c, 0x0602585Cu, thor::game::P55_2_FUNC_06018460);
    st16(sub + 30u, 0xF0u);
    st16(sub + 20u, 1u);
    c.r[4] = obj;
    native_tail_jmp(c, thor::game::P55_2_FUNC_06024546);
}

/// @brief Native override for `0x0603F548`.
inline void p55_2_f_0603F548(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t timer = static_cast<int16_t>(ld16(obj + thor::game::P55_2_OFF_OBJ_WORD80));
    if (timer < 0) {
        c.r[5] = 1u;
        c.r[4] = obj;
        native_jsr(c, 0x0603F55Eu, thor::game::P55_2_FUNC_0600B1E6);
        st8(obj + thor::game::P55_2_OFF_OBJ_BYTE7, ld8(obj + thor::game::P55_2_OFF_OBJ_BYTE7) & 0xEFu);
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0603F56Au, thor::game::P55_2_FUNC_0603EB7C);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x0603F572u, thor::game::P55_2_FUNC_0603EE0A);
    if ((ld8(obj + thor::game::P55_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const int16_t next = static_cast<int16_t>(timer - 1);
        st16(obj + thor::game::P55_2_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next <= 0) {
            c.r[6] = thor::game::P55_2_TBL_060859F0;
            c.r[5] = 2u;
            c.r[4] = obj;
            native_tail_jmp(c, thor::game::P55_2_FUNC_0601BF98);
        }
        return;
    }
    if (ld8(obj + 97u) >= 5u) {
        c.r[6] = thor::game::P55_2_FUNC_0603EB1C;
        c.r[5] = 0u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_2_FUNC_0600E384);
    }
}

/// @brief Native override for `0x06040CBC`.
inline void p55_2_f_06040CBC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P55_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 2u;
        c.r[4] = obj;
        native_jsr(c, 0x06040CD8u, thor::game::P55_2_FUNC_0600B1E6);
        st8(obj + thor::game::P55_2_OFF_OBJ_BYTE7, ld8(obj + thor::game::P55_2_OFF_OBJ_BYTE7) | 0x10u);
        c.r[5] = 1u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_2_FUNC_0601CE06);
        return;
    }
    if ((ld8(obj + thor::game::P55_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[6] = thor::game::P55_2_TBL_06085A3C;
        c.r[5] = 4u;
        c.r[4] = obj;
        native_jsr(c, 0x06040CFCu, thor::game::P55_2_FUNC_0601BF98);
        st16(obj + thor::game::P55_2_OFF_OBJ_POS_X, ld16(sub + 32u));
        st16(obj + thor::game::P55_2_OFF_OBJ_POS_Y, ld16(sub + 34u));
        const uint16_t z = ld16(sub + 36u);
        st16(obj + thor::game::P55_2_OFF_OBJ_WORD18, z);
        st16(obj + thor::game::P55_2_OFF_OBJ_WORD2A, z);
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_2_FUNC_0600DEDC);
    }
}

/// @brief Native override for `0x06040F08`.
inline void p55_2_f_06040F08(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int16_t>(ld16(obj + thor::game::P55_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 6u;
        c.r[4] = obj;
        native_jsr(c, 0x06040F1Eu, thor::game::P55_2_FUNC_0600B1E6);
        st8(obj + thor::game::P55_2_OFF_OBJ_BYTE7, ld8(obj + thor::game::P55_2_OFF_OBJ_BYTE7) | 0x10u);
        st8(obj + thor::game::P55_2_OFF_OBJ_BYTE5C, 0u);
        st16(obj + thor::game::P55_2_OFF_OBJ_WORD8A, 0u);
        st16(obj + thor::game::P55_2_OFF_OBJ_WORD02, ld16(obj + thor::game::P55_2_OFF_OBJ_WORD02) & 0xF7FFu);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = obj;
        native_jsr(c, 0x06040F3Eu, thor::game::P55_2_FUNC_0601CE06);
        c.r[6] = 10u;
        c.r[5] = 0xA0u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_2_FUNC_0601CE86);
        return;
    }
    c.r[6] = 1u;
    c.r[5] = 3u;
    c.r[4] = obj;
    native_jsr(c, 0x06040F56u, thor::game::P55_2_FUNC_0601CF98);
    if ((ld8(obj + thor::game::P55_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        st16(obj + thor::game::P55_2_OFF_OBJ_WORD72, 1u);
        c.r[5] = 1u;
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P55_2_FUNC_0601A7C0);
    }
}

/// @brief Native override for `0x0604172E`.
inline void p55_2_f_0604172E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t arg1 = c.r[5];
    const int32_t arg2 = static_cast<int32_t>(c.r[6]);
    const uint32_t sub = obj + thor::game::P55_2_OFF_SUBSTRUCT_D4;
    if (arg2 >= 0x120) {
        st16(sub + 22u, 0xE0u);
        st8(sub + 4u, ld8(sub + 4u) & 0xF7u);
        c.r[0] = 0u;
        return;
    }
    const int16_t w24 = static_cast<int16_t>(static_cast<int16_t>(ld16(sub + 24u)) + static_cast<int16_t>(arg1));
    st16(sub + 24u, static_cast<uint16_t>(w24));
    if (w24 >= 64) {
        if (arg2 >= 48) {
            st16(sub + 22u, static_cast<uint16_t>(static_cast<int16_t>(ld16(sub + 22u)) + static_cast<int16_t>(arg1)));
        }
        st8(sub + 4u, ld8(sub + 4u) & 0xF7u);
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 77u;
    c.r[4] = obj;
    native_jsr(c, 0x06041788u, thor::game::P55_2_FUNC_0604171A);
    if (static_cast<int32_t>(ld32(obj + thor::game::P55_2_OFF_OBJ_VEL_Z)) > 0) {
        st32(obj + thor::game::P55_2_OFF_OBJ_VEL_Z, 0u);
    }
    st8(sub + 4u, ld8(sub + 4u) | 0x0Cu);
    st16(sub + 32u, 8u);
    c.r[0] = 1u;
}

/// @brief Native override for `0x060477FC`.
inline void p55_2_f_060477FC(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t t = static_cast<int16_t>(static_cast<int16_t>(ld16(obj + thor::game::P55_2_OFF_OBJ_WORD80)) - 1);
    st16(obj + thor::game::P55_2_OFF_OBJ_WORD80, static_cast<uint16_t>(t));
    if (t < 0) {
        if (static_cast<int16_t>(ld16(obj + thor::game::P55_2_OFF_OBJ_WORD72)) > 0) {
            st16(obj + thor::game::P55_2_OFF_OBJ_WORD4C, 13u);
            st16(obj + thor::game::P55_2_OFF_OBJ_WORD7E, 7u);
        } else {
            st16(obj + thor::game::P55_2_OFF_OBJ_WORD4C, 12u);
            st16(obj + thor::game::P55_2_OFF_OBJ_WORD7E, 4u);
            st16(obj + thor::game::P55_2_OFF_OBJ_WORD80, 90u);
        }
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P55_2_OFF_OBJ_WORD80)) < 30) {
        c.r[1] = ld32(obj + thor::game::P55_2_OFF_OBJ_DY);
        c.r[0] = 4u;
        native_jsr(c, 0x0604784Au, thor::game::P55_2_FUNC_0606DD04);
        st32(obj + thor::game::P55_2_OFF_OBJ_DY, c.r[0]);

        c.r[1] = ld32(obj + thor::game::P55_2_OFF_OBJ_DX);
        c.r[0] = 4u;
        native_jsr(c, 0x06047858u, thor::game::P55_2_FUNC_0606DD04);
        st32(obj + thor::game::P55_2_OFF_OBJ_DX, c.r[0]);
    }
}

/// @brief Native override for `0x0605D38A`.
inline void p55_2_f_0605D38A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P55_2_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + thor::game::P55_2_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    st16(obj + thor::game::P55_2_OFF_OBJ_WORD4C, static_cast<uint16_t>(static_cast<int16_t>(ld16(sub + 20u)) + 8));
    st16(obj + thor::game::P55_2_OFF_OBJ_WORD7E, 25u);
    st32(obj + thor::game::P55_2_OFF_OBJ_VEL_Z, 0x00190000u);
    c.r[4] = obj;
    native_jsr(c, 0x0605D3B8u, thor::game::P55_2_FUNC_06018AE0);

    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605D3BEu, thor::game::P55_2_FUNC_06077988);
    st32(obj + thor::game::P55_2_OFF_OBJ_DX,
        static_cast<uint32_t>(thor::game::p55_2_scale_50_asr4(static_cast<int32_t>(c.r[0]))));

    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605D3D8u, thor::game::P55_2_FUNC_06077948);
    st32(obj + thor::game::P55_2_OFF_OBJ_DY,
        static_cast<uint32_t>(thor::game::p55_2_scale_43_asr4(static_cast<int32_t>(c.r[0]))));
}

/// @brief Native override for `0x06063672`.
inline void p55_2_f_06063672(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int32_t idx = static_cast<int16_t>(c.r[5]);
    const uint32_t entry = thor::game::P55_2_TBL_060861D4 + static_cast<uint32_t>(idx * 6);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(entry + 4u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(entry + 2u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(entry)));
    native_jsr(c, 0x06063696u, thor::game::P55_2_FUNC_06063598);
    const uint32_t child = c.r[0];
    if (child == 0u) {
        return;
    }
    const uint32_t sub = obj + thor::game::P55_2_OFF_SUBSTRUCT_D4;
    int32_t state = static_cast<int16_t>(ld16(sub + 18u));
    if (state == 26) {
        state = 22;
        st16(child + thor::game::P55_2_OFF_OBJ_WORD78, 1u);
    } else if (state == 22) {
        st16(child + thor::game::P55_2_OFF_OBJ_WORD78, 0u);
    }
    c.r[6] = thor::game::P55_2_TBL_06086130;
    c.r[5] = static_cast<uint32_t>(state);
    c.r[4] = child;
    native_jsr(c, 0x060636CAu, thor::game::P55_2_FUNC_0601BF98);
    st16(child + thor::game::P55_2_OFF_OBJ_WORD80, 0xC8u);
}

/// @brief Dispatch P55 Packet-2 native overrides (`12` functions).
inline bool handle_p55_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06011334u: p55_2_f_06011334(c); return true;
        case 0x0601DA98u: p55_2_f_0601DA98(c); return true;
        case 0x06025808u: p55_2_f_06025808(c); return true;
        case 0x0603F548u: p55_2_f_0603F548(c); return true;
        case 0x06040CBCu: p55_2_f_06040CBC(c); return true;
        case 0x06040F08u: p55_2_f_06040F08(c); return true;
        case 0x0604172Eu: p55_2_f_0604172E(c); return true;
        case 0x060477FCu: p55_2_f_060477FC(c); return true;
        case 0x0605D38Au: p55_2_f_0605D38A(c); return true;
        case 0x06063672u: p55_2_f_06063672(c); return true;
        // 0x06081614 and 0x06081B24 excluded to SaturnKit AOT fallback (route11 hash divergence).
        default: return false;
    }
}

} // namespace thor::probe

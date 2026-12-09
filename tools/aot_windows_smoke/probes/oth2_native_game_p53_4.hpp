#pragma once
/**
 * @file oth2_native_game_p53_4.hpp
 * @brief Direct-call native overrides for P53 Packet-4 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06017D54`, `0x060429C4`, `0x0605274E`, `0x06053B36`, `0x0605CD9A`,
 * `0x06062C0A`, `0x060682D2`, `0x0606E2AE`, `0x06075634`, `0x060783A6`,
 * `0x06078C84`, `0x06081794`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p53_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x0605274E`.
inline void p53_4_f_0605274E(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 38u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06052764u, thor::game::P53_4_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE7,
            ld8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE7) | 0x18u);
    } else {
        c.r[4] = c.r[14];
        native_jsr(c, 0x06052770u, thor::game::P53_4_FUNC_060523E6);
        if (c.r[0] == 0u) {
            c.r[6] = thor::game::P53_4_FUNC_060523AA;
            c.r[5] = 2u;
            c.r[4] = c.r[14];
            native_jsr(c, 0x0605277Eu, thor::game::P53_4_FUNC_0600E384);
            const uint8_t b5 = ld8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE5);
            if ((b5 & 1u) != 0u) {
                st16(c.r[14], 0u);
            } else if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD52)) >= 4 &&
                       (b5 & 4u) != 0u) {
                st16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD76, 1u);
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060682D2`.
inline void p53_4_f_060682D2(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (static_cast<int32_t>(ld32(c.r[14] + thor::game::P53_4_OFF_OBJ_VEL_Z)) > 0) {
        st32(c.r[14] + thor::game::P53_4_OFF_OBJ_VEL_Z, 0u);
    }
    if (static_cast<int8_t>(ld8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE62)) != 0) {
        st16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD50,
             static_cast<uint16_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD50)) + 1));
        const int8_t rem = static_cast<int8_t>(
            static_cast<int8_t>(ld8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE62)) - 1);
        st8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE62, static_cast<uint8_t>(rem));
        if (rem != 0) {
            c.r[0] = 0xFFFFFFFFu;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }
    if (static_cast<int8_t>(ld8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = 8u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06068318u, thor::game::P53_4_FUNC_060180B8);
        st8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE66, 0u);
    }
    c.r[0] = 0u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060783A6`.
inline void p53_4_f_060783A6(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 4u;
    c.r[14] = ld32(thor::game::P53_4_PTR_06088504) + 0x98u;
    if (ld32(c.r[14] + 8u) == 0u || ld32(c.r[14]) != 1u) {
        c.r[4] = 0xFFFFFFF8u;
        native_jsr(c, 0x060783C4u, thor::game::P53_4_FUNC_0607907E);
        c.r[0] = 0u;
    } else if (static_cast<int32_t>(c.r[4]) < 0 ||
               static_cast<int32_t>(ld32(c.r[14] + 12u)) <= static_cast<int32_t>(c.r[4])) {
        c.r[4] = 0xFFFFFFF7u;
        native_jsr(c, 0x060783E6u, thor::game::P53_4_FUNC_0607907E);
        c.r[0] = 0u;
    } else {
        c.r[5] = ld32(c.r[14] + 8u);
        native_jsr(c, 0x060783F6u, thor::game::P53_4_FUNC_0607D088);
        st32(c.r[15], c.r[0]);
        c.r[4] = 0u;
        native_jsr(c, 0x060783FCu, thor::game::P53_4_FUNC_0607907E);
        c.r[0] = ld32(c.r[15]) + 12u;
    }
    c.r[15] += 4u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06081794`.
inline void p53_4_f_06081794(SH2Context& c) {
    c.r[15] -= 24u;
    st32(c.r[15] + 4u, c.r[4]);
    st32(c.r[15] + 12u, c.r[5]);
    st32(c.r[15] + 0u, c.r[6]);
    st32(c.r[15] + 8u, c.r[7]);
    c.r[4] = c.r[15] + 16u;
    native_jsr(c, 0x060817A8u, thor::game::P53_4_FUNC_06081898);
    const uint32_t pkt = c.r[15] + 16u;
    st8(pkt + 0u, 70u);
    st8(pkt + 1u, static_cast<uint8_t>(ld32(c.r[15] + 12u) & 0xFFu));
    st8(pkt + 2u, static_cast<uint8_t>(ld32(c.r[15] + 0u) & 0xFFu));
    st8(pkt + 3u, static_cast<uint8_t>(ld32(c.r[15] + 8u) & 0xFFu));
    st8(pkt + 4u, static_cast<uint8_t>(ld32(c.r[15] + 4u) & 0xFFu));
    c.r[5] = pkt;
    c.r[4] = 64u;
    native_jsr(c, 0x060817E4u, thor::game::P53_4_FUNC_060818AE);
    c.r[15] += 24u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06062C0A`.
inline void p53_4_f_06062C0A(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[15] -= 8u;
    st32(c.r[15], c.r[4]);
    c.r[4] = 1u;
    native_jsr(c, 0x06062C18u, thor::game::P53_4_FUNC_06019344);
    c.r[14] = c.r[0];
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        c.r[15] += 8u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    st32(c.r[15] + 4u, c.r[14] + thor::game::P53_4_OFF_SUBSTRUCT_D4);
    c.r[5] = c.r[14];
    c.r[4] = ld32(c.r[15]);
    native_jsr(c, 0x06062C2Cu, thor::game::P53_4_FUNC_06019386);
    c.r[5] = 16u;
    c.r[4] = c.r[14];
    native_jsr(c, 0x06062C34u, thor::game::P53_4_FUNC_0601A920);
    c.r[4] = c.r[14];
    native_jsr(c, 0x06062C3Au, thor::game::P53_4_FUNC_0600DEDC);
    const uint32_t sub = ld32(c.r[15] + 4u);
    st16(sub + 14u, thor::game::p53_4_word14_from_param(ld8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE61)));
    c.r[6] = thor::game::P53_4_PTR_06086130;
    c.r[5] = 12u;
    c.r[4] = c.r[14];
    native_jsr(c, 0x06062C58u, thor::game::P53_4_FUNC_0601BF98);
    c.r[0] = 1u;
    c.r[15] += 8u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06078C84`.
inline void p53_4_f_06078C84(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[15] -= 8u;
    st32(c.r[15], c.r[5]);
    if (c.r[14] == 0u) {
        c.r[4] = 0xFFFFFFF5u;
        native_jsr(c, 0x06078C96u, thor::game::P53_4_FUNC_0607907E);
        c.r[15] += 8u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    const uint32_t sp_out_ptr = c.r[15] + 4u;
    c.r[7] = 0u;
    c.r[6] = 0u;
    c.r[5] = 0u;
    c.r[15] -= 4u;
    st32(c.r[15], sp_out_ptr);
    c.r[4] = c.r[14];
    native_jsr(c, 0x06078CAEu, thor::game::P53_4_FUNC_06078690);
    c.r[15] += 4u;
    if ((ld32(c.r[15] + 4u) & 0x40u) != 0u) {
        c.r[0] = 0xFFFFFFEFu;
        c.r[15] += 8u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    const uint32_t arg5 = ld32(c.r[15]);
    st32(c.r[14] + 108u + 56u, arg5);
    c.r[5] = arg5;
    c.r[4] = c.r[14] + 108u;
    native_jsr(c, 0x06078CD2u, thor::game::P53_4_FUNC_0607D8D6);
    st32(c.r[15], c.r[0]);
    c.r[4] = 0u;
    native_jsr(c, 0x06078CD8u, thor::game::P53_4_FUNC_0607907E);
    c.r[0] = ld32(c.r[15]);
    c.r[15] += 8u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06017D54`.
inline void p53_4_f_06017D54(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const int16_t id = static_cast<int16_t>(ld16(c.r[14]) & 0x7FFFu);
    c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(id));
    if (id == 11) {
        native_jsr(c, 0x06017D6Eu, thor::game::P53_4_FUNC_060171B4);
    } else {
        native_jsr(c, 0x06017D78u, thor::game::P53_4_FUNC_0601715E);
    }
    c.r[4] = c.r[0];
    if (c.r[0] == 0u) {
        c.r[0] = 1u;
    } else {
        if (id == 11) {
            c.r[5] = c.r[14];
            native_jsr(c, 0x06017D9Cu, thor::game::P53_4_FUNC_06017FC4);
        } else if (id == 12) {
            c.r[5] = c.r[14];
            native_jsr(c, 0x06017D94u, thor::game::P53_4_FUNC_06017F28);
        } else {
            c.r[6] = c.r[13];
            c.r[5] = c.r[14];
            native_jsr(c, 0x06017DA6u, thor::game::P53_4_FUNC_06017DE0);
        }
        c.r[0] = 0u;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06053B36`.
inline void p53_4_f_06053B36(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P53_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 78u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06053B52u, thor::game::P53_4_FUNC_0600B1E6);
        st8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE5C, 0u);
        st16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD02, 0x100u);
        st8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE5F, 3u);
        st8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE6,
            ld8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE6) | 0x14u);
        st8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE7, 29u);
    } else {
        c.r[13] = ld32(sub);
        c.r[5] = c.r[13];
        c.r[4] = c.r[14];
        native_jsr(c, 0x06053B76u, thor::game::P53_4_FUNC_06053BFA);
        c.r[4] = c.r[14];
        native_jsr(c, 0x06053B7Au, thor::game::P53_4_FUNC_06053B0E);
        if (c.r[0] == 0u) {
            c.r[5] = c.r[13];
            c.r[4] = c.r[14];
            native_jsr(c, 0x06053B84u, thor::game::P53_4_FUNC_06053C10);
            c.r[5] = 1u;
            c.r[4] = c.r[14];
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            native_tail_jmp(c, thor::game::P53_4_FUNC_06052BD2);
            return;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606E2AE`.
inline void p53_4_f_0606E2AE(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[15] -= 8u;
    if (c.r[14] == 0u) {
        c.r[4] = 0x504u;
        native_jsr(c, 0x0606E2C2u, thor::game::P53_4_FUNC_0606F518);
        c.r[0] = 0u;
    } else {
        c.r[6] = c.r[15] + 4u;
        c.r[5] = c.r[15];
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606E2E8u, thor::game::P53_4_FUNC_06071376);
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606E2EEu, thor::game::P53_4_FUNC_0606FA08);
        const int32_t cap = static_cast<int32_t>(ld32(c.r[0] + 0xE4u));
        int32_t val = static_cast<int32_t>(ld32(c.r[15]));
        if (cap < val) {
            val = cap;
        }
        c.r[0] = (val < 0) ? 0u : static_cast<uint32_t>(val);
    }
    c.r[15] += 8u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060429C4`.
inline void p53_4_f_060429C4(SH2Context& c) {
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P53_4_OFF_SUBSTRUCT_D4;
    if ((ld8(c.r[13] + 4u) & 1u) == 0u) {
        c.r[6] = 20u;
        c.r[5] = 70u;
        c.r[4] = c.r[14];
        native_jsr(c, 0x060429E0u, thor::game::P53_4_FUNC_06042506);
        if (c.r[0] != 0u) {
            c.r[13] = ld32(c.r[13]);
            c.r[5] = c.r[14];
            c.r[4] = c.r[13];
            native_jsr(c, 0x060429EEu, thor::game::P53_4_FUNC_0601B23A);
            const int8_t dir = static_cast<int8_t>(c.r[0]);
            if (dir == static_cast<int8_t>(ld8(c.r[13] + thor::game::P53_4_OFF_OBJ_BYTE5C)) &&
                dir == (static_cast<int8_t>(ld8(c.r[14] + thor::game::P53_4_OFF_OBJ_BYTE5C)) ^ 2) &&
                static_cast<int8_t>(ld8(c.r[13] + thor::game::P53_4_OFF_OBJ_BYTE_DF)) != 0) {
                c.r[6] = thor::game::P53_4_PTR_06085A70;
                c.r[5] = 16u;
                c.r[4] = c.r[14];
                native_jsr(c, 0x06042A14u, thor::game::P53_4_FUNC_0601BF98);
                c.r[0] = 1u;
                c.r[13] = saved_r13;
                c.r[14] = saved_r14;
                c.pc = c.pr;
                return;
            }
        }
    }
    c.r[0] = 0u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0605CD9A`.
inline void p53_4_f_0605CD9A(SH2Context& c) {
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[5] = 5u;
    native_jsr(c, 0x0605CDA6u, thor::game::P53_4_FUNC_0600E380);
    if (c.r[0] == 1u ||
        static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD58)) < 30) {
        st16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD80, 2u);
        st16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD02, 0x20u);
        st16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD7E, 17u);
    } else {
        st16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD58,
             static_cast<uint16_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD58)) - 6));
        st16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD5A,
             static_cast<uint16_t>(static_cast<int16_t>(ld16(c.r[14] + thor::game::P53_4_OFF_OBJ_WORD5A)) - 6));
    }
    st32(c.r[14] + thor::game::P53_4_OFF_OBJ_POS_X32,
         ld32(c.r[14] + thor::game::P53_4_OFF_OBJ_POS_X32) + ld32(c.r[14] + thor::game::P53_4_OFF_OBJ_VEL_X32));
    st32(c.r[14] + thor::game::P53_4_OFF_OBJ_POS_Y32,
         ld32(c.r[14] + thor::game::P53_4_OFF_OBJ_POS_Y32) + ld32(c.r[14] + thor::game::P53_4_OFF_OBJ_VEL_Y32));
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06075634`.
inline void p53_4_f_06075634(SH2Context& c) {
    const uint32_t mode = c.r[4];
    if (mode <= 2u) {
        SH2_POLL(c);
        const uint16_t cur = ld16(thor::game::P53_4_PTR_06086F68 + 14u);
        st16(thor::game::P53_4_PTR_06086F68 + 14u, thor::game::p53_4_apply_mode_bits(cur, mode));
    }
    if (ld16(thor::game::P53_4_PTR_06086B00) == 0u) {
        st16(thor::game::P53_4_PTR_06086B00, 1u);
    }
    c.pc = c.pr;
}

/// @brief Dispatch table for Batch P53 Packet-4 native overrides.
inline bool handle_p53_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06017D54u: p53_4_f_06017D54(c); return true;
        case 0x060429C4u: p53_4_f_060429C4(c); return true;
        case 0x0605274Eu: p53_4_f_0605274E(c); return true;
        case 0x06053B36u: p53_4_f_06053B36(c); return true;
        case 0x0605CD9Au: p53_4_f_0605CD9A(c); return true;
        case 0x06062C0Au: p53_4_f_06062C0A(c); return true;
        case 0x060682D2u: p53_4_f_060682D2(c); return true;
        case 0x0606E2AEu: p53_4_f_0606E2AE(c); return true;
        case 0x06075634u: p53_4_f_06075634(c); return true;
        case 0x060783A6u: p53_4_f_060783A6(c); return true;
        case 0x06078C84u: p53_4_f_06078C84(c); return true;
        // 0x06081794 excluded: CDC/GFS command diverges on route11.
        default: return false;
    }
}

} // namespace thor::probe

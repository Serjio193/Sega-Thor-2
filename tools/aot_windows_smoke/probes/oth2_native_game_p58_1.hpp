#pragma once
/**
 * @file oth2_native_game_p58_1.hpp
 * @brief Direct-call native overrides for P58 Packet-1 game functions (11 wired / 12 total).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002EBF4C`, `0x060045E8`, `0x060123D0`, `0x0603573A`, `0x06042DFA`,
 * `0x06048AD4`, `0x0604EC16`, `0x06058000`, `0x06058ECC`, `0x0605BAE2`, `0x0605CF30`.
 * Excluded (AOT fallback): `0x06053392` (disassembly truncated at literal pool `0x060533CC`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p58_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x060123D0`.
inline void p58_1_f_060123D0(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x060123DAu, thor::game::P58_1_FUNC_06010260);
    if ((ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P58_1_FUNC_06012D90);
    }
}

/// @brief Native override for `0x0605CF30`.
inline void p58_1_f_0605CF30(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[5] = 4u;
    c.r[4] = obj;
    native_jsr(c, 0x0605CF3Cu, thor::game::P58_1_FUNC_0600E380);
    if ((ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        native_tail_jmp(c, thor::game::P58_1_FUNC_0605D4C8);
    }
}

/// @brief Native override for `0x0604EC16` (uses caller-supplied `r0` offset and `r3` base angle).
inline void p58_1_f_0604EC16(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t in_r0 = c.r[0];
    const uint32_t in_r3 = c.r[3];
    const uint32_t sub = obj + thor::game::P58_1_OFF_SUBSTRUCT_D4;
    const uint32_t idx = static_cast<uint32_t>(ld8(obj + in_r0)) - 5u;
    st8(sub + 11u, 24u);
    st16(sub + 20u, static_cast<uint16_t>((idx << 6) + in_r3));
    st8(sub + 1u, static_cast<uint8_t>(idx + 1u));
    c.r[4] = idx;
    native_jsr(c, 0x0604EC44u, thor::game::P58_1_FUNC_06009F44);
    if ((c.r[0] & 1u) != 0u) {
        const int8_t b1 = static_cast<int8_t>(ld8(sub + 1u));
        st8(sub + 1u, static_cast<uint8_t>(-b1));
    }
    const uint32_t target = ld32(obj + thor::game::P58_1_OFF_OBJ_PTR_C0);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P58_1_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P58_1_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P58_1_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P58_1_OFF_OBJ_POS_X)));
    native_jsr(c, 0x0604EC6Au, thor::game::P58_1_FUNC_0601B44C);
    st16(sub + 16u, static_cast<uint16_t>(c.r[0]));
    st8(sub + 23u, 0u);
}

/// @brief Native override for `0x002EBF4C`.
inline void p58_1_f_002EBF4C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int32_t>(ld32(obj + thor::game::P58_1_OFF_OBJ_VEL_Z)) > 0) {
        st32(obj + thor::game::P58_1_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t b62 = static_cast<int8_t>(ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        st16(obj + thor::game::P58_1_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P58_1_OFF_OBJ_WORD50)) + 1));
        const int8_t next_b62 = static_cast<int8_t>(b62 - 1);
        st8(obj + thor::game::P58_1_OFF_OBJ_BYTE62, static_cast<uint8_t>(next_b62));
        if (next_b62 != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE66)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = 8u;
    c.r[4] = obj;
    native_jsr(c, 0x002EBF92u, thor::game::P58_1_FUNC_060180B8);
    const uint8_t b66 = ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE66);
    st8(obj + thor::game::P58_1_OFF_OBJ_BYTE66, 0u);
    c.r[0] = ((b66 & 0x20u) != 0u) ? 1u : 0u;
}

/// @brief Native override for `0x06048AD4`.
inline void p58_1_f_06048AD4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_1_OFF_SUBSTRUCT_D4;
    for (int32_t i = 0; i < 4; ++i) {
        if (i != 0) {
            SH2_POLL(c);
        }
        c.r[6] = 8u;
        c.r[5] = static_cast<uint32_t>(i);
        c.r[4] = obj;
        native_jsr(c, 0x06048AFEu, thor::game::P58_1_FUNC_06018F90);
        if (c.r[0] != 0u) {
            const uint32_t obj_id = ld32(obj + thor::game::P58_1_OFF_OBJ_LONG48) & 0x000FFFFFu;
            const uint32_t act_id = ld32(thor::game::P58_1_PTR_060917CC) & 0x000FFFFFu;
            if (act_id == obj_id) {
                continue;
            }
        }
        st16(obj + thor::game::P58_1_OFF_OBJ_WORD7E, 2u);
        st16(obj + thor::game::P58_1_OFF_OBJ_WORD4C, 21u);
        st16(sub + 16u, 0xFFFFu);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0603573A`.
inline void p58_1_f_0603573A(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if ((ld32(obj + thor::game::P58_1_OFF_OBJ_FLAGS8) & 0x30u) == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t target = ld32(obj + thor::game::P58_1_OFF_OBJ_PTR_C4);
    if (target == 0u || static_cast<int16_t>(ld16(target)) <= 0) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t sub = obj + thor::game::P58_1_OFF_SUBSTRUCT_D4;
    c.r[5] = obj;
    c.r[4] = target;
    native_jsr(c, 0x06035760u, thor::game::P58_1_FUNC_0601B488);
    const int16_t target_ang = static_cast<int16_t>(c.r[0]);
    const int16_t cur_ang = static_cast<int16_t>(ld16(sub + 8u));
    const int16_t next_ang = thor::game::p58_1_step_angle_half(cur_ang, target_ang);
    st16(sub + 8u, static_cast<uint16_t>(next_ang));
    c.r[4] = obj;
    native_jsr(c, 0x06035798u, thor::game::P58_1_FUNC_060356B8);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0605BAE2`.
inline void p58_1_f_0605BAE2(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint8_t b5 = ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE5);
    if ((b5 & 1u) != 0u) {
        st16(obj + thor::game::P58_1_OFF_OBJ_WORD4C, 2u);
        st16(obj + thor::game::P58_1_OFF_OBJ_WORD7E, 2u);
        const uint32_t param = static_cast<uint32_t>(ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE61));
        st16(obj + thor::game::P58_1_OFF_OBJ_WORD6E, static_cast<uint16_t>(param << 4));
        c.r[4] = 2u;
        native_jsr(c, 0x0605BB0Eu, thor::game::P58_1_FUNC_06014BDC);
    }
    if ((ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE5) & 4u) == 0u) {
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P58_1_OFF_OBJ_WORD52)) == 16) {
        c.r[6] = 32u;
        c.r[5] = 103u;
        c.r[4] = thor::game::P58_1_ADDR_06088D14;
        native_jsr(c, 0x0605BB28u, thor::game::P58_1_FUNC_06013924);
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P58_1_OFF_OBJ_WORD52)) == 36) {
        c.r[6] = 32u;
        c.r[5] = 51u;
        c.r[4] = thor::game::P58_1_ADDR_06088D14;
        native_jsr(c, 0x0605BB38u, thor::game::P58_1_FUNC_06013924);
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P58_1_OFF_OBJ_WORD52)) == 80) {
        c.r[6] = 0x00FFu;
        c.r[5] = 76u;
        c.r[4] = thor::game::P58_1_ADDR_06088D14;
        native_jsr(c, 0x0605BB48u, thor::game::P58_1_FUNC_06013924);
    }
}

/// @brief Native override for `0x060045E8`.
inline void p58_1_f_060045E8(SH2Context& c) {
    while (static_cast<int8_t>(ld8(thor::game::P58_1_ADDR_060864BB)) > 1) {
        SH2_POLL(c);
    }
    st8(thor::game::P58_1_ADDR_060864BB, 4u);
    while (static_cast<int8_t>(ld8(thor::game::P58_1_ADDR_060864BB)) == 4) {
        SH2_POLL(c);
    }
    c.r[15] -= 4u;
    st32(c.r[15], 0u);
    c.r[7] = thor::game::P58_1_ADDR_0609652C;
    c.r[6] = 2u;
    c.r[5] = 12u;
    c.r[4] = 0u;
    native_jsr(c, 0x06004612u, thor::game::P58_1_FUNC_0607A8A8);
    c.r[15] += 4u;
    while (ld8(thor::game::P58_1_ADDR_06096521) == 0u) {
        SH2_POLL(c);
    }
    while (ld8(thor::game::P58_1_ADDR_06096521) != 0u) {
        SH2_POLL(c);
    }
    while (ld8(thor::game::P58_1_ADDR_06096521) == 0u) {
        SH2_POLL(c);
    }
    while (ld8(thor::game::P58_1_ADDR_06096521) != 0u) {
        SH2_POLL(c);
    }
    const uint32_t frame_ptr = ld32(thor::game::P58_1_PTR_060917DC);
    st32(thor::game::P58_1_PTR_060917E0, ld32(frame_ptr + 4u));
    st8(thor::game::P58_1_ADDR_060864BB, 0xFFu);
    native_jsr(c, 0x06004646u, thor::game::P58_1_FUNC_06004506);
    while (ld8(thor::game::P58_1_ADDR_06096521) == 0u) {
        SH2_POLL(c);
    }
    while (ld8(thor::game::P58_1_ADDR_06096521) != 0u) {
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x06058000`.
inline void p58_1_f_06058000(SH2Context& c) {
    const uint32_t parent_obj = c.r[4];
    c.r[4] = 0x00F0u;
    native_jsr(c, 0x06058010u, thor::game::P58_1_FUNC_06019344);
    const uint32_t obj = c.r[0];
    if (obj == 0u) {
        return;
    }
    c.r[5] = obj;
    c.r[4] = parent_obj;
    native_jsr(c, 0x0605801Eu, thor::game::P58_1_FUNC_06019386);
    const uint32_t sub = obj + thor::game::P58_1_OFF_SUBSTRUCT_D4;
    st16(sub + 14u, 3u);
    st8(obj + thor::game::P58_1_OFF_OBJ_BYTE1E, 2u);
    st32(obj + thor::game::P58_1_OFF_OBJ_LONG40, 0u);
    st32(obj + thor::game::P58_1_OFF_OBJ_LONG44, 0u);
    st32(obj + thor::game::P58_1_OFF_OBJ_VEL_Z, 0u);
    st32(obj + thor::game::P58_1_OFF_OBJ_LONGB4, 0u);
    st32(obj + thor::game::P58_1_OFF_OBJ_LONGB0, 0u);
    st16(obj + thor::game::P58_1_OFF_OBJ_WORD7E, 6u);
    st16(obj + thor::game::P58_1_OFF_OBJ_WORD4C, 3u);
    st16(obj + thor::game::P58_1_OFF_OBJ_WORD26, 3u);
    st16(obj + thor::game::P58_1_OFF_OBJ_WORD28, 2u);
    st8(obj + thor::game::P58_1_OFF_OBJ_BYTE7, ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE7) | 0x11u);
    st16(obj + thor::game::P58_1_OFF_OBJ_WORD58, 0x011Eu);
    st16(obj + thor::game::P58_1_OFF_OBJ_WORD5A, 0x011Eu);
    st16(obj + thor::game::P58_1_OFF_OBJ_WORD80, 0u);
    st16(obj + thor::game::P58_1_OFF_OBJ_WORD8A, 0u);
}

/// @brief Native override for `0x06058ECC`.
inline void p58_1_f_06058ECC(SH2Context& c) {
    struct ProbeCase {
        uint32_t probe_id;
        uint32_t next_state;
        uint32_t ret_pc;
    };
    static constexpr ProbeCase kCases[4] = {
        {0x00C0u, 12u, 0x06058EEAu},
        {0x00D5u, 13u, 0x06058EFAu},
        {0x00F0u, 14u, 0x06058F0Au},
        {0x011Eu, 21u, 0x06058F1Au},
    };
    const uint32_t obj = c.r[4];
    const uint32_t sub_val = ld32(obj + thor::game::P58_1_OFF_SUBSTRUCT_D4);
    int32_t matched_state = -1;
    for (const ProbeCase& pc : kCases) {
        c.r[6] = pc.probe_id;
        c.r[5] = sub_val;
        c.r[4] = obj;
        native_jsr(c, pc.ret_pc, thor::game::P58_1_FUNC_06019492);
        if (c.r[0] != 0u) {
            matched_state = static_cast<int32_t>(pc.next_state);
            break;
        }
    }
    if (matched_state >= 0) {
        c.r[6] = thor::game::P58_1_TBL_06085F40;
        c.r[5] = static_cast<uint32_t>(matched_state);
        c.r[4] = obj;
        native_jsr(c, 0x06058F2Eu, thor::game::P58_1_FUNC_0601BF98);
        c.r[0] = 1u;
    } else {
        c.r[0] = 0u;
    }
}

/// @brief Native override for `0x06042DFA`.
inline void p58_1_f_06042DFA(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_1_OFF_SUBSTRUCT_D4;
    bool enter_state_21 = (ld8(sub + 4u) & 2u) != 0u;
    if (!enter_state_21) {
        c.r[6] = 34u;
        c.r[5] = 0x014Au;
        c.r[4] = obj;
        native_jsr(c, 0x06042E16u, thor::game::P58_1_FUNC_06042506);
        if (c.r[0] == 0u || static_cast<int16_t>(ld16(sub + 28u)) == 0) {
            enter_state_21 = true;
        }
    }
    if (enter_state_21) {
        c.r[6] = thor::game::P58_1_TBL_06085A70;
        c.r[5] = 21u;
        c.r[4] = obj;
        native_jsr(c, 0x06042E2Au, thor::game::P58_1_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    if (ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE61) <= 2u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = 34u;
    c.r[5] = 104u;
    c.r[4] = obj;
    native_jsr(c, 0x06042E42u, thor::game::P58_1_FUNC_06042506);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t next_state = (ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE61) > 4u) ? 22u : 21u;
    c.r[6] = thor::game::P58_1_TBL_06085A70;
    c.r[5] = next_state;
    c.r[4] = obj;
    native_jsr(c, 0x06042E62u, thor::game::P58_1_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Dispatch P58 Packet-1 native overrides (`11` wired functions).
inline bool handle_p58_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002EBF4Cu: p58_1_f_002EBF4C(c); return true;
        case 0x060045E8u: p58_1_f_060045E8(c); return true;
        case 0x060123D0u: p58_1_f_060123D0(c); return true;
        case 0x0603573Au: p58_1_f_0603573A(c); return true;
        case 0x06042DFAu: p58_1_f_06042DFA(c); return true;
        case 0x06048AD4u: p58_1_f_06048AD4(c); return true;
        // 0x0604EC16 excluded (caller-supplied r0/r3 mid-function entry).
        // 0x06053392 excluded to AOT fallback (disassembly truncated at literal pool 0x060533CC).
        case 0x06058000u: p58_1_f_06058000(c); return true;
        case 0x06058ECCu: p58_1_f_06058ECC(c); return true;
        case 0x0605BAE2u: p58_1_f_0605BAE2(c); return true;
        case 0x0605CF30u: p58_1_f_0605CF30(c); return true;
        default: return false;
    }
}

} // namespace thor::probe

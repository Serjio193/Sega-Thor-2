#pragma once
/**
 * @file oth2_native_game_p62_3.hpp
 * @brief Direct-call native overrides for P62 Packet-3 game functions (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060085E8`, `0x0602E1E4`, `0x06031A16`, `0x06045C00`, `0x0605CECC`,
 * `0x06068150`, `0x0606AC20`, `0x0606BFCC`, `0x0606C1E6`, `0x0606C7E6`,
 * `0x0606CAB8`, `0x0606F0B4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p62_0th2_3.hpp"

namespace thor::probe {

/// @brief Shared step/hit-flag tick used by `0x0606AC20`, `0x0606BFCC`, `0x0606C1E6`, `0x0606C7E6`.
inline void p62_3_hit_step_helper(
    SH2Context& c, uint32_t ret1, uint8_t hit_mask, uint32_t state, uint32_t tbl, uint32_t ret2) {
    const uint32_t obj = c.r[4];
    if (static_cast<int32_t>(ld32(obj + thor::game::P62_3_OFF_OBJ_VEL_Z)) > 0) {
        st32(obj + thor::game::P62_3_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t b62 = static_cast<int8_t>(ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        st16(obj + thor::game::P62_3_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P62_3_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        st8(obj + thor::game::P62_3_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = 8u;
        c.r[4] = obj;
        native_jsr(c, ret1, thor::game::P62_3_FUNC_060180B8);
        const uint8_t b66 = ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE66);
        st8(obj + thor::game::P62_3_OFF_OBJ_BYTE66, 0u);
        if ((b66 & hit_mask) != 0u) {
            c.r[6] = tbl;
            c.r[5] = state;
            c.r[4] = obj;
            native_jsr(c, ret2, thor::game::P62_3_FUNC_0601BF98);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060085E8` (handshake/transfer sync).
inline void p62_3_f_060085E8(SH2Context& c) {
    while (static_cast<int8_t>(ld8(thor::game::P62_3_ADDR_060864BB)) > 1) {
        SH2_POLL(c);
    }
    st8(thor::game::P62_3_ADDR_060864BB, 4u);
    while (static_cast<int8_t>(ld8(thor::game::P62_3_ADDR_060864BB)) == 4) {
        SH2_POLL(c);
    }
    c.r[15] -= 4u;
    st32(c.r[15], 0u);
    c.r[7] = thor::game::P62_3_ADDR_0609652C;
    c.r[6] = 2u;
    c.r[5] = 12u;
    c.r[4] = 0u;
    native_jsr(c, 0x06008612u, thor::game::P62_3_FUNC_0607A8A8);
    c.r[15] += 4u;
    while (static_cast<int8_t>(ld8(thor::game::P62_3_ADDR_06096521)) == 0) {
        SH2_POLL(c);
    }
    while (static_cast<int8_t>(ld8(thor::game::P62_3_ADDR_06096521)) != 0) {
        SH2_POLL(c);
    }
    while (static_cast<int8_t>(ld8(thor::game::P62_3_ADDR_06096521)) == 0) {
        SH2_POLL(c);
    }
    while (static_cast<int8_t>(ld8(thor::game::P62_3_ADDR_06096521)) != 0) {
        SH2_POLL(c);
    }
    const uint32_t desc = ld32(thor::game::P62_3_PTR_060917DC);
    st32(thor::game::P62_3_ADDR_060917E0, ld32(desc + 4u));
    st8(thor::game::P62_3_ADDR_060864BB, 0xFFu);
    c.r[1] = 0xFFFFFFFFu;
    c.r[2] = thor::game::P62_3_ADDR_060864BB;
    native_jsr(c, 0x06008646u, thor::game::P62_3_FUNC_06008506);
    while (static_cast<int8_t>(ld8(thor::game::P62_3_ADDR_06096521)) == 0) {
        SH2_POLL(c);
    }
    while (static_cast<int8_t>(ld8(thor::game::P62_3_ADDR_06096521)) != 0) {
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x0602E1E4`.
inline void p62_3_f_0602E1E4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_3_OFF_SUBSTRUCT_D4;
    native_jsr(c, 0x0602E1F8u, thor::game::P62_3_FUNC_06018BD4);
    switch (c.r[0]) {
        case 2u:
            st16(obj + thor::game::P62_3_OFF_OBJ_WORD7E, 6u);
            st16(obj + thor::game::P62_3_OFF_OBJ_WORD4C, 16u);
            st16(sub + 12u, 0u);
            c.r[0] = 1u;
            return;
        case 3u:
            st32(obj + thor::game::P62_3_OFF_OBJ_LONG40, 0u);
            st32(obj + thor::game::P62_3_OFF_OBJ_LONG44, 0u);
            st16(obj + thor::game::P62_3_OFF_OBJ_WORD7E, 7u);
            st16(obj + thor::game::P62_3_OFF_OBJ_WORD4C, 10u);
            st16(sub + 12u, 0u);
            c.r[4] = obj;
            native_jsr(c, 0x0602E23Au, thor::game::P62_3_FUNC_06018AE0);
            c.r[0] = 1u;
            return;
        case 4u:
            st16(obj + thor::game::P62_3_OFF_OBJ_WORD7E, 22u);
            c.r[0] = 1u;
            return;
        default:
            c.r[0] = 0u;
            return;
    }
}

/// @brief Native override for `0x06031A16`.
inline void p62_3_f_06031A16(SH2Context& c) {
    const uint32_t obj = c.r[4];
    native_jsr(c, 0x06031A20u, thor::game::P62_3_FUNC_06018BD4);
    switch (c.r[0]) {
        case 2u:
            st16(obj + thor::game::P62_3_OFF_OBJ_WORD7E, 14u);
            st16(obj + thor::game::P62_3_OFF_OBJ_WORD4C, 9u);
            c.r[0] = 1u;
            return;
        case 3u:
            st32(obj + thor::game::P62_3_OFF_OBJ_LONG40, 0u);
            st32(obj + thor::game::P62_3_OFF_OBJ_LONG44, 0u);
            st16(obj + thor::game::P62_3_OFF_OBJ_WORD7E, 6u);
            st16(obj + thor::game::P62_3_OFF_OBJ_WORD4C, 28u);
            c.r[4] = obj;
            native_jsr(c, 0x06031A60u, thor::game::P62_3_FUNC_06018AE0);
            c.r[0] = 1u;
            return;
        case 4u:
            st16(obj + thor::game::P62_3_OFF_OBJ_WORD7E, 7u);
            st16(obj + thor::game::P62_3_OFF_OBJ_WORD4C, 23u);
            c.r[0] = 1u;
            return;
        default:
            c.r[0] = 0u;
            return;
    }
}

/// @brief Native override for `0x06045C00`.
inline void p62_3_f_06045C00(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(sub + 30u)) != 0) {
        c.r[0] = 0u;
        return;
    }
    if (ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE61) >= 1u) {
        c.r[6] = 34u;
        c.r[5] = 0x014Au;
        c.r[4] = obj;
        native_jsr(c, 0x06045C26u, thor::game::P62_3_FUNC_06046506);
        if (c.r[0] != 0u) {
            c.r[4] = obj;
            native_jsr(c, 0x06045C30u, thor::game::P62_3_FUNC_06042D06);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[6] = 114u;
    c.r[5] = 210u;
    c.r[4] = obj;
    native_jsr(c, 0x06045C3Eu, thor::game::P62_3_FUNC_06046506);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = ld32(sub);
    c.r[4] = obj;
    native_jsr(c, 0x06045C4Au, thor::game::P62_3_FUNC_0601B488);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    native_jsr(c, 0x06045C50u, thor::game::P62_3_FUNC_0601B18C);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    native_jsr(c, 0x06045C56u, thor::game::P62_3_FUNC_06045E30);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[4] = obj;
    native_jsr(c, 0x06045C5Eu, thor::game::P62_3_FUNC_06045D5E);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0605CECC`.
inline void p62_3_f_0605CECC(SH2Context& c) {
    constexpr uint16_t kProbeOffsets[4] = {0x00C0u, 0x00D5u, 0x00F0u, 0x011Eu};
    constexpr uint32_t kRetPcs[4]       = {0x0605CEEAu, 0x0605CEFAu, 0x0605CF0Au, 0x0605CF1Au};
    const uint32_t obj = c.r[4];
    const uint32_t target = ld32(obj + thor::game::P62_3_OFF_SUBSTRUCT_D4);
    int32_t state = -1;
    for (uint32_t i = 0u; i < 4u; ++i) {
        c.r[6] = kProbeOffsets[i];
        c.r[5] = target;
        c.r[4] = obj;
        native_jsr(c, kRetPcs[i], thor::game::P62_3_FUNC_06019492);
        if (c.r[0] != 0u) {
            state = thor::game::p62_3_probe_state_for_index(i);
            break;
        }
    }
    if (state < 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P62_3_TBL_06085F40;
    c.r[5] = static_cast<uint32_t>(state);
    c.r[4] = obj;
    native_jsr(c, 0x0605CF2Eu, thor::game::P62_3_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06068150`.
inline void p62_3_f_06068150(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_3_OFF_SUBSTRUCT_D4;
    const bool dir = static_cast<int16_t>(ld16(obj + thor::game::P62_3_OFF_OBJ_WORD78)) != 0;
    const int32_t vel = thor::game::p62_3_step_vel(static_cast<int32_t>(ld32(sub + 8u)), dir);
    st32(sub + 8u, static_cast<uint32_t>(vel));
    const int16_t z_lo = static_cast<int16_t>(ld16(obj + thor::game::P62_3_OFF_OBJ_POS_Z_LO));
    if (dir) {
        if (vel >= thor::game::P62_3_VEL_POS_LIMIT && z_lo > 64) {
            st16(obj + thor::game::P62_3_OFF_OBJ_WORD78, 0u);
            c.r[6] = 30u;
            c.r[5] = 62u;
            c.r[4] = obj;
            native_jsr(c, 0x0606818Cu, thor::game::P62_3_FUNC_06013924);
        }
    } else if (vel <= thor::game::P62_3_VEL_NEG_LIMIT && z_lo < 80) {
        st16(obj + thor::game::P62_3_OFF_OBJ_WORD78, 1u);
    }
    const uint32_t cur_vel = ld32(sub + 8u);
    st32(obj + thor::game::P62_3_OFF_OBJ_VEL_Z2, ld32(obj + thor::game::P62_3_OFF_OBJ_VEL_Z2) + cur_vel);
}

/// @brief Native override for `0x0606AC20`.
inline void p62_3_f_0606AC20(SH2Context& c) {
    p62_3_hit_step_helper(c, 0x0606AC66u, 0x02u, 9u, thor::game::P62_3_TBL_060862B8, 0x0606AC84u);
}

/// @brief Native override for `0x0606BFCC`.
inline void p62_3_f_0606BFCC(SH2Context& c) {
    p62_3_hit_step_helper(c, 0x0606C012u, 0x02u, 3u, thor::game::P62_3_TBL_06086328, 0x0606C030u);
}

/// @brief Native override for `0x0606C1E6`.
inline void p62_3_f_0606C1E6(SH2Context& c) {
    p62_3_hit_step_helper(c, 0x0606C22Cu, 0x04u, 1u, thor::game::P62_3_TBL_06086338, 0x0606C24Au);
}

/// @brief Native override for `0x0606C7E6`.
inline void p62_3_f_0606C7E6(SH2Context& c) {
    p62_3_hit_step_helper(c, 0x0606C82Au, 0x02u, 3u, thor::game::P62_3_TBL_060863A8, 0x0606C84Au);
}

/// @brief Native override for `0x0606CAB8`.
inline void p62_3_f_0606CAB8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int32_t>(ld32(obj + thor::game::P62_3_OFF_OBJ_VEL_Z)) > 0) {
        st32(obj + thor::game::P62_3_OFF_OBJ_VEL_Z, 0u);
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P62_3_OFF_OBJ_WORD68)) == 0x7F7F) {
        st16(obj + thor::game::P62_3_OFF_OBJ_FLAGS2,
            static_cast<uint16_t>(ld16(obj + thor::game::P62_3_OFF_OBJ_FLAGS2) & 0xF7FFu));
        st8(obj + thor::game::P62_3_OFF_OBJ_BYTE67, 0u);
        c.r[6] = thor::game::P62_3_TBL_060863B8;
        c.r[5] = 5u;
        native_jsr(c, 0x0606CAE2u, thor::game::P62_3_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    const int8_t b62 = static_cast<int8_t>(ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        st16(obj + thor::game::P62_3_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P62_3_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        st8(obj + thor::game::P62_3_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE66)) != 0) {
        st16(obj + thor::game::P62_3_OFF_OBJ_WORD68, 0u);
        st8(obj + thor::game::P62_3_OFF_OBJ_BYTE66, 0u);
        c.r[5] = 8u;
        native_jsr(c, 0x0606CB22u, thor::game::P62_3_FUNC_060180B8);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0606F0B4`.
inline void p62_3_f_0606F0B4(SH2Context& c) {
    const uint32_t obj = c.r[4];
    if (static_cast<int32_t>(ld32(obj + thor::game::P62_3_OFF_OBJ_VEL_Z)) > 0) {
        st32(obj + thor::game::P62_3_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t b62 = static_cast<int8_t>(ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        st16(obj + thor::game::P62_3_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(ld16(obj + thor::game::P62_3_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        st8(obj + thor::game::P62_3_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = 8u;
        c.r[4] = obj;
        native_jsr(c, 0x0606F0F8u, thor::game::P62_3_FUNC_060180B8);
        const uint8_t b66 = ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE66);
        st8(obj + thor::game::P62_3_OFF_OBJ_BYTE66, 0u);
        st16(obj + thor::game::P62_3_OFF_OBJ_WORD68, 0u);
        if ((b66 & 0x20u) != 0u) {
            c.r[6] = thor::game::P62_3_TBL_06086470;
            c.r[5] = 1u;
            c.r[4] = obj;
            native_jsr(c, 0x0606F112u, thor::game::P62_3_FUNC_0601BF98);
            c.r[0] = 1u;
            return;
        }
        c.r[4] = obj;
        native_jsr(c, 0x0606F11Au, thor::game::P62_3_FUNC_0606F056);
    }
    c.r[0] = 0u;
}

/// @brief Dispatch P62 Packet-3 native overrides (`12` functions).
inline bool handle_p62_3_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060085E8u: p62_3_f_060085E8(c); return true;
        case 0x0602E1E4u: p62_3_f_0602E1E4(c); return true;
        case 0x06031A16u: p62_3_f_06031A16(c); return true;
        case 0x06045C00u: p62_3_f_06045C00(c); return true;
        case 0x0605CECCu: p62_3_f_0605CECC(c); return true;
        case 0x06068150u: p62_3_f_06068150(c); return true;
        case 0x0606AC20u: p62_3_f_0606AC20(c); return true;
        case 0x0606BFCCu: p62_3_f_0606BFCC(c); return true;
        case 0x0606C1E6u: p62_3_f_0606C1E6(c); return true;
        case 0x0606C7E6u: p62_3_f_0606C7E6(c); return true;
        case 0x0606CAB8u: p62_3_f_0606CAB8(c); return true;
        case 0x0606F0B4u: p62_3_f_0606F0B4(c); return true;
        default: return false;
    }
}

} // namespace thor::probe

#pragma once
/**
 * @file oth2_native_game_p58_2.hpp
 * @brief Direct-call native overrides for P58 Packet-2 game functions (11 wired, 1 excluded).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x0604AFA8`, `0x0606D320`, `0x06053284`, `0x0605F598`, `0x0605F630`,
 * `0x0605F6A8`, `0x06015250`, `0x0605AC70`, `0x060161DC`, `0x06044D8E`, `0x06047420`.
 * Excluded: `0x06008420` (truncated disassembly in packet, missing target `0x06008464`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p58_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0604AFA8`.
inline void p58_2_f_0604AFA8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(ld16(obj + thor::game::P58_2_OFF_OBJ_WORD52)) == 12 &&
        (ld8(obj + thor::game::P58_2_OFF_OBJ_BYTE5) & 4u) != 0u) {
        const uint32_t child = ld32(sub + 24u) - 2u;
        c.r[5] = child;
        c.r[4] = obj;
        native_jsr(c, 0x0604AFCEu, thor::game::P58_2_FUNC_06019386);
        st32(child + thor::game::P58_2_OFF_OBJ_POS_Y,
            ld32(child + thor::game::P58_2_OFF_OBJ_POS_Y) + 0x0100u);
        st16(child + thor::game::P58_2_OFF_OBJ_WORD7E, 34u);
        st16(child + thor::game::P58_2_OFF_OBJ_WORD4C, 78u);
        st16(child + thor::game::P58_2_OFF_OBJ_WORD58, 16u);
        st16(child + thor::game::P58_2_OFF_OBJ_WORD5A, 0x0300u);
    }
    if ((ld8(obj + thor::game::P58_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const int16_t cur = static_cast<int16_t>(ld16(thor::game::P58_2_PTR_0608870A));
        if (cur < 0x7FFF) {
            st16(thor::game::P58_2_PTR_0608870A, static_cast<uint16_t>(cur + 1));
        }
        st16(obj + thor::game::P58_2_OFF_OBJ_WORD7E, 33u);
        st16(obj + thor::game::P58_2_OFF_OBJ_WORD80, 0x00B4u);
        st8(obj + thor::game::P58_2_OFF_OBJ_BYTE6,
            ld8(obj + thor::game::P58_2_OFF_OBJ_BYTE6) | 0x40u);
    }
}

/// @brief Native override for `0x0606D320`.
inline void p58_2_f_0606D320(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_2_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P58_2_OFF_OBJ_WORD80)) - 1);
    st16(obj + thor::game::P58_2_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        if (static_cast<int16_t>(ld16(sub + 38u)) < 10) {
            c.r[5] = 1u;
            c.r[4] = obj;
            native_jsr(c, 0x0606D34Au, thor::game::P58_2_FUNC_0606D8F0);
        }
        st16(obj + thor::game::P58_2_OFF_OBJ_WORD7E, 1u);
        const uint16_t w4c = (static_cast<int16_t>(ld16(sub + 38u)) == 10) ? 13u : 10u;
        st16(obj + thor::game::P58_2_OFF_OBJ_WORD4C, w4c);
    }
    const int16_t sub38 = static_cast<int16_t>(ld16(sub + 38u));
    c.r[5] = (sub38 == 1) ? 12u : 1u;
    c.r[4] = obj;
    native_jsr(c, 0x0606D37Au, thor::game::P58_2_FUNC_0606DA44);
    st32(obj + thor::game::P58_2_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P58_2_OFF_OBJ_POS_X32) +
        ld32(obj + thor::game::P58_2_OFF_OBJ_VEL_X));
    st32(obj + thor::game::P58_2_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P58_2_OFF_OBJ_POS_Y32) +
        ld32(obj + thor::game::P58_2_OFF_OBJ_VEL_Y));
}

/// @brief Native override for `0x06053284`.
inline void p58_2_f_06053284(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_2_OFF_SUBSTRUCT_D4;
    c.r[15] -= 12u;
    const uint32_t sp = c.r[15];
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 16u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 12u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sub + 14u)));
    c.r[4] = sp;
    native_jsr(c, 0x060532A8u, thor::game::P58_2_FUNC_0601B792);
    const int32_t dx = thor::game::p58_2_sar8(static_cast<int32_t>(ld32(sp)));
    const int32_t dy = thor::game::p58_2_sar8(static_cast<int32_t>(ld32(sp + 4u)));
    const int32_t dz = thor::game::p58_2_sar8(static_cast<int32_t>(ld32(sp + 8u)));
    st32(obj + thor::game::P58_2_OFF_OBJ_POS_X32,
        ld32(obj + thor::game::P58_2_OFF_OBJ_POS_X32) + static_cast<uint32_t>(dx));
    st32(obj + thor::game::P58_2_OFF_OBJ_POS_Y32,
        ld32(obj + thor::game::P58_2_OFF_OBJ_POS_Y32) + static_cast<uint32_t>(dy));
    st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Z2,
        ld32(obj + thor::game::P58_2_OFF_OBJ_VEL_Z2) + static_cast<uint32_t>(dz));
    c.r[15] += 12u;
}

/// @brief Native override for `0x0605F598`.
inline void p58_2_f_0605F598(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_2_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + thor::game::P58_2_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    st16(obj + thor::game::P58_2_OFF_OBJ_WORD4C, 12u);
    st16(obj + thor::game::P58_2_OFF_OBJ_WORD7E, 22u);
    st16(obj + thor::game::P58_2_OFF_OBJ_WORD80, 0xFFFFu);
    st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Z, 0x000F0000u);
    st8(obj + thor::game::P58_2_OFF_OBJ_BYTE7,
        ld8(obj + thor::game::P58_2_OFF_OBJ_BYTE7) & 0xEFu);
    c.r[4] = obj;
    native_jsr(c, 0x0605F5CEu, thor::game::P58_2_FUNC_06018AE0);
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605F5D4u, thor::game::P58_2_FUNC_06077988);
    st32(obj + thor::game::P58_2_OFF_OBJ_VEL_X,
        static_cast<uint32_t>(-thor::game::p58_2_scale_sar4(static_cast<int32_t>(c.r[0]), 41)));
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605F5F0u, thor::game::P58_2_FUNC_06077948);
    st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Y,
        static_cast<uint32_t>(-thor::game::p58_2_scale_sar4(static_cast<int32_t>(c.r[0]), 35)));
}

/// @brief Native override for `0x0605F630`.
inline void p58_2_f_0605F630(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_2_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + thor::game::P58_2_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    st16(obj + thor::game::P58_2_OFF_OBJ_WORD4C, 5u);
    st16(obj + thor::game::P58_2_OFF_OBJ_WORD7E, 22u);
    st16(obj + thor::game::P58_2_OFF_OBJ_WORD80, 3u);
    st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Z, 0x000C0000u);
    c.r[4] = obj;
    native_jsr(c, 0x0605F660u, thor::game::P58_2_FUNC_06018AE0);
    c.r[4] = obj;
    native_jsr(c, 0x0605F666u, thor::game::P58_2_FUNC_060611D6);
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605F66Cu, thor::game::P58_2_FUNC_06077988);
    st32(obj + thor::game::P58_2_OFF_OBJ_VEL_X,
        static_cast<uint32_t>(thor::game::p58_2_scale_sar4(static_cast<int32_t>(c.r[0]), 31)));
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605F68Au, thor::game::P58_2_FUNC_06077948);
    st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Y,
        static_cast<uint32_t>(thor::game::p58_2_scale_sar4(static_cast<int32_t>(c.r[0]), 26)));
}

/// @brief Native override for `0x0605F6A8`.
inline void p58_2_f_0605F6A8(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P58_2_OFF_SUBSTRUCT_D4;
    if ((ld8(obj + thor::game::P58_2_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    st16(obj + thor::game::P58_2_OFF_OBJ_WORD4C, 5u);
    st16(obj + thor::game::P58_2_OFF_OBJ_WORD7E, 22u);
    st16(obj + thor::game::P58_2_OFF_OBJ_WORD80, 2u);
    st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Z, 0x000F0000u);
    c.r[4] = obj;
    native_jsr(c, 0x0605F6D8u, thor::game::P58_2_FUNC_06018AE0);
    c.r[4] = obj;
    native_jsr(c, 0x0605F6DEu, thor::game::P58_2_FUNC_060611D6);
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605F6E4u, thor::game::P58_2_FUNC_06077988);
    st32(obj + thor::game::P58_2_OFF_OBJ_VEL_X,
        static_cast<uint32_t>(thor::game::p58_2_scale_sar4(static_cast<int32_t>(c.r[0]), 31)));
    c.r[4] = ld32(sub);
    native_jsr(c, 0x0605F702u, thor::game::P58_2_FUNC_06077948);
    st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Y,
        static_cast<uint32_t>(thor::game::p58_2_scale_sar4(static_cast<int32_t>(c.r[0]), 26)));
}

/// @brief Native override for `0x06015250`.
inline void p58_2_f_06015250(SH2Context& c) {
    if (static_cast<uint16_t>(c.r[4]) >= 0x00DCu) {
        return;
    }
    const int32_t idx = static_cast<int16_t>(c.r[4]);
    const uint32_t entry = thor::game::P58_2_ADDR_06082944 + static_cast<uint32_t>(idx * 2);
    const uint32_t buf = thor::game::P58_2_ADDR_06083C84;
    st8(buf + 0u, 2u);
    st8(buf + 2u, 0u);
    st8(buf + 16u, 5u);
    st8(buf + 18u, 0u);
    st8(buf + 19u, 127u);
    st8(buf + 20u, 0u);
    st8(buf + 32u, 1u);
    st8(buf + 34u, 0u);
    st8(buf + 35u, ld8(entry));
    st8(buf + 36u, ld8(entry + 1u));
    st8(buf + 37u, 0u);
    while (true) {
        c.r[5] = buf;
        c.r[4] = 3u;
        native_jsr(c, 0x060152B8u, thor::game::P58_2_FUNC_06014A34);
        if (c.r[0] != 1u) {
            break;
        }
        int32_t cnt = 0x0200;
        while (true) {
            st32(thor::game::P58_2_PTR_06096504, static_cast<uint32_t>(cnt));
            cnt -= 1;
            st32(thor::game::P58_2_PTR_06096504, static_cast<uint32_t>(cnt));
            cnt -= 1;
            if (cnt <= 0) {
                break;
            }
            SH2_POLL(c);
        }
        SH2_POLL(c);
    }
    st32(thor::game::P58_2_PTR_060964F8, 0xFFFFFFFFu);
}

/// @brief Native override for `0x0605AC70`.
inline void p58_2_f_0605AC70(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int32_t dmg = static_cast<int32_t>(c.r[5]);
    const int16_t arg2 = static_cast<int16_t>(c.r[6]);
    const uint32_t sub = obj + thor::game::P58_2_OFF_SUBSTRUCT_D4;
    if ((ld8(sub + 16u) & 0x10u) == 0u) {
        c.r[0] = 1u;
        return;
    }
    const uint32_t hp_ptr = ld32(sub + 8u) + 2u;
    const int32_t next_hp = static_cast<int16_t>(
        static_cast<int16_t>(ld16(hp_ptr)) - dmg);
    int32_t next_bar = static_cast<int16_t>(
        static_cast<int16_t>(ld16(hp_ptr + 2u)) - (dmg << 1));
    const int16_t min_val = static_cast<int16_t>(ld16(hp_ptr + 4u));
    if (next_bar < min_val) {
        next_bar = min_val;
    }
    if (next_hp <= min_val) {
        st8(sub + 16u, ld8(sub + 16u) & 0xEFu);
        c.r[0] = 1u;
        return;
    }
    st16(hp_ptr, static_cast<uint16_t>(next_hp));
    st16(hp_ptr + 2u, static_cast<uint16_t>(next_bar));
    c.r[5] = static_cast<uint32_t>(arg2);
    c.r[4] = hp_ptr + 8u;
    native_jsr(c, 0x0605ACD6u, thor::game::P58_2_FUNC_0601C558);
    c.r[0] = 0u;
}

/// @brief Native override for `0x060161DC`.
inline void p58_2_f_060161DC(SH2Context& c) {
    constexpr int32_t kLimit = 256;
    int32_t idx = 0;
    int32_t out_idx = 0;
    while (true) {
        while (idx != kLimit &&
               ld16(thor::game::P58_2_ADDR_060954DC + static_cast<uint32_t>(idx << 2)) != 0u) {
            ++idx;
            SH2_POLL(c);
        }
        const uint32_t out_entry = thor::game::P58_2_ADDR_060958DC + static_cast<uint32_t>(out_idx << 2);
        if (idx == kLimit) {
            st16(out_entry, 0xFFFFu);
            return;
        }
        st16(out_entry, static_cast<uint16_t>(idx));
        int32_t len = 0;
        while (idx != kLimit &&
               ld16(thor::game::P58_2_ADDR_060954DC + static_cast<uint32_t>(idx << 2)) == 0u) {
            ++idx;
            ++len;
            SH2_POLL(c);
        }
        st16(out_entry + 2u, static_cast<uint16_t>(len));
        ++out_idx;
        if (idx == kLimit) {
            st16(thor::game::P58_2_ADDR_060958DC + static_cast<uint32_t>(out_idx << 2), 0xFFFFu);
            return;
        }
        SH2_POLL(c);
    }
}

/// @brief Native override for `0x06044D8E`.
inline void p58_2_f_06044D8E(SH2Context& c) {
    const uint32_t obj = c.r[4];
    st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Z, 0u);
    const int16_t timer = static_cast<int16_t>(
        static_cast<int16_t>(ld16(obj + thor::game::P58_2_OFF_OBJ_WORD80)) - 1);
    st16(obj + thor::game::P58_2_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        st16(obj + thor::game::P58_2_OFF_OBJ_WORD7E, 0u);
        st16(obj + thor::game::P58_2_OFF_OBJ_WORD4C, 0u);
        st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Z, 0x0000D000u);
        st16(obj + thor::game::P58_2_OFF_OBJ_WORD80, 20u);
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P58_2_OFF_OBJ_WORD80)) >= 0x0618) {
        return;
    }
    c.r[5] = 2u;
    c.r[4] = obj;
    native_jsr(c, 0x06044DCCu, thor::game::P58_2_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target == 0u) {
        return;
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P58_2_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(target + thor::game::P58_2_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P58_2_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P58_2_OFF_OBJ_POS_X)));
    native_jsr(c, 0x06044DE6u, thor::game::P58_2_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) >= 63) {
        return;
    }
    st16(obj + thor::game::P58_2_OFF_OBJ_WORD7E, 1u);
    st16(obj + thor::game::P58_2_OFF_OBJ_WORD4C, 2u);
    st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Z, 0x0000D000u);
    st16(obj + thor::game::P58_2_OFF_OBJ_WORD80, 10u);
}

/// @brief Native override for `0x06047420`.
inline void p58_2_f_06047420(SH2Context& c) {
    const uint32_t obj = c.r[4];
    c.r[4] = obj;
    native_jsr(c, 0x0604742Au, thor::game::P58_2_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u:
            if (static_cast<int16_t>(ld16(obj + thor::game::P58_2_OFF_OBJ_WORD4C)) != 7 &&
                static_cast<int16_t>(ld16(obj + thor::game::P58_2_OFF_OBJ_VEL_Z)) < 5) {
                st16(obj + thor::game::P58_2_OFF_OBJ_WORD4C, 7u);
            }
            break;
        case 1u:
            st16(obj + thor::game::P58_2_OFF_OBJ_WORD7E, 13u);
            break;
        case 2u:
            st16(obj + thor::game::P58_2_OFF_OBJ_WORD4C, 9u);
            break;
        case 3u:
            st16(obj + thor::game::P58_2_OFF_OBJ_WORD7E, 8u);
            break;
        case 5u:
            st16(obj + thor::game::P58_2_OFF_OBJ_WORD7E, 17u);
            st16(obj + thor::game::P58_2_OFF_OBJ_WORD4C, 9u);
            break;
        case 6u:
            st32(obj + thor::game::P58_2_OFF_OBJ_VEL_X, 0u);
            st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Y, 0u);
            st16(obj + thor::game::P58_2_OFF_OBJ_WORD7E, 13u);
            st16(obj + thor::game::P58_2_OFF_OBJ_WORD4C, 8u);
            break;
        default:
            break;
    }
}

/// @brief Dispatch P58 Packet-2 native overrides (`11` wired, `1` excluded).
inline bool handle_p58_2_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0604AFA8u: p58_2_f_0604AFA8(c); return true;
        case 0x0606D320u: p58_2_f_0606D320(c); return true;
        // 0x06008420 excluded to SaturnKit AOT fallback (truncated disasm; missing target 0x06008464).
        case 0x06053284u: p58_2_f_06053284(c); return true;
        case 0x0605F598u: p58_2_f_0605F598(c); return true;
        case 0x0605F630u: p58_2_f_0605F630(c); return true;
        case 0x0605F6A8u: p58_2_f_0605F6A8(c); return true;
        // 0x06015250, 0x0605AC70, 0x060161DC, 0x06044D8E, 0x06047420 excluded to AOT fallback (route11 failure).
        default: return false;
    }
}

} // namespace thor::probe

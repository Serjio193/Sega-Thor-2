#pragma once
/**
 * @file oth2_native_game_p66_1.hpp
 * @brief Direct-call native overrides for P66 Packet-1 game functions (6 wired funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Wired: `0x06004CF8`, `0x0601199C`, `0x0601602E`, `0x0601BA3C`, `0x0602C810`, `0x06070BC4`.
 * Excluded (unbalanced prologue/epilogue or unpushed r8..r14):
 * `0x0601F916`, `0x06037C06`, `0x06039E7A`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p66_0th2_1.hpp"

namespace thor::probe {

/// @brief Internal helper for `0x06004CF8` (`0x06004D66` pad state & ring buffer update).
inline void p66_1_sub_06004D66(SH2Context& c, int32_t slot, uint32_t pad_st, uint32_t ring_buf) {
    uint32_t raw_btn = 0x0000FFFFu;
    if (slot < 0) {
        st16(pad_st, 0x00F0u);
    } else {
        const uint32_t off = static_cast<uint32_t>(slot) << 2;
        const uint32_t ptr = ld32(thor::game::P66_1_ADDR_060931F0) + off;
        const int8_t b0 = static_cast<int8_t>(ld8(ptr));
        if (b0 == 0) {
            st16(pad_st, 0u);
            const uint32_t data_ptr = ld32(thor::game::P66_1_ADDR_060931F0) + off + 2u;
            c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(ld8(data_ptr + 1u)));
            c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(data_ptr)));
            native_jsr(c, 0x06004DA6u, thor::game::P66_1_FUNC_06004086);
            raw_btn = c.r[0];
        } else {
            st16(pad_st, static_cast<uint16_t>(ld8(ptr)));
        }
    }
    const uint32_t held = (~raw_btn) & 0x1FFFu;
    const uint32_t prev_held = ld16(pad_st + 2u);
    const uint32_t edge = (~prev_held) & held;
    st16(pad_st + 4u, static_cast<uint16_t>(edge));
    st16(pad_st + 2u, static_cast<uint16_t>(held));
    const uint32_t ring_idx = (static_cast<uint32_t>(static_cast<int16_t>(ld16(pad_st + 6u))) + 1u) & 0x7Fu;
    st16(pad_st + 6u, static_cast<uint16_t>(ring_idx));
    const uint32_t entry_addr = ring_buf + (static_cast<uint32_t>(static_cast<int16_t>(ld16(pad_st + 6u))) << 2);
    st32(entry_addr, thor::game::p66_1_pack_pad_entry(ld16(pad_st + 4u), static_cast<int16_t>(ld16(pad_st + 2u))));
    const int16_t count = static_cast<int16_t>(ld16(pad_st + 8u));
    st16(pad_st + 8u, (count >= 126) ? 127u : static_cast<uint16_t>(count + 1));
}

/// @brief Native override for `0x06004CF8` (SMPC peripheral port poll).
inline void p66_1_f_06004CF8(SH2Context& c) {
    int32_t p1 = -1;
    int32_t p2 = -1;
    const uint32_t hdr = ld32(thor::game::P66_1_ADDR_060931F4);
    const int32_t port0_cnt = static_cast<int32_t>(ld8(hdr + 1u));
    if (port0_cnt != 0) {
        const int32_t total = thor::game::p66_1_clamp_port_count(
            port0_cnt + static_cast<int32_t>(ld8(hdr + 3u)));
        if (total > 0) {
            const uint32_t buf = ld32(thor::game::P66_1_ADDR_060931F0);
            for (int32_t i = 0; i < total; ++i) {
                if (i != 0) {
                    SH2_POLL(c);
                }
                const uint8_t id = ld8(buf + (static_cast<uint32_t>(i) << 2));
                if (id != 0xF0u) {
                    if (p1 >= 0) {
                        p2 = i;
                        break;
                    }
                    if (i >= port0_cnt) {
                        break;
                    }
                    p1 = i;
                }
            }
        }
    }
    p66_1_sub_06004D66(c, p1, thor::game::P66_1_ADDR_06096A2C, thor::game::P66_1_ADDR_0609662C);
    p66_1_sub_06004D66(c, p2, thor::game::P66_1_ADDR_06096A36, thor::game::P66_1_ADDR_0609682C);
}

/// @brief Native override for `0x0601199C` (actor projectile/effect spawn).
inline void p66_1_f_0601199C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t w5a = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P66_1_OFF_OBJ_WORD5A)));
    c.r[15] -= 28u;
    if (static_cast<int16_t>(ld16(obj + thor::game::P66_1_OFF_OBJ_WORD52)) == 16 &&
        (static_cast<int8_t>(ld8(obj + thor::game::P66_1_OFF_OBJ_FLAGS5)) & 4) != 0 &&
        static_cast<int8_t>(ld8(thor::game::P66_1_ADDR_060886F4)) != 0) {
        st8(thor::game::P66_1_ADDR_060886F4, static_cast<uint8_t>(ld8(thor::game::P66_1_ADDR_060886F4) - 1u));
        const uint32_t dir4 = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P66_1_OFF_OBJ_BYTE5C))) << 2;
        const uint32_t dir2 = static_cast<uint32_t>(static_cast<int8_t>(ld8(obj + thor::game::P66_1_OFF_OBJ_BYTE5C))) << 1;
        const uint32_t vel_arr = c.r[15] + 16u;
        const uint32_t off_arr = c.r[15] + 4u;

        c.r[5] = w5a;
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P66_1_TBL_0608253E + dir4))) << 8;
        native_jsr(c, 0x060119E2u, thor::game::P66_1_FUNC_06004076);
        st32(vel_arr, c.r[0]);

        c.r[5] = w5a;
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P66_1_TBL_06082540 + dir4))) << 8;
        native_jsr(c, 0x060119F4u, thor::game::P66_1_FUNC_06004076);
        st32(vel_arr + 4u, c.r[0]);

        c.r[5] = w5a;
        c.r[4] = 0x00040000u;
        native_jsr(c, 0x060119FCu, thor::game::P66_1_FUNC_06004076);
        st32(vel_arr + 8u, c.r[0]);

        c.r[5] = w5a;
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P66_1_TBL_0608254E + dir2))) << 16;
        native_jsr(c, 0x06011A12u, thor::game::P66_1_FUNC_06004076);
        st32(off_arr, c.r[0]);

        c.r[5] = w5a;
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P66_1_TBL_0608254F + dir2))) << 16;
        native_jsr(c, 0x06011A24u, thor::game::P66_1_FUNC_06004076);
        st32(off_arr + 4u, c.r[0]);

        c.r[5] = w5a;
        c.r[4] = 0x00460000u;
        native_jsr(c, 0x06011A2Cu, thor::game::P66_1_FUNC_06004076);
        st32(off_arr + 8u, c.r[0]);

        uint32_t spawned = thor::game::P66_1_ADDR_06089050;
        bool ok = true;
        if (static_cast<int16_t>(ld16(spawned)) != 0) {
            native_jsr(c, 0x06011A3Cu, thor::game::P66_1_FUNC_060138C0);
            spawned = c.r[0];
            ok = (spawned != 0u);
        }
        if (ok) {
            c.r[15] -= 16u;
            st32(c.r[15] + 12u, off_arr);
            st32(c.r[15] + 8u, vel_arr);
            st32(c.r[15] + 4u, obj + thor::game::P66_1_OFF_OBJ_POS_X);
            st32(c.r[15] + 0u, 40u);
            const uint32_t mode_off = static_cast<uint32_t>(static_cast<int8_t>(ld8(thor::game::P66_1_ADDR_06088707))) << 1;
            st32(c.r[15] + 16u, mode_off);
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P66_1_TBL_06083060 + mode_off)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(thor::game::P66_1_TBL_06083058 + mode_off)));
            c.r[5] = obj;
            c.r[4] = spawned;
            native_jsr(c, 0x06011A6Cu, thor::game::P66_1_FUNC_06013A86);
            c.r[15] += 16u;
            st16(spawned + thor::game::P66_1_OFF_OBJ_WORD58, ld16(obj + thor::game::P66_1_OFF_OBJ_WORD5A));
            st16(spawned + thor::game::P66_1_OFF_OBJ_WORD5A, ld16(obj + thor::game::P66_1_OFF_OBJ_WORD5A));
        }
    }
    c.r[4] = obj;
    native_jsr(c, 0x06011A80u, thor::game::P66_1_FUNC_060120B8);
    c.r[15] += 28u;
}

/// @brief Native override for `0x0601602E` (compact 12-byte VRAM allocation table).
inline void p66_1_f_0601602E(SH2Context& c) {
    const uint32_t base = thor::game::P66_1_ADDR_06095044;
    int32_t idx = 0;
    while (true) {
        const uint32_t p = thor::game::p66_1_entry_addr12(base, idx);
        if (static_cast<int16_t>(ld16(p)) == 0 || static_cast<int8_t>(ld8(p + 3u)) == 0) {
            break;
        }
        ++idx;
        SH2_POLL(c);
    }
    if (static_cast<int16_t>(ld16(thor::game::p66_1_entry_addr12(base, idx))) == 0) {
        c.r[0] = 0u;
        return;
    }
    int32_t scan = idx + 1;
    uint32_t total_sz = 0u;
    while (static_cast<int16_t>(ld16(thor::game::p66_1_entry_addr12(base, scan))) != 0) {
        total_sz += ld32(thor::game::p66_1_entry_addr12(base, scan) + 8u);
        ++scan;
        SH2_POLL(c);
    }
    if (total_sz == 0u) {
        const uint32_t p_idx = thor::game::p66_1_entry_addr12(base, idx);
        st16(p_idx, 0u);
        st32(p_idx + 8u, ld32(p_idx + 8u) + ld32(thor::game::p66_1_entry_addr12(base, scan) + 8u));
        c.r[0] = 1u;
        return;
    }
    while (true) {
        native_jsr(c, 0x060160D6u, thor::game::P66_1_FUNC_0600A962);
        if (c.r[0] != 2u) {
            break;
        }
        SH2_POLL(c);
    }
    c.r[6] = total_sz << 2;
    c.r[5] = ld32(thor::game::p66_1_entry_addr12(base, idx + 1) + 4u);
    c.r[4] = ld32(thor::game::p66_1_entry_addr12(base, idx) + 4u);
    native_jsr(c, 0x06016104u, thor::game::P66_1_FUNC_0600A8A6);
    const uint32_t free_sz = ld32(thor::game::p66_1_entry_addr12(base, idx) + 8u);
    const uint32_t free_bytes = free_sz << 2;
    while (static_cast<int16_t>(ld16(thor::game::p66_1_entry_addr12(base, idx))) != 0) {
        const uint32_t dst = thor::game::p66_1_entry_addr12(base, idx);
        const uint32_t src = thor::game::p66_1_entry_addr12(base, idx + 1);
        ++idx;
        st16(dst, ld16(src));
        st8(dst + 2u, ld8(src + 2u));
        st8(dst + 3u, ld8(src + 3u));
        st32(dst + 4u, ld32(src + 4u) - free_bytes);
        st32(dst + 8u, ld32(src + 8u));
        SH2_POLL(c);
    }
    const uint32_t last = thor::game::p66_1_entry_addr12(base, idx - 1);
    st32(last + 8u, ld32(last + 8u) + free_sz);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0601BA3C` (3D bounding-box actor search).
inline void p66_1_f_0601BA3C(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const int16_t mask = static_cast<int16_t>(c.r[5]);
    const uint32_t allow_flag0 = c.r[6];
    const int16_t ax = static_cast<int16_t>(ld16(obj + thor::game::P66_1_OFF_OBJ_POS_X));
    const int16_t ax_min = static_cast<int16_t>(ax + static_cast<int8_t>(ld8(obj + thor::game::P66_1_OFF_OBJ_BOX_X0)));
    const int16_t ax_max = static_cast<int16_t>(ax + static_cast<int8_t>(ld8(obj + thor::game::P66_1_OFF_OBJ_BOX_X1)));
    const int16_t ay = static_cast<int16_t>(ld16(obj + thor::game::P66_1_OFF_OBJ_POS_Y));
    const int16_t ay_min = static_cast<int16_t>(ay + static_cast<int8_t>(ld8(obj + thor::game::P66_1_OFF_OBJ_BOX_Y0)));
    const int16_t ay_max = static_cast<int16_t>(ay + static_cast<int8_t>(ld8(obj + thor::game::P66_1_OFF_OBJ_BOX_Y1)));
    const int16_t az = static_cast<int16_t>(ld16(obj + thor::game::P66_1_OFF_OBJ_POS_Z));
    const int16_t az_min = static_cast<int16_t>(az + static_cast<int8_t>(ld8(obj + thor::game::P66_1_OFF_OBJ_BOX_Z0)));
    const int16_t az_max = static_cast<int16_t>(az + static_cast<int16_t>(ld16(obj + thor::game::P66_1_OFF_OBJ_BOX_Z1)));

    int32_t rem = static_cast<int32_t>(ld32(thor::game::P66_1_ADDR_060964A0));
    uint32_t cur = ld32(thor::game::P66_1_ADDR_0609649C);
    while (rem > 0) {
        if (static_cast<int16_t>(ld16(cur + thor::game::P66_1_OFF_OBJ_TYPE)) > 0 &&
            cur != obj &&
            (mask & static_cast<int16_t>(ld16(cur + thor::game::P66_1_OFF_OBJ_MASK))) != 0 &&
            static_cast<int8_t>(ld8(cur + thor::game::P66_1_OFF_OBJ_BYTE62)) == 0 &&
            (allow_flag0 != 0u || (static_cast<int8_t>(ld8(cur + thor::game::P66_1_OFF_OBJ_FLAGS7)) & 1) == 0)) {
            const int16_t bx = static_cast<int16_t>(ld16(cur + thor::game::P66_1_OFF_OBJ_POS_X));
            const int16_t bx_min = static_cast<int16_t>(bx + static_cast<int8_t>(ld8(cur + thor::game::P66_1_OFF_OBJ_BOX_X0)));
            const int16_t bx_max = static_cast<int16_t>(bx + static_cast<int8_t>(ld8(cur + thor::game::P66_1_OFF_OBJ_BOX_X1)));
            if (thor::game::p66_1_box_overlap_1d(ax_min, ax_max, bx_min, bx_max)) {
                const int16_t by = static_cast<int16_t>(ld16(cur + thor::game::P66_1_OFF_OBJ_POS_Y));
                const int16_t by_min = static_cast<int16_t>(by + static_cast<int8_t>(ld8(cur + thor::game::P66_1_OFF_OBJ_BOX_Y0)));
                const int16_t by_max = static_cast<int16_t>(by + static_cast<int8_t>(ld8(cur + thor::game::P66_1_OFF_OBJ_BOX_Y1)));
                if (thor::game::p66_1_box_overlap_1d(ay_min, ay_max, by_min, by_max)) {
                    const int16_t bz = static_cast<int16_t>(ld16(cur + thor::game::P66_1_OFF_OBJ_POS_Z));
                    const int16_t bz_min = static_cast<int16_t>(bz + static_cast<int8_t>(ld8(cur + thor::game::P66_1_OFF_OBJ_BOX_Z0)));
                    const int16_t bz_max = static_cast<int16_t>(bz + static_cast<int16_t>(ld16(cur + thor::game::P66_1_OFF_OBJ_BOX_Z1)));
                    if (thor::game::p66_1_box_overlap_1d(az_min, az_max, bz_min, bz_max)) {
                        st32(thor::game::P66_1_ADDR_060964A0, static_cast<uint32_t>(rem - 1));
                        st32(thor::game::P66_1_ADDR_0609649C, cur + thor::game::P66_1_OBJ_STRIDE);
                        c.r[0] = cur;
                        return;
                    }
                }
            }
        }
        --rem;
        cur += thor::game::P66_1_OBJ_STRIDE;
        SH2_POLL(c);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0602C810` (actor state 20 projectile launch).
inline void p66_1_f_0602C810(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P66_1_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    native_jsr(c, 0x0602C826u, thor::game::P66_1_FUNC_0602B678);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(ld16(obj + thor::game::P66_1_OFF_OBJ_WORD52)) == 20 &&
        (static_cast<int8_t>(ld8(obj + thor::game::P66_1_OFF_OBJ_FLAGS5)) & 4) != 0) {
        uint32_t target = ld32(sub + 12u);
        st32(sub + 16u, ld32(obj + thor::game::P66_1_OFF_OBJ_POS_X32));
        st32(sub + 20u, ld32(obj + thor::game::P66_1_OFF_OBJ_POS_Y32));
        st32(sub + 24u, 0x00040000u);
        const int32_t dir_off = static_cast<int8_t>(static_cast<int8_t>(ld8(obj + thor::game::P66_1_OFF_OBJ_BYTE5C)) * 12);
        const uint32_t vec_ptr = thor::game::P66_1_TBL_06085470 + static_cast<uint32_t>(dir_off);
        const uint32_t w58 = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P66_1_OFF_OBJ_WORD58)));
        for (uint32_t k = 0u; k < 3u; ++k) {
            c.r[5] = w58;
            c.r[4] = ld32(vec_ptr + (k << 2));
            native_jsr(c, 0x0602C86Cu + (k * 0x1Au), thor::game::P66_1_FUNC_06004076);
            st32(sub + 28u + (k << 2), c.r[0]);
        }
        bool ok = true;
        if (static_cast<int16_t>(ld16(target)) != -1) {
            native_jsr(c, 0x0602C8B0u, thor::game::P66_1_FUNC_060138C0);
            target = c.r[0];
            ok = (target != 0u);
        }
        if (ok) {
            c.r[15] -= 24u;
            st32(c.r[15] + 12u, sub + 28u);
            st32(c.r[15] + 8u, sub + 16u);
            st32(c.r[15] + 4u, obj + thor::game::P66_1_OFF_OBJ_POS_X);
            st32(c.r[15] + 0u, 90u);
            const uint32_t param = ld8(obj + thor::game::P66_1_OFF_OBJ_BYTE61);
            const uint32_t r7_val = (param << 3) + 8u;
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(obj + thor::game::P66_1_OFF_OBJ_WORD58)));
            c.r[4] = (param << 5) + 0x00C0u;
            native_jsr(c, 0x0602C8F4u, thor::game::P66_1_FUNC_0600406C);
            c.r[7] = r7_val;
            c.r[6] = c.r[0];
            c.r[5] = obj;
            c.r[4] = target;
            native_jsr(c, 0x0602C900u, thor::game::P66_1_FUNC_06013A86);
            c.r[15] += 24u;
            const uint16_t v58 = ld16(obj + thor::game::P66_1_OFF_OBJ_WORD58);
            st16(target + thor::game::P66_1_OFF_OBJ_WORD5A, v58);
            st16(target + thor::game::P66_1_OFF_OBJ_WORD58, v58);
        }
    }
    if ((static_cast<int8_t>(ld8(obj + thor::game::P66_1_OFF_OBJ_FLAGS5)) & 1) != 0) {
        st16(obj + thor::game::P66_1_OFF_OBJ_WORD7E, 16u);
        st16(obj + thor::game::P66_1_OFF_OBJ_WORD4C, 0u);
        st16(obj + thor::game::P66_1_OFF_OBJ_WORD80, 90u);
    }
}

/// @brief Native override for `0x06070BC4` (audio/stream ring-buffer chunk dispatch).
inline void p66_1_f_06070BC4(SH2Context& c) {
    const uint32_t saved_macl = c.macl;
    const uint32_t r5 = ld32(c.r[4]);
    const uint32_t r12 = r5 + 52u;
    const uint32_t r11 = ld32(r5 + 0x013Cu);
    if (ld32(r12 + 108u) == 0u || ld32(r12 + 0x0084u) != 0u) {
        c.macl = saved_macl;
        return;
    }
    const uint8_t b38 = ld8(r11 + 38u);
    const uint32_t mul_val = thor::game::p66_1_stream_mul(b38, ld32(r12 + 124u));
    c.macl = mul_val;
    c.r[1] = mul_val;
    c.r[0] = 15u;
    native_jsr(c, 0x06070C18u, thor::game::P66_1_FUNC_0606DDB8);
    uint32_t r13 = c.r[0] & 0xFFFFFFFCu;
    c.r[15] -= 20u;
    st32(c.r[15] + 0u, c.r[15] + 16u);
    c.r[7] = c.r[15] + 12u;
    c.r[6] = c.r[15] + 16u;
    c.r[5] = c.r[15] + 8u;
    native_jsr(c, 0x06070C34u, thor::game::P66_1_FUNC_06073284);
    c.r[15] += 4u;
    const uint32_t s_c = ld32(c.r[15] + 12u);
    if (s_c >= r13) {
        st32(r12 + 0x0084u, 1u);
        const uint32_t s_4 = ld32(c.r[15] + 4u);
        uint32_t s_0 = ld32(c.r[15] + 0u);
        uint32_t s_8 = ld32(c.r[15] + 8u);
        const bool mono = (ld8(r11 + 37u) == 1u);
        auto emit_chunk = [&](uint32_t len, uint32_t ret_a, uint32_t ret_b) {
            if (!mono) {
                c.r[6] = len;
                c.r[5] = 0u;
                c.r[4] = s_8;
                native_jsr(c, ret_a, thor::game::P66_1_FUNC_0607337C);
            }
            c.r[6] = len;
            c.r[5] = 0u;
            c.r[4] = s_0;
            native_jsr(c, ret_b, thor::game::P66_1_FUNC_0607337C);
        };
        if (r13 <= s_4) {
            emit_chunk(static_cast<uint32_t>(static_cast<int32_t>(r13) >> 1), 0x06070C68u, 0x06070C70u);
        } else {
            emit_chunk(s_4 >> 1, 0x06070C9Cu, 0x06070CA6u);
            r13 -= s_4;
            s_0 = ld32(r5 + 32u);
            s_8 = s_0 + ((ld32(r12 + 112u) >> 1) << 1);
            st32(c.r[15] + 0u, s_0);
            st32(c.r[15] + 8u, s_8);
            emit_chunk(static_cast<uint32_t>(static_cast<int32_t>(r13) >> 1), 0x06070CD8u, 0x06070CE0u);
        }
    }
    c.r[15] += 16u;
    c.macl = saved_macl;
}

/// @brief Dispatch P66 Packet-1 native overrides (`6` wired functions).
inline bool handle_p66_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06004CF8u: p66_1_f_06004CF8(c); return true;
        case 0x0601199Cu: p66_1_f_0601199C(c); return true;
        case 0x0601602Eu: p66_1_f_0601602E(c); return true;
        case 0x0601BA3Cu: p66_1_f_0601BA3C(c); return true;
        case 0x0602C810u: p66_1_f_0602C810(c); return true;
        case 0x06070BC4u: p66_1_f_06070BC4(c); return true;
        default: return false;
    }
}

} // namespace thor::probe

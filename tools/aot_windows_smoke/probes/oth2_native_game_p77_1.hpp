#pragma once
/**
 * @file oth2_native_game_p77_1.hpp
 * @brief Direct-call native overrides for P77 Packet-1 game functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x0604E4C4`, `0x002E36FC`, `0x06075B94`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p77_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0604E4C4`.
inline void native_0604E4C4(SH2Context& c) {
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const int32_t r3 = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 0x0080u)));
    if (r3 < 0) {
        const int32_t b13 = static_cast<int32_t>(static_cast<int8_t>(ld8(r13)));
        c.r[5] = static_cast<uint32_t>(b13 + 64);
        c.r[4] = r14;
        native_jsr(c, 0x0604E4E8u, thor::game::P77_1_FUNC_0600B1E6);
        st8(r14 + 28u, static_cast<uint8_t>(ld8(r14 + 28u) | 4u));
        st8(r13 + 11u, 0u);
        st16(r13 + 20u, 0x012Cu);
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604E500u, thor::game::P77_1_FUNC_0604D94C);
    if (c.r[0] != 0u) {
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604E510u, thor::game::P77_1_FUNC_0604E968);
    if (c.r[0] != 0u) {
        c.r[4] = r14;
        native_jsr(c, 0x0604E518u, thor::game::P77_1_FUNC_0604EE5C);
        c.r[6] = thor::game::P77_1_ADDR_85DD4;
        c.r[5] = 13u;
        c.r[4] = r14;
        native_jsr(c, 0x0604E520u, thor::game::P77_1_FUNC_0601BF98);
        return;
    }

    c.r[6] = thor::game::P77_1_FUNC_0604D520;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13))));
    c.r[4] = r14;
    native_jsr(c, 0x0604E52Eu, thor::game::P77_1_FUNC_0600E384);
    if (static_cast<int32_t>(c.r[0]) > 0) {
        c.r[6] = thor::game::P77_1_ADDR_85DD4;
        c.r[5] = 11u;
        c.r[4] = r14;
        native_jsr(c, 0x0604E538u, thor::game::P77_1_FUNC_0601BF98);
        const int16_t w = thor::game::p77_1_scale_byte97_80(ld8(r14 + 97u));
        st16(r14 + 0x0080u, static_cast<uint16_t>(w));
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604E550u, thor::game::P77_1_FUNC_0604E734);
    const int16_t timer20 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 20u))) - 1);
    st16(r13 + 20u, static_cast<uint16_t>(timer20));
    if (timer20 <= 0) {
        c.r[6] = thor::game::P77_1_ADDR_85DD4;
        c.r[5] = 12u;
        c.r[4] = r14;
        native_jsr(c, 0x0604E562u, thor::game::P77_1_FUNC_0601BF98);
        const int16_t w = thor::game::p77_1_scale_byte97_90(ld8(r14 + 97u));
        st16(r14 + 0x0080u, static_cast<uint16_t>(w));
        return;
    }

    const uint32_t b97u = static_cast<uint32_t>(ld8(r14 + 97u));
    st32(r13 + 32u, (b97u << 9) + 0x1400u);
    st32(r13 + 36u, (b97u << 11) + 0x00023600u);

    const int8_t cnt11 = static_cast<int8_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 11u))) - 1);
    st8(r13 + 11u, static_cast<uint8_t>(cnt11));
    if (cnt11 <= 0) {
        c.r[4] = r14;
        native_jsr(c, 0x0604E5CEu, thor::game::P77_1_FUNC_0601BCE4);
        const uint32_t r7_obj = c.r[0];
        st32(r13 + 4u, r7_obj);
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r7_obj + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r7_obj + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
        native_jsr(c, 0x0604E5E8u, thor::game::P77_1_FUNC_0601B44C);
        st16(r13 + 16u, static_cast<uint16_t>(c.r[0]));
        const int8_t next_cnt = thor::game::p77_1_timer_from_byte97(static_cast<int8_t>(ld8(r14 + 97u)));
        st8(r13 + 11u, static_cast<uint8_t>(next_cnt));
    }

    c.r[4] = r14;
    native_jsr(c, 0x0604E5FCu, thor::game::P77_1_FUNC_0604E84C);
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 16u))));
    c.r[4] = r14;
    c.r[6] = 64u;
    native_tail_jmp(c, thor::game::P77_1_FUNC_0604E908);
}

/// @brief Native override for `0x002E36FC`.
inline void native_002E36FC(SH2Context& c) {
    const uint32_t r13 = thor::game::P77_1_ADDR_2FDF34;
    c.r[15] -= 16u;
    const uint32_t r8 = c.r[15] + 12u;
    st8(r8, ld8(thor::game::P77_1_ADDR_2EC2BD));
    st8(r8 + 1u, ld8(thor::game::P77_1_ADDR_2EC2BD + 1u));
    st32(c.r[15], r8);
    st8(r8, static_cast<uint8_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 1u))) + 48));

    c.r[4] = r8;
    c.r[5] = 72u + 88u;
    c.r[6] = 72u;
    c.r[7] = 7u;
    native_jsr(c, 0x002E3738u, thor::game::P77_1_FUNC_002E36AA);

    const uint32_t r12 = thor::game::P77_1_FUNC_060053E4;
    for (int32_t outer = 0; outer < 4; ++outer) {
        if (outer > 0) {
            SH2_POLL(c);
        }
        const uint32_t r9 = static_cast<uint32_t>(outer) << 4;
        uint32_t r10 = 0u;
        uint32_t r14 = 0u;

        auto draw_slot = [&](uint32_t pc_36aa, uint32_t pc_53e4) {
            const int8_t idx = static_cast<int8_t>(r14 & 0xFFu);
            st8(r8, thor::game::p77_1_hex_digit_char(idx));
            const int32_t w13 = static_cast<int32_t>(static_cast<int16_t>(ld16(r13)));
            const uint32_t tbl = ld32(thor::game::P77_1_ADDR_82E54 + static_cast<uint32_t>(w13 << 2));
            const uint32_t entry = ld32(tbl + static_cast<uint32_t>(static_cast<int32_t>(idx) << 2));
            const uint16_t w10 = static_cast<uint16_t>(r10 << 4);
            c.r[4] = r8;
            c.r[5] = static_cast<uint32_t>(0x0088u + w10);
            c.r[6] = r9 + 88u;
            c.r[7] = (entry != 0u) ? 7u : 1u;
            native_jsr(c, pc_36aa, thor::game::P77_1_FUNC_002E36AA);

            c.r[15] -= 4u;
            st32(c.r[15], 0u);
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w10)) + 0x0087);
            c.r[5] = r9 + 87u;
            c.r[6] = 10u;
            c.r[7] = 10u;
            native_jsr(c, pc_53e4, r12);
            c.r[15] += 4u;
        };

        while (true) {
            draw_slot(0x002E37B0u, 0x002E37C4u);
            ++r14;
            ++r10;
            draw_slot(0x002E3818u, 0x002E382Cu);
            ++r10;
            if (static_cast<int32_t>(r10) >= 4) {
                break;
            }
            ++r14;
            SH2_POLL(c);
        }
    }

    uint32_t r14 = 0u;
    auto draw_row_entry = [&](uint32_t pc_a, uint32_t pc_b, uint32_t pc_c, uint32_t pc_d,
                              uint32_t pc_e, uint32_t pc_f, uint32_t pc_g, uint32_t pc_h) {
        const int32_t w13 = static_cast<int32_t>(static_cast<int16_t>(ld16(r13)));
        if (w13 >= 5) {
            const uint16_t y_slot = static_cast<uint16_t>(r14 * 9u + 40u);
            st16(c.r[15], y_slot);
            c.r[4] = 0x00D8u;
            c.r[5] = y_slot;
            native_jsr(c, pc_a, thor::game::P77_1_FUNC_060057FC);

            const int32_t b1 = static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 1u)));
            c.r[4] = static_cast<uint32_t>((b1 << 4) + static_cast<int32_t>(r14));
            native_jsr(c, pc_b, thor::game::P77_1_FUNC_06005620);

            c.r[15] -= 4u;
            st32(c.r[15], 0u);
            c.r[4] = thor::game::P77_1_ADDR_2EC2C0;
            c.r[5] = 0x00E8u;
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(y_slot)));
            c.r[7] = 7u;
            native_jsr(c, pc_c, thor::game::P77_1_FUNC_0600548C);
            c.r[15] += 4u;

            c.r[4] = 0x00F0u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[15]))));
            native_jsr(c, pc_d, thor::game::P77_1_FUNC_060057FC);

            const int32_t w13_cur = static_cast<int32_t>(static_cast<int16_t>(ld16(r13)));
            c.r[4] = static_cast<uint32_t>((w13_cur << 4) + static_cast<int32_t>(r14));
            native_jsr(c, pc_e, thor::game::P77_1_FUNC_0600B692);
            c.r[4] = c.r[0];
            native_jsr(c, pc_f, thor::game::P77_1_FUNC_060056DC);

            const uint32_t sel = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(thor::game::P77_1_ADDR_2FDF36))));
            c.r[15] -= 4u;
            st32(c.r[15], (r14 == sel) ? 3u : 0u);
            c.r[4] = 0x00D7u;
            c.r[5] = r14 * 9u + 39u;
            c.r[6] = 58u;
            c.r[7] = 9u;
            native_jsr(c, pc_g, r12);
            c.r[15] += 4u;
        } else {
            c.r[4] = 0x00D4u;
            c.r[5] = r14 * 9u + 39u;
            c.r[6] = 22u;
            c.r[7] = 9u;
            native_jsr(c, pc_h, thor::game::P77_1_FUNC_06004ECA);
        }
    };

    while (true) {
        draw_row_entry(0x002E386Au, 0x002E387Au, 0x002E388Cu, 0x002E3896u,
                       0x002E38A2u, 0x002E38A8u, 0x002E38CCu, 0x002E390Eu);
        ++r14;
        draw_row_entry(0x002E392Au, 0x002E393Au, 0x002E394Cu, 0x002E3956u,
                       0x002E3962u, 0x002E3968u, 0x002E398Cu, 0x002E39A4u);
        ++r14;
        draw_row_entry(0x002E39C0u, 0x002E39D0u, 0x002E39E2u, 0x002E39ECu,
                       0x002E39F8u, 0x002E39FEu, 0x002E3A22u, 0x002E3A5Eu);
        ++r14;
        if (static_cast<int32_t>(r14) >= 16) {
            break;
        }
        SH2_POLL(c);
    }

    c.r[15] -= 4u;
    st32(c.r[15], 3u);
    const int32_t sel_w = static_cast<int32_t>(static_cast<int16_t>(ld16(thor::game::P77_1_ADDR_2FDF36)));
    c.r[4] = static_cast<uint32_t>(((sel_w & 3) << 4) + 0x0087);
    c.r[5] = static_cast<uint32_t>((((sel_w >> 2) << 4) + 87));
    c.r[6] = 10u;
    c.r[7] = 10u;
    native_jsr(c, 0x002E3B24u, r12);
    c.r[15] += 20u;
}

/// @brief Native override for `0x06075B94`.
inline void native_06075B94(SH2Context& c) {
    const uint32_t r4 = c.r[4];
    const uint32_t r5 = c.r[5];
    const uint8_t b5 = static_cast<uint8_t>(r5 & 0xFFu);
    const uint32_t r6 = thor::game::P77_1_ADDR_87E64;
    const uint32_t r10 = thor::game::P77_1_ADDR_87E8A;
    const uint32_t r13 = thor::game::P77_1_ADDR_87E82;
    const uint32_t r14 = thor::game::P77_1_ADDR_87EA4;

    auto call_6ec54 = [&](uint32_t ret_pc, uint32_t r0v, uint32_t r1v) {
        c.r[0] = r0v;
        c.r[1] = r1v;
        c.r[2] = r14;
        c.r[6] = r6;
        native_jsr(c, ret_pc, thor::game::P77_1_FUNC_0606EC54);
    };

    call_6ec54(0x06075BC0u, 1u, 1u);
    st16(r6 + 12u, static_cast<uint16_t>(ld16(r6 + 12u) & 0xFDFFu));
    call_6ec54(0x06075BD8u, 1u, 1u);
    st16(r6 + 12u, static_cast<uint16_t>(ld16(r6 + 12u) & 0xFEFFu));

    auto update_channel = [&](uint32_t mask, uint16_t flag_bit, uint32_t reg_addr, bool high_byte,
                              uint16_t r1_cmd, uint32_t pc_on1, uint32_t pc_on2, uint32_t pc_off) {
        if ((r4 & mask) == 0u) {
            return;
        }
        if (b5 < 32u) {
            call_6ec54(pc_on1, 1u, 1u);
            st16(r6 + 12u, static_cast<uint16_t>((ld16(r6 + 12u) & static_cast<uint16_t>(~flag_bit)) | flag_bit));
            call_6ec54(pc_on2, 1u, r1_cmd);
            if (reg_addr == r10 + 4u) {
                st16(reg_addr, static_cast<uint16_t>(b5));
            } else {
                st16(reg_addr, thor::game::p77_1_update_16bit_half(ld16(reg_addr), b5, high_byte));
            }
        } else {
            call_6ec54(pc_off, 1u, 1u);
            st16(r6 + 12u, static_cast<uint16_t>(ld16(r6 + 12u) & static_cast<uint16_t>(~flag_bit)));
        }
    };

    update_channel(0x0100u, 0x0040u, r13 + 0u, false, 0x0301u, 0x06075C00u, 0x06075C18u, 0x06075C5Eu);
    update_channel(0x0200u, 0x0040u, r13 + 0u, true,  0x0301u, 0x06075C84u, 0x06075C9Cu, 0x06075CB8u);
    update_channel(0x0400u, 0x0040u, r13 + 2u, false, 0x0301u, 0x06075CDEu, 0x06075CF6u, 0x06075D14u);
    update_channel(0x0800u, 0x0040u, r13 + 2u, true,  0x0301u, 0x06075D3Au, 0x06075D52u, 0x06075D7Au);
    update_channel(0x1000u, 0x0040u, r13 + 4u, false, 0x0301u, 0x06075DA0u, 0x06075DB8u, 0x06075DD6u);
    update_channel(0x2000u, 0x0040u, r13 + 4u, true,  0x0301u, 0x06075DFCu, 0x06075E14u, 0x06075E30u);
    update_channel(0x4000u, 0x0040u, r13 + 6u, false, 0x0301u, 0x06075E56u, 0x06075E6Eu, 0x06075E9Au);
    update_channel(0x8000u, 0x0040u, r13 + 6u, true,  0x0301u, 0x06075EC0u, 0x06075ED8u, 0x06075EF4u);
    update_channel(0x0006u, 0x0001u, r10 + 0u, false, 0x0401u, 0x06075F22u, 0x06075F3Cu, 0x06075F66u);
    update_channel(0x0088u, 0x0002u, r10 + 0u, true,  0x0401u, 0x06075F96u, 0x06075FACu, 0x06075FC8u);
    update_channel(0x0010u, 0x0004u, r10 + 2u, false, 0x0401u, 0x06075FF0u, 0x06076006u, 0x0607603Au);
    update_channel(0x0020u, 0x0008u, r10 + 2u, true,  0x0401u, 0x06076062u, 0x06076078u, 0x06076094u);
    update_channel(0x0001u, 0x0010u, r10 + 4u, false, 0x0401u, 0x060760BCu, 0x060760D0u, 0x060760E2u);
}

} // namespace thor::probe

#pragma once
/**
 * @file oth2_native_game_p77_2a.hpp
 * @brief Direct-call native overrides for P77 Packet-2 functions `0x002E9CE0` and `0x002E6AF2`.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p77_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x002E9CE0` (FMV/cutscene player setup and playback loop).
inline void native_002E9CE0(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 40u;
    const uint32_t sp = c.r[15];
    st16(sp, static_cast<uint16_t>(c.r[4]));
    const int32_t idx = static_cast<int16_t>(ld16(sp));
    if (idx >= 3) {
        c.r[0] = 0u;
        c.r[15] += 40u;
        return;
    }

    auto wait_sync_zero = [&]() {
        while (static_cast<int8_t>(ld8(P77_2_ADDR_06096520)) != 0) {
            SH2_POLL(c);
        }
    };
    auto wait_vdp_flag = [&]() {
        while ((ld16(P77_2_ADDR_25D00010) & 2u) != 0u) {
            SH2_POLL(c);
        }
        while ((ld16(P77_2_ADDR_25D00010) & 2u) == 0u) {
            SH2_POLL(c);
        }
    };
    auto push_vdp_cmd_advance = [&]() {
        const int16_t cnt = static_cast<int16_t>(ld16(P77_2_ADDR_0609651C));
        if (cnt < 0x01CC) {
            st32(P77_2_ADDR_0609650C, ld32(P77_2_ADDR_0609650C) + 32u);
            st16(P77_2_ADDR_0609651C, static_cast<uint16_t>(cnt + 1));
        }
    };

    c.r[4] = 0x0000FFFFu;
    native_jsr(c, 0x002E9D6Cu, P77_2_FUNC_0607744C);
    c.r[4] = 6u; c.r[5] = 1u; c.r[6] = 0u;
    native_jsr(c, 0x002E9D76u, P77_2_FUNC_060757A4);
    native_jsr(c, 0x002E9D7Cu, P77_2_FUNC_06004AF0);
    native_jsr(c, 0x002E9D82u, P77_2_FUNC_060049B8);
    native_jsr(c, 0x002E9D88u, P77_2_FUNC_060043C8);
    st8(P77_2_ADDR_06096520, 1u);
    wait_sync_zero();
    native_jsr(c, 0x002E9D9Cu, P77_2_FUNC_0600442E);

    {
        const uint32_t p = ld32(P77_2_ADDR_0609650C);
        st16(p + 0u, 4u);
        st16(p + 6u, 0u);
        st16(p + 8u, 0x4400u);
        st16(p + 10u, 0x28F0u);
        st16(p + 12u, 0u);
        st16(p + 14u, 8u);
        st16(p + 16u, 0x013Fu);
        st16(p + 18u, 8u);
        st16(p + 20u, 0x013Fu);
        st16(p + 22u, 0x00F7u);
        st16(p + 24u, 0u);
        st16(p + 26u, 0x00F7u);
        push_vdp_cmd_advance();
    }

    native_jsr(c, 0x002E9E10u, P77_2_FUNC_0600444E);
    st8(P77_2_ADDR_06096520, 1u);
    wait_sync_zero();
    native_jsr(c, 0x002E9E22u, P77_2_FUNC_06077514);
    wait_vdp_flag();
    native_jsr(c, 0x002E9E3Au, P77_2_FUNC_06077514);
    wait_vdp_flag();
    native_jsr(c, 0x002E9E50u, P77_2_FUNC_0600442E);

    {
        const uint32_t p = ld32(P77_2_ADDR_0609650C);
        st16(p + 0u, 0u);
        st16(p + 4u, 40u);
        st16(p + 8u, 0x4400u);
        const uint32_t entry_off = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp))) << 4;
        st32(sp + 4u, entry_off);
        const uint32_t entry = P77_2_ADDR_002ECE20 + entry_off;
        const uint16_t w4 = ld16(entry + 4u);
        const uint16_t w6 = ld16(entry + 6u);
        st16(p + 10u, static_cast<uint16_t>(p77_2_tile_y_shift(w4) + w6));
        st16(p + 12u, ld16(entry + 8u));
        st16(p + 14u, ld16(entry + 10u));
        push_vdp_cmd_advance();
    }

    native_jsr(c, 0x002E9EFCu, P77_2_FUNC_0600444E);
    st8(P77_2_ADDR_06096520, 1u);
    wait_sync_zero();

    c.r[15] -= 4u;
    st32(c.r[15], 0u);
    c.r[4] = 0u; c.r[5] = 0x0100u; c.r[6] = 0u; c.r[7] = 0u;
    native_jsr(c, 0x002E9F16u, P77_2_FUNC_0607772C);
    c.r[15] += 4u; // Delay slot of jsr 0x06004AD2 restores stack before callee.
    native_jsr(c, 0x002E9F1Cu, P77_2_FUNC_06004AD2);
    native_jsr(c, 0x002E9F22u, P77_2_FUNC_060149CA);
    native_jsr(c, 0x002E9F28u, P77_2_FUNC_0606E0BC);

    c.r[4] = ld32(P77_2_ADDR_002ECE20 + ld32(sp + 4u));
    native_jsr(c, 0x002E9F34u, P77_2_FUNC_06078358);
    c.r[4] = c.r[0];
    native_jsr(c, 0x002E9F3Au, P77_2_FUNC_06078408);
    st32(sp + 8u, c.r[0]);
    if (c.r[0] == 0u) {
        c.r[4] = 30u;
        native_jsr(c, 0x002E9F46u, P77_2_FUNC_0600A428);
    }

    st32(sp + 16u, P77_2_ADDR_0609BAA0);
    st32(sp + 20u, 0x3184u);
    st32(sp + 24u, P77_2_ADDR_060B3D18);
    st32(sp + 28u, 0x00030000u);
    st32(sp + 32u, P77_2_ADDR_25A7FFF0);
    st32(sp + 36u, 16u);
    c.r[4] = sp + 16u;
    c.r[5] = ld32(sp + 8u);
    native_jsr(c, 0x002E9F82u, P77_2_FUNC_0606E82C);
    const uint32_t handle = c.r[0];

    c.r[4] = handle; c.r[5] = 15u;
    native_jsr(c, 0x002E9F8Cu, P77_2_FUNC_0606E7BC);

    const uint32_t entry_ptr = P77_2_ADDR_002ECE20 + ld32(sp + 4u);
    st32(sp + 0u, entry_ptr);
    c.r[4] = handle;
    c.r[5] = P77_2_ADDR_25C22000;
    c.r[6] = static_cast<uint32_t>(ld16(entry_ptr + 4u)) << 1;
    native_jsr(c, 0x002E9FA2u, P77_2_FUNC_0606E4A4);

    st32(sp + 12u, ld32(P77_2_ADDR_060931E8));
    st32(P77_2_ADDR_060931E8, P77_2_ADDR_002EA0FC);
    c.r[4] = handle;
    native_jsr(c, 0x002E9FB4u, P77_2_FUNC_0606E264);

    st8(P77_2_ADDR_002FDF50, 0u);
    for (;;) {
        c.r[4] = handle;
        native_jsr(c, 0x002E9FC0u, P77_2_FUNC_0606E1F4);
        c.r[4] = handle;
        native_jsr(c, 0x002E9FC6u, P77_2_FUNC_0606E5B8);
        if (c.r[0] == 1u) {
            native_jsr(c, 0x002E9FCEu, P77_2_FUNC_06077514);
            wait_vdp_flag();
            c.r[4] = handle;
            native_jsr(c, 0x002E9FE4u, P77_2_FUNC_0606E614);
        }
        c.r[4] = handle;
        native_jsr(c, 0x002E9FEAu, P77_2_FUNC_0606E566);
        if (c.r[0] == 5u) {
            break;
        }
        const uint32_t cur_entry = ld32(sp + 0u);
        if (static_cast<int16_t>(ld16(cur_entry + 12u)) != 0 &&
            static_cast<int8_t>(ld8(P77_2_ADDR_002FDF50)) != 0) {
            break;
        }
        if (static_cast<int16_t>(ld16(P77_2_ADDR_06096A2E)) == 0x00F0) {
            st8(P77_2_ADDR_002FDF50, 1u);
            break;
        }
        SH2_POLL(c);
    }

    st32(P77_2_ADDR_060931E8, ld32(sp + 12u));
    c.r[4] = handle;
    native_jsr(c, 0x002EA08Au, P77_2_FUNC_0606E92A);
    c.r[4] = ld32(sp + 8u);
    native_jsr(c, 0x002EA092u, P77_2_FUNC_06078498);
    native_jsr(c, 0x002EA098u, P77_2_FUNC_0606E0D0);
    native_jsr(c, 0x002EA09Eu, P77_2_FUNC_060149B8);

    const uint32_t done_entry = P77_2_ADDR_002ECE20 + ld32(sp + 4u);
    if (static_cast<int16_t>(ld16(done_entry + 12u)) != 0) {
        c.r[4] = 1u;
        native_jsr(c, 0x002EA0B0u, P77_2_FUNC_06014C9E);
    }
    if (static_cast<int8_t>(ld8(P77_2_ADDR_002FDF50)) != 0) {
        c.r[4] = 1u; c.r[5] = 10u;
        native_jsr(c, 0x002EA0BEu, P77_2_FUNC_0600504C);
    }

    c.r[4] = 0u;
    native_jsr(c, 0x002EA0C4u, P77_2_FUNC_0607744C);
    c.r[4] = 6u; c.r[5] = 0u; c.r[6] = 0u;
    native_jsr(c, 0x002EA0CEu, P77_2_FUNC_060757A4);
    native_jsr(c, 0x002EA0D4u, P77_2_FUNC_06004AF0);
    native_jsr(c, 0x002EA0DAu, P77_2_FUNC_060043C8);
    st8(P77_2_ADDR_06096520, 1u);
    wait_sync_zero();

    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(P77_2_ADDR_002FDF50))));
    c.r[15] += 40u;
}

/// @brief Native override for `0x002E6AF2` (save-slot summary list renderer).
inline void native_002E6AF2(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 28u;
    const uint32_t sp = c.r[15];
    const uint32_t base = c.r[4];
    const uint32_t r13 = c.r[5];
    native_jsr(c, 0x002E6B0Au, P77_2_FUNC_002E5F14);

    int32_t r14 = 0;
    const uint32_t r10 = base + 24u;
    st32(sp + 12u, P77_2_ADDR_002FDF3F);
    st16(sp + 24u, static_cast<uint16_t>(base + 88u));
    st16(sp + 16u, static_cast<uint16_t>(base + 48u));
    st16(sp + 20u, static_cast<uint16_t>(base + 60u));

    auto run_slot = [&](uint32_t ret_74d8, uint32_t ret_5e8e,
                        uint32_t ret_73fc_a, uint32_t ret_73fc_b, uint32_t ret_76f8) {
        const uint8_t color = (static_cast<int8_t>(ld8(P77_2_ADDR_002FDF56)) != 0 ||
                               static_cast<int32_t>(static_cast<int8_t>(ld8(ld32(sp + 12u)))) != r14)
                                  ? 7u
                                  : 10u;
        st8(sp + 0u, color);
        const uint32_t slot_val_addr = P77_2_ADDR_060889B4 + static_cast<uint32_t>(r14 << 1);
        const uint32_t y_coord = static_cast<uint32_t>(r14 * 10) + r13;
        if (ld16(slot_val_addr) != 0xFFFFu) {
            c.r[15] -= 8u;
            st32(c.r[15] + 4u, 1u);
            st32(c.r[15] + 0u, color);
            st16(sp + 4u, static_cast<uint16_t>(y_coord));
            st32(sp + 8u, slot_val_addr);
            c.r[7] = y_coord;
            c.r[6] = r10;
            c.r[5] = 3u;
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(slot_val_addr)));
            native_jsr(c, ret_74d8, P77_2_FUNC_002E74D8);
            c.r[15] += 8u;

            c.r[7] = static_cast<uint32_t>(static_cast<int8_t>(ld8(sp + 0u)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp + 4u)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp + 24u)));
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(ld32(sp + 8u))));
            native_jsr(c, ret_5e8e, P77_2_FUNC_002E5E8E);
        } else {
            c.r[15] -= 4u;
            st32(c.r[15], 1u);
            c.r[7] = 7u;
            c.r[6] = y_coord;
            c.r[5] = r10;
            c.r[4] = P77_2_ADDR_002EC88B;
            native_jsr(c, ret_73fc_a, P77_2_FUNC_002E73FC);
            c.r[15] += 4u;
        }

        c.r[15] -= 4u;
        st32(c.r[15], 1u);
        st16(sp + 4u, static_cast<uint16_t>(y_coord));
        c.r[7] = 5u;
        c.r[6] = y_coord;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp + 16u)));
        c.r[4] = P77_2_ADDR_002EC88F;
        native_jsr(c, ret_73fc_b, P77_2_FUNC_002E73FC);
        c.r[15] += 4u;

        c.r[7] = ld8(sp + 0u);
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp + 4u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(sp + 20u)));
        c.r[4] = ld32(P77_2_ADDR_06088978 + static_cast<uint32_t>(r14 << 2));
        native_jsr(c, ret_76f8, P77_2_FUNC_002E76F8);
        ++r14;
    };

    while (r14 < 1) {
        SH2_POLL(c);
        run_slot(0x002E6B78u, 0x002E6B8Au, 0x002E6BA6u, 0x002E6BC6u, 0x002E6BDEu);
        run_slot(0x002E6C28u, 0x002E6C3Au, 0x002E6C78u, 0x002E6C98u, 0x002E6CB0u);
        run_slot(0x002E6CFAu, 0x002E6D0Cu, 0x002E6DD8u, 0x002E6DF8u, 0x002E6E10u);
    }

    while (r14 < 5) {
        SH2_POLL(c);
        run_slot(0x002E6E68u, 0x002E6E7Au, 0x002E6EA4u, 0x002E6EC4u, 0x002E6EDCu);
    }

    c.r[15] += 28u;
}

} // namespace thor::probe

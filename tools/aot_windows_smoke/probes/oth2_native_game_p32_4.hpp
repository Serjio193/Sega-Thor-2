#pragma once

/// @file oth2_native_game_p32_4.hpp
/// @brief Direct-call native overrides for Batch P32-4 `0TH2.BIN` functions (12 funcs).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p32_0th2_4.hpp"

namespace thor::probe {

/// Dispatch Batch P32-4 native game functions by guest entry address.
inline bool handle_p32_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x002E739Cu: {
            // Initialize 500 x 8-byte sprite/command slots at 0x0608C0D4 and clear 0x002FDF54.
            uint32_t ptr = thor::game::P32_4_ADDR_SPRITE_TABLE_0608C0D4;
            uint32_t off = 0u;
            for (uint32_t i = 0u; i < thor::game::P32_4_SPRITE_TABLE_COUNT; ++i) {
                st16(ptr, 0u);
                st16(ptr + 2u, off);
                c.r[0] = off;
                off += 4u;
                ptr += 8u;
            }
            c.r[2] = thor::game::P32_4_ADDR_SPRITE_COUNT_002FDF54;
            c.r[4] = ptr;
            c.r[5] = 0u;
            c.r[6] = off;
            c.r[7] = 0u;
            c.t = false;
            st16(thor::game::P32_4_ADDR_SPRITE_COUNT_002FDF54, 0u);
            c.pc = c.pr;
            return true;
        }
        case 0x002EB180u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            native_jsr(c, 0x002EB188u, thor::game::P32_4_FN_002EB050);

            const bool active = (c.r[0] != 0u);
            int16_t counter = static_cast<int16_t>(ld16(c.r[14] + 0x80u));
            const int16_t reload_val = static_cast<int16_t>(ld16(c.r[14] + 0x76u));
            int16_t acc_a = static_cast<int16_t>(ld16(thor::game::P32_4_ADDR_ACC_A_060886EE));
            int16_t acc_b = static_cast<int16_t>(ld16(thor::game::P32_4_ADDR_ACC_B_060886F0));

            const bool reloaded = thor::game::p32_4_step_countdown_002EB180(
                active, reload_val, counter, acc_a, acc_b);

            st16(c.r[14] + 0x80u, static_cast<uint16_t>(counter));
            if (reloaded) {
                st16(thor::game::P32_4_ADDR_ACC_A_060886EE, static_cast<uint16_t>(acc_a));
                st16(thor::game::P32_4_ADDR_ACC_B_060886F0, static_cast<uint16_t>(acc_b));
            }
            if (!active) {
                c.r[0] = 0x80u;
                c.r[1] = 1u;
                c.t = true;
            } else {
                c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(counter));
                c.t = (counter == 0);
            }

            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06006D50u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            const int8_t arg = static_cast<int8_t>(c.r[4]);
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(arg));
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);

            const int8_t idx = static_cast<int8_t>(ld8(thor::game::P32_4_ADDR_HUD_INDEX_06093206));
            c.r[14] = thor::game::p32_4_calc_hud_y_06006D50(idx);
            c.r[5] = 0xA0u;
            c.r[7] = 2u;
            c.r[6] = c.r[14];
            c.r[15] -= 4u;
            st32(c.r[15], 5u);

            if (arg == 0) {
                c.r[4] = thor::game::P32_4_ADDR_HUD_DESC_A_06082D30;
                c.r[2] = thor::game::P32_4_FN_06004E34;
                native_jsr(c, 0x06006D7Au, thor::game::P32_4_FN_06004E34);
            } else {
                c.r[4] = thor::game::P32_4_ADDR_HUD_DESC_B_06082D70;
                c.r[3] = thor::game::P32_4_FN_06004E34;
                native_jsr(c, 0x06006D8Eu, thor::game::P32_4_FN_06004E34);
            }

            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0600A7F0u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            st8(c.r[15], c.r[4]);
            st8(thor::game::P32_4_ADDR_FLAG_06088B04, 1u);

            c.r[5] = 0u;
            c.r[6] = ld32(thor::game::P32_4_ADDR_BASE_VAL_0609BA8C);
            const int32_t idx = static_cast<int8_t>(ld8(c.r[15]));
            c.r[4] = thor::game::P32_4_ADDR_TABLE_8B_060821D5 +
                     (static_cast<uint32_t>(idx) << 3);
            native_jsr(c, 0x0600A80Eu, thor::game::P32_4_FN_0600A26E);

            const int32_t idx_post = static_cast<int8_t>(ld8(c.r[15]));
            const uint32_t off = ld32(
                thor::game::P32_4_ADDR_TABLE_32B_060821F8 +
                (static_cast<uint32_t>(idx_post) << 2));
            const uint32_t base_val = ld32(thor::game::P32_4_ADDR_BASE_VAL_0609BA8C);
            st32(thor::game::P32_4_ADDR_SUM_OUT_0609BA90, off + base_val);

            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06010ACAu: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[14] = c.r[4];
            c.r[6] = 0x34u;
            c.r[5] = 0x28u;
            c.r[3] = thor::game::P32_4_FN_0600B204;
            native_jsr(c, 0x06010AD8u, thor::game::P32_4_FN_0600B204);

            const uint8_t saved = ld8(c.r[14] + 92u);
            st8(thor::game::P32_4_ADDR_SAVED_BYTE_06094F4C, saved);
            st8(c.r[14] + 92u, 0u);
            const uint32_t st_ptr = ld32(thor::game::P32_4_ADDR_STATE_PTR_06094F48);
            st16(st_ptr + 16u, 120u);
            const uint32_t st_ptr2 = ld32(thor::game::P32_4_ADDR_STATE_PTR_06094F48);
            st8(st_ptr2 + 11u, 2u);

            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06014414u: {
            const int16_t cell = static_cast<int16_t>(ld16(thor::game::P32_4_ADDR_CUR_CELL_06096A4C));
            const uint32_t bit = thor::game::p32_4_room_cell_bit_06014414(cell);
            const int32_t floor_idx = static_cast<int16_t>(ld16(thor::game::P32_4_ADDR_CUR_FLOOR_06096A4A));
            const uint32_t word_addr = thor::game::P32_4_ADDR_VISITED_MASK_060886DC +
                                       (static_cast<uint32_t>(floor_idx) << 1);
            const uint32_t prev = static_cast<uint32_t>(static_cast<int16_t>(ld16(word_addr)));
            const uint32_t next = prev | bit;
            st16(word_addr, next & 0xFFFFu);
            c.r[0] = thor::game::P32_4_ADDR_VISITED_MASK_060886DC;
            c.r[1] = next;
            c.r[3] = static_cast<uint32_t>(floor_idx) << 1;
            c.r[5] = bit;
            c.t = false;
            c.pc = c.pr;
            return true;
        }
        case 0x06014C64u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.r[13]);
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);

            c.r[14] = thor::game::P32_4_ADDR_CMD_BUF_06083C84;
            c.r[13] = thor::game::P32_4_WAIT_LOOP_COUNT;
            st8(c.r[14], 2u);
            st8(c.r[14] + 2u, 0u);

            for (;;) {
                c.r[4] = 1u;
                c.r[5] = c.r[14];
                native_jsr(c, 0x06014C92u, thor::game::P32_4_FN_06014A34);
                c.t = (c.r[0] == 1u);
                if (!c.t) {
                    break;
                }
                SH2_POLL(c);
                // Bounded 512-step delay loop writing countdown values to 0x06096504.
                for (int32_t d = static_cast<int32_t>(c.r[13]); d > 0; d -= 2) {
                    st32(thor::game::P32_4_ADDR_WAIT_SCRATCH_06096504, static_cast<uint32_t>(d));
                    st32(thor::game::P32_4_ADDR_WAIT_SCRATCH_06096504, static_cast<uint32_t>(d - 1));
                }
            }

            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06019478u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[8]);
            c.r[8] = c.r[5] + 101u;
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            st32(c.r[15], c.r[5]);
            c.r[3] = thor::game::P32_4_FN_0601B23A;
            native_jsr(c, 0x06019488u, thor::game::P32_4_FN_0601B23A);
            st8(c.r[8], c.r[0]);

            c.r[15] += 4u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[8] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601AA62u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            st32(c.r[15], c.r[13]);
            c.r[14] = c.r[5];
            c.r[13] = c.r[4];
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);

            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[13] + 16u))));
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[13] + 20u))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + 16u))));
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + 20u))));
            c.r[3] = thor::game::P32_4_FN_0606BEE8;
            native_jsr(c, 0x0601AA80u, thor::game::P32_4_FN_0606BEE8);

            c.r[4] = 0u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[13] + 24u))));
            c.r[6] = c.r[0];
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + 24u))));
            c.r[3] = thor::game::P32_4_FN_0606BEE8;
            native_jsr(c, 0x0601AA90u, thor::game::P32_4_FN_0606BEE8);

            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601D010u: {
            c.r[15] -= 4u;
            st32(c.r[15], c.r[14]);
            const uint32_t orig_r4 = c.r[4];
            c.r[14] = orig_r4 + 0xD4u;
            c.r[15] -= 4u;
            st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            st32(c.r[15], orig_r4);

            c.r[4] = c.r[14] + 14u;
            native_jsr(c, 0x0601D024u, thor::game::P32_4_FN_0601C68C);

            const uint16_t rng = ld16(thor::game::P32_4_ADDR_RNG_WORD_06088B0A);
            const uint32_t sfx_id = thor::game::p32_4_select_sfx_0601D010(rng);
            c.r[15] -= 4u;
            st32(c.r[15], sfx_id);

            c.r[4] = ld32(c.r[15] + 4u);
            c.r[5] = c.r[14] + 14u;
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + 8u))));
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(c.r[14] + 6u))));
            native_jsr(c, 0x0601D040u, thor::game::P32_4_FN_0601CA3A);

            c.r[15] += 8u;
            c.pr = ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601EE16u: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.t = true;
                c.r[3] = thor::game::P32_4_FN_0600B70C;
                native_tail_jmp(c, thor::game::P32_4_FN_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[15] -= 4u;
                st32(c.r[15], c.pr);
                c.r[7] = 0x188u;
                c.r[5] = 4u;
                c.r[2] = thor::game::P32_4_FN_0600C592;
                c.r[6] = 0x200u;
                c.r[4] = 3u;
                native_jsr(c, 0x0601EE3Eu, thor::game::P32_4_FN_0600C592);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pc = c.pr;
            return true;
        }
        case 0x0601F07Au: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.t = true;
                c.r[3] = thor::game::P32_4_FN_0600B70C;
                native_tail_jmp(c, thor::game::P32_4_FN_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[15] -= 4u;
                st32(c.r[15], c.pr);
                c.r[7] = 0x228u;
                c.r[6] = 0xC0u;
                c.r[5] = 0x247u;
                c.r[2] = thor::game::P32_4_FN_0600C592;
                c.r[4] = 3u;
                native_jsr(c, 0x0601F0A0u, thor::game::P32_4_FN_0600C592);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                c.pr = ld32(c.r[15]);
                c.r[15] += 4u;
                c.pc = c.pr;
                return true;
            }
            c.t = (c.r[0] == 2u);
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe

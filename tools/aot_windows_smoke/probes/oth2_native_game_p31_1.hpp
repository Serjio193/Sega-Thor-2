#pragma once

/// @file oth2_native_game_p31_1.hpp
/// @brief Direct-call native overrides for Batch P31-1 `0TH2.BIN` functions (10 funcs).

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "sh2.h"
#include "thor/game/p31_0th2_1.hpp"

namespace thor::probe {

/// Dispatch Batch P31-1 native game functions by guest entry address.
inline bool handle_p31_1_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x0600C380u: {
            const uint32_t base = thor::game::P31_1_ADDR_PLAYER_BASE_06088D14;
            const int16_t action_id = static_cast<int16_t>(ld16(base + 0x7Eu));
            if (static_cast<int8_t>(ld8(thor::game::P31_1_ADDR_TRANSITION_LOCK_06088B0C)) != 0) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            const int16_t cur_floor = static_cast<int16_t>(ld16(thor::game::P31_1_ADDR_CUR_FLOOR_06096A4A));
            if (cur_floor > 4) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            const int16_t cur_cell = static_cast<int16_t>(ld16(thor::game::P31_1_ADDR_CUR_CELL_06096A4C));
            const uint32_t pad_bits = ld32(base + 8u);
            const uint32_t move_timer = ld32(base + 12u);
            const int16_t px = static_cast<int16_t>(ld16(base + 16u));
            const int16_t py = static_cast<int16_t>(ld16(base + 20u));
            const int8_t pdir = static_cast<int8_t>(ld8(base + 92u));
            const int8_t stair_cmd = static_cast<int8_t>(ld8(base + 0x93u));
            const int16_t exit_mask = static_cast<int16_t>(ld16(thor::game::P31_1_ADDR_EXIT_MASK_06096A2E));
            const int8_t stair_state = static_cast<int8_t>(ld8(thor::game::P31_1_ADDR_STAIR_STATE_06082E50));

            const auto res = thor::game::p31_1_eval_room_transition(
                action_id, pad_bits, move_timer, px, py, pdir, stair_cmd, exit_mask, cur_floor, cur_cell, stair_state);

            if (res.clear_stair) {
                st8(thor::game::P31_1_ADDR_STAIR_STATE_06082E50, 0u);
            }
            if (!res.triggered) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }

            st16(thor::game::P31_1_ADDR_SPAWN_X_06096A4E, res.spawn_x);
            st16(thor::game::P31_1_ADDR_SPAWN_Y_06096A50, res.spawn_y);
            st8(thor::game::P31_1_ADDR_SPAWN_DIR_06096A44, res.spawn_dir);
            if (res.set_stair) {
                st8(thor::game::P31_1_ADDR_STAIR_STATE_06082E50, 1u);
            }

            const uint32_t floor_tbl = ld32(
                thor::game::P31_1_ADDR_ROOM_TABLE_06082E54 +
                (static_cast<uint32_t>(static_cast<int32_t>(res.next_floor)) << 2));
            const uint32_t room_ptr = ld32(
                floor_tbl + (static_cast<uint32_t>(static_cast<int32_t>(res.next_cell)) << 2));
            if (room_ptr == 0u) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }

            const uint32_t packed =
                (static_cast<uint32_t>(static_cast<int32_t>(res.next_floor)) << 4) +
                static_cast<uint32_t>(static_cast<int32_t>(res.next_cell));
            st16(thor::game::P31_1_ADDR_TARGET_ROOM_06096A48, packed & 0xFFFFu);
            st8(thor::game::P31_1_ADDR_TRANSITION_TRIG_06088B0D, 1u);
            c.r[0] = 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x002E890Cu: {
            const int8_t flag = static_cast<int8_t>(ld8(thor::game::P31_1_ADDR_XFER_FLAG_002FDF51));
            if (flag != 0) {
                st8(thor::game::P31_1_ADDR_XFER_FLAG_002FDF51, 0u);
                c.r[3] = thor::game::P31_1_FN_DMA_EXEC_002E5554;
                c.r[4] = thor::game::P31_1_ADDR_DMA_SRC_060B3D18;
                c.r[5] = thor::game::P31_1_ADDR_VDP2_VRAM_25F00000;
                c.r[6] = 0x100u;
                c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(
                    static_cast<int16_t>(ld16(thor::game::P31_1_ADDR_XFER_SIZE_002FDF52))));
                native_tail_jmp(c, thor::game::P31_1_FN_DMA_EXEC_002E5554);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06014342u: {
            const int32_t cur = static_cast<int8_t>(ld8(thor::game::P31_1_ADDR_STEP_COUNT_060886FD));
            if (cur >= thor::game::P31_1_MAX_STEP_COUNT_7) {
                c.pc = c.pr;
                return true;
            }
            st8(thor::game::P31_1_ADDR_STEP_COUNT_060886FD, static_cast<uint32_t>(cur + 1));
            c.r[3] = thor::game::P31_1_FN_STEP_HOOK_0600F7D6;
            native_tail_jmp(c, thor::game::P31_1_FN_STEP_HOOK_0600F7D6);
            return true;
        }
        case 0x0601DFB8u: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P31_1_FN_COMMON_INIT_0600B70C;
                native_tail_jmp(c, thor::game::P31_1_FN_COMMON_INIT_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[2] = thor::game::P31_1_FN_ROOM_TRANSITION_0600C380;
                native_tail_jmp(c, thor::game::P31_1_FN_ROOM_TRANSITION_0600C380);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601EC2Au: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P31_1_FN_COMMON_INIT_0600B70C;
                native_tail_jmp(c, thor::game::P31_1_FN_COMMON_INIT_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[4] = 3u;
                c.r[5] = 0x2Bu;
                c.r[6] = 0x2D0u;
                c.r[7] = 0x1F0u;
                c.r[2] = thor::game::P31_1_FN_SPAWN_EFFECT_0600C592;
                native_tail_jmp(c, thor::game::P31_1_FN_SPAWN_EFFECT_0600C592);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601F028u: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.r[3] = thor::game::P31_1_FN_COMMON_INIT_0600B70C;
                native_tail_jmp(c, thor::game::P31_1_FN_COMMON_INIT_0600B70C);
                return true;
            }
            if (c.r[0] == 1u) {
                c.r[4] = 3u;
                c.r[5] = 0xAu;
                c.r[6] = 0x358u;
                c.r[7] = 0x1E0u;
                c.r[2] = thor::game::P31_1_FN_SPAWN_EFFECT_0600C592;
                native_tail_jmp(c, thor::game::P31_1_FN_SPAWN_EFFECT_0600C592);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0602A864u:
        case 0x0602DF98u: {
            int16_t timer16 = static_cast<int16_t>(ld16(c.r[4] + 0x80u));
            uint8_t flags6 = static_cast<uint8_t>(ld8(c.r[4] + 6u));
            const bool expired = thor::game::p31_1_step_blink_timer(timer16, flags6);
            st16(c.r[4] + 0x80u, static_cast<uint16_t>(timer16));
            if (expired) {
                c.r[5] = 1u;
                c.r[2] = thor::game::P31_1_FN_ACTOR_STATE_0601A7C0;
                native_tail_jmp(c, thor::game::P31_1_FN_ACTOR_STATE_0601A7C0);
                return true;
            }
            st8(c.r[4] + 6u, flags6);
            c.pc = c.pr;
            return true;
        }
        case 0x0603795Cu: {
            int16_t timer16 = static_cast<int16_t>(ld16(c.r[4] + 0x80u));
            uint8_t flags7 = static_cast<uint8_t>(ld8(c.r[4] + 7u));
            int16_t counter50 = static_cast<int16_t>(ld16(c.r[4] + 0x50u));
            if (thor::game::p31_1_step_neg_timer(timer16, flags7, counter50)) {
                c.r[5] = 2u;
                c.r[6] = 1u;
                c.r[2] = thor::game::P31_1_FN_ACTOR_EXPIRE_0601A854;
                native_tail_jmp(c, thor::game::P31_1_FN_ACTOR_EXPIRE_0601A854);
                return true;
            }
            st8(c.r[4] + 7u, flags7);
            st16(c.r[4] + 0x50u, static_cast<uint16_t>(counter50));
            st16(c.r[4] + 0x80u, static_cast<uint16_t>(timer16));
            c.pc = c.pr;
            return true;
        }
        case 0x0606599Eu: {
            const uint32_t sub = c.r[4] + 0xD4u;
            const uint32_t flags = ld8(sub + 6u) & 0xFFu;
            if ((flags & 0x40u) == 0u) {
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(sub + 4u))));
                c.r[3] = thor::game::P31_1_FN_CHILD_ACTION_060181E4;
                native_tail_jmp(c, thor::game::P31_1_FN_CHILD_ACTION_060181E4);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        default:
            return false;
    }
}

} // namespace thor::probe

#pragma once
/**
 * @file p31_0th2_1.hpp
 * @brief Portable C++20 recovery of Batch P31-1 `0TH2.BIN` game helpers (10 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600C380`, `0x002E890C`, `0x06014342`, `0x0601DFB8`, `0x0601EC2A`,
 * `0x0601F028`, `0x0602A864`, `0x0602DF98`, `0x0603795C`, `0x0606599E`.
 */

#include <cstdint>

namespace thor::game {

/// Room transition lock byte; non-zero blocks transition checks (`f_0600C380`, `0x06088B0C`).
inline constexpr uint32_t P31_1_ADDR_TRANSITION_LOCK_06088B0C = 0x06088B0Cu;

/// Room transition triggered flag byte (`f_0600C380`, `0x06088B0D`).
inline constexpr uint32_t P31_1_ADDR_TRANSITION_TRIG_06088B0D = 0x06088B0Du;

/// Player/actor base struct pointer (`f_0600C380`, `0x06088D14`).
inline constexpr uint32_t P31_1_ADDR_PLAYER_BASE_06088D14 = 0x06088D14u;

/// Stair/elevation transition state byte (`f_0600C380`, `0x06082E50`).
inline constexpr uint32_t P31_1_ADDR_STAIR_STATE_06082E50 = 0x06082E50u;

/// Room pointer table indexed by floor (`0..4`) (`f_0600C380`, `0x06082E54`).
inline constexpr uint32_t P31_1_ADDR_ROOM_TABLE_06082E54 = 0x06082E54u;

/// Directional exit bitmask for current room (`f_0600C380`, `0x06096A2E`).
inline constexpr uint32_t P31_1_ADDR_EXIT_MASK_06096A2E = 0x06096A2Eu;

/// Spawn facing direction byte (`f_0600C380`, `0x06096A44`).
inline constexpr uint32_t P31_1_ADDR_SPAWN_DIR_06096A44 = 0x06096A44u;

/// Packed target room ID `(floor << 4) | cell` (`f_0600C380`, `0x06096A48`).
inline constexpr uint32_t P31_1_ADDR_TARGET_ROOM_06096A48 = 0x06096A48u;

/// Current floor index (`0..4`) (`f_0600C380`, `0x06096A4A`).
inline constexpr uint32_t P31_1_ADDR_CUR_FLOOR_06096A4A = 0x06096A4Au;

/// Current room cell index within floor (`0..15`) (`f_0600C380`, `0x06096A4C`).
inline constexpr uint32_t P31_1_ADDR_CUR_CELL_06096A4C = 0x06096A4Cu;

/// Spawn X coordinate (`f_0600C380`, `0x06096A4E`).
inline constexpr uint32_t P31_1_ADDR_SPAWN_X_06096A4E = 0x06096A4Eu;

/// Spawn Y coordinate (`f_0600C380`, `0x06096A50`).
inline constexpr uint32_t P31_1_ADDR_SPAWN_Y_06096A50 = 0x06096A50u;

/// Pending VDP2/DMA transfer flag byte (`f_002E890C`, `0x002FDF51`).
inline constexpr uint32_t P31_1_ADDR_XFER_FLAG_002FDF51 = 0x002FDF51u;

/// Pending VDP2/DMA transfer size word (`f_002E890C`, `0x002FDF52`).
inline constexpr uint32_t P31_1_ADDR_XFER_SIZE_002FDF52 = 0x002FDF52u;

/// Default DMA source address passed by `f_002E890C` (`0x060B3D18`).
inline constexpr uint32_t P31_1_ADDR_DMA_SRC_060B3D18 = 0x060B3D18u;

/// VDP2 VRAM destination base passed by `f_002E890C` (`0x25F00000`).
inline constexpr uint32_t P31_1_ADDR_VDP2_VRAM_25F00000 = 0x25F00000u;

/// Counter byte incremented up to 7 (`f_06014342`, `0x060886FD`).
inline constexpr uint32_t P31_1_ADDR_STEP_COUNT_060886FD = 0x060886FDu;

/// Maximum value for `0x060886FD` before `f_06014342` early-returns.
inline constexpr int32_t P31_1_MAX_STEP_COUNT_7 = 7;

/// Callee addresses used by Batch P31-1 tail jumps.
inline constexpr uint32_t P31_1_FN_DMA_EXEC_002E5554 = 0x002E5554u;
inline constexpr uint32_t P31_1_FN_COMMON_INIT_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P31_1_FN_ROOM_TRANSITION_0600C380 = 0x0600C380u;
inline constexpr uint32_t P31_1_FN_SPAWN_EFFECT_0600C592 = 0x0600C592u;
inline constexpr uint32_t P31_1_FN_STEP_HOOK_0600F7D6 = 0x0600F7D6u;
inline constexpr uint32_t P31_1_FN_CHILD_ACTION_060181E4 = 0x060181E4u;
inline constexpr uint32_t P31_1_FN_ACTOR_STATE_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P31_1_FN_ACTOR_EXPIRE_0601A854 = 0x0601A854u;

/// Pure result of evaluating a room/stair transition in `f_0600C380`.
struct P31_1_RoomTransitionResult {
    bool triggered;       ///< True if a valid non-null target room was selected.
    int16_t next_floor;   ///< Target floor index (`0..4`).
    int16_t next_cell;    ///< Target cell index (`0..15`).
    uint16_t spawn_x;     ///< Spawn X coordinate to write to `0x06096A4E`.
    uint16_t spawn_y;     ///< Spawn Y coordinate to write to `0x06096A50`.
    uint8_t spawn_dir;    ///< Facing direction to write to `0x06096A44`.
    bool clear_stair;     ///< True if `0x06082E50` should be cleared to 0.
    bool set_stair;       ///< True if `0x06082E50` should be set to 1.
};

/**
 * @brief Evaluate directional/stair room transition logic (`f_0600C380`).
 * @param action_id Player action ID (`player + 0x7E`, 16-bit).
 * @param pad_bits Player input/direction bitfield (`player + 8`, 32-bit).
 * @param move_timer Player movement/lock timer (`player + 12`, 32-bit).
 * @param player_x Player X position (`player + 16`, 16-bit).
 * @param player_y Player Y position (`player + 20`, 16-bit).
 * @param player_dir Player facing direction (`player + 92`, 8-bit).
 * @param stair_cmd Player stair command (`player + 0x93`, 8-bit: 1=up, 2=down).
 * @param exit_mask Current room exit bitmask (`0x06096A2E`, 16-bit).
 * @param cur_floor Current floor (`0x06096A4A`, 16-bit).
 * @param cur_cell Current cell (`0x06096A4C`, 16-bit).
 * @param stair_state Current stair state (`0x06082E50`, 8-bit).
 * @return Transition decision without room-table lookup (caller checks non-null room ptr).
 */
constexpr P31_1_RoomTransitionResult p31_1_eval_room_transition(
    int16_t action_id,
    uint32_t pad_bits,
    uint32_t move_timer,
    int16_t player_x,
    int16_t player_y,
    int8_t player_dir,
    int8_t stair_cmd,
    int16_t exit_mask,
    int16_t cur_floor,
    int16_t cur_cell,
    int8_t stair_state) noexcept {
    P31_1_RoomTransitionResult res{};
    res.next_floor = cur_floor;
    res.next_cell = cur_cell;

    const bool action_walk_ok = (action_id == 1 || action_id == 8 || action_id == 5);
    if ((pad_bits & 0xC00u) != 0u && action_walk_ok) {
        const int32_t cell_ext = static_cast<int32_t>(cur_cell);
        const uint32_t mod4 = static_cast<uint32_t>(cell_ext) & 3u;
        const uint32_t mod12 = static_cast<uint32_t>(cell_ext) & 12u;

        if ((pad_bits & 0x2400u) == 0x2400u) {
            if ((exit_mask & 8) != 0 && mod4 != 3u) {
                res.triggered = true;
                res.next_cell = static_cast<int16_t>(cur_cell + 1);
                res.spawn_x = 16u;
                res.spawn_y = static_cast<uint16_t>(player_y);
                res.spawn_dir = 1u;
                return res;
            }
        } else if ((pad_bits & 0x4400u) == 0x4400u) {
            if ((exit_mask & 4) != 0 && mod4 != 0u) {
                res.triggered = true;
                res.next_cell = static_cast<int16_t>(cur_cell - 1);
                res.spawn_x = 0x03F0u;
                res.spawn_y = static_cast<uint16_t>(player_y);
                res.spawn_dir = 3u;
                return res;
            }
        } else if ((pad_bits & 0x8800u) == 0x8800u) {
            if ((exit_mask & 2) != 0 && mod12 != 12u) {
                res.triggered = true;
                res.next_cell = static_cast<int16_t>(cur_cell + 4);
                res.spawn_x = static_cast<uint16_t>(player_x);
                res.spawn_y = 0x0110u;
                res.spawn_dir = 2u;
                return res;
            }
        } else if ((pad_bits & 0x00010800u) == 0x00010800u) {
            if ((exit_mask & 1) != 0 && mod12 != 0u) {
                res.triggered = true;
                res.next_cell = static_cast<int16_t>(cur_cell - 4);
                res.spawn_x = static_cast<uint16_t>(player_x);
                res.spawn_y = 0x03F0u;
                res.spawn_dir = 0u;
                return res;
            }
        }
    }

    if (stair_state == 1) {
        if (stair_cmd != 1 && stair_cmd != 2) {
            res.clear_stair = true;
        }
        return res;
    }

    if (move_timer != 0u) {
        return res;
    }
    if (action_id != 0 && !action_walk_ok) {
        return res;
    }

    if (stair_cmd == 1) {
        if (cur_floor < 4) {
            res.triggered = true;
            res.next_floor = static_cast<int16_t>(cur_floor + 1);
            res.spawn_x = static_cast<uint16_t>(player_x);
            res.spawn_y = static_cast<uint16_t>(player_y);
            res.spawn_dir = static_cast<uint8_t>(player_dir);
            res.set_stair = true;
        }
    } else if (stair_cmd == 2) {
        if (cur_floor > 0) {
            res.triggered = true;
            res.next_floor = static_cast<int16_t>(cur_floor - 1);
            res.spawn_x = static_cast<uint16_t>(player_x);
            res.spawn_y = static_cast<uint16_t>(player_y);
            res.spawn_dir = static_cast<uint8_t>(player_dir);
            res.set_stair = true;
        }
    }
    return res;
}

/**
 * @brief Decrement actor blink/flash timer (`+0x80`); toggle flag `0x40` at `+6` while non-zero (`f_0602A864`, `f_0602DF98`).
 * @param timer16 In/out 16-bit timer at `actor + 0x80`.
 * @param flags6 In/out 8-bit flags at `actor + 6`.
 * @return True if timer reached zero (caller tail-jumps to `0x0601A7C0` with `r5 = 1`).
 */
constexpr bool p31_1_step_blink_timer(int16_t& timer16, uint8_t& flags6) noexcept {
    timer16 = static_cast<int16_t>(timer16 - 1);
    if (timer16 == 0) {
        return true;
    }
    flags6 ^= 0x40u;
    return false;
}

/**
 * @brief Check actor negative timer (`+0x80`); if `< 0`, set flags `0x11` at `+7`, increment `+0x50`, reset `+0x80` to 60 (`f_0603795C`).
 * @param timer16 In/out 16-bit timer at `actor + 0x80`.
 * @param flags7 In/out 8-bit flags at `actor + 7`.
 * @param counter50 In/out 16-bit counter at `actor + 0x50`.
 * @return True if `timer16 >= 0` initially (caller tail-jumps to `0x0601A854` with `r5 = 2, r6 = 1`).
 */
constexpr bool p31_1_step_neg_timer(int16_t& timer16, uint8_t& flags7, int16_t& counter50) noexcept {
    if (timer16 >= 0) {
        return true;
    }
    flags7 |= 0x11u;
    counter50 = static_cast<int16_t>(counter50 + 1);
    timer16 = 60;
    return false;
}

} // namespace thor::game

#pragma once
/**
 * @file p33_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P33 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E3668`, `0x002EB3E4`, `0x06005164`, `0x0600DEDC`, `0x06012688`,
 * `0x06017A84`, `0x0601A94A`, `0x0601D994`, `0x0601DF72`, `0x0601E7DC`,
 * `0x0601F564`, `0x06022098`.
 */

#include <cstdint>

namespace thor::game {

// Guest RAM and ROM addresses referenced by Batch P33 Packet-2 routines.
inline constexpr uint32_t P33_2_ADDR_2E3668_COUNTER    = 0x002FD2A0u;
inline constexpr uint32_t P33_2_ADDR_2E3668_INPUT_MASK = 0x06096A2Eu;
inline constexpr uint32_t P33_2_ADDR_2EB3E4_GRID_BASE  = 0x0609BAA0u;
inline constexpr uint32_t P33_2_ADDR_5164_CACHE_BASE   = 0x20000000u;
inline constexpr uint32_t P33_2_ADDR_17A84_CAM_X_A     = 0x06096A60u;
inline constexpr uint32_t P33_2_ADDR_17A84_CAM_X_B     = 0x06096A52u;
inline constexpr uint32_t P33_2_ADDR_17A84_CAM_X_MAX   = 0x06096A54u;
inline constexpr uint32_t P33_2_ADDR_D994_FLAG_6A46    = 0x06096A46u;

// Subroutine and tail-call target addresses referenced by Batch P33 Packet-2.
inline constexpr uint32_t P33_2_FN_2E3668_SFX          = 0x0606DE60u;
inline constexpr uint32_t P33_2_FN_5164_RELOAD         = 0x060051B8u;
inline constexpr uint32_t P33_2_FN_DEDC_STEP1          = 0x0600DF24u;
inline constexpr uint32_t P33_2_FN_DEDC_STEP2          = 0x0600E0D0u;
inline constexpr uint32_t P33_2_FN_DEDC_STEP3          = 0x0600E158u;
inline constexpr uint32_t P33_2_FN_12688_PREP          = 0x06010260u;
inline constexpr uint32_t P33_2_FN_12688_CHECK         = 0x06010094u;
inline constexpr uint32_t P33_2_FN_12688_TAIL          = 0x0600B204u;
inline constexpr uint32_t P33_2_FN_17A84_RNG           = 0x06009F44u;
inline constexpr uint32_t P33_2_FN_1A94A_DISPATCH      = 0x06018BD4u;
inline constexpr uint32_t P33_2_FN_1A94A_CASE3         = 0x06018AE0u;
inline constexpr uint32_t P33_2_FN_1A94A_CASE0         = 0x06018AFEu;
inline constexpr uint32_t P33_2_FN_MODE0_COMMON        = 0x0600B70Cu;
inline constexpr uint32_t P33_2_FN_MODE0_CLEANUP       = 0x0600C97Eu;
inline constexpr uint32_t P33_2_FN_MODE1_COMMON        = 0x0600C380u;
inline constexpr uint32_t P33_2_FN_MODE1_SPAWN         = 0x0600C592u;
inline constexpr uint32_t P33_2_FN_1F564_ALLOC         = 0x0601A250u;
inline constexpr uint32_t P33_2_FN_22098_UPDATE        = 0x0600E380u;

// Entity field offsets and constants used by Batch P33 Packet-2.
inline constexpr uint32_t P33_2_OFF_ENT_FLAGS_05       = 0x05u;
inline constexpr uint32_t P33_2_OFF_ENT_UNK_0C         = 0x0Cu;
inline constexpr uint32_t P33_2_OFF_ENT_X_10           = 0x10u;
inline constexpr uint32_t P33_2_OFF_ENT_Y_14           = 0x14u;
inline constexpr uint32_t P33_2_OFF_ENT_UNK_2C         = 0x2Cu;
inline constexpr uint32_t P33_2_OFF_ENT_POS_X_38       = 0x38u;
inline constexpr uint32_t P33_2_OFF_ENT_POS_Y_3C       = 0x3Cu;
inline constexpr uint32_t P33_2_OFF_ENT_VEL_X_40       = 0x40u;
inline constexpr uint32_t P33_2_OFF_ENT_VEL_Y_44       = 0x44u;
inline constexpr uint32_t P33_2_OFF_ENT_STATE_4C       = 0x4Cu;
inline constexpr uint32_t P33_2_OFF_ENT_BYTE_5C        = 0x5Cu;
inline constexpr uint32_t P33_2_OFF_ENT_TIMER_7E       = 0x7Eu;
inline constexpr uint32_t P33_2_OFF_ENT_TIMER_80       = 0x80u;
inline constexpr uint32_t P33_2_OFF_ENT_SUB_D4         = 0xD4u;
inline constexpr uint32_t P33_2_SCREEN_WIDTH_PX        = 0x140u;
inline constexpr uint32_t P33_2_GRID_COPY_WORDS        = 5u;

/**
 * @brief Step the 16-bit repeat counter for `0x002E3668` based on input bitmask match.
 * @param current Current signed 16-bit hold counter at `0x002FD2A0`.
 * @param active True if `(input_mask & query_mask) != 0`.
 * @return Incremented counter when active, or 0 when inactive.
 */
constexpr int16_t p33_2_step_repeat_i16(int16_t current, bool active) noexcept {
    return active ? static_cast<int16_t>(current + 1) : int16_t{0};
}

/**
 * @brief Compute the clamped visible horizontal span for `0x06017A84`.
 * @param cam_a First signed 16-bit camera X candidate (`0x06096A60`).
 * @param cam_b Second signed 16-bit camera X candidate (`0x06096A52`).
 * @param cam_max Signed 16-bit right-edge camera X limit (`0x06096A54`).
 * @param out_min_x Output `max(cam_a, cam_b)` as 32-bit signed value.
 * @return Unsigned 16-bit horizontal span `<= 320` for random X offset scaling.
 */
constexpr uint16_t p33_2_calc_cam_span_u16(
    int16_t cam_a,
    int16_t cam_b,
    int16_t cam_max,
    int32_t& out_min_x) noexcept {
    out_min_x = (cam_a >= cam_b) ? static_cast<int32_t>(cam_a) : static_cast<int32_t>(cam_b);
    const uint32_t min_u16 = static_cast<uint32_t>(out_min_x) & 0xFFFFu;
    const int32_t right_edge = static_cast<int32_t>(min_u16 + P33_2_SCREEN_WIDTH_PX);
    if (right_edge >= static_cast<int32_t>(cam_max)) {
        return static_cast<uint16_t>(static_cast<uint32_t>(cam_max) - min_u16);
    }
    return static_cast<uint16_t>(P33_2_SCREEN_WIDTH_PX);
}

/**
 * @brief Scale a 16-bit RNG sample across `[0, span)` and add `min_x` (`0x06017A84`).
 * @param rng_u16 Lower 16 bits of RNG output.
 * @param span_u16 Clamped span from `p33_2_calc_cam_span_u16`.
 * @param min_x Base X coordinate (`out_min_x`).
 * @return Random X coordinate within the visible clamped window.
 */
constexpr uint32_t p33_2_scale_rng_x(
    uint16_t rng_u16,
    uint16_t span_u16,
    int32_t min_x) noexcept {
    const uint32_t prod = static_cast<uint32_t>(rng_u16) * static_cast<uint32_t>(span_u16);
    return (prod >> 16) + static_cast<uint32_t>(min_x);
}

} // namespace thor::game

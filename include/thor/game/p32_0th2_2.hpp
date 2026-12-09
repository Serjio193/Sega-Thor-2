#pragma once
/**
 * @file p32_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P32 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E42EA`, `0x002EB100`, `0x060049A0`, `0x0600A0C8`, `0x0600C592`,
 * `0x06012730`, `0x060144D0`, `0x06017568`, `0x0601A904`, `0x0601C638`,
 * `0x0601ECA2`, `0x0601EEA8`.
 */

#include <cstdint>

namespace thor::game {

// Guest RAM and ROM addresses referenced by Batch P32 Packet-2 routines.
inline constexpr uint32_t P32_2_ADDR_COPY_SRC_2E42EA     = 0x060EBD18u;
inline constexpr uint32_t P32_2_ADDR_COPY_DST_2E42EA     = 0x06088680u;
inline constexpr uint32_t P32_2_SIZE_COPY_2E42EA         = 0x000002B8u;
inline constexpr uint32_t P32_2_ADDR_COUNTER_2EB100      = 0x060886EEu;
inline constexpr uint32_t P32_2_ADDR_FRAME_POLL_49A0     = 0x06096514u;
inline constexpr uint32_t P32_2_ADDR_A0C8_FLAG_8508      = 0x06088508u;
inline constexpr uint32_t P32_2_ADDR_A0C8_FLAG_8B03      = 0x06088B03u;
inline constexpr uint32_t P32_2_ADDR_A0C8_ARG_R5         = 0x06093A7Cu;
inline constexpr uint32_t P32_2_ADDR_A0C8_STRUCT         = 0x0609497Cu;
inline constexpr uint32_t P32_2_ADDR_A0C8_SUBPTR         = 0x06094B68u;
inline constexpr uint32_t P32_2_ADDR_A0C8_RESULT         = 0x06094F28u;
inline constexpr uint32_t P32_2_ADDR_C592_BASE           = 0x06088D14u;
inline constexpr uint32_t P32_2_OFF_C592_PARAM           = 0x00000093u;
inline constexpr uint32_t P32_2_ADDR_12730_STAGE         = 0x060886F3u;
inline constexpr uint32_t P32_2_ADDR_12730_PTR           = 0x06094F48u;
inline constexpr uint32_t P32_2_ADDR_12730_TABLE         = 0x06083030u;
inline constexpr uint32_t P32_2_ADDR_144D0_STATE         = 0x06088702u;
inline constexpr uint32_t P32_2_ADDR_1A904_CB            = 0x002F3E0Cu;

// Subroutine and tail-call target addresses referenced by Batch P32 Packet-2.
inline constexpr uint32_t P32_2_FN_2EB100_CHECK          = 0x002EB050u;
inline constexpr uint32_t P32_2_FN_49A0_PREP             = 0x060049B8u;
inline constexpr uint32_t P32_2_FN_A0C8_CALLEE           = 0x0607817Cu;
inline constexpr uint32_t P32_2_FN_C592_INNER            = 0x0600C5BEu;
inline constexpr uint32_t P32_2_FN_12730_CHECK           = 0x06010094u;
inline constexpr uint32_t P32_2_FN_12730_TAIL            = 0x0600B204u;
inline constexpr uint32_t P32_2_FN_144D0_INNER           = 0x0601443Au;
inline constexpr uint32_t P32_2_FN_17568_CALC_Z          = 0x0600E1E4u;
inline constexpr uint32_t P32_2_FN_17568_FINAL           = 0x0600DEDCu;
inline constexpr uint32_t P32_2_FN_1A904_INNER           = 0x0600B1E6u;
inline constexpr uint32_t P32_2_FN_COMMON_MODE0          = 0x0600B70Cu;
inline constexpr uint32_t P32_2_FN_MODE1_SPAWN           = 0x0600C592u;

// Entity field offsets and stride constants used by Batch P32 Packet-2.
inline constexpr uint32_t P32_2_OFF_ENT_X_16             = 0x10u;
inline constexpr uint32_t P32_2_OFF_ENT_Y_20             = 0x14u;
inline constexpr uint32_t P32_2_OFF_ENT_Z_24             = 0x18u;
inline constexpr uint32_t P32_2_OFF_ENT_Z_SHADOW_42      = 0x2Au;
inline constexpr uint32_t P32_2_OFF_ENT_VAL_76           = 0x76u;
inline constexpr uint32_t P32_2_OFF_ENT_HP_OR_GAUGE_80   = 0x80u;
inline constexpr uint32_t P32_2_OFF_ENT_CB_A8            = 0xA8u;
inline constexpr uint32_t P32_2_STRIDE_1C638_ENTRY       = 6u;

/**
 * @brief Step a signed 16-bit entry value one unit toward `target` if `val < target`.
 * @param val Current signed 16-bit entry value (`f_0601C638` loop body).
 * @param target Upper bound signed 16-bit target (`r5`).
 * @param out_written Set `true` if `val` was incremented and needs writeback.
 * @return Updated signed 16-bit value.
 */
constexpr int16_t p32_2_step_entry_i16(
    int16_t val,
    int16_t target,
    bool& out_written) noexcept {
    if (val < target) {
        out_written = true;
        return static_cast<int16_t>(val + 1);
    }
    out_written = false;
    return val;
}

/**
 * @brief Decrement a signed 16-bit counter by 1 (`f_002EB100` / `f_06012730` timer tick).
 * @param current Current 16-bit counter value.
 * @param out_zero Set `true` if the decremented value equals zero.
 * @return Decremented signed 16-bit counter value.
 */
constexpr int16_t p32_2_dec_timer_i16(int16_t current, bool& out_zero) noexcept {
    const int16_t next = static_cast<int16_t>(current - 1);
    out_zero = (next == 0);
    return next;
}

} // namespace thor::game

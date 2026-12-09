#pragma once
/**
 * @file p36_0th2_3.hpp
 * @brief Portable C++20 recovery of Batch P36-3 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06004580`, `0x060153C8`, `0x0601CF98`, `0x060268EE`, `0x06031BB4`,
 * `0x0603277E`, `0x06033D06`, `0x0603445A`, `0x06035076`, `0x060353E2`,
 * `0x06036968`, `0x06036FBE`.
 */

#include <cstdint>

namespace thor::game {

/// Command/handshake byte polled and written (`3`) by `f_06004580` (`0x060864BB`).
inline constexpr uint32_t P36_3_ADDR_HANDSHAKE_060864BB = 0x060864BBu;

/// Status/IRQ byte polled by `f_06004580` (`0x06096521`).
inline constexpr uint32_t P36_3_ADDR_STATUS_06096521 = 0x06096521u;

/// Result dword returned in `r0` by `f_06004580` (`0x06096528`).
inline constexpr uint32_t P36_3_ADDR_RESULT_06096528 = 0x06096528u;

/// Buffer/pointer argument passed in `r7` by `f_06004580` (`0x0609652C`).
inline constexpr uint32_t P36_3_ADDR_ARG_BUF_0609652C = 0x0609652Cu;

/// Table base scanned and selectively zeroed by `f_060153C8` (`0x060954DC`).
inline constexpr uint32_t P36_3_ADDR_SLOT_TABLE_060954DC = 0x060954DCu;

/// Byte span of the slot table scanned by `f_060153C8` (`0x400` = 1024 bytes).
inline constexpr uint32_t P36_3_SLOT_TABLE_BYTES_400 = 0x400u;

/// Entry stride in bytes for `0x060954DC` (`4` bytes per entry, 256 entries).
inline constexpr uint32_t P36_3_SLOT_STRIDE_4 = 4u;

/// Global reference object pointer used by `f_060268EE` (`0x06088D14`).
inline constexpr uint32_t P36_3_ADDR_REF_OBJ_06088D14 = 0x06088D14u;

/// Shared descriptor/table pointers passed in `r6` to `0x0601BF98` and `0x0600E384`.
inline constexpr uint32_t P36_3_ADDR_DESC_060856EC = 0x060856ECu;
inline constexpr uint32_t P36_3_ADDR_DESC_06085754 = 0x06085754u;
inline constexpr uint32_t P36_3_ADDR_DESC_060857BC = 0x060857BCu;
inline constexpr uint32_t P36_3_ADDR_CALLBACK_06035FFC = 0x06035FFCu;

/// Object sub-record offset (`0xD4`).
inline constexpr uint32_t P36_3_SUBREC_OFFSET_D4 = 0xD4u;

/// Common object field offsets (bytes).
inline constexpr uint32_t P36_3_OBJ_FLAGS5_05 = 0x05u;
inline constexpr uint32_t P36_3_OBJ_FLAGS7_07 = 0x07u;
inline constexpr uint32_t P36_3_OBJ_X16_18 = 0x18u;
inline constexpr uint32_t P36_3_OBJ_FIELD_30 = 0x30u;
inline constexpr uint32_t P36_3_OBJ_ACCEL_34 = 0x34u;
inline constexpr uint32_t P36_3_OBJ_POS_X_38 = 0x38u;
inline constexpr uint32_t P36_3_OBJ_POS_Y_3C = 0x3Cu;
inline constexpr uint32_t P36_3_OBJ_VEL_X_40 = 0x40u;
inline constexpr uint32_t P36_3_OBJ_VEL_Y_44 = 0x44u;
inline constexpr uint32_t P36_3_OBJ_STATE_4C = 0x4Cu;
inline constexpr uint32_t P36_3_OBJ_SUBSTATE_50 = 0x50u;
inline constexpr uint32_t P36_3_OBJ_PHASE_52 = 0x52u;
inline constexpr uint32_t P36_3_OBJ_PARAM_61 = 0x61u;
inline constexpr uint32_t P36_3_OBJ_VAL_6C = 0x6Cu;
inline constexpr uint32_t P36_3_OBJ_VAL_72 = 0x72u;
inline constexpr uint32_t P36_3_OBJ_VAL_74 = 0x74u;
inline constexpr uint32_t P36_3_OBJ_TIMER_80 = 0x80u;
inline constexpr uint32_t P36_3_OBJ_AUX_B0 = 0xB0u;
inline constexpr uint32_t P36_3_OBJ_AUX_B4 = 0xB4u;

/// Callee guest addresses invoked by Batch P36-3 functions.
inline constexpr uint32_t P36_3_FN_06004076 = 0x06004076u;
inline constexpr uint32_t P36_3_FN_06004506 = 0x06004506u;
inline constexpr uint32_t P36_3_FN_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P36_3_FN_0600E380 = 0x0600E380u;
inline constexpr uint32_t P36_3_FN_0600E384 = 0x0600E384u;
inline constexpr uint32_t P36_3_FN_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P36_3_FN_06018BD4 = 0x06018BD4u;
inline constexpr uint32_t P36_3_FN_060193A6 = 0x060193A6u;
inline constexpr uint32_t P36_3_FN_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P36_3_FN_0601A854 = 0x0601A854u;
inline constexpr uint32_t P36_3_FN_0601B488 = 0x0601B488u;
inline constexpr uint32_t P36_3_FN_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P36_3_FN_0601C558 = 0x0601C558u;
inline constexpr uint32_t P36_3_FN_060265CA = 0x060265CAu;
inline constexpr uint32_t P36_3_FN_06026608 = 0x06026608u;
inline constexpr uint32_t P36_3_FN_060266A0 = 0x060266A0u;
inline constexpr uint32_t P36_3_FN_060332C8 = 0x060332C8u;
inline constexpr uint32_t P36_3_FN_06035F96 = 0x06035F96u;
inline constexpr uint32_t P36_3_FN_06036066 = 0x06036066u;
inline constexpr uint32_t P36_3_FN_0607A8A8 = 0x0607A8A8u;

/// Compute initial timer `(60 - 3 * param)` as signed 16-bit for `f_0603277E`.
[[nodiscard]] constexpr int16_t p36_3_timer_60_sub_3x(uint8_t param) noexcept {
    return static_cast<int16_t>(60 - static_cast<int32_t>(param) * 3);
}

/// Compute initial timer `(15 - 2 * param)` as signed 16-bit for `f_06033D06`.
[[nodiscard]] constexpr int16_t p36_3_timer_15_sub_2x(uint8_t param) noexcept {
    return static_cast<int16_t>(15 - static_cast<int32_t>(param) * 2);
}

/// Compute sub-record dword `(base + (param << 8))` for `f_0603445A`.
[[nodiscard]] constexpr uint32_t p36_3_compute_subrec_val_445a(uint8_t param) noexcept {
    const uint32_t base = (param >= 7u) ? 0x0001E000u : 0x0000A000u;
    return base + (static_cast<uint32_t>(param) << 8);
}

/// Compute horizontal steering/acceleration value from object vs reference X (`f_060268EE`).
[[nodiscard]] constexpr uint32_t p36_3_steer_toward_ref_x(int16_t obj_x,
                                                          int16_t ref_x,
                                                          uint32_t current) noexcept {
    if (obj_x > ref_x) {
        return 0xFFFF0000u;
    }
    if (obj_x < ref_x) {
        return 0x00010000u;
    }
    return current;
}

} // namespace thor::game

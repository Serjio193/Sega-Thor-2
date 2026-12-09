#pragma once
/**
 * @file p34_0th2_5.hpp
 * @brief Portable C++20 recovery of Batch P34-5 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002EBB92`, `0x0600BD82`, `0x060176DE`, `0x0601DC7A`, `0x0601EBA8`,
 * `0x060237D8`, `0x06024D62`, `0x060261AA`, `0x06026A78`, `0x0602848E`,
 * `0x06029318`, `0x060299C0`.
 */

#include <cstdint>

namespace thor::game {

/// Object sub-record offset (`0xD4`) used by `f_002EBB92`, `f_060237D8`, `f_060261AA`, `f_06029318`.
inline constexpr uint32_t P34_5_SUBREC_OFFSET_D4 = 0xD4u;

/// Object timer/countdown field offset (`0x80`) used by `f_002EBB92` and `f_060261AA`.
inline constexpr uint32_t P34_5_OBJ_TIMER_OFFSET_80 = 0x80u;

/// Shared data/payload pointer passed to `f_0601BF98` by `f_002EBB92` (`0x002FDB44`).
inline constexpr uint32_t P34_5_ADDR_PAYLOAD_002FDB44 = 0x002FDB44u;

/// Mode/status byte updated during `f_0600BD82` (`0x06082E0C`).
inline constexpr uint32_t P34_5_ADDR_STATUS_BYTE_06082E0C = 0x06082E0Cu;

/// Staging buffer address passed to `f_0600A1EC` / `f_06004108` (`f_0600BD82`, `0x060B3D18`).
inline constexpr uint32_t P34_5_ADDR_STAGE_BUF_060B3D18 = 0x060B3D18u;

/// Source pointer slot read before `f_0600A1EC` (`f_0600BD82`, `0x0609BA94`).
inline constexpr uint32_t P34_5_ADDR_SRC_PTR_0609BA94 = 0x0609BA94u;

/// Destination buffer passed to `f_06004108` / `f_0600A8A6` (`f_0600BD82`, `0x060D3D18`).
inline constexpr uint32_t P34_5_ADDR_DST_BUF_060D3D18 = 0x060D3D18u;

/// Parameter slot read before `f_0600A8A6` (`f_0600BD82`, `0x060B3D14`).
inline constexpr uint32_t P34_5_ADDR_PARAM_060B3D14 = 0x060B3D14u;

/// Active flag byte set to 1 by `f_0600BD82` (`0x06088B01`).
inline constexpr uint32_t P34_5_ADDR_ACTIVE_FLAG_06088B01 = 0x06088B01u;

/// Flag byte cleared by `f_0601DC7A` mode 0 (`0x06096A46`).
inline constexpr uint32_t P34_5_ADDR_CLEAR_FLAG_06096A46 = 0x06096A46u;

/// Object table base scanned by `f_0601EBA8` mode 2 (`0x06089278`).
inline constexpr uint32_t P34_5_ADDR_OBJ_TABLE_06089278 = 0x06089278u;

/// Number of object slots scanned by `f_0601EBA8` mode 2 (`0x2B` = 43 entries).
inline constexpr uint32_t P34_5_OBJ_TABLE_COUNT_2B = 0x2Bu;

/// Byte stride between object slots in `0x06089278` (`0x114` = 276 bytes).
inline constexpr uint32_t P34_5_OBJ_TABLE_STRIDE_114 = 0x114u;

/// Matched object pointer slot written by `f_0601EBA8` (`0x06088AF8`).
inline constexpr uint32_t P34_5_ADDR_MATCH_PTR_06088AF8 = 0x06088AF8u;

/// Matched state word written (`120`) by `f_0601EBA8` (`0x06088AFC`).
inline constexpr uint32_t P34_5_ADDR_MATCH_STATE_06088AFC = 0x06088AFCu;

/// Global state struct base checked by `f_060237D8` and `f_06029318` (`0x06088F3C`).
inline constexpr uint32_t P34_5_ADDR_GLOBAL_OBJ_06088F3C = 0x06088F3Cu;

/// Global 16-bit flag checked by `f_06024D62` (`0x06089164`).
inline constexpr uint32_t P34_5_ADDR_GATE_FLAG_06089164 = 0x06089164u;

/// Player/reference object struct base read by `f_06026A78` and `f_0602848E` (`0x06088D14`).
inline constexpr uint32_t P34_5_ADDR_REF_OBJ_06088D14 = 0x06088D14u;

/// State byte updated by `f_06026A78` and `f_0602848E` (`0x060917BE`).
inline constexpr uint32_t P34_5_ADDR_STATE_FLAG_060917BE = 0x060917BEu;

/// Distance threshold (`240`) for far-state reset in `f_0602848E`.
inline constexpr int32_t P34_5_DIST_FAR_THRESHOLD_F0 = 0xF0;

/// Distance threshold (`96`) for mid-range action in `f_0602848E`.
inline constexpr int32_t P34_5_DIST_MID_THRESHOLD_60 = 0x60;

/// Callee guest addresses invoked by Batch P34-5 functions.
inline constexpr uint32_t P34_5_FN_002EBCAC = 0x002EBCACu;
inline constexpr uint32_t P34_5_FN_002EBD12 = 0x002EBD12u;
inline constexpr uint32_t P34_5_FN_06004108 = 0x06004108u;
inline constexpr uint32_t P34_5_FN_06009F44 = 0x06009F44u;
inline constexpr uint32_t P34_5_FN_0600A1EC = 0x0600A1ECu;
inline constexpr uint32_t P34_5_FN_0600A8A6 = 0x0600A8A6u;
inline constexpr uint32_t P34_5_FN_0600A962 = 0x0600A962u;
inline constexpr uint32_t P34_5_FN_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P34_5_FN_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P34_5_FN_0600C380 = 0x0600C380u;
inline constexpr uint32_t P34_5_FN_0600C684 = 0x0600C684u;
inline constexpr uint32_t P34_5_FN_0600C97E = 0x0600C97Eu;
inline constexpr uint32_t P34_5_FN_0600DF24 = 0x0600DF24u;
inline constexpr uint32_t P34_5_FN_06013924 = 0x06013924u;
inline constexpr uint32_t P34_5_FN_06017A84 = 0x06017A84u;
inline constexpr uint32_t P34_5_FN_06017AD8 = 0x06017AD8u;
inline constexpr uint32_t P34_5_FN_06017B52 = 0x06017B52u;
inline constexpr uint32_t P34_5_FN_06017C8E = 0x06017C8Eu;
inline constexpr uint32_t P34_5_FN_060180C8 = 0x060180C8u;
inline constexpr uint32_t P34_5_FN_0601822C = 0x0601822Cu;
inline constexpr uint32_t P34_5_FN_060183D4 = 0x060183D4u;
inline constexpr uint32_t P34_5_FN_06018460 = 0x06018460u;
inline constexpr uint32_t P34_5_FN_060193A6 = 0x060193A6u;
inline constexpr uint32_t P34_5_FN_0601998C = 0x0601998Cu;
inline constexpr uint32_t P34_5_FN_0601A338 = 0x0601A338u;
inline constexpr uint32_t P34_5_FN_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P34_5_FN_06023F24 = 0x06023F24u;
inline constexpr uint32_t P34_5_FN_06024546 = 0x06024546u;
inline constexpr uint32_t P34_5_FN_060265CA = 0x060265CAu;
inline constexpr uint32_t P34_5_FN_06028444 = 0x06028444u;
inline constexpr uint32_t P34_5_FN_06029A18 = 0x06029A18u;
inline constexpr uint32_t P34_5_FN_06029B98 = 0x06029B98u;
inline constexpr uint32_t P34_5_FN_0606BEAC = 0x0606BEACu;

/// Compute the timer reload value `(rng & 0x7F) + 0x168` used by `f_060261AA`.
[[nodiscard]] constexpr uint16_t p34_5_compute_reload_timer(uint32_t rng_val) noexcept {
    return static_cast<uint16_t>((rng_val & 0x7Fu) + 0x168u);
}

/// Compute the byte offset `(index << 3) + 72` used by `f_060299C0`.
[[nodiscard]] constexpr uint32_t p34_5_compute_slot_offset(uint8_t index) noexcept {
    return (static_cast<uint32_t>(index) << 3u) + 72u;
}

/// Check whether an object slot matches the `f_0601EBA8` mode-2 scan criteria.
[[nodiscard]] constexpr bool p34_5_matches_scan_slot(int16_t type_id,
                                                     int8_t flag_30,
                                                     int16_t field_114) noexcept {
    return (type_id == 55 || type_id == 77) && (flag_30 == 0) && (field_114 != 0);
}

/// Classify distance result in `f_0602848E` (2 = far > 240, 1 = mid > 96, 0 = near).
[[nodiscard]] constexpr uint32_t p34_5_classify_distance(int32_t dist) noexcept {
    if (dist > P34_5_DIST_FAR_THRESHOLD_F0) {
        return 2u;
    }
    if (dist > P34_5_DIST_MID_THRESHOLD_60) {
        return 1u;
    }
    return 0u;
}

} // namespace thor::game

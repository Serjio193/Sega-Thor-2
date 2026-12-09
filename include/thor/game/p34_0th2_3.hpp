#pragma once
/**
 * @file p34_0th2_3.hpp
 * @brief Portable C++20 recovery of Batch P34-3 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002EB8E6`, `0x0600A384`, `0x06012ED6`, `0x0601BCE4`, `0x0601E792`,
 * `0x0601FDE6`, `0x0602403A`, `0x060252E4`, `0x06026650`, `0x06027FB4`,
 * `0x06028BCE`, `0x0602992C`.
 */

#include <cstdint>

namespace thor::game {

/// Primary global state struct base `0x06088D14` (`f_0601BCE4`, `f_0601FDE6`, `f_0602403A`).
inline constexpr uint32_t P34_3_ADDR_STATE_MAIN_06088D14 = 0x06088D14u;

/// Secondary global state struct base `0x06088F3C` (`f_06027FB4`).
inline constexpr uint32_t P34_3_ADDR_STATE_ALT_06088F3C = 0x06088F3Cu;

/// Active status flag byte cleared when poll returns 0 (`f_0600A384`, `0x06088B03`).
inline constexpr uint32_t P34_3_ADDR_POLL_FLAG_06088B03 = 0x06088B03u;

/// Pointer slot read as argument during `f_0600A384` poll loop (`0x0609BA9C`).
inline constexpr uint32_t P34_3_ADDR_POLL_ARG_0609BA9C = 0x0609BA9Cu;

/// Global 16-bit mask word read by `f_06012ED6` (`0x06094F3C`).
inline constexpr uint32_t P34_3_ADDR_DIR_MASK_06094F3C = 0x06094F3Cu;

/// Global byte cleared in non-state-10 branch of `f_0601FDE6` (`0x060917BE`).
inline constexpr uint32_t P34_3_ADDR_CLEAR_BYTE_060917BE = 0x060917BEu;

/// Static data/table pointer passed as `r6` in `f_002EB8E6` (`0x002FDB3C`).
inline constexpr uint32_t P34_3_ADDR_DATA_PTR_002FDB3C = 0x002FDB3Cu;

/// Common sub-record byte offset `0xD4` inside object structs.
inline constexpr uint32_t P34_3_SUBREC_OFFSET_D4 = 0xD4u;

/// Alternate sub-record byte offset `0x114` inside `0x06088D14` (`f_0601BCE4`).
inline constexpr uint32_t P34_3_SUBREC_OFFSET_114 = 0x114u;

/// Offset `0xC8` in `0x06088D14` checked for non-zero in `f_0602403A`.
inline constexpr uint32_t P34_3_OFFSET_C8 = 0xC8u;

/// Object field offsets (bytes).
inline constexpr uint32_t P34_3_OFF_FLAGS_05 = 0x05u;
inline constexpr uint32_t P34_3_OFF_FLAGS_07 = 0x07u;
inline constexpr uint32_t P34_3_OFF_POS_X_10 = 0x10u;
inline constexpr uint32_t P34_3_OFF_POS_Y_14 = 0x14u;
inline constexpr uint32_t P34_3_OFF_ACCUM_X_38 = 0x38u;
inline constexpr uint32_t P34_3_OFF_ACCUM_Y_3C = 0x3Cu;
inline constexpr uint32_t P34_3_OFF_VEL_X_40 = 0x40u;
inline constexpr uint32_t P34_3_OFF_VEL_Y_44 = 0x44u;
inline constexpr uint32_t P34_3_OFF_STATE_4C = 0x4Cu;
inline constexpr uint32_t P34_3_OFF_TIMER_52 = 0x52u;
inline constexpr uint32_t P34_3_OFF_PARAM_5A = 0x5Au;
inline constexpr uint32_t P34_3_OFF_MODE_5C = 0x5Cu;
inline constexpr uint32_t P34_3_OFF_TAG_5E = 0x5Eu;
inline constexpr uint32_t P34_3_OFF_SUBSTATE_7E = 0x7Eu;
inline constexpr uint32_t P34_3_OFF_COUNTER_80 = 0x80u;

/// Guest callee addresses referenced by Batch P34-3 functions.
inline constexpr uint32_t P34_3_FN_002EB9F0 = 0x002EB9F0u;
inline constexpr uint32_t P34_3_FN_06004076 = 0x06004076u;
inline constexpr uint32_t P34_3_FN_0600A428 = 0x0600A428u;
inline constexpr uint32_t P34_3_FN_0600A43E = 0x0600A43Eu;
inline constexpr uint32_t P34_3_FN_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P34_3_FN_0600B204 = 0x0600B204u;
inline constexpr uint32_t P34_3_FN_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P34_3_FN_0600C380 = 0x0600C380u;
inline constexpr uint32_t P34_3_FN_0600C592 = 0x0600C592u;
inline constexpr uint32_t P34_3_FN_0600DF24 = 0x0600DF24u;
inline constexpr uint32_t P34_3_FN_0600E380 = 0x0600E380u;
inline constexpr uint32_t P34_3_FN_0601290E = 0x0601290Eu;
inline constexpr uint32_t P34_3_FN_06012E20 = 0x06012E20u;
inline constexpr uint32_t P34_3_FN_06013924 = 0x06013924u;
inline constexpr uint32_t P34_3_FN_060180C8 = 0x060180C8u;
inline constexpr uint32_t P34_3_FN_060181E4 = 0x060181E4u;
inline constexpr uint32_t P34_3_FN_06018250 = 0x06018250u;
inline constexpr uint32_t P34_3_FN_060182CA = 0x060182CAu;
inline constexpr uint32_t P34_3_FN_060183D4 = 0x060183D4u;
inline constexpr uint32_t P34_3_FN_06018460 = 0x06018460u;
inline constexpr uint32_t P34_3_FN_060193A6 = 0x060193A6u;
inline constexpr uint32_t P34_3_FN_06019C3A = 0x06019C3Au;
inline constexpr uint32_t P34_3_FN_0601A250 = 0x0601A250u;
inline constexpr uint32_t P34_3_FN_0601A338 = 0x0601A338u;
inline constexpr uint32_t P34_3_FN_0601AA62 = 0x0601AA62u;
inline constexpr uint32_t P34_3_FN_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P34_3_FN_0601F514 = 0x0601F514u;
inline constexpr uint32_t P34_3_FN_06078498 = 0x06078498u;
inline constexpr uint32_t P34_3_FN_06078B42 = 0x06078B42u;

/**
 * @brief Compute the sub-record address `base + 0xD4` used across entity helpers.
 * @param base Base address of the entity/state struct.
 * @return Address of the embedded `0xD4` sub-record.
 */
constexpr uint32_t p34_3_subrec_addr(uint32_t base) noexcept {
    return base + P34_3_SUBREC_OFFSET_D4;
}

/**
 * @brief Compute the masked 4-bit direction/flag nibble from `f_06012ED6`.
 * @param raw_val Return value from `f_06012E20`.
 * @param mask16 Signed 16-bit mask loaded from `0x06094F3C`.
 * @return `0xFu & (~raw_val & static_cast<uint32_t>(mask16))`.
 */
constexpr uint32_t p34_3_compute_masked_nibble(uint32_t raw_val, int16_t mask16) noexcept {
    return 0xFu & ((~raw_val) & static_cast<uint32_t>(static_cast<int32_t>(mask16)));
}

/**
 * @brief Select between two candidate records in `f_0601BCE4` by signed 16-bit metric.
 * @param primary Primary candidate address (`0x06088D14`).
 * @param secondary Secondary candidate address (`0x06088D14 + 0x114`).
 * @param metric_primary Signed 16-bit metric for primary.
 * @param metric_secondary Signed 16-bit metric for secondary.
 * @return `secondary` if `metric_primary > metric_secondary`, else `primary`.
 */
constexpr uint32_t p34_3_select_by_metric(
    uint32_t primary,
    uint32_t secondary,
    int16_t metric_primary,
    int16_t metric_secondary) noexcept {
    return (metric_primary > metric_secondary) ? secondary : primary;
}

} // namespace thor::game

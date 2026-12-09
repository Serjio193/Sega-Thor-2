#pragma once
/**
 * @file p35_0th2_5.hpp
 * @brief Portable C++20 recovery of Batch P35-5 `0TH2.BIN` game helpers (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600A2EE`, `0x06012D90`, `0x060173CC`, `0x0601ED88`, `0x0602A720`,
 * `0x0602B678`, `0x0602BE44`, `0x0602D78C`, `0x0602E124`, `0x0602EE98`,
 * `0x06030160`, `0x06030DDA`.
 */

#include <cstdint>

namespace thor::game {

/// Global gate/mode byte checked by `f_0600A2EE` (`0x06088B03`).
inline constexpr uint32_t P35_5_ADDR_GATE_BYTE_06088B03 = 0x06088B03u;

/// Context pointer slot passed to `f_06078B42` / `f_06078498` by `f_0600A2EE` (`0x0609BA9C`).
inline constexpr uint32_t P35_5_ADDR_CTX_PTR_0609BA9Cu = 0x0609BA9Cu;

/// Branch flag byte checked on tail-dispatch in `f_0600A2EE` (`0x06088AF5`).
inline constexpr uint32_t P35_5_ADDR_TAIL_FLAG_06088AF5 = 0x06088AF5u;

/// Indirect jump vector read when `0x06088AF5` is zero in `f_0600A2EE` (`0x0600026C`).
inline constexpr uint32_t P35_5_ADDR_FALLBACK_VEC_0600026C = 0x0600026Cu;

/// Destination 32-entry record buffer populated by `f_060173CC` (`0x06095FE8`).
inline constexpr uint32_t P35_5_ADDR_REC_BUF_06095FE8 = 0x06095FE8u;

/// Number of 32-byte records copied by `f_060173CC`.
inline constexpr uint32_t P35_5_REC_COPY_COUNT_20 = 0x20u;

/// Byte size of each record copied by `f_060173CC`.
inline constexpr uint32_t P35_5_REC_COPY_STRIDE_20 = 0x20u;

/// Object table base scanned by `f_0601ED88` mode 2 (`0x06089278`).
inline constexpr uint32_t P35_5_ADDR_OBJ_TABLE_06089278 = 0x06089278u;

/// Number of object slots scanned by `f_0601ED88` mode 2 (`0x2B` = 43 entries).
inline constexpr uint32_t P35_5_OBJ_TABLE_COUNT_2B = 0x2Bu;

/// Secondary object table base scanned by `f_06030160` (`0x06089050`).
inline constexpr uint32_t P35_5_ADDR_SCAN_TABLE_06089050 = 0x06089050u;

/// Number of object slots scanned by `f_06030160` (`0x2D` = 45 entries).
inline constexpr uint32_t P35_5_SCAN_TABLE_COUNT_2D = 0x2Du;

/// Reference/player object array scanned by `f_0602EE98` (`0x06088D14`).
inline constexpr uint32_t P35_5_ADDR_REF_TABLE_06088D14 = 0x06088D14u;

/// Number of reference slots scanned by `f_0602EE98`.
inline constexpr uint32_t P35_5_REF_TABLE_COUNT_2 = 2u;

/// Byte stride between object slots (`0x114` = 276 bytes).
inline constexpr uint32_t P35_5_OBJ_STRIDE_114 = 0x114u;

/// Matched object pointer slot written by `f_0601ED88` (`0x06088AF8`).
inline constexpr uint32_t P35_5_ADDR_MATCH_PTR_06088AF8 = 0x06088AF8u;

/// Matched state word written (`100`) by `f_0601ED88` (`0x06088AFC`).
inline constexpr uint32_t P35_5_ADDR_MATCH_STATE_06088AFC = 0x06088AFCu;

/// 20-bit mask used in `f_06012D90` (`0x000FFFFF`).
inline constexpr uint32_t P35_5_MASK_20BIT = 0x000FFFFFu;

/// Distance threshold (`96`) used in `f_0602EE98` (`0x60`).
inline constexpr int32_t P35_5_DIST_THRESHOLD_60 = 0x60;

/// Callee guest addresses invoked by Batch P35-5 functions.
inline constexpr uint32_t P35_5_FN_002E227C = 0x002E227Cu;
inline constexpr uint32_t P35_5_FN_0600A428 = 0x0600A428u;
inline constexpr uint32_t P35_5_FN_0600B204 = 0x0600B204u;
inline constexpr uint32_t P35_5_FN_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P35_5_FN_0600C592 = 0x0600C592u;
inline constexpr uint32_t P35_5_FN_0600DCBC = 0x0600DCBCu;
inline constexpr uint32_t P35_5_FN_0600E380 = 0x0600E380u;
inline constexpr uint32_t P35_5_FN_06016CFA = 0x06016CFAu;
inline constexpr uint32_t P35_5_FN_060182CA = 0x060182CAu;
inline constexpr uint32_t P35_5_FN_06018998 = 0x06018998u;
inline constexpr uint32_t P35_5_FN_060189E2 = 0x060189E2u;
inline constexpr uint32_t P35_5_FN_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P35_5_FN_06018BD4 = 0x06018BD4u;
inline constexpr uint32_t P35_5_FN_060193A6 = 0x060193A6u;
inline constexpr uint32_t P35_5_FN_0601980E = 0x0601980Eu;
inline constexpr uint32_t P35_5_FN_060198D2 = 0x060198D2u;
inline constexpr uint32_t P35_5_FN_060294FC = 0x060294FCu;
inline constexpr uint32_t P35_5_FN_0602D840 = 0x0602D840u;
inline constexpr uint32_t P35_5_FN_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P35_5_FN_06078498 = 0x06078498u;
inline constexpr uint32_t P35_5_FN_06078B42 = 0x06078B42u;

/// @brief Compute 20-bit masked intersection `(a & b) & 0x000FFFFF` used by `f_06012D90`.
constexpr uint32_t p35_5_mask_20bit(uint32_t a, uint32_t b) noexcept {
    return (a & b) & P35_5_MASK_20BIT;
}

/// @brief Evaluate slot predicate for `f_0601ED88` mode 2 (`type == 52 && flag == 0 && val != 0`).
constexpr bool p35_5_matches_slot_type52(int16_t type_word, int8_t flag_byte, int16_t nonzero_word) noexcept {
    return type_word == 0x34 && flag_byte == 0 && nonzero_word != 0;
}

/// @brief Evaluate slot predicate for `f_06030160` (`type == 12 && id == target`).
constexpr bool p35_5_matches_slot_type12(int16_t type_word, uint32_t slot_id, uint32_t target_id) noexcept {
    return type_word == 0x0C && slot_id == target_id;
}

/// @brief Check signed distance threshold `< 96` (`0x60`) used by `f_0602EE98`.
constexpr bool p35_5_is_within_range_60(int32_t dist) noexcept {
    return dist < P35_5_DIST_THRESHOLD_60;
}

/// @brief Evaluate flag-pair compatibility predicate from `f_06030DDA`.
constexpr bool p35_5_match_pair_flags(uint32_t res0, uint32_t res1) noexcept {
    if (res1 == 0u || res0 == res1) {
        return false;
    }
    if ((res1 & 1u) != 0u) {
        return res0 == 2u || res0 == 4u;
    }
    return (res0 & 1u) != 0u;
}

} // namespace thor::game

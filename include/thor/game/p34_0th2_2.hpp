#pragma once
/**
 * @file p34_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P34 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002EAB5C`, `0x0600A17C`, `0x06011C18`, `0x0601B792`, `0x0601E572`,
 * `0x0601EF58`, `0x06023BA0`, `0x06024E18`, `0x06026608`, `0x060271FE`,
 * `0x060288A6`, `0x0602988E`.
 */

#include <cstdint>

namespace thor::game {

// Guest RAM, BIOS/vtable, and table addresses referenced by Batch P34 Packet-2.
inline constexpr uint32_t P34_2_ADDR_2EAB5C_STR_BUF    = 0x002FD504u;
inline constexpr uint32_t P34_2_ADDR_2EAB5C_FLAG       = 0x002FDF58u;
inline constexpr uint32_t P34_2_ADDR_2EAB5C_VTABLE_PTR = 0x06000354u;
inline constexpr uint32_t P34_2_ADDR_11C18_OBJ_CTX     = 0x06088F3Cu;
inline constexpr uint32_t P34_2_ADDR_11C18_TBL_A       = 0x0608255Eu;
inline constexpr uint32_t P34_2_ADDR_11C18_TBL_B       = 0x0608256Eu;
inline constexpr uint32_t P34_2_ADDR_1EF58_ENT_BASE    = 0x06089278u;
inline constexpr uint32_t P34_2_ADDR_1EF58_OUT_PTR     = 0x06088AF8u;
inline constexpr uint32_t P34_2_ADDR_1EF58_OUT_TAG     = 0x06088AFCu;
inline constexpr uint32_t P34_2_ADDR_PLAYER_ENT        = 0x06088D14u;
inline constexpr uint32_t P34_2_ADDR_23BA0_CLEAR_BYTE  = 0x060917B7u;

// Subroutine and tail-call target addresses referenced by Batch P34 Packet-2.
inline constexpr uint32_t P34_2_FN_A17C_STEP1          = 0x06078358u;
inline constexpr uint32_t P34_2_FN_A17C_STEP2          = 0x06078408u;
inline constexpr uint32_t P34_2_FN_A17C_ERR            = 0x0600A428u;
inline constexpr uint32_t P34_2_FN_11C18_SETUP         = 0x06011C98u;
inline constexpr uint32_t P34_2_FN_11C18_TAIL          = 0x0600B204u;
inline constexpr uint32_t P34_2_FN_1B792_COS           = 0x06077948u;
inline constexpr uint32_t P34_2_FN_1B792_SIN           = 0x06077988u;
inline constexpr uint32_t P34_2_FN_MODE0_COMMON        = 0x0600B70Cu;
inline constexpr uint32_t P34_2_FN_MODE1_COMMON        = 0x0600C380u;
inline constexpr uint32_t P34_2_FN_MODE1_SPAWN         = 0x0600C592u;
inline constexpr uint32_t P34_2_FN_23BA0_STEP          = 0x0600DEDCu;
inline constexpr uint32_t P34_2_FN_ENT_COMMON_TICK     = 0x06018460u;
inline constexpr uint32_t P34_2_FN_26608_DIST          = 0x0606BEACu;
inline constexpr uint32_t P34_2_FN_26608_FAR           = 0x06026686u;
inline constexpr uint32_t P34_2_FN_26608_MID           = 0x06026650u;
inline constexpr uint32_t P34_2_FN_271FE_TAIL          = 0x060265CAu;
inline constexpr uint32_t P34_2_FN_288A6_UPDATE        = 0x0600E380u;
inline constexpr uint32_t P34_2_FN_288A6_ACTION        = 0x06013924u;
inline constexpr uint32_t P34_2_FN_2988E_RNG           = 0x06009F44u;

// Entity field offsets and constants used by Batch P34 Packet-2.
inline constexpr uint32_t P34_2_OFF_ENT_FLAGS_05       = 0x05u;
inline constexpr uint32_t P34_2_OFF_ENT_FLAGS_06       = 0x06u;
inline constexpr uint32_t P34_2_OFF_ENT_FLAGS_07       = 0x07u;
inline constexpr uint32_t P34_2_OFF_ENT_X_10           = 0x10u;
inline constexpr uint32_t P34_2_OFF_ENT_Z_14           = 0x14u;
inline constexpr uint32_t P34_2_OFF_ENT_BYTE_1E        = 0x1Eu;
inline constexpr uint32_t P34_2_OFF_ENT_STATE_4C       = 0x4Cu;
inline constexpr uint32_t P34_2_OFF_ENT_TYPE_52        = 0x52u;
inline constexpr uint32_t P34_2_OFF_ENT_WORD_58        = 0x58u;
inline constexpr uint32_t P34_2_OFF_ENT_WORD_5A        = 0x5Au;
inline constexpr uint32_t P34_2_OFF_ENT_BYTE_5C        = 0x5Cu;
inline constexpr uint32_t P34_2_OFF_ENT_WORD_72        = 0x72u;
inline constexpr uint32_t P34_2_OFF_ENT_TIMER_7E       = 0x7Eu;
inline constexpr uint32_t P34_2_OFF_ENT_TIMER_80       = 0x80u;
inline constexpr uint32_t P34_2_OFF_ENT_SUB_D4         = 0xD4u;
inline constexpr uint32_t P34_2_ENT_STRIDE             = 0x114u;
inline constexpr uint32_t P34_2_ENT_SCAN_COUNT         = 0x2Bu;

/**
 * @brief Compute the ASCII character byte written to `0x002FD504 + 10` in `0x002EAB5C`.
 * @param slot_idx Raw slot index passed in `r4`.
 * @param high_bank True when `(slot_idx & 0xFF) >= 3`.
 * @return Low 8-bit character value (`slot_idx + 45` for high bank, `slot_idx + 48` otherwise).
 */
constexpr uint8_t p34_2_slot_ascii(uint32_t slot_idx, bool high_bank) noexcept {
    return static_cast<uint8_t>(slot_idx + (high_bank ? 45u : 48u));
}

/**
 * @brief Classify entity-to-player distance into action bands for `0x06026608`.
 * @param dist Signed 16-bit distance returned by `0x0606BEAC`.
 * @return `2` if `dist > 240`, `1` if `64 < dist <= 240`, or `0` if `dist <= 64`.
 */
constexpr uint32_t p34_2_classify_dist_band(int16_t dist) noexcept {
    if (dist > 240) {
        return 2u;
    }
    if (dist > 64) {
        return 1u;
    }
    return 0u;
}

/**
 * @brief Map 2-bit RNG result (`rng & 3`) to entity state `@(76, r14)` in `0x0602988E`.
 * @param rng_val Raw 32-bit return value from `0x06009F44`.
 * @return `0` for `{0, 1}`, `24` for `2`, or `25` for `3`.
 */
constexpr uint16_t p34_2_rng_state_for_2988e(uint32_t rng_val) noexcept {
    switch (rng_val & 0x3u) {
        case 2u:
            return 24u;
        case 3u:
            return 25u;
        default:
            return 0u;
    }
}

} // namespace thor::game

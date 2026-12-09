#pragma once
/**
 * @file p71_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P71 Packet-2 helpers and constants (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0603FB4C`, `0x0605D098`, `0x060304C6`, `0x0607ED0C`, `0x06037488`,
 * `0x060491DC`, `0x002E3190`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P71_2_OFF_OBJ_WORD2      = 0x02u;       ///< 16-bit field (`+2`).
inline constexpr uint32_t P71_2_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P71_2_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P71_2_OFF_OBJ_BYTE1E     = 0x1Eu;       ///< 8-bit field (`+30`).
inline constexpr uint32_t P71_2_OFF_OBJ_WORD26     = 0x26u;       ///< 16-bit field (`+38`).
inline constexpr uint32_t P71_2_OFF_OBJ_WORD28     = 0x28u;       ///< 16-bit field (`+40`).
inline constexpr uint32_t P71_2_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P71_2_OFF_OBJ_VEL_Z2     = 0x34u;       ///< 32-bit aux Z vel (`+52`).
inline constexpr uint32_t P71_2_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P71_2_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P71_2_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P71_2_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P71_2_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit sub-state (`+76`).
inline constexpr uint32_t P71_2_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit field (`+82`).
inline constexpr uint32_t P71_2_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P71_2_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P71_2_OFF_OBJ_BYTE63     = 0x63u;       ///< 8-bit field (`+99`).
inline constexpr uint32_t P71_2_OFF_OBJ_BYTE65     = 0x65u;       ///< 8-bit field (`+101`).
inline constexpr uint32_t P71_2_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit field (`+114`).
inline constexpr uint32_t P71_2_OFF_OBJ_WORD74     = 0x74u;       ///< 16-bit field (`+116`).
inline constexpr uint32_t P71_2_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P71_2_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P71_2_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P71_2_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P71_2_FUNC_060051F6      = 0x060051F6u; ///< Draw text (`0x002E3190`).
inline constexpr uint32_t P71_2_FUNC_0600B1E6      = 0x0600B1E6u; ///< Init/setup helper.
inline constexpr uint32_t P71_2_FUNC_0600E380      = 0x0600E380u; ///< Step/collision query.
inline constexpr uint32_t P71_2_FUNC_06013924      = 0x06013924u; ///< Spawn/effect (`0x060491DC`).
inline constexpr uint32_t P71_2_FUNC_0601813A      = 0x0601813Au; ///< Input/flag query (`0x060304C6`).
inline constexpr uint32_t P71_2_FUNC_060189E2      = 0x060189E2u; ///< State query (`0x06037488`).
inline constexpr uint32_t P71_2_FUNC_06019344      = 0x06019344u; ///< Object alloc.
inline constexpr uint32_t P71_2_FUNC_06019386      = 0x06019386u; ///< Link child (`0x060491DC`).
inline constexpr uint32_t P71_2_FUNC_06019D30      = 0x06019D30u; ///< Set pos (`0x060491DC`).
inline constexpr uint32_t P71_2_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target lookup (`0x060491DC`).
inline constexpr uint32_t P71_2_FUNC_0601B1BA      = 0x0601B1BAu; ///< Dir/target query.
inline constexpr uint32_t P71_2_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P71_2_FUNC_0603EB7C      = 0x0603EB7Cu; ///< Sub-tick (`0x0603FB4C`).
inline constexpr uint32_t P71_2_FUNC_0603F248      = 0x0603F248u; ///< Sub-check (`0x0603FB4C`).
inline constexpr uint32_t P71_2_FUNC_0605D4C8      = 0x0605D4C8u; ///< Tail target (`0x0605D098`).
inline constexpr uint32_t P71_2_FUNC_0605D6C8      = 0x0605D6C8u; ///< Tail target (`0x0605D098`).
inline constexpr uint32_t P71_2_FUNC_0605D9A6      = 0x0605D9A6u; ///< Sub-tick (`0x0605D098`).
inline constexpr uint32_t P71_2_FUNC_0606DD04      = 0x0606DD04u; ///< Fixed-point scale/div.
inline constexpr uint32_t P71_2_FUNC_06077948      = 0x06077948u; ///< Sin lookup (`0x0605D098`).
inline constexpr uint32_t P71_2_FUNC_06077988      = 0x06077988u; ///< Cos lookup (`0x0605D098`).
inline constexpr uint32_t P71_2_FUNC_06077F3C      = 0x06077F3Cu; ///< Alloc/handle (`0x0607ED0C`).
inline constexpr uint32_t P71_2_FUNC_0607E35C      = 0x0607E35Cu; ///< Decode/copy (`0x0607ED0C`).
inline constexpr uint32_t P71_2_FUNC_0607EBF0      = 0x0607EBF0u; ///< Stream check (`0x0607ED0C`).
inline constexpr uint32_t P71_2_FUNC_0607F4E2      = 0x0607F4E2u; ///< Header parse (`0x0607ED0C`).
inline constexpr uint32_t P71_2_FUNC_0607FC6E      = 0x0607FC6Eu; ///< Guard check (`0x0607ED0C`).

inline constexpr uint32_t P71_2_TBL_060857BC       = 0x060857BCu; ///< State table (`0x06037488`).
inline constexpr uint32_t P71_2_TBL_060859F0       = 0x060859F0u; ///< State table (`0x0603FB4C`).
inline constexpr uint32_t P71_2_ADDR_06088504      = 0x06088504u; ///< Ptr to sys struct (`0x0607ED0C`).
inline constexpr uint32_t P71_2_ADDR_06088B0A      = 0x06088B0Au; ///< Frame counter (`0x0605D098`).
inline constexpr uint32_t P71_2_ADDR_06088D14      = 0x06088D14u; ///< Player/stats struct (`0x002E3190`).
inline constexpr uint32_t P71_2_ADDR_060917AA      = 0x060917AAu; ///< Result flag 5 (`0x002E3190`).
inline constexpr uint32_t P71_2_ADDR_060917AC      = 0x060917ACu; ///< Result flag 6 (`0x002E3190`).
inline constexpr uint32_t P71_2_ADDR_060917AE      = 0x060917AEu; ///< Result flag 2 (`0x002E3190`).
inline constexpr uint32_t P71_2_ADDR_060917B0      = 0x060917B0u; ///< Result flag 4 (`0x002E3190`).
inline constexpr uint32_t P71_2_ADDR_060917B2      = 0x060917B2u; ///< Result flag 3 (`0x002E3190`).
inline constexpr uint32_t P71_2_ADDR_060917B4      = 0x060917B4u; ///< Result flag 1 (`0x002E3190`).

/// @brief Compute timer (`7 - param`) for `0x0603FB4C`.
constexpr uint16_t p71_2_timer_7_sub_x(uint8_t param) noexcept {
    return static_cast<uint16_t>(7u - static_cast<uint32_t>(param));
}

/// @brief Compute timer (`32 - 6 * param`) for `0x06037488`.
constexpr uint16_t p71_2_timer_32_sub_6x(uint8_t param) noexcept {
    return static_cast<uint16_t>(32u - (static_cast<uint32_t>(param) * 6u));
}

/// @brief Compute timer (`20 - 4 * val`) for `0x060491DC`.
constexpr uint16_t p71_2_timer_20_sub_4x(int16_t val) noexcept {
    return static_cast<uint16_t>(20 - (static_cast<int32_t>(val) * 4));
}

/// @brief Scale trig sample (`(val * 12) >> 4`) for `0x0605D098`.
constexpr int32_t p71_2_scale_12_sar4(int32_t val) noexcept {
    return static_cast<int32_t>(static_cast<uint32_t>(val) * 12u) >> 4;
}

/// @brief Scale trig sample (`(val * 10) >> 4`) for `0x0605D098`.
constexpr int32_t p71_2_scale_10_sar4(int32_t val) noexcept {
    return static_cast<int32_t>(static_cast<uint32_t>(val) * 10u) >> 4;
}

/// @brief Select rank string address for `0x002E3190` based on 4 threshold checks.
constexpr uint32_t p71_2_select_rank_str(
    bool lt20, bool lt40, bool lt60, bool lt80) noexcept {
    if (lt20) return 0x002EC198u;
    if (lt40) return 0x002EC1B8u;
    if (lt60) return 0x002EC1D4u;
    if (lt80) return 0x002EC1F1u;
    return 0x002EC210u;
}

} // namespace thor::game

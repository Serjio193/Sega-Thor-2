#pragma once
/**
 * @file p61_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P61 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600FD82`, `0x06014094`, `0x060160B8`, `0x0601BD54`, `0x0602C48E`,
 * `0x06034DDA`, `0x0603C814`, `0x060418D4`, `0x06041A90`, `0x0604CB3E`,
 * `0x060577DE`, `0x06066DFE`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & stride constants ---
inline constexpr uint32_t P61_5_OFF_OBJ_BYTE5      = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P61_5_OFF_OBJ_BYTE6      = 0x06u; ///< 8-bit flags (`+6`).
inline constexpr uint32_t P61_5_OFF_OBJ_BYTE7      = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P61_5_OFF_OBJ_PTR0C      = 0x0Cu; ///< 32-bit state/ptr (`+12`).
inline constexpr uint32_t P61_5_OFF_OBJ_POS_X      = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P61_5_OFF_OBJ_POS_Y      = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P61_5_OFF_OBJ_POS_Z      = 0x18u; ///< 16-bit Z (`+24`).
inline constexpr uint32_t P61_5_OFF_OBJ_HEIGHT     = 0x24u; ///< 16-bit height (`+36`).
inline constexpr uint32_t P61_5_OFF_OBJ_POS_X32    = 0x38u; ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P61_5_OFF_OBJ_POS_Y32    = 0x3Cu; ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P61_5_OFF_OBJ_VEL_X32    = 0x40u; ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P61_5_OFF_OBJ_VEL_Y32    = 0x44u; ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P61_5_OFF_OBJ_WORD4C     = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P61_5_OFF_OBJ_WORD5A     = 0x5Au; ///< 16-bit field (`+90`).
inline constexpr uint32_t P61_5_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit field (`+92`).
inline constexpr uint32_t P61_5_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit param (`+97`).
inline constexpr uint32_t P61_5_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit field (`+126`).
inline constexpr uint32_t P61_5_OFF_OBJ_WORD80     = 0x80u; ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P61_5_OFF_OBJ_FLAGS_BC   = 0xBCu; ///< 32-bit flags (`+188`).
inline constexpr uint32_t P61_5_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).
inline constexpr uint32_t P61_5_STRIDE_ACTOR       = 0x114u; ///< Actor table stride (`+276`).

// --- Target function addresses ---
inline constexpr uint32_t P61_5_FUNC_06004076      = 0x06004076u; ///< Fixed-point scale (`0x060160B8`).
inline constexpr uint32_t P61_5_FUNC_06004108      = 0x06004108u; ///< Transfer/copy (`0x0600FD82`).
inline constexpr uint32_t P61_5_FUNC_0600A1EC      = 0x0600A1ECu; ///< GFS/data load (`0x0600FD82`).
inline constexpr uint32_t P61_5_FUNC_0600A8A6      = 0x0600A8A6u; ///< Post-load init (`0x0600FD82`).
inline constexpr uint32_t P61_5_FUNC_0600A962      = 0x0600A962u; ///< Load poll (`0x0600FD82`).
inline constexpr uint32_t P61_5_FUNC_0600B204      = 0x0600B204u; ///< Sound/effect trigger (`0x06014094`).
inline constexpr uint32_t P61_5_FUNC_06013924      = 0x06013924u; ///< Effect/spawn helper.
inline constexpr uint32_t P61_5_FUNC_06016D90      = 0x06016D90u; ///< Tail step (`0x060160B8`).
inline constexpr uint32_t P61_5_FUNC_06016F3A      = 0x06016F3Au; ///< Velocity damp (`0x060160B8`).
inline constexpr uint32_t P61_5_FUNC_0601715E      = 0x0601715Eu; ///< Slot alloc (`0x0601BD54`).
inline constexpr uint32_t P61_5_FUNC_060171B4      = 0x060171B4u; ///< Slot alloc id=11 (`0x0601BD54`).
inline constexpr uint32_t P61_5_FUNC_060182CA      = 0x060182CAu; ///< Type query (`0x06034DDA`).
inline constexpr uint32_t P61_5_FUNC_06018BD4      = 0x06018BD4u; ///< Probe query (`0x0603C814`).
inline constexpr uint32_t P61_5_FUNC_0601AA14      = 0x0601AA14u; ///< XY distance (`0x060577DE`).
inline constexpr uint32_t P61_5_FUNC_0601B18C      = 0x0601B18Cu; ///< Facing dir (`0x060418D4`, `0x06041A90`).
inline constexpr uint32_t P61_5_FUNC_0601B44C      = 0x0601B44Cu; ///< Angle/atan2 (`0x06041A90`, `0x060577DE`).
inline constexpr uint32_t P61_5_FUNC_0601B488      = 0x0601B488u; ///< Target angle (`0x060418D4`, `0x060577DE`).
inline constexpr uint32_t P61_5_FUNC_0601BDE0      = 0x0601BDE0u; ///< Init default (`0x0601BD54`).
inline constexpr uint32_t P61_5_FUNC_0601BF28      = 0x0601BF28u; ///< Init id=12 (`0x0601BD54`).
inline constexpr uint32_t P61_5_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P61_5_FUNC_0601BFC4      = 0x0601BFC4u; ///< Init id=11 (`0x0601BD54`).
inline constexpr uint32_t P61_5_FUNC_0602C444      = 0x0602C444u; ///< Sub-tick (`0x0602C48E`).
inline constexpr uint32_t P61_5_FUNC_0603C274      = 0x0603C274u; ///< Dash/move (`0x060418D4`, `0x06041A90`).
inline constexpr uint32_t P61_5_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance check (`0x0602C48E`, `0x0604CB3E`).

// --- Global addresses & state tables ---
inline constexpr uint32_t P61_5_ADDR_06082E0C      = 0x06082E0Cu; ///< Load status byte (`0x0600FD82`).
inline constexpr uint32_t P61_5_TBL_0608585C       = 0x0608585Cu; ///< State table (`0x0603C814`).
inline constexpr uint32_t P61_5_TBL_060859A0       = 0x060859A0u; ///< State table (`0x060418D4`, `0x06041A90`).
inline constexpr uint32_t P61_5_ADDR_06088B01      = 0x06088B01u; ///< Loaded flag byte (`0x0600FD82`).
inline constexpr uint32_t P61_5_ADDR_06088D14      = 0x06088D14u; ///< Player/actor array base.
inline constexpr uint32_t P61_5_ADDR_060917BE      = 0x060917BEu; ///< Alert/trigger byte (`0x0602C48E`).
inline constexpr uint32_t P61_5_PTR_06094F48       = 0x06094F48u; ///< Active slot ptr (`0x06014094`).
inline constexpr uint32_t P61_5_ADDR_06094F4D      = 0x06094F4Du; ///< Saved dir byte (`0x06014094`).
inline constexpr uint32_t P61_5_PTR_0609BA94       = 0x0609BA94u; ///< File table ptr (`0x0600FD82`).
inline constexpr uint32_t P61_5_ADDR_060B3D14      = 0x060B3D14u; ///< Loaded size ptr (`0x0600FD82`).
inline constexpr uint32_t P61_5_ADDR_060B3D18      = 0x060B3D18u; ///< Staging buffer (`0x0600FD82`).
inline constexpr uint32_t P61_5_ADDR_060D3D18      = 0x060D3D18u; ///< Dest buffer (`0x0600FD82`).

/// @brief Evaluate parity/type match predicate for `0x06034DDA` (after `v1 != 0 && v2 != 0 && v1 != v2`).
constexpr uint32_t p61_5_match_06034DDA(uint32_t v1, uint32_t v2) noexcept {
    if (v2 == 0u || v1 == v2) {
        return 0u;
    }
    if ((v2 & 1u) != 0u) {
        return (v1 == 2u || v1 == 4u) ? 1u : 0u;
    }
    return ((v1 & 1u) != 0u) ? 1u : 0u;
}

/// @brief Compute timer (`20 - param`) for `0x060418D4`.
constexpr uint16_t p61_5_timer_20_sub_x(uint8_t param) noexcept {
    return static_cast<uint16_t>(20u - static_cast<uint32_t>(param));
}

/// @brief Compute timer (`10 - (param >> 1)`) for `0x06041A90`.
constexpr uint16_t p61_5_timer_10_sub_half_x(uint8_t param) noexcept {
    return static_cast<uint16_t>(10u - (static_cast<uint32_t>(param) >> 1));
}

/// @brief Compute Z midpoint (`z + height / 2`, signed truncation toward zero) for `0x060577DE`.
constexpr int32_t p61_5_midpoint_z(int16_t z, int16_t height) noexcept {
    return static_cast<int32_t>(z) + (static_cast<int32_t>(height) / 2);
}

} // namespace thor::game

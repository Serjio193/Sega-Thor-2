#pragma once
/**
 * @file p58_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P58 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060127C4`, `0x0603F146`, `0x0603FACC`, `0x06046860`, `0x0604867A`,
 * `0x0604B3A8`, `0x0604B8B4`, `0x0604C168`, `0x06062F4C`, `0x060641BC`,
 * `0x0606ABF0`, `0x06071B80`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & substruct offsets ---
inline constexpr uint32_t P58_3_OFF_OBJ_BYTE5    = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P58_3_OFF_OBJ_BYTE7    = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P58_3_OFF_OBJ_POS_X    = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P58_3_OFF_OBJ_POS_Y    = 0x14u; ///< 32-bit Y (`+20`).
inline constexpr uint32_t P58_3_OFF_OBJ_POS_Z    = 0x18u; ///< 16-bit Z (`+24`).
inline constexpr uint32_t P58_3_OFF_OBJ_VEL_Z    = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P58_3_OFF_OBJ_ACC_X    = 0x38u; ///< 32-bit accum X (`+56`).
inline constexpr uint32_t P58_3_OFF_OBJ_ACC_Y    = 0x3Cu; ///< 32-bit accum Y (`+60`).
inline constexpr uint32_t P58_3_OFF_OBJ_VEL_X    = 0x40u; ///< 32-bit X vel (`+64`).
inline constexpr uint32_t P58_3_OFF_OBJ_VEL_Y    = 0x44u; ///< 32-bit Y vel (`+68`).
inline constexpr uint32_t P58_3_OFF_OBJ_WORD4C   = 0x4Cu; ///< 16-bit state (`+76`).
inline constexpr uint32_t P58_3_OFF_OBJ_WORD4E   = 0x4Eu; ///< 16-bit field (`+78`).
inline constexpr uint32_t P58_3_OFF_OBJ_WORD52   = 0x52u; ///< 16-bit state (`+82`).
inline constexpr uint32_t P58_3_OFF_OBJ_WORD56   = 0x56u; ///< 16-bit field (`+86`).
inline constexpr uint32_t P58_3_OFF_OBJ_BYTE5C   = 0x5Cu; ///< 8-bit dir/facing (`+92`).
inline constexpr uint32_t P58_3_OFF_OBJ_BYTE61   = 0x61u; ///< 8-bit param (`+97`).
inline constexpr uint32_t P58_3_OFF_OBJ_WORD72   = 0x72u; ///< 16-bit field (`+114`).
inline constexpr uint32_t P58_3_OFF_OBJ_WORD74   = 0x74u; ///< 16-bit field (`+116`).
inline constexpr uint32_t P58_3_OFF_OBJ_WORD76   = 0x76u; ///< 16-bit index (`+118`).
inline constexpr uint32_t P58_3_OFF_OBJ_WORD7E   = 0x7Eu; ///< 16-bit field (`+126`).
inline constexpr uint32_t P58_3_OFF_OBJ_WORD80   = 0x80u; ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P58_3_OFF_OBJ_BYTE95   = 0x95u; ///< 8-bit field (`+149`).
inline constexpr uint32_t P58_3_OFF_OBJ_LONG98   = 0x98u; ///< 32-bit field (`+152`).
inline constexpr uint32_t P58_3_OFF_OBJ_BYTEDF   = 0xDFu; ///< 8-bit flag (`+223`).
inline constexpr uint32_t P58_3_OFF_SUBSTRUCT_D4 = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P58_3_FUNC_002E33A0    = 0x002E33A0u; ///< System helper (`0x060127C4`).
inline constexpr uint32_t P58_3_FUNC_0600406C    = 0x0600406Cu; ///< Math/range helper (`0x0603F146`).
inline constexpr uint32_t P58_3_FUNC_0600A384    = 0x0600A384u; ///< Audio/init helper (`0x060127C4`).
inline constexpr uint32_t P58_3_FUNC_0600B1E6    = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P58_3_FUNC_0600B204    = 0x0600B204u; ///< Init/spawn helper (`0x060127C4`).
inline constexpr uint32_t P58_3_FUNC_0600E380    = 0x0600E380u; ///< State step helper.
inline constexpr uint32_t P58_3_FUNC_06012D90    = 0x06012D90u; ///< Sub-tick (`0x060127C4`).
inline constexpr uint32_t P58_3_FUNC_06013924    = 0x06013924u; ///< Sound/effect trigger.
inline constexpr uint32_t P58_3_FUNC_060147D4    = 0x060147D4u; ///< Position/setup (`0x060127C4`).
inline constexpr uint32_t P58_3_FUNC_060193CC    = 0x060193CCu; ///< Handle lookup (`0x0604867A`).
inline constexpr uint32_t P58_3_FUNC_06019420    = 0x06019420u; ///< Next-state lookup (`0x06046860`).
inline constexpr uint32_t P58_3_FUNC_0601A28C    = 0x0601A28Cu; ///< Target/path update (`0x06046860`).
inline constexpr uint32_t P58_3_FUNC_0601ACF8    = 0x0601ACF8u; ///< Collision/hit check (`0x0604867A`).
inline constexpr uint32_t P58_3_FUNC_0601B1E8    = 0x0601B1E8u; ///< Distance/LOS check (`0x0603F146`).
inline constexpr uint32_t P58_3_FUNC_0601B23A    = 0x0601B23Au; ///< Facing check (`0x0603F146`).
inline constexpr uint32_t P58_3_FUNC_0601B792    = 0x0601B792u; ///< Vec3 table lookup (`0x06062F4C`).
inline constexpr uint32_t P58_3_FUNC_0601BB50    = 0x0601BB50u; ///< Box/range check (`0x0606ABF0`).
inline constexpr uint32_t P58_3_FUNC_0601BF98    = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P58_3_FUNC_0601CE06    = 0x0601CE06u; ///< Sub-init (`0x0603FACC`).
inline constexpr uint32_t P58_3_FUNC_0601CE64    = 0x0601CE64u; ///< Sub-finish (`0x0603FACC`).
inline constexpr uint32_t P58_3_FUNC_0603EB7C    = 0x0603EB7Cu; ///< Sub-tick (`0x0603FACC`).
inline constexpr uint32_t P58_3_FUNC_0604B428    = 0x0604B428u; ///< Sub-action (`0x0604B3A8`).
inline constexpr uint32_t P58_3_FUNC_060644C8    = 0x060644C8u; ///< Spawn projectile (`0x060641BC`).
inline constexpr uint32_t P58_3_FUNC_0606DD04    = 0x0606DD04u; ///< Random range helper (`0x0604B3A8`).
inline constexpr uint32_t P58_3_FUNC_06077948    = 0x06077948u; ///< Sin/Y lookup (`0x06046860`).
inline constexpr uint32_t P58_3_FUNC_06077988    = 0x06077988u; ///< Cos/X lookup (`0x06046860`).

inline constexpr uint32_t P58_3_TBL_06083010     = 0x06083010u; ///< Signed 16-bit table (`0x060127C4`).
inline constexpr uint32_t P58_3_TBL_060859F0     = 0x060859F0u; ///< State table (`0x0603F146`/`0x0603FACC`).
inline constexpr uint32_t P58_3_PTR_060886F3     = 0x060886F3u; ///< Signed 8-bit index (`0x060127C4`).
inline constexpr uint32_t P58_3_PTR_06088AED     = 0x06088AEDu; ///< Global byte (`0x060127C4`).
inline constexpr uint32_t P58_3_PTR_06088B04     = 0x06088B04u; ///< Global byte (`0x060127C4`).
inline constexpr uint32_t P58_3_PTR_06088B08     = 0x06088B08u; ///< Global byte (`0x060127C4`).
inline constexpr uint32_t P58_3_PTR_06088B0C     = 0x06088B0Cu; ///< Global byte (`0x060127C4`).
inline constexpr uint32_t P58_3_PTR_06088D14     = 0x06088D14u; ///< Target slot base (`0x0606ABF0`).
inline constexpr uint32_t P58_3_PTR_06088F3C     = 0x06088F3Cu; ///< Player/target actor ptr.
inline constexpr uint32_t P58_3_PTR_060917BF     = 0x060917BFu; ///< Global flag (`0x0604B8B4`).
inline constexpr uint32_t P58_3_PTR_06094F48     = 0x06094F48u; ///< Global struct ptr (`0x060127C4`).
inline constexpr uint32_t P58_3_PTR_06094F4C     = 0x06094F4Cu; ///< Global byte (`0x060127C4`).
inline constexpr uint32_t P58_3_PTR_0609BA84     = 0x0609BA84u; ///< Spawn param (`0x060127C4`).
inline constexpr uint32_t P58_3_PTR_0609BA88     = 0x0609BA88u; ///< Spawn param (`0x060127C4`).

/// @brief Convert IEEE-754 double `(hi, lo)` to truncated 32-bit int matching `0x06071B80`.
constexpr uint32_t p58_3_f64_to_i32(uint32_t hi, uint32_t lo) noexcept {
    int32_t exp = static_cast<int32_t>((hi >> 20u) & 0x7FFu) - 0x3FF;
    if (exp < 0 || exp > 83) {
        return 0u;
    }
    uint32_t mant = (hi & 0x000FFFFFu) | 0x00100000u;
    int32_t shift = exp - 20;
    if (shift < 0) {
        mant >>= static_cast<uint32_t>(-shift);
    } else if (shift >= 32) {
        const uint32_t s = static_cast<uint32_t>(shift - 32);
        mant = (s < 32u) ? (lo << s) : 0u;
    } else if (shift > 0) {
        mant = (mant << static_cast<uint32_t>(shift)) | (lo >> static_cast<uint32_t>(32 - shift));
    }
    return ((hi & 0x80000000u) != 0u) ? (0u - mant) : mant;
}

/// @brief Remap state word `60..63` to `52..55` for `0x0604B8B4`.
constexpr int16_t p58_3_map_w4c_state(int16_t w4c) noexcept {
    return (w4c >= 60 && w4c <= 63) ? static_cast<int16_t>(w4c - 8) : w4c;
}

/// @brief Advance and wrap path index `0..44` for `0x0604C168`.
constexpr uint16_t p58_3_wrap_path_index(int16_t idx) noexcept {
    const int16_t next = static_cast<int16_t>(idx + 1);
    return (next > 44) ? 0u : static_cast<uint16_t>(next);
}

} // namespace thor::game

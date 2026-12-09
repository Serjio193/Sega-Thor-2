#pragma once
/**
 * @file p62_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P62 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600E1EC`, `0x0600E26E`, `0x06033ED8`, `0x06034D58`, `0x060351EC`,
 * `0x0603526C`, `0x06043146`, `0x0604A860`, `0x0604C67A`, `0x06066F4C`,
 * `0x06067294`, `0x0606B260`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & sub-struct offsets ---
inline constexpr uint32_t P62_5_OFF_OBJ_POS_Z16     = 0x0Cu;       ///< Signed 16-bit Z/height (`+12`).
inline constexpr uint32_t P62_5_OFF_OBJ_POS_X       = 0x10u;       ///< Signed 16-bit X (`+16`).
inline constexpr uint32_t P62_5_OFF_OBJ_POS_Y       = 0x14u;       ///< Signed 16-bit Y (`+20`).
inline constexpr uint32_t P62_5_OFF_OBJ_HIT_Z       = 0x18u;       ///< Signed 16-bit Z/hitbox (`+24`).
inline constexpr uint32_t P62_5_OFF_OBJ_HALF_Z      = 0x24u;       ///< Signed 16-bit half-Z (`+36`).
inline constexpr uint32_t P62_5_OFF_OBJ_VEL_Z       = 0x30u;       ///< 32-bit Z velocity (`+48`).
inline constexpr uint32_t P62_5_OFF_OBJ_VEL_X       = 0x40u;       ///< 32-bit X velocity (`+64`).
inline constexpr uint32_t P62_5_OFF_OBJ_VEL_Y       = 0x44u;       ///< 32-bit Y velocity (`+68`).
inline constexpr uint32_t P62_5_OFF_OBJ_WORD4C      = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P62_5_OFF_OBJ_WORD50      = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P62_5_OFF_OBJ_BYTE5C      = 0x5Cu;       ///< Signed 8-bit facing/dir (`+92`).
inline constexpr uint32_t P62_5_OFF_OBJ_BYTE61      = 0x61u;       ///< Unsigned 8-bit param (`+97`).
inline constexpr uint32_t P62_5_OFF_OBJ_BYTE62      = 0x62u;       ///< Signed 8-bit step (`+98`).
inline constexpr uint32_t P62_5_OFF_OBJ_BYTE66      = 0x66u;       ///< 8-bit hit/event flags (`+102`).
inline constexpr uint32_t P62_5_OFF_OBJ_WORD68      = 0x68u;       ///< Signed 16-bit param (`+104`).
inline constexpr uint32_t P62_5_OFF_OBJ_WORD7E      = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P62_5_OFF_OBJ_WORD80      = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P62_5_OFF_OBJ_BYTEDF      = 0xDFu;       ///< 8-bit guard flag (`+223`).
inline constexpr uint32_t P62_5_OFF_SUBSTRUCT_D4    = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P62_5_FUNC_0600406C       = 0x0600406Cu; ///< Fixed-point scale helper.
inline constexpr uint32_t P62_5_FUNC_0600E17C       = 0x0600E17Cu; ///< File handle lookup.
inline constexpr uint32_t P62_5_FUNC_0600E428       = 0x0600E428u; ///< Fatal/error handler.
inline constexpr uint32_t P62_5_FUNC_0600E43E       = 0x0600E43Eu; ///< State check/error helper.
inline constexpr uint32_t P62_5_FUNC_060180B8       = 0x060180B8u; ///< Flag/state update.
inline constexpr uint32_t P62_5_FUNC_0601890A       = 0x0601890Au; ///< Hit/damage handler.
inline constexpr uint32_t P62_5_FUNC_060193CC       = 0x060193CCu; ///< Sub-object lookup.
inline constexpr uint32_t P62_5_FUNC_06019420       = 0x06019420u; ///< Angle/heading helper.
inline constexpr uint32_t P62_5_FUNC_0601A28C       = 0x0601A28Cu; ///< Target seek/steering.
inline constexpr uint32_t P62_5_FUNC_0601A920       = 0x0601A920u; ///< Event/hit clear helper.
inline constexpr uint32_t P62_5_FUNC_0601ACF8       = 0x0601ACF8u; ///< Collision/step probe.
inline constexpr uint32_t P62_5_FUNC_0601B1E8       = 0x0601B1E8u; ///< Cone/facing check.
inline constexpr uint32_t P62_5_FUNC_0601B23A       = 0x0601B23Au; ///< Relative octant dir.
inline constexpr uint32_t P62_5_FUNC_0601B488       = 0x0601B488u; ///< Target/spawn pos helper.
inline constexpr uint32_t P62_5_FUNC_0601B792       = 0x0601B792u; ///< 3D vector/dir compute.
inline constexpr uint32_t P62_5_FUNC_0601BB50       = 0x0601BB50u; ///< Proximity/sight check.
inline constexpr uint32_t P62_5_FUNC_0601BF98       = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P62_5_FUNC_06034B58       = 0x06034B58u; ///< Projectile spawn helper.
inline constexpr uint32_t P62_5_FUNC_06034DDA       = 0x06034DDAu; ///< Line-of-sight/wall check.
inline constexpr uint32_t P62_5_FUNC_06034E32       = 0x06034E32u; ///< Slot/range match helper.
inline constexpr uint32_t P62_5_FUNC_0606BEAC       = 0x0606BEACu; ///< 2D distance helper.
inline constexpr uint32_t P62_5_FUNC_06077948       = 0x06077948u; ///< Fixed-point sin.
inline constexpr uint32_t P62_5_FUNC_06077988       = 0x06077988u; ///< Fixed-point cos.
inline constexpr uint32_t P62_5_FUNC_060784B4       = 0x060784B4u; ///< GFS seek helper.
inline constexpr uint32_t P62_5_FUNC_0607862C       = 0x0607862Cu; ///< GFS file size query.
inline constexpr uint32_t P62_5_FUNC_060787A4       = 0x060787A4u; ///< GFS fread (byte range).
inline constexpr uint32_t P62_5_FUNC_060788D4       = 0x060788D4u; ///< GFS fread (sector range).

inline constexpr uint32_t P62_5_TBL_060856EC        = 0x060856ECu; ///< State table (`0x060351EC`/`26C`).
inline constexpr uint32_t P62_5_TBL_060859F0        = 0x060859F0u; ///< State table (`0x06043146`).
inline constexpr uint32_t P62_5_TBL_06086130        = 0x06086130u; ///< State table (`0x06067294`).
inline constexpr uint32_t P62_5_TBL_060862E0        = 0x060862E0u; ///< State table (`0x0606B260`).
inline constexpr uint32_t P62_5_PTR_06088B03        = 0x06088B03u; ///< Disc load busy flag (8-bit).
inline constexpr uint32_t P62_5_PTR_06088D14        = 0x06088D14u; ///< Player/primary actor ptr.
inline constexpr uint32_t P62_5_PTR_06088F3C        = 0x06088F3Cu; ///< Steering target ptr.
inline constexpr uint32_t P62_5_PTR_0609BA9C        = 0x0609BA9Cu; ///< Active GFS handle ptr.
inline constexpr uint32_t P62_5_ADDR_06082E10       = 0x06082E10u; ///< GFS error log struct (24B).

/// @brief Compute `(v * 17) >> 4` using 32-bit wrap then arithmetic shift (`0x0604A860`).
constexpr int32_t p62_5_scale17_div16(uint32_t v) noexcept {
    return static_cast<int32_t>((v << 4) + v) >> 4;
}

/// @brief Compute `(v * 14) >> 4` using 32-bit wrap then arithmetic shift (`0x0604A860`).
constexpr int32_t p62_5_scale14_div16(uint32_t v) noexcept {
    return static_cast<int32_t>(v * 14u) >> 4;
}

/// @brief Convert byte count to 2048-byte CD sector count `(size + 0x7FF) >> 11` (`0x0600E1EC`).
constexpr uint32_t p62_5_bytes_to_sectors(uint32_t size) noexcept {
    return (size + 0x7FFu) >> 11;
}

/// @brief Compute absolute difference of two signed 16-bit values (`0x06034D58`).
constexpr int32_t p62_5_abs_diff_i16(int16_t a, int16_t b) noexcept {
    return (a > b) ? (static_cast<int32_t>(a) - static_cast<int32_t>(b))
                   : (static_cast<int32_t>(b) - static_cast<int32_t>(a));
}

/// @brief Select next state from sub-struct flags (`0x060351EC`/`0x0603526C`).
constexpr uint32_t p62_5_sub_state_from_flags(int8_t sub_flags) noexcept {
    if ((sub_flags & 2) == 0) {
        return 1u;
    }
    return ((sub_flags & 4) != 0) ? 2u : 3u;
}

} // namespace thor::game

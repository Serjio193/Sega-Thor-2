#pragma once
/**
 * @file p64_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P64 Packet-1 helpers and constants (8 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E3DD0`, `0x002EA1B4`, `0x002EB454`, `0x002EB788`,
 * `0x0601AF2C`, `0x06028760`, `0x0602D9C0`, `0x0606FD30`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P64_1_OFF_OBJ_BYTE4      = 0x04u;       ///< 8-bit field (`+4`).
inline constexpr uint32_t P64_1_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P64_1_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P64_1_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P64_1_OFF_OBJ_POS_Z      = 0x18u;       ///< 16-bit Z (`+24`).
inline constexpr uint32_t P64_1_OFF_OBJ_BYTE1E     = 0x1Eu;       ///< 8-bit field (`+30`).
inline constexpr uint32_t P64_1_OFF_OBJ_WORD26     = 0x26u;       ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P64_1_OFF_OBJ_WORD28     = 0x28u;       ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P64_1_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P64_1_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P64_1_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P64_1_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P64_1_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P64_1_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P64_1_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit field (`+95`).
inline constexpr uint32_t P64_1_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P64_1_OFF_OBJ_WORD6E     = 0x6Eu;       ///< 16-bit field (`+110`).
inline constexpr uint32_t P64_1_OFF_OBJ_WORD70     = 0x70u;       ///< 16-bit field (`+112`).
inline constexpr uint32_t P64_1_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit field (`+114`).
inline constexpr uint32_t P64_1_OFF_OBJ_WORD74     = 0x74u;       ///< 16-bit field (`+116`).
inline constexpr uint32_t P64_1_OFF_OBJ_WORD76     = 0x76u;       ///< 16-bit field (`+118`).
inline constexpr uint32_t P64_1_OFF_OBJ_WORD78     = 0x78u;       ///< 16-bit field (`+120`).
inline constexpr uint32_t P64_1_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P64_1_OFF_OBJ_BYTE7F     = 0x7Fu;       ///< 8-bit field (`+127`).
inline constexpr uint32_t P64_1_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P64_1_OFF_OBJ_BYTE95     = 0x95u;       ///< 8-bit field (`+149`).
inline constexpr uint32_t P64_1_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P64_1_FUNC_002E36AA      = 0x002E36AAu; ///< Menu text helper.
inline constexpr uint32_t P64_1_FUNC_002E9C54      = 0x002E9C54u; ///< BUP helper.
inline constexpr uint32_t P64_1_FUNC_002EA39C      = 0x002EA39Cu; ///< BUP check helper.
inline constexpr uint32_t P64_1_FUNC_002EA440      = 0x002EA440u; ///< BUP helper.
inline constexpr uint32_t P64_1_FUNC_002EB3E4      = 0x002EB3E4u; ///< Projectile/hit helper.
inline constexpr uint32_t P64_1_PTR_BIOS_06000354  = 0x06000354u; ///< BUP vector table ptr.
inline constexpr uint32_t P64_1_PTR_BIOS_06000358  = 0x06000358u; ///< Peripheral/SMPC ptr.
inline constexpr uint32_t P64_1_FUNC_0600406C      = 0x0600406Cu; ///< Fixed-point scale.
inline constexpr uint32_t P64_1_FUNC_06004076      = 0x06004076u; ///< Fixed-point scale32.
inline constexpr uint32_t P64_1_FUNC_06004678      = 0x06004678u; ///< Query helper.
inline constexpr uint32_t P64_1_FUNC_060053E4      = 0x060053E4u; ///< Text/UI draw.
inline constexpr uint32_t P64_1_FUNC_06013924      = 0x06013924u; ///< Sound/effect helper.
inline constexpr uint32_t P64_1_FUNC_06013B60      = 0x06013B60u; ///< Spawn/init helper.
inline constexpr uint32_t P64_1_FUNC_060181E4      = 0x060181E4u; ///< Sound trigger.
inline constexpr uint32_t P64_1_FUNC_06018F90      = 0x06018F90u; ///< Tile/path probe.
inline constexpr uint32_t P64_1_FUNC_060192C0      = 0x060192C0u; ///< Height query.
inline constexpr uint32_t P64_1_FUNC_06019344      = 0x06019344u; ///< Object alloc.
inline constexpr uint32_t P64_1_FUNC_060193A6      = 0x060193A6u; ///< Active check.
inline constexpr uint32_t P64_1_FUNC_0601998C      = 0x0601998Cu; ///< Range/LOS check.
inline constexpr uint32_t P64_1_FUNC_06019D30      = 0x06019D30u; ///< Target move helper.
inline constexpr uint32_t P64_1_FUNC_06019DDC      = 0x06019DDCu; ///< Target search A.
inline constexpr uint32_t P64_1_FUNC_0601AB70      = 0x0601AB70u; ///< Init helper A.
inline constexpr uint32_t P64_1_FUNC_0601B010      = 0x0601B010u; ///< Init helper B.
inline constexpr uint32_t P64_1_FUNC_0601B23A      = 0x0601B23Au; ///< Direction to target.
inline constexpr uint32_t P64_1_FUNC_060289E6      = 0x060289E6u; ///< Target search B.
inline constexpr uint32_t P64_1_FUNC_0602DB98      = 0x0602DB98u; ///< Sub-check helper.
inline constexpr uint32_t P64_1_FUNC_0606E008      = 0x0606E008u; ///< Bit query (`r0, r1`).

inline constexpr uint32_t P64_1_ADDR_002EC2CE      = 0x002EC2CEu; ///< Menu header string.
inline constexpr uint32_t P64_1_ADDR_002EC2DC      = 0x002EC2DCu; ///< Menu slot table.
inline constexpr uint32_t P64_1_ADDR_002FD462      = 0x002FD462u; ///< Selected slot byte.
inline constexpr uint32_t P64_1_ADDR_002FD504      = 0x002FD504u; ///< BUP filename buffer.
inline constexpr uint32_t P64_1_ADDR_002FDF58      = 0x002FDF58u; ///< Ext cart present flag.
inline constexpr uint32_t P64_1_TBL_06082B4C       = 0x06082B4Cu; ///< Dir offset X table.
inline constexpr uint32_t P64_1_TBL_06082B4E       = 0x06082B4Eu; ///< Dir offset Y table.
inline constexpr uint32_t P64_1_TBL_06082B5C       = 0x06082B5Cu; ///< Dir vel X table.
inline constexpr uint32_t P64_1_TBL_06082B5D       = 0x06082B5Du; ///< Dir vel Y table.
inline constexpr uint32_t P64_1_ADDR_06088680      = 0x06088680u; ///< BUP dir buffer.
inline constexpr uint32_t P64_1_ADDR_060886F2      = 0x060886F2u; ///< Save slot bitmask.
inline constexpr uint32_t P64_1_ADDR_060886F5      = 0x060886F5u; ///< Counter byte.
inline constexpr uint32_t P64_1_ADDR_060889BE      = 0x060889BEu; ///< Difficulty/level word.
inline constexpr uint32_t P64_1_ADDR_060889C1      = 0x060889C1u; ///< Flag byte.
inline constexpr uint32_t P64_1_ADDR_06088B0F      = 0x06088B0Fu; ///< Sound/state byte.
inline constexpr uint32_t P64_1_ARR_06088D14       = 0x06088D14u; ///< Player/target actor.
inline constexpr uint32_t P64_1_ADDR_06089164      = 0x06089164u; ///< Actor search list.
inline constexpr uint32_t P64_1_ADDR_060917CC      = 0x060917CCu; ///< Active map/pos ptr.
inline constexpr uint32_t P64_1_ADDR_060D3D18      = 0x060D3D18u; ///< Peripheral work A.
inline constexpr uint32_t P64_1_ADDR_060DBD18      = 0x060DBD18u; ///< Peripheral work B.
inline constexpr uint32_t P64_1_SMPC_COMREG        = 0x2010001Fu; ///< SMPC command reg.
inline constexpr uint32_t P64_1_SMPC_SF            = 0x20100063u; ///< SMPC status flag.

/// @brief Clamp a signed 32-bit integer to `[0, 7]` (`0x0601AF2C`).
constexpr int32_t p64_1_clamp_0_7(int32_t v) noexcept {
    if (v > 7) {
        return 7;
    }
    return (v < 0) ? 0 : v;
}

/// @brief Convert pixel delta to tile steps `(abs_delta / 8) + 1` (`0x0602DA18`).
constexpr int16_t p64_1_tile_steps_p1(int16_t delta) noexcept {
    const int32_t abs_d = (delta < 0) ? -static_cast<int32_t>(delta) : static_cast<int32_t>(delta);
    return static_cast<int16_t>((abs_d >> 3) + 1);
}

/// @brief Return bitmask `1 << (sw - 1)` for `sw` in `1..6`, else `0` (`0x002EB788`).
constexpr uint16_t p64_1_slot_mask_1_6(int16_t sw) noexcept {
    if (sw < 1 || sw > 6) {
        return 0u;
    }
    return static_cast<uint16_t>(1u << (sw - 1));
}

/// @brief Compute BUP block threshold `(bytes / 64) + 1` (`0x002EA1B4`).
constexpr uint32_t p64_1_bup_blocks_needed(uint32_t bytes) noexcept {
    return (bytes >> 6) + 1u;
}

} // namespace thor::game

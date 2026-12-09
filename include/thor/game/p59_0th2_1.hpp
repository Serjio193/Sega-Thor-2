#pragma once
/**
 * @file p59_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P59 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600BCE0`, `0x0600DE04`, `0x06023280`, `0x060261FC`, `0x0602CB34`,
 * `0x0603757E`, `0x06043EE4`, `0x06046A88`, `0x0605366A`, `0x0605F3C8`,
 * `0x06060140`, `0x0606046C`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & substruct offsets ---
inline constexpr uint32_t P59_1_OFF_OBJ_BYTE5    = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P59_1_OFF_OBJ_BYTE6    = 0x06u; ///< 8-bit flags (`+6`).
inline constexpr uint32_t P59_1_OFF_OBJ_BYTE7    = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P59_1_OFF_OBJ_POS_X    = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P59_1_OFF_OBJ_POS_Y    = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P59_1_OFF_OBJ_POS_Z    = 0x18u; ///< 16/32-bit Z (`+24`).
inline constexpr uint32_t P59_1_OFF_OBJ_BYTE1D   = 0x1Du; ///< 8-bit field (`+29`).
inline constexpr uint32_t P59_1_OFF_OBJ_BYTE1E   = 0x1Eu; ///< 8-bit field (`+30`).
inline constexpr uint32_t P59_1_OFF_OBJ_WORD24   = 0x24u; ///< 16-bit height/span (`+36`).
inline constexpr uint32_t P59_1_OFF_OBJ_HALF_W   = 0x26u; ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P59_1_OFF_OBJ_WORD28   = 0x28u; ///< 16-bit field (`+40`).
inline constexpr uint32_t P59_1_OFF_OBJ_WORD2A   = 0x2Au; ///< 16-bit field (`+42`).
inline constexpr uint32_t P59_1_OFF_OBJ_VEL_Z    = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P59_1_OFF_OBJ_WORD4C   = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P59_1_OFF_OBJ_WORD50   = 0x50u; ///< 16-bit counter (`+80`).
inline constexpr uint32_t P59_1_OFF_OBJ_WORD52   = 0x52u; ///< 16-bit state (`+82`).
inline constexpr uint32_t P59_1_OFF_OBJ_WORD56   = 0x56u; ///< 16-bit field (`+86`).
inline constexpr uint32_t P59_1_OFF_OBJ_WORD58   = 0x58u; ///< 16-bit field (`+88`).
inline constexpr uint32_t P59_1_OFF_OBJ_WORD5A   = 0x5Au; ///< 16-bit field (`+90`).
inline constexpr uint32_t P59_1_OFF_OBJ_BYTE5C   = 0x5Cu; ///< 8-bit facing/dir (`+92`).
inline constexpr uint32_t P59_1_OFF_OBJ_BYTE61   = 0x61u; ///< 8-bit param (`+97`).
inline constexpr uint32_t P59_1_OFF_OBJ_BYTE62   = 0x62u; ///< 8-bit step (`+98`).
inline constexpr uint32_t P59_1_OFF_OBJ_BYTE66   = 0x66u; ///< 8-bit field (`+102`).
inline constexpr uint32_t P59_1_OFF_OBJ_WORD68   = 0x68u; ///< 16-bit field (`+104`).
inline constexpr uint32_t P59_1_OFF_OBJ_WORD6A   = 0x6Au; ///< 16-bit field (`+106`).
inline constexpr uint32_t P59_1_OFF_OBJ_WORD7E   = 0x7Eu; ///< 16-bit field (`+126`).
inline constexpr uint32_t P59_1_OFF_OBJ_WORD80   = 0x80u; ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P59_1_OFF_OBJ_WORD8A   = 0x8Au; ///< 16-bit flags (`+138`).
inline constexpr uint32_t P59_1_OFF_OBJ_BYTE_DF  = 0xDFu; ///< 8-bit target flag (`+223`).
inline constexpr uint32_t P59_1_OFF_SUBSTRUCT_D4 = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P59_1_FUNC_0600406C    = 0x0600406Cu; ///< Scale helper.
inline constexpr uint32_t P59_1_FUNC_06009F44    = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P59_1_FUNC_0600B1E6    = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P59_1_FUNC_0600B204    = 0x0600B204u; ///< Anim/palette init helper.
inline constexpr uint32_t P59_1_FUNC_0600DEDC    = 0x0600DEDCu; ///< Init helper (`0x0600BCE0`).
inline constexpr uint32_t P59_1_FUNC_0600E1E4    = 0x0600E1E4u; ///< Height query (`0x0600BCE0`).
inline constexpr uint32_t P59_1_FUNC_0600E380    = 0x0600E380u; ///< State transition helper.
inline constexpr uint32_t P59_1_FUNC_06013924    = 0x06013924u; ///< Spawn/effect helper.
inline constexpr uint32_t P59_1_FUNC_06014748    = 0x06014748u; ///< Init helper (`0x0600BCE0`).
inline constexpr uint32_t P59_1_FUNC_060171D4    = 0x060171D4u; ///< Resource/slot query.
inline constexpr uint32_t P59_1_FUNC_06018460    = 0x06018460u; ///< Sound/effect trigger.
inline constexpr uint32_t P59_1_FUNC_06018DB4    = 0x06018DB4u; ///< Range/box check.
inline constexpr uint32_t P59_1_FUNC_06019344    = 0x06019344u; ///< Child actor alloc.
inline constexpr uint32_t P59_1_FUNC_06019386    = 0x06019386u; ///< Child actor link.
inline constexpr uint32_t P59_1_FUNC_060193CC    = 0x060193CCu; ///< Angle-to-dir8 helper.
inline constexpr uint32_t P59_1_FUNC_060198D2    = 0x060198D2u; ///< Chase/move helper.
inline constexpr uint32_t P59_1_FUNC_06019A34    = 0x06019A34u; ///< Child speed/dir init.
inline constexpr uint32_t P59_1_FUNC_0601A4C6    = 0x0601A4C6u; ///< Target search.
inline constexpr uint32_t P59_1_FUNC_0601B23A    = 0x0601B23Au; ///< Facing calc helper.
inline constexpr uint32_t P59_1_FUNC_0601B44C    = 0x0601B44Cu; ///< Vector/delta helper.
inline constexpr uint32_t P59_1_FUNC_0601BF98    = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P59_1_FUNC_0602B678    = 0x0602B678u; ///< Guard check 1 (`0x0602CB34`).
inline constexpr uint32_t P59_1_FUNC_0602B6FE    = 0x0602B6FEu; ///< Guard check 3 (`0x0602CB34`).
inline constexpr uint32_t P59_1_FUNC_0602B75C    = 0x0602B75Cu; ///< Guard check 2 (`0x0602CB34`).
inline constexpr uint32_t P59_1_FUNC_0602BB40    = 0x0602BB40u; ///< Guard check 4 (`0x0602CB34`).
inline constexpr uint32_t P59_1_FUNC_0602BD24    = 0x0602BD24u; ///< Guard check 5 (`0x0602CB34`).
inline constexpr uint32_t P59_1_FUNC_0602BE78    = 0x0602BE78u; ///< Tail target (`0x0602CB34`).
inline constexpr uint32_t P59_1_FUNC_060356B8    = 0x060356B8u; ///< Init helper (`0x0603757E`).
inline constexpr uint32_t P59_1_FUNC_06036B00    = 0x06036B00u; ///< Guard check 1 (`0x0603757E`).
inline constexpr uint32_t P59_1_FUNC_06037008    = 0x06037008u; ///< Guard check 2 (`0x0603757E`).
inline constexpr uint32_t P59_1_FUNC_06043D60    = 0x06043D60u; ///< Sub-init (`0x06043EE4`).
inline constexpr uint32_t P59_1_FUNC_0606BEAC    = 0x0606BEACu; ///< 2D distance check.
inline constexpr uint32_t P59_1_FUNC_0606BEE8    = 0x0606BEE8u; ///< 3D distance check.
inline constexpr uint32_t P59_1_FUNC_06077948    = 0x06077948u; ///< Fixed-point sin.
inline constexpr uint32_t P59_1_FUNC_06077988    = 0x06077988u; ///< Fixed-point cos.

inline constexpr uint32_t P59_1_TBL_060857BC     = 0x060857BCu; ///< State table (`0x0603757E`).
inline constexpr uint32_t P59_1_ADDR_06088708    = 0x06088708u; ///< Debug/override flag byte.
inline constexpr uint32_t P59_1_ADDR_06088D14    = 0x06088D14u; ///< Actor table base (player).
inline constexpr uint32_t P59_1_ADDR_06096A2E    = 0x06096A2Eu; ///< Pad button state word.
inline constexpr uint32_t P59_1_ADDR_0609BAA0    = 0x0609BAA0u; ///< Tile collision mask grid.

/// @brief Sign-extend a 20-bit tile collision mask (`0x0600DE04`).
constexpr uint32_t p59_1_sign_extend_20(uint32_t mask) noexcept {
    const uint32_t low20 = mask & 0x000FFFFFu;
    return (low20 >= 0x00080000u) ? (low20 | 0xFFF00000u) : low20;
}

/// @brief Compute timer (`45 - 6 * param`) for `0x0603757E`.
constexpr uint16_t p59_1_timer_45_sub_6x(uint8_t param) noexcept {
    return static_cast<uint16_t>(45u - (static_cast<uint32_t>(param) * 6u));
}

/// @brief Compute random 16.16 angle in `[-180, 180)` deg (`0x0605F3C8`).
constexpr int32_t p59_1_wrap_angle_16_16(uint32_t rng) noexcept {
    int32_t a = static_cast<int32_t>((rng & 7u) * 0x002D0000u);
    if (a < 0) {
        a += 0x01680000;
    }
    if (a > 0x01680000) {
        a -= 0x01680000;
    }
    return a - 0x00B40000;
}

/// @brief Compute random cooldown `((rng & 7) + 4) * 60` for `0x06043EE4`.
constexpr uint16_t p59_1_timer_60_mul_4_to_11(uint32_t rng) noexcept {
    return static_cast<uint16_t>(((rng & 7u) + 4u) * 60u);
}

/// @brief Truncating signed division by 4 matching SH-2 `cmp/pz + add #3 + shar x2` (`0x06046A88`).
constexpr int16_t p59_1_div4_trunc(int16_t v) noexcept {
    int32_t x = static_cast<int32_t>(v);
    if (x < 0) {
        x += 3;
    }
    return static_cast<int16_t>(x >> 2);
}

/// @brief Truncating signed division by 2 matching SH-2 `cmp/gt + addc + shar` (`0x0605366A`).
constexpr int32_t p59_1_div2_trunc(int16_t v) noexcept {
    int32_t x = static_cast<int32_t>(v);
    if (x < 0) {
        x += 1;
    }
    return x >> 1;
}

} // namespace thor::game

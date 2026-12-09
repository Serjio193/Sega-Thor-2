#pragma once
/**
 * @file p53_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P53 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06020F9C`, `0x06036786`, `0x0603CE16`, `0x0604D4A8`, `0x0605090A`,
 * `0x06059666`, `0x06059C24`, `0x06061124`, `0x06068E5C`, `0x0606B4F8`,
 * `0x0607F4E2`, `0x06080A28`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P53_1_OFF_OBJ_BYTE5      = 0x05u;       ///< Byte flags offset (`+5`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_BYTE6      = 0x06u;       ///< Byte flags offset (`+6`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_BYTE7      = 0x07u;       ///< Byte flags offset (`+7`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X coordinate (`+16`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y coordinate (`+20`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z velocity (`+48`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_ACC_Z      = 0x34u;       ///< 32-bit Z accum (`+52`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_WORD52     = 0x52u;       ///< Signed 16-bit state (`+82`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_BYTE5D     = 0x5Du;       ///< 8-bit field (`+93`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit field (`+95`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_BYTE62     = 0x62u;       ///< Signed 8-bit countdown (`+98`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_BYTE64     = 0x64u;       ///< 8-bit flag byte (`+100`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_BYTE65     = 0x65u;       ///< 8-bit direction byte (`+101`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_BYTE66     = 0x66u;       ///< Signed 8-bit trigger (`+102`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit field (`+114`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_WORD7C     = 0x7Cu;       ///< 16-bit field (`+124`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`) in actor/object.
inline constexpr uint32_t P53_1_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`) in actor/object.
inline constexpr uint32_t P53_1_OFF_OBJ_BYTEDF     = 0xDFu;       ///< 8-bit flag (`+223`) on target actor.

inline constexpr uint32_t P53_1_FUNC_0600B1E6      = 0x0600B1E6u; ///< Object action/state helper.
inline constexpr uint32_t P53_1_FUNC_06013924      = 0x06013924u; ///< Object action/sprite helper.
inline constexpr uint32_t P53_1_FUNC_060180B8      = 0x060180B8u; ///< Object flag/init helper.
inline constexpr uint32_t P53_1_FUNC_0601BF98      = 0x0601BF98u; ///< Table-driven callback helper.

// --- 0x06020F9C / 0x06036786 / 0x0603CE16 / 0x0604D4A8 ---
inline constexpr uint32_t P53_1_FUNC_06020FF6      = 0x06020FF6u; ///< Spawn/effect helper in `0x06020F9C`.
inline constexpr uint32_t P53_1_RET_06020FCC       = 0x06020FCCu; ///< Return PC after `0x06020FF6`.
inline constexpr uint32_t P53_1_RET_06020FD8       = 0x06020FD8u; ///< Return PC after `0x06013924`.
inline constexpr uint32_t P53_1_ADDR_060917BE      = 0x060917BEu; ///< Byte cleared in `0x06020F9C`.
inline constexpr uint32_t P53_1_FUNC_0601F514      = 0x0601F514u; ///< Tail-call target in `0x06020F9C`.

inline constexpr uint32_t P53_1_RET_0603679E       = 0x0603679Eu; ///< Return PC 1 after `0x0600B1E6` in `0x06036786`.
inline constexpr uint32_t P53_1_RET_060367C2       = 0x060367C2u; ///< Return PC 2 after `0x0600B1E6` in `0x06036786`.
inline constexpr uint32_t P53_1_ADDR_060857BC      = 0x060857BCu; ///< Script/callback table in `0x06036786`.

inline constexpr uint32_t P53_1_RET_0603CE34       = 0x0603CE34u; ///< Return PC after `0x0600B1E6` in `0x0603CE16`.
inline constexpr uint32_t P53_1_FUNC_0600DEDC      = 0x0600DEDCu; ///< Finalize helper in `0x0603CE16`.
inline constexpr uint32_t P53_1_RET_0603CE4E       = 0x0603CE4Eu; ///< Return PC after `0x0600DEDC`.
inline constexpr uint32_t P53_1_FUNC_0603D058      = 0x0603D058u; ///< Step check in `0x0603CE16`.
inline constexpr uint32_t P53_1_RET_0603CE60       = 0x0603CE60u; ///< Return PC after `0x0603D058`.
inline constexpr uint32_t P53_1_GRAV_FFFF4000      = 0xFFFF4000u; ///< Initial `sub[+16]` gravity/vel in `0x0603CE16`.

inline constexpr uint32_t P53_1_FUNC_0601B44C      = 0x0601B44Cu; ///< Angle-between-points helper.
inline constexpr uint32_t P53_1_RET_0604D4D6       = 0x0604D4D6u; ///< Return PC after `0x0601B44C`.
inline constexpr uint32_t P53_1_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle-to-dir byte helper.
inline constexpr uint32_t P53_1_RET_0604D4DE       = 0x0604D4DEu; ///< Return PC after `0x0601B18C`.
inline constexpr uint32_t P53_1_FUNC_0601B6EC      = 0x0601B6ECu; ///< Velocity/motion setup (4 args).
inline constexpr uint32_t P53_1_SPEED_0001A000     = 0x0001A000u; ///< Fixed-point speed in `0x0604D4A8`.

// --- 0x0605090A / 0x06059666 / 0x06059C24 / 0x06061124 / 0x06068E5C ---
inline constexpr uint32_t P53_1_PTR_06088B0A       = 0x06088B0Au; ///< Global frame/render parity word.
inline constexpr uint32_t P53_1_FUNC_0601C68C      = 0x0601C68Cu; ///< Sprite frame setup in `0x0605090A`.
inline constexpr uint32_t P53_1_RET_06050928       = 0x06050928u; ///< Return PC after `0x0601C68C`.
inline constexpr uint32_t P53_1_FUNC_0601CA3A      = 0x0601CA3Au; ///< Sprite draw in `0x0605090A`.
inline constexpr uint32_t P53_1_RET_06050956       = 0x06050956u; ///< Return PC after `0x0601CA3A`.

inline constexpr uint32_t P53_1_FUNC_060593E0      = 0x060593E0u; ///< Sub-check in `0x06059666`.
inline constexpr uint32_t P53_1_RET_06059698       = 0x06059698u; ///< Return PC after `0x060593E0`.
inline constexpr uint32_t P53_1_ADDR_06085F40      = 0x06085F40u; ///< Script/callback table in `0x06059666` & `0x06059C24`.
inline constexpr uint32_t P53_1_RET_060596AA       = 0x060596AAu; ///< Return PC after `0x0601BF98` in `0x06059666`.

inline constexpr uint32_t P53_1_RET_06059C40       = 0x06059C40u; ///< Return PC after `0x0600B1E6` in `0x06059C24`.
inline constexpr uint32_t P53_1_FUNC_06058D1A      = 0x06058D1Au; ///< Sub-check in `0x06059C24`.
inline constexpr uint32_t P53_1_RET_06059C66       = 0x06059C66u; ///< Return PC after `0x06058D1A`.

inline constexpr uint32_t P53_1_FUNC_0601A4C6      = 0x0601A4C6u; ///< Target lookup in `0x06061124`.
inline constexpr uint32_t P53_1_RET_0606113C       = 0x0606113Cu; ///< Return PC after `0x0601A4C6`.
inline constexpr uint32_t P53_1_PTR_06088F3C       = 0x06088F3Cu; ///< Global target/state word in `0x06061124`.
inline constexpr uint32_t P53_1_FUNC_06018DB4      = 0x06018DB4u; ///< Proximity check in `0x06061124`.
inline constexpr uint32_t P53_1_RET_06061160       = 0x06061160u; ///< Return PC after `0x06018DB4`.

inline constexpr uint32_t P53_1_FUNC_06018250      = 0x06018250u; ///< Condition check in `0x06068E5C`.
inline constexpr uint32_t P53_1_RET_06068E92       = 0x06068E92u; ///< Return PC after `0x06018250`.
inline constexpr uint32_t P53_1_ADDR_060863D4      = 0x060863D4u; ///< Script/callback table in `0x06068E5C`.

// --- 0x0606B4F8 / 0x0607F4E2 / 0x06080A28 ---
inline constexpr uint32_t P53_1_RET_0606B53E       = 0x0606B53Eu; ///< Return PC after `0x060180B8` in `0x0606B4F8`.

inline constexpr uint32_t P53_1_PTR_06088648       = 0x06088648u; ///< Global CD/GFS queue manager pointer.
inline constexpr uint32_t P53_1_FUNC_0607FEA4      = 0x0607FEA4u; ///< Queue submit helper in `0x0607F4E2`.
inline constexpr uint32_t P53_1_RET_0607F52E       = 0x0607F52Eu; ///< Return PC after `0x0607FEA4`.

inline constexpr uint32_t P53_1_ADDR_06088668      = 0x06088668u; ///< Sound/CD busy flag cleared in `0x06080A28`.
inline constexpr uint32_t P53_1_VEC_06000300       = 0x06000300u; ///< Indirect call vector 1 in `0x06080A28`.
inline constexpr uint32_t P53_1_PTR_06088650       = 0x06088650u; ///< Argument 5 pointer 1 in `0x06080A28`.
inline constexpr uint32_t P53_1_RET_06080A56       = 0x06080A56u; ///< Return PC 1 in `0x06080A28`.
inline constexpr uint32_t P53_1_VEC_06000310       = 0x06000310u; ///< Indirect call vector 2 in `0x06080A28`.
inline constexpr uint32_t P53_1_PTR_0608865C       = 0x0608865Cu; ///< Argument 5 pointer 2 in `0x06080A28`.
inline constexpr uint32_t P53_1_RET_06080A62       = 0x06080A62u; ///< Return PC 2 in `0x06080A28`.

} // namespace thor::game

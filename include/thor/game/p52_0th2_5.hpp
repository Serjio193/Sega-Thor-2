#pragma once
/**
 * @file p52_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P52 Packet-5 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002EBC68`, `0x06008228`, `0x06013D40`, `0x060404C6`, `0x06047FEC`,
 * `0x0604F7DC`, `0x060532FC`, `0x06062AB6`, `0x0606638A`, `0x06067F30`,
 * `0x0606BB90`, `0x06071C0C`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P52_5_OFF_OBJ_BYTE5      = 0x05u;       ///< Byte flags offset (`+5`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_BYTE6      = 0x06u;       ///< Byte flags offset (`+6`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_BYTE7      = 0x07u;       ///< Byte flags offset (`+7`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_POS_X      = 0x10u;       ///< 32-bit X position (`+16`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_POS_Y      = 0x14u;       ///< 32-bit Y position (`+20`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_WORD18     = 0x18u;       ///< 32-bit Z/height (`+24`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_WORD2A     = 0x2Au;       ///< 16-bit field (`+42`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z velocity (`+48`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_WORD4C     = 0x4Cu;       ///< Signed 16-bit field (`+76`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_WORD4E     = 0x4Eu;       ///< Signed 16-bit field (`+78`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_WORD54     = 0x54u;       ///< 16-bit field (`+84`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit direction (`+92`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_BYTE5D     = 0x5Du;       ///< Signed 8-bit field (`+93`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_BYTE62     = 0x62u;       ///< Signed 8-bit countdown (`+98`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_BYTE64     = 0x64u;       ///< 8-bit flag byte (`+100`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_BYTE65     = 0x65u;       ///< 8-bit direction byte (`+101`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_BYTE66     = 0x66u;       ///< Signed 8-bit trigger (`+102`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_WORD7A     = 0x7Au;       ///< 16-bit anim/table (`+122`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`) in actor/object.
inline constexpr uint32_t P52_5_OFF_OBJ_PTRA8      = 0xA8u;       ///< 32-bit anim table pointer (`+168`).
inline constexpr uint32_t P52_5_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`) in actor/object.

inline constexpr uint32_t P52_5_FUNC_0600B1E6      = 0x0600B1E6u; ///< Object action/state helper.
inline constexpr uint32_t P52_5_FUNC_0600E380      = 0x0600E380u; ///< Object state tail-call helper.
inline constexpr uint32_t P52_5_FUNC_06013924      = 0x06013924u; ///< Object action/sprite helper.
inline constexpr uint32_t P52_5_FUNC_060180B8      = 0x060180B8u; ///< Object flag/init helper.
inline constexpr uint32_t P52_5_FUNC_0601BF98      = 0x0601BF98u; ///< Table-driven callback helper.

// --- 0x002EBC68: TH2.LOW actor state script `0x002FDB44` (r5=0) ---
inline constexpr uint32_t P52_5_ADDR_002FDB44      = 0x002FDB44u; ///< Script/callback table in `0x002EBC68`.
inline constexpr uint32_t P52_5_RET_002EBC7E       = 0x002EBC7Eu; ///< Return PC after `0x0600B1E6`.
inline constexpr uint32_t P52_5_RET_002EBC98       = 0x002EBC98u; ///< Return PC after `0x060180B8`.

// --- 0x06008228: Anim-table index lookup & tail-call `0x06008278` ---
inline constexpr uint32_t P52_5_FUNC_06008278      = 0x06008278u; ///< Tail-call target in `0x06008228`.

// --- 0x06013D40: Spawn/init object at `(x, y, z)` ---
inline constexpr uint32_t P52_5_FUNC_060146A0      = 0x060146A0u; ///< Object slot alloc (`r5=11`).
inline constexpr uint32_t P52_5_RET_06013D5A       = 0x06013D5Au; ///< Return PC after `0x060146A0`.
inline constexpr uint32_t P52_5_FUNC_060147D4      = 0x060147D4u; ///< Sprite table bind (`r5=0x2BC000`).
inline constexpr uint32_t P52_5_RET_06013D68       = 0x06013D68u; ///< Return PC after `0x060147D4`.
inline constexpr uint32_t P52_5_ADDR_002BC000      = 0x002BC000u; ///< Sprite/anim bank base in `0x06013D40`.
inline constexpr uint32_t P52_5_SPRITE_3080        = 0x3080u;     ///< Initial `+0x7A` sprite ID.
inline constexpr uint32_t P52_5_FUNC_0600E1E4      = 0x0600E1E4u; ///< Height/ground query in `0x06013D40`.
inline constexpr uint32_t P52_5_RET_06013D7C       = 0x06013D7Cu; ///< Return PC after `0x0600E1E4`.
inline constexpr uint32_t P52_5_FUNC_0600DEDC      = 0x0600DEDCu; ///< Finalize tail-call in `0x06013D40`.

// --- 0x060404C6 / 0x06047FEC / 0x0604F7DC / 0x060532FC ---
inline constexpr uint32_t P52_5_FUNC_0601B488      = 0x0601B488u; ///< Angle-to-target helper.
inline constexpr uint32_t P52_5_RET_060404E8       = 0x060404E8u; ///< Return PC after `0x0601B488`.
inline constexpr uint32_t P52_5_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle-to-dir byte helper.
inline constexpr uint32_t P52_5_RET_060404F2       = 0x060404F2u; ///< Return PC after `0x0601B18C`.
inline constexpr uint32_t P52_5_FUNC_0601B6EC      = 0x0601B6ECu; ///< Velocity/motion setup (4 args).
inline constexpr uint32_t P52_5_SPEED_00013000     = 0x00013000u; ///< Fixed-point speed offset in `0x060404C6`.

inline constexpr uint32_t P52_5_FUNC_06048608      = 0x06048608u; ///< Step/update helper in `0x06047FEC`.
inline constexpr uint32_t P52_5_RET_06047FFE       = 0x06047FFEu; ///< Return PC after `0x06048608`.

inline constexpr uint32_t P52_5_RET_0604F7F2       = 0x0604F7F2u; ///< Return PC after `0x0600B1E6` in `0x0604F7DC`.
inline constexpr uint32_t P52_5_FUNC_060078F4      = 0x060078F4u; ///< State/anim reset in `0x0604F7DC`.
inline constexpr uint32_t P52_5_RET_0604F7F8       = 0x0604F7F8u; ///< Return PC after `0x060078F4`.

inline constexpr uint32_t P52_5_FUNC_0601B394      = 0x0601B394u; ///< Index/clamp helper in `0x060532FC`.
inline constexpr uint32_t P52_5_RET_0605331C       = 0x0605331Cu; ///< Return PC after `0x0601B394`.

// --- 0x06062AB6 / 0x0606638A / 0x06067F30 / 0x0606BB90 / 0x06071C0C ---
inline constexpr uint32_t P52_5_FUNC_06019BD6      = 0x06019BD6u; ///< Sub-struct update in `0x06062AB6`.
inline constexpr uint32_t P52_5_RET_06062ACC       = 0x06062ACCu; ///< Return PC after `0x06019BD6`.
inline constexpr uint32_t P52_5_PTR_CAM_X          = 0x06096A60u; ///< Camera X global pointer.
inline constexpr uint32_t P52_5_PTR_CAM_Y          = 0x06096A64u; ///< Camera Y global pointer.
inline constexpr uint32_t P52_5_FUNC_06019AB0      = 0x06019AB0u; ///< Screen sprite draw in `0x06062AB6`.
inline constexpr uint32_t P52_5_RET_06062AFE       = 0x06062AFEu; ///< Return PC after `0x06019AB0`.

inline constexpr uint32_t P52_5_RET_060663F0       = 0x060663F0u; ///< Return PC after `0x060180B8` in `0x0606638A`.

inline constexpr uint32_t P52_5_RET_06067F46       = 0x06067F46u; ///< Return PC after `0x0600B1E6` in `0x06067F30`.
inline constexpr uint32_t P52_5_FUNC_0606805C      = 0x0606805Cu; ///< Cleanup helper in `0x06067F30`.
inline constexpr uint32_t P52_5_RET_06067F4A       = 0x06067F4Au; ///< Return PC after `0x0606805C`.
inline constexpr uint32_t P52_5_FUNC_06067FCC      = 0x06067FCCu; ///< Condition check in `0x06067F30`.
inline constexpr uint32_t P52_5_RET_06067F5C       = 0x06067F5Cu; ///< Return PC after `0x06067FCC`.
inline constexpr uint32_t P52_5_ADDR_06086328      = 0x06086328u; ///< Script/callback table in `0x06067F30`.

inline constexpr uint32_t P52_5_FUNC_0606BDF2      = 0x0606BDF2u; ///< Sub-check in `0x0606BB90`.
inline constexpr uint32_t P52_5_RET_0606BBB8       = 0x0606BBB8u; ///< Return PC after `0x0606BDF2`.
inline constexpr uint32_t P52_5_FUNC_06018250      = 0x06018250u; ///< Condition check in `0x0606BB90`.
inline constexpr uint32_t P52_5_RET_0606BBC6       = 0x0606BBC6u; ///< Return PC after `0x06018250`.
inline constexpr uint32_t P52_5_ADDR_060864A4      = 0x060864A4u; ///< Script/callback table in `0x0606BB90`.

inline constexpr uint32_t P52_5_IEEE754_BIAS_41F   = 0x0000041Fu; ///< Initial exponent bias (`1023 + 32`) in `0x06071C0C`.

} // namespace thor::game

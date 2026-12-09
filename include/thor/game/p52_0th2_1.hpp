#pragma once
/**
 * @file p52_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P52 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E3590`, `0x002EABBA`, `0x0601B1E8`, `0x0603560C`, `0x06041DA0`,
 * `0x0605202E`, `0x06059EAE`, `0x060647F4`, `0x06066406`, `0x0606991E`,
 * `0x06078C2C`, `0x06078D92`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P52_1_OFF_OBJ_BYTE5      = 0x05u;       ///< Byte flags offset (`+5`) in actor/object.
inline constexpr uint32_t P52_1_OFF_OBJ_BYTE7      = 0x07u;       ///< Byte flags offset (`+7`) in actor/object.
inline constexpr uint32_t P52_1_OFF_OBJ_POS_X      = 0x10u;       ///< 32-bit X position (`+16`) in actor/object.
inline constexpr uint32_t P52_1_OFF_OBJ_POS_Y      = 0x14u;       ///< 32-bit Y position (`+20`) in actor/object.
inline constexpr uint32_t P52_1_OFF_OBJ_WORD18     = 0x18u;       ///< 16-bit field (`+24`) in actor/object.
inline constexpr uint32_t P52_1_OFF_OBJ_VEL_X      = 0x40u;       ///< 32-bit X velocity/delta (`+64`) in actor/object.
inline constexpr uint32_t P52_1_OFF_OBJ_VEL_Y      = 0x44u;       ///< 32-bit Y velocity/delta (`+68`) in actor/object.
inline constexpr uint32_t P52_1_OFF_OBJ_WORD58     = 0x58u;       ///< Signed 16-bit field (`+88`) in actor/object.
inline constexpr uint32_t P52_1_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit field (`+92`) in actor/object.
inline constexpr uint32_t P52_1_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit field (`+97`) in actor/object.
inline constexpr uint32_t P52_1_OFF_OBJ_BYTE64     = 0x64u;       ///< 8-bit flag byte (`+100`) in actor/object.
inline constexpr uint32_t P52_1_OFF_OBJ_BYTE65     = 0x65u;       ///< 8-bit angle/dir byte (`+101`) in actor/object.
inline constexpr uint32_t P52_1_OFF_OBJ_WORD72     = 0x72u;       ///< Signed 16-bit field (`+114`) in actor/object.
inline constexpr uint32_t P52_1_OFF_OBJ_WORD74     = 0x74u;       ///< Signed 16-bit field (`+116`) in actor/object.
inline constexpr uint32_t P52_1_OFF_OBJ_WORD76     = 0x76u;       ///< 16-bit field (`+118`) in actor/object.
inline constexpr uint32_t P52_1_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`) in actor/object.
inline constexpr uint32_t P52_1_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`) in actor/object.
inline constexpr uint32_t P52_1_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`) in actor/object.
inline constexpr uint32_t P52_1_OFF_OBJ_WORDDC     = 0xDCu;       ///< 16-bit angle/field (`+220`) in actor/object.

inline constexpr uint32_t P52_1_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle-to-dir byte helper.
inline constexpr uint32_t P52_1_FUNC_0601B6E2      = 0x0601B6E2u; ///< Velocity/motion setup helper (3 args).
inline constexpr uint32_t P52_1_FUNC_0601B6EC      = 0x0601B6ECu; ///< Velocity/motion setup helper (4 args).
inline constexpr uint32_t P52_1_FUNC_0601BF98      = 0x0601BF98u; ///< Table-driven callback helper.

// --- 0x002E3590: TH2.LOW wrapper calling 0x06009F7C -> tail-call 0x060051F6 ---
inline constexpr uint32_t P52_1_FUNC_06009F7C      = 0x06009F7Cu; ///< Sub-routine called with unpacked args.
inline constexpr uint32_t P52_1_RET_002E35BC       = 0x002E35BCu; ///< Return PC after `0x06009F7C`.
inline constexpr uint32_t P52_1_FUNC_060051F6      = 0x060051F6u; ///< Tail-call target after `0x06009F7C`.

// --- 0x002EABBA: TH2.LOW system service dispatch via 0x06000354 ---
inline constexpr uint32_t P52_1_PTR_06000354       = 0x06000354u; ///< System table pointer address.
inline constexpr uint32_t P52_1_ADDR_002FDF58      = 0x002FDF58u; ///< Guard byte checked when `r4 != 0`.
inline constexpr uint32_t P52_1_SVC_CODE_2B8       = 0x000002B8u; ///< Service code passed in `r5`.
inline constexpr uint32_t P52_1_RET_002EABD0       = 0x002EABD0u; ///< Return PC (branch 1).
inline constexpr uint32_t P52_1_RET_002EABEA       = 0x002EABEAu; ///< Return PC (branch 2).

// --- 0x0601B1E8: Distance threshold compare ---
inline constexpr uint32_t P52_1_FUNC_0606BEE8      = 0x0606BEE8u; ///< 2D distance helper `(x0, y0, x1, y1)`.
inline constexpr uint32_t P52_1_RET_0601B210       = 0x0601B210u; ///< Return PC after `0x0606BEE8`.

/// @brief Compare signed 16-bit distance against threshold (`0` if `>`, `1` if `<`, `-1` if `==`).
constexpr uint32_t p52_1_cmp_dist(int16_t dist, int16_t thresh) noexcept {
    if (dist > thresh) {
        return 0u;
    }
    if (dist < thresh) {
        return 1u;
    }
    return 0xFFFFFFFFu;
}

// --- 0x0603560C / 0x06041DA0 / 0x0605202E / 0x06059EAE ---
inline constexpr uint32_t P52_1_FUNC_0601B488      = 0x0601B488u; ///< Angle helper in `0x0603560C`.
inline constexpr uint32_t P52_1_RET_06035626       = 0x06035626u; ///< Return PC after `0x0601B488`.
inline constexpr uint32_t P52_1_RET_060356CC       = 0x060356CCu; ///< Return PC after `0x0601B18C`.

inline constexpr uint32_t P52_1_FUNC_06042FCC      = 0x06042FCCu; ///< Direction offset helper in `0x06041DA0`.
inline constexpr uint32_t P52_1_RET_06041DBC       = 0x06041DBCu; ///< Return PC after `0x06042FCC`.
inline constexpr uint32_t P52_1_FUNC_0601B1BA      = 0x0601B1BAu; ///< Angle clamp/wrap helper.
inline constexpr uint32_t P52_1_RET_06041DC2       = 0x06041DC2u; ///< Return PC after `0x0601B1BA`.
inline constexpr uint32_t P52_1_ADDR_06085A70      = 0x06085A70u; ///< Script/callback table in `0x06041DA0`.
inline constexpr uint32_t P52_1_BASE_A500          = 0x0000A500u; ///< Base value added to `(b << 12)` in `0x06041DA0`.

inline constexpr uint32_t P52_1_FUNC_0600B1E6      = 0x0600B1E6u; ///< Object action helper (`r5=29`).
inline constexpr uint32_t P52_1_RET_06052044       = 0x06052044u; ///< Return PC after `0x0600B1E6`.
inline constexpr uint32_t P52_1_FUNC_0600E1E4      = 0x0600E1E4u; ///< Object query helper.
inline constexpr uint32_t P52_1_RET_06052056       = 0x06052056u; ///< Return PC after `0x0600E1E4`.
inline constexpr uint32_t P52_1_FUNC_0600DEDC      = 0x0600DEDCu; ///< Object finalize helper.
inline constexpr uint32_t P52_1_RET_0605205E       = 0x0605205Eu; ///< Return PC after `0x0600DEDC`.
inline constexpr uint32_t P52_1_ADDR_06085E34      = 0x06085E34u; ///< Script/callback table in `0x0605202E`.

inline constexpr uint32_t P52_1_FUNC_0601AA98      = 0x0601AA98u; ///< Target distance check in `0x06059EAE`.
inline constexpr uint32_t P52_1_RET_06059EDC       = 0x06059EDCu; ///< Return PC after `0x0601AA98`.
inline constexpr uint32_t P52_1_RET_06059EF6       = 0x06059EF6u; ///< Return PC after `0x0601BF98`.
inline constexpr uint32_t P52_1_ADDR_06085F40      = 0x06085F40u; ///< Script/callback table in `0x06059EAE`.
inline constexpr int32_t  P52_1_DIST_LIMIT_8C      = 0x8C;        ///< Max signed 16-bit distance (`140`) in `0x06059EAE`.

// --- 0x060647F4 / 0x06066406 / 0x0606991E ---
inline constexpr uint32_t P52_1_FUNC_06019344      = 0x06019344u; ///< Actor slot allocator.
inline constexpr uint32_t P52_1_RET_06064808       = 0x06064808u; ///< Return PC after `0x06019344`.
inline constexpr uint32_t P52_1_FUNC_06019386      = 0x06019386u; ///< Actor parent/link init.
inline constexpr uint32_t P52_1_RET_06064816       = 0x06064816u; ///< Return PC after `0x06019386`.
inline constexpr uint32_t P52_1_RET_0606482A       = 0x0606482Au; ///< Return PC after `0x0601B6E2`.

inline constexpr uint32_t P52_1_FUNC_0601B44C      = 0x0601B44Cu; ///< Angle-between-points helper.
inline constexpr uint32_t P52_1_RET_06066432       = 0x06066432u; ///< Return PC after `0x0601B44C` in `0x06066406`.
inline constexpr uint32_t P52_1_RET_0606643A       = 0x0606643Au; ///< Return PC after `0x0601B18C` in `0x06066406`.
inline constexpr uint32_t P52_1_SPEED_00021000     = 0x00021000u; ///< Fixed-point speed in `0x06066406`.
inline constexpr uint32_t P52_1_RET_06069946       = 0x06069946u; ///< Return PC after `0x0601B44C` in `0x0606991E`.
inline constexpr uint32_t P52_1_RET_0606994E       = 0x0606994Eu; ///< Return PC after `0x0601B18C` in `0x0606991E`.
inline constexpr uint32_t P52_1_SPEED_00018000     = 0x00018000u; ///< Fixed-point speed in `0x0606991E`.

// --- 0x06078C2C / 0x06078D92: GFS/CD stream helpers ---
inline constexpr uint32_t P52_1_FUNC_0607907E      = 0x0607907Eu; ///< Stream status/error setter.
inline constexpr uint32_t P52_1_FUNC_06078690      = 0x06078690u; ///< Stream state query in `0x06078C2C`.
inline constexpr uint32_t P52_1_FUNC_0607855C      = 0x0607855Cu; ///< Stream reset/open helper in `0x06078D92`.
inline constexpr uint32_t P52_1_FUNC_0607E618      = 0x0607E618u; ///< Stream sub-init helper in `0x06078D92`.
inline constexpr uint32_t P52_1_PTR_06088504       = 0x06088504u; ///< Global stream manager pointer.
inline constexpr uint32_t P52_1_RET_06078C3E       = 0x06078C3Eu; ///< Return PC (null handle) in `0x06078C2C`.
inline constexpr uint32_t P52_1_RET_06078C54       = 0x06078C54u; ///< Return PC after `0x06078690`.
inline constexpr uint32_t P52_1_RET_06078C7A       = 0x06078C7Au; ///< Return PC after `0x0607907E`.
inline constexpr uint32_t P52_1_RET_06078DBA       = 0x06078DBAu; ///< Return PC after `0x0607855C`.
inline constexpr uint32_t P52_1_RET_06078DC2       = 0x06078DC2u; ///< Return PC after `0x0607E618`.

} // namespace thor::game

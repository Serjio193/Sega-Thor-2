#pragma once
/**
 * @file p58_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P58 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002E9C54`, `0x06030D58`, `0x06031444`, `0x0604B4E4`, `0x0604CD50`,
 * `0x06061DC8`, `0x0605A770`, `0x060210FC`, `0x06043E5C`, `0x06066D16`,
 * `0x0600447C`, `0x0604D1AC`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P58_4_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P58_4_OFF_OBJ_BYTE6      = 0x06u;       ///< 8-bit flags (`+6`).
inline constexpr uint32_t P58_4_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P58_4_OFF_OBJ_FLAGS      = 0x08u;       ///< 32-bit flags (`+8`).
inline constexpr uint32_t P58_4_OFF_OBJ_PTR0C      = 0x0Cu;       ///< 32-bit state/link (`+12`).
inline constexpr uint32_t P58_4_OFF_OBJ_WORD0C     = 0x0Cu;       ///< 16-bit X/pos (`+12`).
inline constexpr uint32_t P58_4_OFF_OBJ_WORD24     = 0x24u;       ///< 16-bit range (`+36`).
inline constexpr uint32_t P58_4_OFF_OBJ_VEL_Z2     = 0x34u;       ///< 32-bit Z/aux vel (`+52`).
inline constexpr uint32_t P58_4_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit X fixed (`+56`).
inline constexpr uint32_t P58_4_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit Y fixed (`+60`).
inline constexpr uint32_t P58_4_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit X vel (`+64`).
inline constexpr uint32_t P58_4_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit Y vel (`+68`).
inline constexpr uint32_t P58_4_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P58_4_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit scale X (`+88`).
inline constexpr uint32_t P58_4_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit scale Y (`+90`).
inline constexpr uint32_t P58_4_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit substate (`+95`).
inline constexpr uint32_t P58_4_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P58_4_OFF_OBJ_BYTE62     = 0x62u;       ///< 8-bit step (`+98`).
inline constexpr uint32_t P58_4_OFF_OBJ_WORD6E     = 0x6Eu;       ///< 16-bit field (`+110`).
inline constexpr uint32_t P58_4_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit HP/cur (`+114`).
inline constexpr uint32_t P58_4_OFF_OBJ_WORD74     = 0x74u;       ///< 16-bit HP/max (`+116`).
inline constexpr uint32_t P58_4_OFF_OBJ_WORD76     = 0x76u;       ///< 16-bit index (`+118`).
inline constexpr uint32_t P58_4_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P58_4_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P58_4_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P58_4_PTR_SYS_DISPATCH   = 0x06000344u; ///< Indirect BIOS/sys vector.
inline constexpr uint32_t P58_4_FUNC_0600406C      = 0x0600406Cu; ///< Param lookup helper.
inline constexpr uint32_t P58_4_FUNC_060046DC      = 0x060046DCu; ///< Init sub-helper (`0x0600447C`).
inline constexpr uint32_t P58_4_FUNC_06004760      = 0x06004760u; ///< Init sub-helper (`0x0600447C`).
inline constexpr uint32_t P58_4_FUNC_060049B8      = 0x060049B8u; ///< Init sub-helper (`0x0600447C`).
inline constexpr uint32_t P58_4_FUNC_06004AF0      = 0x06004AF0u; ///< Init sub-helper (`0x0600447C`).
inline constexpr uint32_t P58_4_FUNC_06004B1C      = 0x06004B1Cu; ///< IRQ handler 64 (`0x0600447C`).
inline constexpr uint32_t P58_4_FUNC_06004BCA      = 0x06004BCAu; ///< IRQ handler 65 (`0x0600447C`).
inline constexpr uint32_t P58_4_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P58_4_FUNC_0600A0C8      = 0x0600A0C8u; ///< VBlank counter poll (`0x0600447C`).
inline constexpr uint32_t P58_4_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P58_4_FUNC_0600E380      = 0x0600E380u; ///< State transition helper.
inline constexpr uint32_t P58_4_FUNC_0600E384      = 0x0600E384u; ///< State callback step.
inline constexpr uint32_t P58_4_FUNC_060171D4      = 0x060171D4u; ///< Sound/SE trigger helper.
inline constexpr uint32_t P58_4_FUNC_0601723E      = 0x0601723Eu; ///< Audio/SE helper.
inline constexpr uint32_t P58_4_FUNC_060180B8      = 0x060180B8u; ///< Flag/state update.
inline constexpr uint32_t P58_4_FUNC_06019344      = 0x06019344u; ///< Actor spawn helper.
inline constexpr uint32_t P58_4_FUNC_060193A6      = 0x060193A6u; ///< Target check (`0x06031444`).
inline constexpr uint32_t P58_4_FUNC_0601985E      = 0x0601985Eu; ///< Collision/bounds check.
inline constexpr uint32_t P58_4_FUNC_06019AB0      = 0x06019AB0u; ///< Sprite/draw submit.
inline constexpr uint32_t P58_4_FUNC_0601A920      = 0x0601A920u; ///< Actor cleanup/flash.
inline constexpr uint32_t P58_4_FUNC_0601AA98      = 0x0601AA98u; ///< Distance/range check.
inline constexpr uint32_t P58_4_FUNC_0601B1E8      = 0x0601B1E8u; ///< Sight/range check.
inline constexpr uint32_t P58_4_FUNC_0601BB50      = 0x0601BB50u; ///< Cone/angle check.
inline constexpr uint32_t P58_4_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P58_4_FUNC_06030BD8      = 0x06030BD8u; ///< Sub-tick (`0x06031444`).
inline constexpr uint32_t P58_4_FUNC_06030DDA      = 0x06030DDAu; ///< Target check (`0x06030D58`).
inline constexpr uint32_t P58_4_FUNC_06030E32      = 0x06030E32u; ///< Action check (`0x06030D58`).
inline constexpr uint32_t P58_4_FUNC_06043D60      = 0x06043D60u; ///< Sub-tick (`0x06043E5C`).
inline constexpr uint32_t P58_4_FUNC_0604D2BE      = 0x0604D2BEu; ///< Sub-tick (`0x0604D1AC`).
inline constexpr uint32_t P58_4_FUNC_0604D6BA      = 0x0604D6BAu; ///< Sub-tick (`0x0604D1AC`).
inline constexpr uint32_t P58_4_FUNC_06061304      = 0x06061304u; ///< Callback (`0x06061DC8`).
inline constexpr uint32_t P58_4_FUNC_0606137A      = 0x0606137Au; ///< Sub-tick (`0x06061DC8`).
inline constexpr uint32_t P58_4_FUNC_06061A5A      = 0x06061A5Au; ///< Tail (`0x06061DC8`).
inline constexpr uint32_t P58_4_FUNC_06062B08      = 0x06062B08u; ///< Tail (`0x06061DC8`).
inline constexpr uint32_t P58_4_FUNC_06062B32      = 0x06062B32u; ///< Sub-tick (`0x06061DC8`).
inline constexpr uint32_t P58_4_FUNC_06063672      = 0x06063672u; ///< Loop step (`0x06061DC8`).
inline constexpr uint32_t P58_4_FUNC_0606DD04      = 0x0606DD04u; ///< Tile/sprite lookup (`0x0604CD50`).
inline constexpr uint32_t P58_4_FUNC_06073970      = 0x06073970u; ///< INT/SCU vector register.
inline constexpr uint32_t P58_4_FUNC_0607744C      = 0x0607744Cu; ///< System init (`0x0600447C`).
inline constexpr uint32_t P58_4_FUNC_06077534      = 0x06077534u; ///< System init (`0x0600447C`).
inline constexpr uint32_t P58_4_FUNC_06077948      = 0x06077948u; ///< Fixed-point sin (`0x0604B4E4`).
inline constexpr uint32_t P58_4_FUNC_06077988      = 0x06077988u; ///< Fixed-point cos (`0x0604B4E4`).
inline constexpr uint32_t P58_4_FUNC_06077F1C      = 0x06077F1Cu; ///< System init (`0x0600447C`).

inline constexpr uint32_t P58_4_TBL_060856EC       = 0x060856ECu; ///< State table (`0x06031444`).
inline constexpr uint32_t P58_4_TBL_06085DD4       = 0x06085DD4u; ///< State table (`0x0604D1AC`).
inline constexpr uint32_t P58_4_TBL_06085F40       = 0x06085F40u; ///< State table (`0x0605A770`).
inline constexpr uint32_t P58_4_TBL_060862B8       = 0x060862B8u; ///< State table (`0x06066D16`).
inline constexpr uint32_t P58_4_PTR_0608893C       = 0x0608893Cu; ///< Save slot buf 0 (`0x002E9C54`).
inline constexpr uint32_t P58_4_PTR_06088B0A       = 0x06088B0Au; ///< Frame parity word (`0x06066D16`).
inline constexpr uint32_t P58_4_PTR_060931E8       = 0x060931E8u; ///< System state (`0x0600447C`).
inline constexpr uint32_t P58_4_PTR_06096510       = 0x06096510u; ///< System ptr (`0x0600447C`).
inline constexpr uint32_t P58_4_PTR_0609651E       = 0x0609651Eu; ///< System word (`0x0600447C`).
inline constexpr uint32_t P58_4_PTR_06096520       = 0x06096520u; ///< System byte (`0x0600447C`).
inline constexpr uint32_t P58_4_PTR_06096A60       = 0x06096A60u; ///< Camera X word (`0x0604CD50`).
inline constexpr uint32_t P58_4_PTR_06096A64       = 0x06096A64u; ///< Camera Y word (`0x0604CD50`).
inline constexpr uint32_t P58_4_PTR_06096A70       = 0x06096A70u; ///< System buf (`0x0600447C`).

/// @brief Scale `v` by `3 * 8` and arithmetic-shift right by `4` (`0x0604B4E4`).
constexpr int32_t p58_4_scale3_asr4(uint32_t v) noexcept {
    return static_cast<int32_t>((v * 3u) << 3) >> 4;
}

/// @brief Scale `v` by `5 * 4` and arithmetic-shift right by `4` (`0x0604B4E4`).
constexpr int32_t p58_4_scale5_asr4(uint32_t v) noexcept {
    return static_cast<int32_t>((v * 5u) << 2) >> 4;
}

/// @brief Wrap fixed-point angle into `[-0x00B40000, +0x00B40000)` (`0x0604B4E4`).
constexpr uint32_t p58_4_wrap_angle(uint32_t angle, uint32_t delta) noexcept {
    constexpr uint32_t kHalfTurn = 0x00B40000u;
    constexpr uint32_t kFullTurn = 0x01680000u;
    uint32_t sum = angle + kHalfTurn + delta;
    if (static_cast<int32_t>(sum) < 0) {
        sum += kFullTurn;
    }
    return sum - kHalfTurn;
}

/// @brief Compute Z-step threshold `0x4700 + (param << 10)` (`0x0604D1AC`).
constexpr uint32_t p58_4_threshold_step(uint8_t param) noexcept {
    return 0x4700u + (static_cast<uint32_t>(param) << 10);
}

} // namespace thor::game

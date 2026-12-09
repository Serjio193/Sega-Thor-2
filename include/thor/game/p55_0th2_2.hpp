#pragma once
/**
 * @file p55_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P55 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06011334`, `0x0601DA98`, `0x06025808`, `0x0603F548`, `0x06040CBC`,
 * `0x06040F08`, `0x0604172E`, `0x060477FC`, `0x0605D38A`, `0x06063672`,
 * `0x06081614`, `0x06081B24`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P55_2_OFF_OBJ_WORD02     = 0x02u;       ///< 16-bit flags (`+2`).
inline constexpr uint32_t P55_2_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P55_2_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P55_2_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P55_2_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P55_2_OFF_OBJ_WORD18     = 0x18u;       ///< 16-bit field (`+24`).
inline constexpr uint32_t P55_2_OFF_OBJ_WORD2A     = 0x2Au;       ///< 16-bit field (`+42`).
inline constexpr uint32_t P55_2_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P55_2_OFF_OBJ_ACC_X      = 0x38u;       ///< 32-bit accum X (`+56`).
inline constexpr uint32_t P55_2_OFF_OBJ_ACC_Y      = 0x3Cu;       ///< 32-bit accum Y (`+60`).
inline constexpr uint32_t P55_2_OFF_OBJ_DX         = 0x40u;       ///< 32-bit delta X (`+64`).
inline constexpr uint32_t P55_2_OFF_OBJ_DY         = 0x44u;       ///< 32-bit delta Y (`+68`).
inline constexpr uint32_t P55_2_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit anim (`+76`).
inline constexpr uint32_t P55_2_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit scale (`+90`).
inline constexpr uint32_t P55_2_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit dir (`+92`).
inline constexpr uint32_t P55_2_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit field (`+114`).
inline constexpr uint32_t P55_2_OFF_OBJ_WORD78     = 0x78u;       ///< 16-bit field (`+120`).
inline constexpr uint32_t P55_2_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P55_2_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P55_2_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P55_2_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P55_2_FUNC_06004076      = 0x06004076u; ///< Fixed-point mul.
inline constexpr uint32_t P55_2_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P55_2_FUNC_0600B70C      = 0x0600B70Cu; ///< Fade/palette helper.
inline constexpr uint32_t P55_2_FUNC_0600C380      = 0x0600C380u; ///< Fade status check.
inline constexpr uint32_t P55_2_FUNC_0600C592      = 0x0600C592u; ///< Window setup.
inline constexpr uint32_t P55_2_FUNC_0600C684      = 0x0600C684u; ///< Palette/VDP setup.
inline constexpr uint32_t P55_2_FUNC_0600C97E      = 0x0600C97Eu; ///< VDP/sprite clear.
inline constexpr uint32_t P55_2_FUNC_0600DEDC      = 0x0600DEDCu; ///< Tail helper (`0x06040CBC`).
inline constexpr uint32_t P55_2_FUNC_0600E380      = 0x0600E380u; ///< State transition helper.
inline constexpr uint32_t P55_2_FUNC_0600E384      = 0x0600E384u; ///< Tail step (`0x0603F548`).
inline constexpr uint32_t P55_2_FUNC_06012D90      = 0x06012D90u; ///< Sub-tick (`0x06011334`).
inline constexpr uint32_t P55_2_FUNC_06012F3A      = 0x06012F3Au; ///< Clamped add (`0x06011334`).
inline constexpr uint32_t P55_2_FUNC_06018460      = 0x06018460u; ///< Sub-tick (`0x06025808`).
inline constexpr uint32_t P55_2_FUNC_06018AE0      = 0x06018AE0u; ///< Sub-tick (`0x0605D38A`).
inline constexpr uint32_t P55_2_FUNC_0601A7C0      = 0x0601A7C0u; ///< Tail (`0x06040F08`).
inline constexpr uint32_t P55_2_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P55_2_FUNC_0601CE06      = 0x0601CE06u; ///< Sub-tick (`0x06040CBC`/`F08`).
inline constexpr uint32_t P55_2_FUNC_0601CE86      = 0x0601CE86u; ///< Tail (`0x06040F08`).
inline constexpr uint32_t P55_2_FUNC_0601CF98      = 0x0601CF98u; ///< Tick (`0x06040F08`).
inline constexpr uint32_t P55_2_FUNC_060240BC      = 0x060240BCu; ///< Tail (`0x06025808`).
inline constexpr uint32_t P55_2_FUNC_06024546      = 0x06024546u; ///< Tail (`0x06025808`).
inline constexpr uint32_t P55_2_FUNC_0603EB1C      = 0x0603EB1Cu; ///< Callback (`0x0603F548`).
inline constexpr uint32_t P55_2_FUNC_0603EB7C      = 0x0603EB7Cu; ///< Sub-tick (`0x0603F548`).
inline constexpr uint32_t P55_2_FUNC_0603EE0A      = 0x0603EE0Au; ///< Sub-tick (`0x0603F548`).
inline constexpr uint32_t P55_2_FUNC_0604171A      = 0x0604171Au; ///< Sub-tick (`0x0604172E`).
inline constexpr uint32_t P55_2_FUNC_06063598      = 0x06063598u; ///< Spawn helper (`0x06063672`).
inline constexpr uint32_t P55_2_FUNC_0606DD04      = 0x0606DD04u; ///< Div helper (`0x060477FC`).
inline constexpr uint32_t P55_2_FUNC_06077948      = 0x06077948u; ///< Sin lookup (`0x0605D38A`).
inline constexpr uint32_t P55_2_FUNC_06077988      = 0x06077988u; ///< Cos lookup (`0x0605D38A`).
inline constexpr uint32_t P55_2_FUNC_06081898      = 0x06081898u; ///< CDC init (`0x06081614`).
inline constexpr uint32_t P55_2_FUNC_060818AE      = 0x060818AEu; ///< CDC cmd (`0x06081614`).
inline constexpr uint32_t P55_2_FUNC_06081998      = 0x06081998u; ///< GFS init A (`0x06081B24`).
inline constexpr uint32_t P55_2_FUNC_060819E0      = 0x060819E0u; ///< GFS init B (`0x06081B24`).
inline constexpr uint32_t P55_2_FUNC_06081AD4      = 0x06081AD4u; ///< GFS init C (`0x06081B24`).
inline constexpr uint32_t P55_2_FUNC_06081AE6      = 0x06081AE6u; ///< GFS lock (`0x06081B24`).

inline constexpr uint32_t P55_2_TBL_060859F0       = 0x060859F0u; ///< State table (`0x0603F548`).
inline constexpr uint32_t P55_2_TBL_06085A3C       = 0x06085A3Cu; ///< State table (`0x06040CBC`).
inline constexpr uint32_t P55_2_TBL_06086130       = 0x06086130u; ///< State table (`0x06063672`).
inline constexpr uint32_t P55_2_TBL_060861D4       = 0x060861D4u; ///< Spawn table (`0x06063672`).
inline constexpr uint32_t P55_2_PTR_06088678       = 0x06088678u; ///< GFS root ptr.
inline constexpr uint32_t P55_2_PTR_0608867C       = 0x0608867Cu; ///< GFS max open * 4.
inline constexpr uint32_t P55_2_ADDR_06088B0E      = 0x06088B0Eu; ///< Global state byte.
inline constexpr uint32_t P55_2_PTR_06094F48       = 0x06094F48u; ///< Global struct ptr.
inline constexpr uint32_t P55_2_ADDR_06096A46      = 0x06096A46u; ///< Menu flag byte.

/// @brief Compute `(val * 50) >> 4` (arithmetic) for `0x0605D38A` X vel.
constexpr int32_t p55_2_scale_50_asr4(int32_t val) noexcept {
    return (val * 50) >> 4;
}

/// @brief Compute `(val * 43) >> 4` (arithmetic) for `0x0605D38A` Y vel.
constexpr int32_t p55_2_scale_43_asr4(int32_t val) noexcept {
    return (val * 43) >> 4;
}

} // namespace thor::game

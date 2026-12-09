#pragma once
/**
 * @file p54_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P54 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060402D4`, `0x06042A38`, `0x06048B3E`, `0x0604B044`, `0x0604F85E`,
 * `0x06051888`, `0x06052914`, `0x0605A50A`, `0x0605FC08`, `0x06062472`,
 * `0x06080E90`, `0x06081262`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P54_1_OFF_OBJ_WORD02     = 0x02u;       ///< 16-bit flags (`+2`).
inline constexpr uint32_t P54_1_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P54_1_OFF_OBJ_BYTE6      = 0x06u;       ///< 8-bit flags (`+6`).
inline constexpr uint32_t P54_1_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P54_1_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P54_1_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P54_1_OFF_OBJ_ACC_Z      = 0x34u;       ///< 32-bit Z accum (`+52`).
inline constexpr uint32_t P54_1_OFF_OBJ_POS32_X    = 0x38u;       ///< 32-bit X pos (`+56`).
inline constexpr uint32_t P54_1_OFF_OBJ_POS32_Y    = 0x3Cu;       ///< 32-bit Y pos (`+60`).
inline constexpr uint32_t P54_1_OFF_OBJ_VEL32_X    = 0x40u;       ///< 32-bit X vel (`+64`).
inline constexpr uint32_t P54_1_OFF_OBJ_VEL32_Y    = 0x44u;       ///< 32-bit Y vel (`+68`).
inline constexpr uint32_t P54_1_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit state (`+76`).
inline constexpr uint32_t P54_1_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit field (`+82`).
inline constexpr uint32_t P54_1_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit dir (`+92`).
inline constexpr uint32_t P54_1_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit field (`+114`).
inline constexpr uint32_t P54_1_OFF_OBJ_WORD74     = 0x74u;       ///< 16-bit field (`+116`).
inline constexpr uint32_t P54_1_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P54_1_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P54_1_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).
inline constexpr uint32_t P54_1_OFF_OBJ_BYTE_DF    = 0xDFu;       ///< 8-bit flag (`+223`).
inline constexpr uint32_t P54_1_OBJ_STRIDE         = 0x114u;      ///< Actor struct stride (`276` bytes).

// --- Target function & global addresses ---
inline constexpr uint32_t P54_1_FUNC_002E4D34      = 0x002E4D34u; ///< TH2_LOW reset (`0x0604B044`).
inline constexpr uint32_t P54_1_FUNC_06004076      = 0x06004076u; ///< Mul/scale (`0x0604F85E`).
inline constexpr uint32_t P54_1_FUNC_0600504C      = 0x0600504Cu; ///< Fade/gfx (`0x0604B044`).
inline constexpr uint32_t P54_1_FUNC_060078F4      = 0x060078F4u; ///< Helper (`0x0604F85E`).
inline constexpr uint32_t P54_1_FUNC_0600A3FA      = 0x0600A3FAu; ///< Audio/sys (`0x0604B044`).
inline constexpr uint32_t P54_1_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P54_1_FUNC_06013924      = 0x06013924u; ///< Effect helper.
inline constexpr uint32_t P54_1_FUNC_06014A74      = 0x06014A74u; ///< Reset helper (`0x0604B044`).
inline constexpr uint32_t P54_1_FUNC_06014BDC      = 0x06014BDCu; ///< Tail target (`0x0605FC08`).
inline constexpr uint32_t P54_1_FUNC_060182CA      = 0x060182CAu; ///< Flag check (`0x0605A50A`).
inline constexpr uint32_t P54_1_FUNC_0601A7C0      = 0x0601A7C0u; ///< Motion helper.
inline constexpr uint32_t P54_1_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle-to-dir8.
inline constexpr uint32_t P54_1_FUNC_0601B23A      = 0x0601B23Au; ///< Dir helper (`0x06042A38`).
inline constexpr uint32_t P54_1_FUNC_0601B488      = 0x0601B488u; ///< Actor-to-actor angle.
inline constexpr uint32_t P54_1_FUNC_0601B792      = 0x0601B792u; ///< Pos query (`0x0605A50A`).
inline constexpr uint32_t P54_1_FUNC_0601BCE4      = 0x0601BCE4u; ///< Target lookup.
inline constexpr uint32_t P54_1_FUNC_0601BE92      = 0x0601BE92u; ///< Ground height (`0x0605A50A`).
inline constexpr uint32_t P54_1_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P54_1_FUNC_0601CE06      = 0x0601CE06u; ///< Setup (`0x060402D4`).
inline constexpr uint32_t P54_1_FUNC_0601CE86      = 0x0601CE86u; ///< Tail target (`0x060402D4`).
inline constexpr uint32_t P54_1_FUNC_0601CF98      = 0x0601CF98u; ///< Tick helper (`0x060402D4`).
inline constexpr uint32_t P54_1_FUNC_06042506      = 0x06042506u; ///< Range check (`0x06042A38`).
inline constexpr uint32_t P54_1_FUNC_0606196A      = 0x0606196Au; ///< Tick helper (`0x06062472`).
inline constexpr uint32_t P54_1_FUNC_06062B08      = 0x06062B08u; ///< Init helper (`0x06062472`).
inline constexpr uint32_t P54_1_FUNC_06062B32      = 0x06062B32u; ///< Sub-tick (`0x06062472`).
inline constexpr uint32_t P54_1_FUNC_0606BEAC      = 0x0606BEACu; ///< Distance helper (`0x06048B3E`).
inline constexpr uint32_t P54_1_FUNC_06077FAC      = 0x06077FACu; ///< Read words (`0x06081262`).
inline constexpr uint32_t P54_1_FUNC_06078498      = 0x06078498u; ///< Close stream (`0x0604B044`).
inline constexpr uint32_t P54_1_FUNC_06080D7C      = 0x06080D7Cu; ///< CDC exchange (`0x06080E90`).
inline constexpr uint32_t P54_1_FUNC_06081898      = 0x06081898u; ///< Packet init.
inline constexpr uint32_t P54_1_FUNC_060818AA      = 0x060818AAu; ///< Packet exchange.

inline constexpr uint32_t P54_1_PTR_06085A70       = 0x06085A70u; ///< State table (`0x06042A38`).
inline constexpr uint32_t P54_1_PTR_06085E34       = 0x06085E34u; ///< State table (`0x06051888`).
inline constexpr uint32_t P54_1_PTR_06088B07       = 0x06088B07u; ///< Reset flag (`0x0604B044`).
inline constexpr uint32_t P54_1_PTR_06088D14       = 0x06088D14u; ///< Actor pool base.
inline constexpr uint32_t P54_1_PTR_060917B6       = 0x060917B6u; ///< Lock byte (`0x0604B044`).
inline constexpr uint32_t P54_1_PTR_06096A5C       = 0x06096A5Cu; ///< Global flag word.
inline constexpr uint32_t P54_1_PTR_0609BA94       = 0x0609BA94u; ///< Stream handle 1.
inline constexpr uint32_t P54_1_PTR_0609BA98       = 0x0609BA98u; ///< Stream handle 2.

/// @brief Check if distance `d` is within close-range threshold `< 112` (`0x06048B3E`).
constexpr bool p54_1_is_close_range(int32_t d) noexcept {
    return d < 112;
}

/// @brief Mask upper 24 bits of CDC response word (`0x06080E90` / `0x06081262`).
constexpr uint32_t p54_1_mask24(uint32_t v) noexcept {
    return v & 0x00FFFFFFu;
}

} // namespace thor::game

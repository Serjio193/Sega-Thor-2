#pragma once
/**
 * @file p54_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P54 Packet-2 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06010B14`, `0x0601E5C4`, `0x0603B0D4`, `0x0603C85C`, `0x0604D6BA`,
 * `0x06063874`, `0x06067018`, `0x060679B0`, `0x06068784`, `0x060692CC`,
 * `0x0606AB5A`, `0x06078AB0`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine addresses ---
inline constexpr uint32_t P54_2_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P54_2_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P54_2_OFF_OBJ_WORD0C     = 0x0Cu;       ///< 16-bit Z/height (`+12`).
inline constexpr uint32_t P54_2_OFF_OBJ_POS32_X    = 0x38u;       ///< 32-bit X pos (`+56`).
inline constexpr uint32_t P54_2_OFF_OBJ_POS32_Y    = 0x3Cu;       ///< 32-bit Y pos (`+60`).
inline constexpr uint32_t P54_2_OFF_OBJ_VEL32_X    = 0x40u;       ///< 32-bit X vel (`+64`).
inline constexpr uint32_t P54_2_OFF_OBJ_VEL32_Y    = 0x44u;       ///< 32-bit Y vel (`+68`).
inline constexpr uint32_t P54_2_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit state (`+76`).
inline constexpr uint32_t P54_2_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P54_2_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit speed (`+90`).
inline constexpr uint32_t P54_2_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< 8-bit dir (`+92`).
inline constexpr uint32_t P54_2_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit field (`+95`).
inline constexpr uint32_t P54_2_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P54_2_OFF_OBJ_BYTE62     = 0x62u;       ///< Signed 8-bit countdown (`+98`).
inline constexpr uint32_t P54_2_OFF_OBJ_BYTE64     = 0x64u;       ///< 8-bit flags (`+100`).
inline constexpr uint32_t P54_2_OFF_OBJ_BYTE65     = 0x65u;       ///< 8-bit direction (`+101`).
inline constexpr uint32_t P54_2_OFF_OBJ_BYTE66     = 0x66u;       ///< Signed 8-bit trigger (`+102`).
inline constexpr uint32_t P54_2_OFF_OBJ_WORD6C     = 0x6Cu;       ///< 16-bit scale (`+108`).
inline constexpr uint32_t P54_2_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit field (`+114`).
inline constexpr uint32_t P54_2_OFF_OBJ_WORD74     = 0x74u;       ///< 16-bit field (`+116`).
inline constexpr uint32_t P54_2_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P54_2_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).
inline constexpr uint32_t P54_2_OFF_OBJ_BYTE_DF    = 0xDFu;       ///< 8-bit flag (`+223`).

// --- Target function & global addresses ---
inline constexpr uint32_t P54_2_FUNC_06004076      = 0x06004076u; ///< Mul/scale (`0x06010B14`).
inline constexpr uint32_t P54_2_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P54_2_FUNC_0600B204      = 0x0600B204u; ///< Anim helper (`0x06010B14`).
inline constexpr uint32_t P54_2_FUNC_0600B70C      = 0x0600B70Cu; ///< Tail target (`0x0601E5C4`).
inline constexpr uint32_t P54_2_FUNC_0600C380      = 0x0600C380u; ///< Check helper (`0x0601E5C4`).
inline constexpr uint32_t P54_2_FUNC_0600C684      = 0x0600C684u; ///< VDP/pal helper (`0x0601E5C4`).
inline constexpr uint32_t P54_2_FUNC_0600C8AE      = 0x0600C8AEu; ///< Tail target (`0x0601E5C4`).
inline constexpr uint32_t P54_2_FUNC_0600E380      = 0x0600E380u; ///< Motion helper.
inline constexpr uint32_t P54_2_FUNC_0600ED3C      = 0x0600ED3Cu; ///< Collision query (`0x0606AB5A`).
inline constexpr uint32_t P54_2_FUNC_0601290E      = 0x0601290Eu; ///< Dir vector (`0x06010B14`).
inline constexpr uint32_t P54_2_FUNC_06012E20      = 0x06012E20u; ///< Dir angle (`0x06010B14`).
inline constexpr uint32_t P54_2_FUNC_060180B8      = 0x060180B8u; ///< Actor setup.
inline constexpr uint32_t P54_2_FUNC_06018250      = 0x06018250u; ///< Flag check (`0x06068784`).
inline constexpr uint32_t P54_2_FUNC_06018CC0      = 0x06018CC0u; ///< Tail target (`0x0603B0D4`).
inline constexpr uint32_t P54_2_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle-to-dir8 (`0x06063874`).
inline constexpr uint32_t P54_2_FUNC_0601B488      = 0x0601B488u; ///< Angle helper (`0x06063874`).
inline constexpr uint32_t P54_2_FUNC_0601B6E2      = 0x0601B6E2u; ///< Vel helper (`0x06063874`).
inline constexpr uint32_t P54_2_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P54_2_FUNC_0601C090      = 0x0601C090u; ///< Helper (`0x0604D6BA`).
inline constexpr uint32_t P54_2_FUNC_06066C20      = 0x06066C20u; ///< Tick helper (`0x06067018`).
inline constexpr uint32_t P54_2_FUNC_0606885A      = 0x0606885Au; ///< Init helper (`0x06068784`).
inline constexpr uint32_t P54_2_FUNC_06078690      = 0x06078690u; ///< Stream info (`0x06078AB0`).
inline constexpr uint32_t P54_2_FUNC_0607907E      = 0x0607907Eu; ///< Set status (`0x06078AB0`).
inline constexpr uint32_t P54_2_FUNC_0607D816      = 0x0607D816u; ///< Stream size (`0x06078AB0`).

inline constexpr uint32_t P54_2_PTR_060862B8       = 0x060862B8u; ///< State table (`0x06067018`).
inline constexpr uint32_t P54_2_PTR_06086300       = 0x06086300u; ///< State table (`0x060679B0`).
inline constexpr uint32_t P54_2_PTR_060863A8       = 0x060863A8u; ///< State table (`0x06068784`).
inline constexpr uint32_t P54_2_PTR_06086440       = 0x06086440u; ///< State table (`0x0606AB5A`).
inline constexpr uint32_t P54_2_PTR_060889BE       = 0x060889BEu; ///< Global scale word (`0x0604D6BA`).
inline constexpr uint32_t P54_2_PTR_06088B0A       = 0x06088B0Au; ///< Frame tick flag (`0x0603B0D4`).

/// @brief Compute clamped scale level `[0..7]` for `0x0604D6BA`.
constexpr int32_t p54_2_clamp_level(int8_t base_a, int16_t global_w, int16_t word12) noexcept {
    const int32_t part1 = (static_cast<int32_t>(base_a) + static_cast<int32_t>(global_w)) >> 1;
    const int32_t part2 = (80 - static_cast<int32_t>(word12)) >> 6;
    const int32_t val = static_cast<int8_t>(part1 + part2);
    if (val > 7) return 7;
    if (val < 0) return 0;
    return val;
}

/// @brief Compute `0x0604D6BA` word `0x6C` from clamped level: `(level << 3) + 0x100`.
constexpr uint16_t p54_2_word6c_from_level(int32_t level) noexcept {
    return static_cast<uint16_t>((level << 3) + 0x100);
}

} // namespace thor::game

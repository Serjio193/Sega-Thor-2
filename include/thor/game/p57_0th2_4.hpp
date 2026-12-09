#pragma once
/**
 * @file p57_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P57 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0600D91E`, `0x0600DB7E`, `0x06011BBC`, `0x0602C320`, `0x06033F5A`,
 * `0x06034A18`, `0x060402DA`, `0x060529E0`, `0x0605FC64`, `0x06066CA4`,
 * `0x06066E7E`, `0x06067D32`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout & subroutine offsets ---
inline constexpr uint32_t P57_4_OFF_OBJ_WORD02     = 0x02u;       ///< 16-bit flags (`+2`).
inline constexpr uint32_t P57_4_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P57_4_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P57_4_OFF_OBJ_BYTE1E     = 0x1Eu;       ///< 8-bit trigger/step (`+30`).
inline constexpr uint32_t P57_4_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P57_4_OFF_OBJ_DWORD40    = 0x40u;       ///< 32-bit field (`+64`).
inline constexpr uint32_t P57_4_OFF_OBJ_DWORD44    = 0x44u;       ///< 32-bit field (`+68`).
inline constexpr uint32_t P57_4_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P57_4_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P57_4_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit state/type (`+82`).
inline constexpr uint32_t P57_4_OFF_OBJ_BYTE5C     = 0x5Cu;       ///< Signed 8-bit index (`+92`).
inline constexpr uint32_t P57_4_OFF_OBJ_BYTE5E     = 0x5Eu;       ///< 8-bit field (`+94`).
inline constexpr uint32_t P57_4_OFF_OBJ_BYTE5F     = 0x5Fu;       ///< 8-bit substate (`+95`).
inline constexpr uint32_t P57_4_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P57_4_OFF_OBJ_BYTE67     = 0x67u;       ///< 8-bit flag (`+103`).
inline constexpr uint32_t P57_4_OFF_OBJ_WORD72     = 0x72u;       ///< 16-bit field (`+114`).
inline constexpr uint32_t P57_4_OFF_OBJ_WORD7C     = 0x7Cu;       ///< 16-bit field (`+124`).
inline constexpr uint32_t P57_4_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state (`+126`).
inline constexpr uint32_t P57_4_OFF_OBJ_WORD80     = 0x80u;       ///< Signed 16-bit timer (`+128`).
inline constexpr uint32_t P57_4_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P57_4_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P57_4_FUNC_06004076      = 0x06004076u; ///< Fixed-point mul/div (`0x06034A18`).
inline constexpr uint32_t P57_4_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state init helper.
inline constexpr uint32_t P57_4_FUNC_0600D944      = 0x0600D944u; ///< Continuation (`0x0600D91E`).
inline constexpr uint32_t P57_4_FUNC_0600DA34      = 0x0600DA34u; ///< Continuation (`0x0600D91E`).
inline constexpr uint32_t P57_4_FUNC_0600DBA4      = 0x0600DBA4u; ///< Continuation (`0x0600DB7E`).
inline constexpr uint32_t P57_4_FUNC_0600DC94      = 0x0600DC94u; ///< Continuation (`0x0600DB7E`).
inline constexpr uint32_t P57_4_FUNC_0600E380      = 0x0600E380u; ///< State transition helper.
inline constexpr uint32_t P57_4_FUNC_0600ED3C      = 0x0600ED3Cu; ///< Spawn/alloc helper (`0x06066E7E`).
inline constexpr uint32_t P57_4_FUNC_06011C98      = 0x06011C98u; ///< Sub-helper (`0x06011BBC`).
inline constexpr uint32_t P57_4_FUNC_06012D90      = 0x06012D90u; ///< Tail step (`0x06011BBC`).
inline constexpr uint32_t P57_4_FUNC_06013924      = 0x06013924u; ///< State/damage helper.
inline constexpr uint32_t P57_4_FUNC_06017010      = 0x06017010u; ///< Sub-helper (`0x06066CA4`).
inline constexpr uint32_t P57_4_FUNC_060180C8      = 0x060180C8u; ///< Tail helper (`0x06066CA4`).
inline constexpr uint32_t P57_4_FUNC_06018998      = 0x06018998u; ///< Probe helper (`0x0602C320`).
inline constexpr uint32_t P57_4_FUNC_06018AE0      = 0x06018AE0u; ///< Tail helper (`0x0602C320`).
inline constexpr uint32_t P57_4_FUNC_06018BD4      = 0x06018BD4u; ///< Sub-helper (`0x0602C320`).
inline constexpr uint32_t P57_4_FUNC_0601A7C0      = 0x0601A7C0u; ///< Tail helper (`0x060402DA`).
inline constexpr uint32_t P57_4_FUNC_0601A94A      = 0x0601A94Au; ///< Sub-helper (`0x06066CA4`).
inline constexpr uint32_t P57_4_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P57_4_FUNC_0601CE06      = 0x0601CE06u; ///< Sub-helper (`0x060402DA`).
inline constexpr uint32_t P57_4_FUNC_0601CE86      = 0x0601CE86u; ///< Tail helper (`0x060402DA`).
inline constexpr uint32_t P57_4_FUNC_0601CF98      = 0x0601CF98u; ///< Sub-helper (`0x060402DA`).
inline constexpr uint32_t P57_4_FUNC_0602BE78      = 0x0602BE78u; ///< Tail helper (`0x0602C320`).
inline constexpr uint32_t P57_4_FUNC_060332C8      = 0x060332C8u; ///< Sub-tick (`0x06033F5A`).
inline constexpr uint32_t P57_4_FUNC_06033850      = 0x06033850u; ///< Tail helper (`0x06033F5A`).
inline constexpr uint32_t P57_4_FUNC_060341EC      = 0x060341ECu; ///< Sub-tick (`0x06034A18`).
inline constexpr uint32_t P57_4_FUNC_0603481E      = 0x0603481Eu; ///< Tail helper (`0x06034A18`).
inline constexpr uint32_t P57_4_FUNC_06054718      = 0x06054718u; ///< Sub-tick (`0x060529E0`).
inline constexpr uint32_t P57_4_FUNC_060611D6      = 0x060611D6u; ///< Tail helper (`0x0605FC64`).
inline constexpr uint32_t P57_4_FUNC_06066AF4      = 0x06066AF4u; ///< Tail helper (`0x06066CA4`).
inline constexpr uint32_t P57_4_FUNC_06066BA4      = 0x06066BA4u; ///< Sub-tick (`0x06066E7E`).
inline constexpr uint32_t P57_4_FUNC_06066F04      = 0x06066F04u; ///< Tail helper (`0x06066E7E`).
inline constexpr uint32_t P57_4_FUNC_06067C98      = 0x06067C98u; ///< Tail helper (`0x06067D32`).

inline constexpr uint32_t P57_4_TBL_0608255E       = 0x0608255Eu; ///< Offset table A (`0x06011BBC`).
inline constexpr uint32_t P57_4_TBL_06082566       = 0x06082566u; ///< Offset table B (`0x06011BBC`).
inline constexpr uint32_t P57_4_TBL_06085788       = 0x06085788u; ///< State table (`0x06034A18`).
inline constexpr uint32_t P57_4_TBL_06085EE0       = 0x06085EE0u; ///< Jump table (`0x060529E0`).
inline constexpr uint32_t P57_4_TBL_060862B8       = 0x060862B8u; ///< State table (`0x06066CA4`, `0x06066E7E`).
inline constexpr uint32_t P57_4_TBL_0608631C       = 0x0608631Cu; ///< State table (`0x06067D32`).
inline constexpr uint32_t P57_4_PTR_06088F3C       = 0x06088F3Cu; ///< Global struct ptr (`0x06011BBC`).

/// @brief Compute timer (`25 - 2 * param`) for `0x06033F5A`.
constexpr uint16_t p57_4_timer_25_sub_2x(uint8_t param) noexcept {
    return static_cast<uint16_t>(25 - (static_cast<int32_t>(param) << 1));
}

} // namespace thor::game

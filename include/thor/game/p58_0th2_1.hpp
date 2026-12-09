#pragma once
/**
 * @file p58_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P58 Packet-1 helpers and constants (11 wired / 12 total funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x002EBF4C`, `0x060045E8`, `0x060123D0`, `0x0603573A`, `0x06042DFA`,
 * `0x06048AD4`, `0x0604EC16`, `0x06058000`, `0x06058ECC`, `0x0605BAE2`, `0x0605CF30`.
 * Excluded (AOT fallback): `0x06053392` (disassembly truncated at literal pool `0x060533CC`).
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P58_1_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit flags (`+5`).
inline constexpr uint32_t P58_1_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P58_1_OFF_OBJ_FLAGS8     = 0x08u;       ///< 32-bit flags (`+8`).
inline constexpr uint32_t P58_1_OFF_OBJ_POS_X      = 0x10u;       ///< 16-bit X (`+16`).
inline constexpr uint32_t P58_1_OFF_OBJ_POS_Y      = 0x14u;       ///< 16-bit Y (`+20`).
inline constexpr uint32_t P58_1_OFF_OBJ_BYTE1E     = 0x1Eu;       ///< 8-bit field (`+30`).
inline constexpr uint32_t P58_1_OFF_OBJ_WORD26     = 0x26u;       ///< 16-bit field (`+38`).
inline constexpr uint32_t P58_1_OFF_OBJ_WORD28     = 0x28u;       ///< 16-bit field (`+40`).
inline constexpr uint32_t P58_1_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P58_1_OFF_OBJ_LONG40     = 0x40u;       ///< 32-bit field (`+64`).
inline constexpr uint32_t P58_1_OFF_OBJ_LONG44     = 0x44u;       ///< 32-bit field (`+68`).
inline constexpr uint32_t P58_1_OFF_OBJ_LONG48     = 0x48u;       ///< 32-bit field (`+72`).
inline constexpr uint32_t P58_1_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P58_1_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P58_1_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit state/type (`+82`).
inline constexpr uint32_t P58_1_OFF_OBJ_WORD58     = 0x58u;       ///< 16-bit field (`+88`).
inline constexpr uint32_t P58_1_OFF_OBJ_WORD5A     = 0x5Au;       ///< 16-bit field (`+90`).
inline constexpr uint32_t P58_1_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P58_1_OFF_OBJ_BYTE62     = 0x62u;       ///< 8-bit step (`+98`).
inline constexpr uint32_t P58_1_OFF_OBJ_BYTE66     = 0x66u;       ///< 8-bit flag (`+102`).
inline constexpr uint32_t P58_1_OFF_OBJ_WORD6E     = 0x6Eu;       ///< 16-bit field (`+110`).
inline constexpr uint32_t P58_1_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit field (`+126`).
inline constexpr uint32_t P58_1_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P58_1_OFF_OBJ_WORD8A     = 0x8Au;       ///< 16-bit field (`+138`).
inline constexpr uint32_t P58_1_OFF_OBJ_LONGB0     = 0xB0u;       ///< 32-bit field (`+176`).
inline constexpr uint32_t P58_1_OFF_OBJ_LONGB4     = 0xB4u;       ///< 32-bit field (`+180`).
inline constexpr uint32_t P58_1_OFF_OBJ_PTR_C0     = 0xC0u;       ///< 32-bit target ptr (`+192`).
inline constexpr uint32_t P58_1_OFF_OBJ_PTR_C4     = 0xC4u;       ///< 32-bit target ptr (`+196`).
inline constexpr uint32_t P58_1_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P58_1_FUNC_06004506      = 0x06004506u; ///< Sync helper (`0x060045E8`).
inline constexpr uint32_t P58_1_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper (`0x0604EC16`).
inline constexpr uint32_t P58_1_FUNC_0600E380      = 0x0600E380u; ///< State transition helper (`0x0605CF30`).
inline constexpr uint32_t P58_1_FUNC_06010260      = 0x06010260u; ///< Update helper (`0x060123D0`).
inline constexpr uint32_t P58_1_FUNC_06012D90      = 0x06012D90u; ///< Tail helper (`0x060123D0`).
inline constexpr uint32_t P58_1_FUNC_06013924      = 0x06013924u; ///< Spawn/effect helper (`0x0605BAE2`).
inline constexpr uint32_t P58_1_FUNC_06014BDC      = 0x06014BDCu; ///< Init helper (`0x0605BAE2`).
inline constexpr uint32_t P58_1_FUNC_060180B8      = 0x060180B8u; ///< Flag/state update (`0x002EBF4C`).
inline constexpr uint32_t P58_1_FUNC_06018F90      = 0x06018F90u; ///< Slot probe helper (`0x06048AD4`).
inline constexpr uint32_t P58_1_FUNC_06019344      = 0x06019344u; ///< Object alloc (`0x06058000`).
inline constexpr uint32_t P58_1_FUNC_06019386      = 0x06019386u; ///< Object link (`0x06058000`).
inline constexpr uint32_t P58_1_FUNC_06019492      = 0x06019492u; ///< Anim/type check (`0x06058ECC`).
inline constexpr uint32_t P58_1_FUNC_0601B44C      = 0x0601B44Cu; ///< Vector angle helper (`0x0604EC16`).
inline constexpr uint32_t P58_1_FUNC_0601B488      = 0x0601B488u; ///< Target angle helper (`0x0603573A`).
inline constexpr uint32_t P58_1_FUNC_0601BF98      = 0x0601BF98u; ///< State transition helper.
inline constexpr uint32_t P58_1_FUNC_060356B8      = 0x060356B8u; ///< Facing/velocity update (`0x0603573A`).
inline constexpr uint32_t P58_1_FUNC_06042506      = 0x06042506u; ///< Range/condition check (`0x06042DFA`).
inline constexpr uint32_t P58_1_FUNC_0605D4C8      = 0x0605D4C8u; ///< Tail helper (`0x0605CF30`).
inline constexpr uint32_t P58_1_FUNC_0607A8A8      = 0x0607A8A8u; ///< Sound/DMA transfer (`0x060045E8`).

inline constexpr uint32_t P58_1_TBL_06085A70       = 0x06085A70u; ///< State table (`0x06042DFA`).
inline constexpr uint32_t P58_1_TBL_06085F40       = 0x06085F40u; ///< State table (`0x06058ECC`).
inline constexpr uint32_t P58_1_ADDR_060864BB      = 0x060864BBu; ///< Sync state byte (`0x060045E8`).
inline constexpr uint32_t P58_1_ADDR_06088D14      = 0x06088D14u; ///< Effect descriptor (`0x0605BAE2`).
inline constexpr uint32_t P58_1_PTR_060917CC       = 0x060917CCu; ///< Active handle/ID (`0x06048AD4`).
inline constexpr uint32_t P58_1_PTR_060917DC       = 0x060917DCu; ///< Frame state ptr (`0x060045E8`).
inline constexpr uint32_t P58_1_PTR_060917E0       = 0x060917E0u; ///< Cached frame value (`0x060045E8`).
inline constexpr uint32_t P58_1_ADDR_06096521      = 0x06096521u; ///< VBlank/IRQ poll byte (`0x060045E8`).
inline constexpr uint32_t P58_1_ADDR_0609652C      = 0x0609652Cu; ///< Buffer arg (`0x060045E8`).

/// @brief Wrap an integer angle into `[-180, 180)` using a single +/-360 step (matches `0x0603573A`).
constexpr int32_t p58_1_wrap_angle_180(int32_t angle) noexcept {
    if (angle < -180) {
        return angle + 360;
    }
    if (angle >= 180) {
        return angle - 360;
    }
    return angle;
}

/// @brief Step `cur` halfway toward `target` modulo 360 in `[-180, 180)` (`0x0603573A`).
constexpr int16_t p58_1_step_angle_half(int16_t cur, int16_t target) noexcept {
    const int32_t diff = p58_1_wrap_angle_180(static_cast<int32_t>(target) - static_cast<int32_t>(cur));
    const int32_t next = p58_1_wrap_angle_180(static_cast<int32_t>(cur) + (diff >> 1));
    return static_cast<int16_t>(next);
}

} // namespace thor::game

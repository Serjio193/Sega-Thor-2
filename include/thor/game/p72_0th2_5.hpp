#pragma once
/**
 * @file p72_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P72 Packet-5 helpers and constants (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06049836`, `0x0603DF40`, `0x0606FBB6`, `0x06052FE6`, `0x0606846A`,
 * `0x060458F6`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object & sub-struct offsets ---
inline constexpr uint32_t P72_5_OFF_OBJ_WORD02     = 0x02u; ///< 16-bit field (`+2`).
inline constexpr uint32_t P72_5_OFF_OBJ_BYTE4      = 0x04u; ///< 8-bit flags (`+4`).
inline constexpr uint32_t P72_5_OFF_OBJ_BYTE5      = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P72_5_OFF_OBJ_BYTE6      = 0x06u; ///< 8-bit flags (`+6`).
inline constexpr uint32_t P72_5_OFF_OBJ_BYTE7      = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P72_5_OFF_OBJ_Z16        = 0x0Cu; ///< 16-bit Z pos (`+12`).
inline constexpr uint32_t P72_5_OFF_OBJ_X16        = 0x10u; ///< 16-bit X pos (`+16`).
inline constexpr uint32_t P72_5_OFF_OBJ_Y16        = 0x14u; ///< 16-bit Y pos (`+20`).
inline constexpr uint32_t P72_5_OFF_OBJ_Z_POS16    = 0x18u; ///< 16-bit Z/height (`+24`).
inline constexpr uint32_t P72_5_OFF_OBJ_BYTE30     = 0x1Eu; ///< 8-bit type/layer (`+30`).
inline constexpr uint32_t P72_5_OFF_OBJ_SCALE_X    = 0x26u; ///< 16-bit X scale (`+38`).
inline constexpr uint32_t P72_5_OFF_OBJ_SCALE_Y    = 0x28u; ///< 16-bit Y scale (`+40`).
inline constexpr uint32_t P72_5_OFF_OBJ_WORD2A     = 0x2Au; ///< 16-bit Z shadow (`+42`).
inline constexpr uint32_t P72_5_OFF_OBJ_VEL_Z      = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P72_5_OFF_OBJ_FIELD34    = 0x34u; ///< 32-bit field (`+52`).
inline constexpr uint32_t P72_5_OFF_OBJ_POS_X32    = 0x38u; ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P72_5_OFF_OBJ_POS_Y32    = 0x3Cu; ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P72_5_OFF_OBJ_VEL_X32    = 0x40u; ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P72_5_OFF_OBJ_VEL_Y32    = 0x44u; ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P72_5_OFF_OBJ_STATE76    = 0x4Cu; ///< 16-bit state (`+76`).
inline constexpr uint32_t P72_5_OFF_OBJ_WORD58     = 0x58u; ///< 16-bit scale param (`+88`).
inline constexpr uint32_t P72_5_OFF_OBJ_WORD5A     = 0x5Au; ///< 16-bit scale param (`+90`).
inline constexpr uint32_t P72_5_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P72_5_OFF_OBJ_BYTE5F     = 0x5Fu; ///< 8-bit field (`+95`).
inline constexpr uint32_t P72_5_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit level/step (`+97`).
inline constexpr uint32_t P72_5_OFF_OBJ_WORD6E     = 0x6Eu; ///< 16-bit field (`+110`).
inline constexpr uint32_t P72_5_OFF_OBJ_WORD70     = 0x70u; ///< 16-bit scale Z (`+112`).
inline constexpr uint32_t P72_5_OFF_OBJ_WORD72     = 0x72u; ///< 16-bit field (`+114`).
inline constexpr uint32_t P72_5_OFF_OBJ_WORD74     = 0x74u; ///< 16-bit field (`+116`).
inline constexpr uint32_t P72_5_OFF_OBJ_RING_IDX   = 0x76u; ///< 16-bit trail index (`+118`).
inline constexpr uint32_t P72_5_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit type/state (`+126`).
inline constexpr uint32_t P72_5_OFF_OBJ_WORD80     = 0x80u; ///< 16-bit timer (`+128`).
inline constexpr uint32_t P72_5_OFF_OBJ_FIELD_A4   = 0xA4u; ///< 32-bit field (`+164`).
inline constexpr uint32_t P72_5_OFF_OBJ_FIELD_A8   = 0xA8u; ///< 32-bit field (`+168`).
inline constexpr uint32_t P72_5_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P72_5_FUNC_0600406C      = 0x0600406Cu; ///< Scale/param lookup.
inline constexpr uint32_t P72_5_FUNC_06008228      = 0x06008228u; ///< Object register.
inline constexpr uint32_t P72_5_FUNC_06009F44      = 0x06009F44u; ///< RNG query.
inline constexpr uint32_t P72_5_FUNC_0600B1E6      = 0x0600B1E6u; ///< Init/clear helper.
inline constexpr uint32_t P72_5_FUNC_0600DEDC      = 0x0600DEDCu; ///< Ground/shadow setup.
inline constexpr uint32_t P72_5_FUNC_0600E1E4      = 0x0600E1E4u; ///< Floor height query.
inline constexpr uint32_t P72_5_FUNC_0600E380      = 0x0600E380u; ///< Step/collision query.
inline constexpr uint32_t P72_5_FUNC_060138AC      = 0x060138ACu; ///< Spawn finish helper.
inline constexpr uint32_t P72_5_FUNC_06013924      = 0x06013924u; ///< SFX/anim trigger.
inline constexpr uint32_t P72_5_FUNC_060146A0      = 0x060146A0u; ///< Object type init.
inline constexpr uint32_t P72_5_FUNC_060147D4      = 0x060147D4u; ///< Anim/sprite bind.
inline constexpr uint32_t P72_5_FUNC_060166A2      = 0x060166A2u; ///< Object sub-init.
inline constexpr uint32_t P72_5_FUNC_06016B70      = 0x06016B70u; ///< Palette/sprite init.
inline constexpr uint32_t P72_5_FUNC_06017010      = 0x06017010u; ///< Attr init.
inline constexpr uint32_t P72_5_FUNC_06019344      = 0x06019344u; ///< Object alloc.
inline constexpr uint32_t P72_5_FUNC_06019386      = 0x06019386u; ///< Pos copy helper.
inline constexpr uint32_t P72_5_FUNC_0601980E      = 0x0601980Eu; ///< Target step helper.
inline constexpr uint32_t P72_5_FUNC_0601ACF8      = 0x0601ACF8u; ///< Wall/direction check.
inline constexpr uint32_t P72_5_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle-to-dir8.
inline constexpr uint32_t P72_5_FUNC_0601BCE4      = 0x0601BCE4u; ///< Target ref query.
inline constexpr uint32_t P72_5_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P72_5_FUNC_0603C274      = 0x0603C274u; ///< Sub-action (`0x0603DF40`).
inline constexpr uint32_t P72_5_FUNC_0603D73E      = 0x0603D73Eu; ///< Sub-step (`0x0603DF40`).
inline constexpr uint32_t P72_5_FUNC_0603DEC4      = 0x0603DEC4u; ///< Sub-check (`0x0603DF40`).
inline constexpr uint32_t P72_5_FUNC_0603E06E      = 0x0603E06Eu; ///< Sub-velocity (`0x0603DF40`).
inline constexpr uint32_t P72_5_FUNC_0604569E      = 0x0604569Eu; ///< Sub-render (`0x060458F6`).
inline constexpr uint32_t P72_5_FUNC_06065610      = 0x06065610u; ///< Sub-draw (`0x0606846A`).
inline constexpr uint32_t P72_5_FUNC_0606859E      = 0x0606859Eu; ///< Sub-init (`0x0606846A`).
inline constexpr uint32_t P72_5_FUNC_0606FB46      = 0x0606FB46u; ///< Stream prep (`0x0606FBB6`).
inline constexpr uint32_t P72_5_FUNC_060712C6      = 0x060712C6u; ///< Stream read (`0x0606FBB6`).
inline constexpr uint32_t P72_5_FUNC_060719C4      = 0x060719C4u; ///< Stream decode (`0x0606FBB6`).
inline constexpr uint32_t P72_5_FUNC_06073124      = 0x06073124u; ///< Stream sync (`0x0606FBB6`).
inline constexpr uint32_t P72_5_FUNC_060731EE      = 0x060731EEu; ///< Stream copy (`0x0606FBB6`).
inline constexpr uint32_t P72_5_ADDR_002C2ED0      = 0x002C2ED0u; ///< Data table (`0x0606846A`).
inline constexpr uint32_t P72_5_ADDR_060859A0      = 0x060859A0u; ///< State table (`0x0603DF40`).
inline constexpr uint32_t P72_5_ADDR_06086348      = 0x06086348u; ///< Phase table (`0x0606846A`).
inline constexpr uint32_t P72_5_ADDR_06088B0A      = 0x06088B0Au; ///< Frame counter (`0x060458F6`).
inline constexpr uint32_t P72_5_ADDR_060B1C6C      = 0x060B1C6Cu; ///< Global tick (`0x0606FBB6`).

/// @brief Portable clamp step for `0x060458F6` velocity oscillation.
[[nodiscard]] inline int32_t p72_5_step_clamp_vel(int32_t cur, bool decel) {
    constexpr int32_t kStep = 0x0B00;
    constexpr int32_t kMax = 0xD000;
    if (!decel) {
        const int32_t next = cur + kStep;
        return (next > kMax) ? kMax : next;
    }
    const int32_t next = cur - kStep;
    return (next < -kMax) ? -kMax : next;
}

} // namespace thor::game

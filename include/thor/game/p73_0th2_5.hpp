#pragma once
/**
 * @file p73_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P73 Packet-5 helpers and constants (6 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06032214`, `0x06033004`, `0x06014810`, `0x0603D4E2`, `0x0600B4B0`,
 * `0x060525B8`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object & sub-struct offsets ---
inline constexpr uint32_t P73_5_OFF_OBJ_BYTE5      = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P73_5_OFF_OBJ_BYTE6      = 0x06u; ///< 8-bit flags (`+6`).
inline constexpr uint32_t P73_5_OFF_OBJ_BYTE7      = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P73_5_OFF_OBJ_FIELD12    = 0x0Cu; ///< 32-bit link/ref (`+12`).
inline constexpr uint32_t P73_5_OFF_OBJ_X16        = 0x10u; ///< 16-bit X pos (`+16`).
inline constexpr uint32_t P73_5_OFF_OBJ_Y16        = 0x14u; ///< 16-bit Y pos (`+20`).
inline constexpr uint32_t P73_5_OFF_OBJ_Z_POS16    = 0x18u; ///< 16-bit Z/height (`+24`).
inline constexpr uint32_t P73_5_OFF_OBJ_Z_LIM16    = 0x24u; ///< 16-bit Z offset (`+36`).
inline constexpr uint32_t P73_5_OFF_OBJ_SCALE_X    = 0x26u; ///< 16-bit X scale (`+38`).
inline constexpr uint32_t P73_5_OFF_OBJ_SCALE_Y    = 0x28u; ///< 16-bit Y scale (`+40`).
inline constexpr uint32_t P73_5_OFF_OBJ_VEL_Z      = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P73_5_OFF_OBJ_POS_X32    = 0x38u; ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P73_5_OFF_OBJ_POS_Y32    = 0x3Cu; ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P73_5_OFF_OBJ_VEL_X32    = 0x40u; ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P73_5_OFF_OBJ_VEL_Y32    = 0x44u; ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P73_5_OFF_OBJ_WORD58     = 0x58u; ///< 16-bit scale param (`+88`).
inline constexpr uint32_t P73_5_OFF_OBJ_WORD5A     = 0x5Au; ///< 16-bit scale param (`+90`).
inline constexpr uint32_t P73_5_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P73_5_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit level/step (`+97`).
inline constexpr uint32_t P73_5_OFF_OBJ_WORD72     = 0x72u; ///< 16-bit field (`+114`).
inline constexpr uint32_t P73_5_OFF_OBJ_WORD74     = 0x74u; ///< 16-bit field (`+116`).
inline constexpr uint32_t P73_5_OFF_OBJ_RING_IDX   = 0x76u; ///< 16-bit trail index (`+118`).
inline constexpr uint32_t P73_5_OFF_OBJ_WORD78     = 0x78u; ///< 16-bit field (`+120`).
inline constexpr uint32_t P73_5_OFF_OBJ_WORD7A     = 0x7Au; ///< 16-bit field (`+122`).
inline constexpr uint32_t P73_5_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit type/state (`+126`).
inline constexpr uint32_t P73_5_OFF_OBJ_WORD80     = 0x80u; ///< 16-bit timer (`+128`).
inline constexpr uint32_t P73_5_OFF_OBJ_FIELD_B4   = 0xB4u; ///< 32-bit callback (`+180`).
inline constexpr uint32_t P73_5_OFF_OBJ_FIELD_C8   = 0xC8u; ///< 32-bit field (`+200`).
inline constexpr uint32_t P73_5_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P73_5_FUNC_0600406C      = 0x0600406Cu; ///< Scale/param lookup.
inline constexpr uint32_t P73_5_FUNC_06004076      = 0x06004076u; ///< Fixed-point damp/scale.
inline constexpr uint32_t P73_5_FUNC_0600442E      = 0x0600442Eu; ///< Stage load helper 1.
inline constexpr uint32_t P73_5_FUNC_0600444E      = 0x0600444Eu; ///< Stage load helper 2.
inline constexpr uint32_t P73_5_FUNC_06004506      = 0x06004506u; ///< Stage fade/palette.
inline constexpr uint32_t P73_5_FUNC_06004F3C      = 0x06004F3Cu; ///< VDP/display setup 1.
inline constexpr uint32_t P73_5_FUNC_06004FAE      = 0x06004FAEu; ///< VDP/display setup 2.
inline constexpr uint32_t P73_5_FUNC_0600504C      = 0x0600504Cu; ///< VDP/display setup 3.
inline constexpr uint32_t P73_5_FUNC_06005164      = 0x06005164u; ///< Palette load.
inline constexpr uint32_t P73_5_FUNC_060051F6      = 0x060051F6u; ///< Screen/fade trigger.
inline constexpr uint32_t P73_5_FUNC_06007270      = 0x06007270u; ///< Entity/map clear.
inline constexpr uint32_t P73_5_FUNC_060085A8      = 0x060085A8u; ///< HUD/UI reset.
inline constexpr uint32_t P73_5_FUNC_06009F44      = 0x06009F44u; ///< RNG query.
inline constexpr uint32_t P73_5_FUNC_0600A17C      = 0x0600A17Cu; ///< CD file open/read.
inline constexpr uint32_t P73_5_FUNC_0600A1EC      = 0x0600A1ECu; ///< CD chunk read.
inline constexpr uint32_t P73_5_FUNC_0600A3FA      = 0x0600A3FAu; ///< Audio/CD sync.
inline constexpr uint32_t P73_5_FUNC_0600AE92      = 0x0600AE92u; ///< Stage init post.
inline constexpr uint32_t P73_5_FUNC_0600B084      = 0x0600B084u; ///< Stage table init.
inline constexpr uint32_t P73_5_FUNC_0600B1E6      = 0x0600B1E6u; ///< Init/clear helper.
inline constexpr uint32_t P73_5_FUNC_0600B668      = 0x0600B668u; ///< Stage ID normalize.
inline constexpr uint32_t P73_5_FUNC_0600DEDC      = 0x0600DEDCu; ///< Ground/shadow setup.
inline constexpr uint32_t P73_5_FUNC_0600E384      = 0x0600E384u; ///< Step/collision query 2.
inline constexpr uint32_t P73_5_FUNC_06014A34      = 0x06014A34u; ///< Sound/CD poll.
inline constexpr uint32_t P73_5_FUNC_06014ABC      = 0x06014ABCu; ///< BGM/track switch.
inline constexpr uint32_t P73_5_FUNC_06014C9E      = 0x06014C9Eu; ///< BGM fade/stop.
inline constexpr uint32_t P73_5_FUNC_0601522C      = 0x0601522Cu; ///< BGM keep/sync.
inline constexpr uint32_t P73_5_FUNC_060166A2      = 0x060166A2u; ///< Object sub-init.
inline constexpr uint32_t P73_5_FUNC_0601715E      = 0x0601715Eu; ///< Slot alloc.
inline constexpr uint32_t P73_5_FUNC_0601980E      = 0x0601980Eu; ///< Target step helper.
inline constexpr uint32_t P73_5_FUNC_0601B18C      = 0x0601B18Cu; ///< Angle-to-dir8.
inline constexpr uint32_t P73_5_FUNC_0601B1BA      = 0x0601B1BAu; ///< Dir8-to-angle.
inline constexpr uint32_t P73_5_FUNC_0601B23A      = 0x0601B23Au; ///< Facing dir8 helper.
inline constexpr uint32_t P73_5_FUNC_0601B274      = 0x0601B274u; ///< Angle wrap/add.
inline constexpr uint32_t P73_5_FUNC_0601B2E4      = 0x0601B2E4u; ///< Random angle.
inline constexpr uint32_t P73_5_FUNC_0601B348      = 0x0601B348u; ///< Dir8-to-angle.
inline constexpr uint32_t P73_5_FUNC_0601B44C      = 0x0601B44Cu; ///< Vector-to-angle.
inline constexpr uint32_t P73_5_FUNC_0601B6E2      = 0x0601B6E2u; ///< Polar vel calc.
inline constexpr uint32_t P73_5_FUNC_0601B6EC      = 0x0601B6ECu; ///< Polar vel setup.
inline constexpr uint32_t P73_5_FUNC_0601BF08      = 0x0601BF08u; ///< Hit/reaction helper.
inline constexpr uint32_t P73_5_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P73_5_FUNC_06031BB4      = 0x06031BB4u; ///< Motion/gravity step.
inline constexpr uint32_t P73_5_FUNC_060321D4      = 0x060321D4u; ///< Sub-cleanup (`0x06032214`).
inline constexpr uint32_t P73_5_FUNC_06033194      = 0x06033194u; ///< Callback (`0x06032214`).
inline constexpr uint32_t P73_5_FUNC_0603C274      = 0x0603C274u; ///< Sub-action (`0x0603D4E2`).
inline constexpr uint32_t P73_5_FUNC_060523AA      = 0x060523AAu; ///< Callback (`0x060525B8`).
inline constexpr uint32_t P73_5_FUNC_060523E6      = 0x060523E6u; ///< Sub-check (`0x060525B8`).
inline constexpr uint32_t P73_5_FUNC_0605251E      = 0x0605251Eu; ///< Sub-move (`0x060525B8`).
inline constexpr uint32_t P73_5_FUNC_06052888      = 0x06052888u; ///< Sub-probe (`0x060525B8`).
inline constexpr uint32_t P73_5_FUNC_0606520C      = 0x0606520Cu; ///< Stage post-load.
inline constexpr uint32_t P73_5_FUNC_0606DD04      = 0x0606DD04u; ///< Div helper.
inline constexpr uint32_t P73_5_FUNC_0606DF28      = 0x0606DF28u; ///< Memcpy (`r1=dst, r2=src, r0=len`).
inline constexpr uint32_t P73_5_FUNC_0607998C      = 0x0607998Cu; ///< SCSP driver init.
inline constexpr uint32_t P73_5_FUNC_06079AFA      = 0x06079AFAu; ///< SCSP bank upload.

/// @brief Portable `(v * 5) / 16` rounding toward zero (`0x0603D4E2`).
[[nodiscard]] inline int32_t p73_5_scale_5_16(int32_t v) {
    int32_t p = v * 5;
    if (p < 0) {
        p += 15;
    }
    return p >> 4;
}

} // namespace thor::game

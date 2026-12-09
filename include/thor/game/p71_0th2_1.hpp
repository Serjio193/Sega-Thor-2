#pragma once
/**
 * @file p71_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P71 Packet-1 helpers and constants (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x0602BFCC`, `0x06030F7A`, `0x060409F8`, `0x0604C21C`, `0x0605FAAC`,
 * `0x06079788`, `0x0607F9A0`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object & sub-struct offsets ---
inline constexpr uint32_t P71_1_OFF_OBJ_BYTE5      = 0x05u; ///< 8-bit flags (`+5`).
inline constexpr uint32_t P71_1_OFF_OBJ_FLAGS8     = 0x08u; ///< 32-bit flags (`+8`).
inline constexpr uint32_t P71_1_OFF_OBJ_Z16        = 0x0Cu; ///< 16-bit Z pos (`+12`).
inline constexpr uint32_t P71_1_OFF_OBJ_X16        = 0x10u; ///< 16-bit X pos (`+16`).
inline constexpr uint32_t P71_1_OFF_OBJ_Y16        = 0x14u; ///< 16-bit Y pos (`+20`).
inline constexpr uint32_t P71_1_OFF_OBJ_Z_POS16    = 0x18u; ///< 16-bit Z/height (`+24`).
inline constexpr uint32_t P71_1_OFF_OBJ_Z_LIM16    = 0x24u; ///< 16-bit Z threshold (`+36`).
inline constexpr uint32_t P71_1_OFF_OBJ_VEL_Z      = 0x30u; ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P71_1_OFF_OBJ_POS_X32    = 0x38u; ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P71_1_OFF_OBJ_POS_Y32    = 0x3Cu; ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P71_1_OFF_OBJ_VEL_X32    = 0x40u; ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P71_1_OFF_OBJ_VEL_Y32    = 0x44u; ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P71_1_OFF_OBJ_STATE76    = 0x4Cu; ///< 16-bit state (`+76`).
inline constexpr uint32_t P71_1_OFF_OBJ_WORD58     = 0x58u; ///< 16-bit field (`+88`).
inline constexpr uint32_t P71_1_OFF_OBJ_WORD5A     = 0x5Au; ///< 16-bit field (`+90`).
inline constexpr uint32_t P71_1_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P71_1_OFF_OBJ_RING_IDX   = 0x76u; ///< 16-bit trail ring index (`+118`).
inline constexpr uint32_t P71_1_OFF_OBJ_WORD7C     = 0x7Cu; ///< 16-bit field (`+124`).
inline constexpr uint32_t P71_1_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit type/state (`+126`).
inline constexpr uint32_t P71_1_OFF_OBJ_WORD80     = 0x80u; ///< 16-bit timer (`+128`).
inline constexpr uint32_t P71_1_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P71_1_FUNC_0600406C      = 0x0600406Cu; ///< Scale/param lookup.
inline constexpr uint32_t P71_1_FUNC_06009F44      = 0x06009F44u; ///< RNG query.
inline constexpr uint32_t P71_1_FUNC_0600E380      = 0x0600E380u; ///< Step/collision query.
inline constexpr uint32_t P71_1_FUNC_06013924      = 0x06013924u; ///< SFX/anim trigger.
inline constexpr uint32_t P71_1_FUNC_060166A2      = 0x060166A2u; ///< Object sub-init.
inline constexpr uint32_t P71_1_FUNC_060182CA      = 0x060182CAu; ///< Target flag query.
inline constexpr uint32_t P71_1_FUNC_06018326      = 0x06018326u; ///< Map/collision check.
inline constexpr uint32_t P71_1_FUNC_06018AFE      = 0x06018AFEu; ///< Hit/reaction query.
inline constexpr uint32_t P71_1_FUNC_06018F90      = 0x06018F90u; ///< Move/step query.
inline constexpr uint32_t P71_1_FUNC_060192C0      = 0x060192C0u; ///< Terrain Z query.
inline constexpr uint32_t P71_1_FUNC_06019344      = 0x06019344u; ///< Object alloc.
inline constexpr uint32_t P71_1_FUNC_06019A34      = 0x06019A34u; ///< Sprite/anim init.
inline constexpr uint32_t P71_1_FUNC_0601B1BA      = 0x0601B1BAu; ///< Dir/angle lookup.
inline constexpr uint32_t P71_1_FUNC_0601B6B4      = 0x0601B6B4u; ///< Bounds check.
inline constexpr uint32_t P71_1_FUNC_0601B792      = 0x0601B792u; ///< Polar offset calc.
inline constexpr uint32_t P71_1_FUNC_0601BE92      = 0x0601BE92u; ///< Floor height query.
inline constexpr uint32_t P71_1_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P71_1_FUNC_0602B678      = 0x0602B678u; ///< Sub-check 1 (`0x0602BFCC`).
inline constexpr uint32_t P71_1_FUNC_0602B6FE      = 0x0602B6FEu; ///< Sub-check 3 (`0x0602BFCC`).
inline constexpr uint32_t P71_1_FUNC_0602B75C      = 0x0602B75Cu; ///< Sub-check 2 (`0x0602BFCC`).
inline constexpr uint32_t P71_1_FUNC_0602B804      = 0x0602B804u; ///< Sub-check 6 (`0x0602BFCC`).
inline constexpr uint32_t P71_1_FUNC_0602BB40      = 0x0602BB40u; ///< Sub-check 4 (`0x0602BFCC`).
inline constexpr uint32_t P71_1_FUNC_0602BD24      = 0x0602BD24u; ///< Sub-check 5 (`0x0602BFCC`).
inline constexpr uint32_t P71_1_FUNC_0602BE78      = 0x0602BE78u; ///< Tail target (`0x0602BFCC`).
inline constexpr uint32_t P71_1_FUNC_06030DDA      = 0x06030DDAu; ///< Pre-check (`0x06030F7A`).
inline constexpr uint32_t P71_1_FUNC_0604C1E4      = 0x0604C1E4u; ///< Trail/cleanup (`0x0604C21C`).
inline constexpr uint32_t P71_1_FUNC_0606BEE8      = 0x0606BEE8u; ///< 2D distance (`0x06030F7A`).
inline constexpr uint32_t P71_1_FUNC_0606EE8C      = 0x0606EE8Cu; ///< Fallback transfer (`0x06079788`).
inline constexpr uint32_t P71_1_FUNC_06080654      = 0x06080654u; ///< Busy/ready poll (`0x0607F9A0`).
inline constexpr uint32_t P71_1_FUNC_060806FE      = 0x060806FEu; ///< Commit/flush (`0x0607F9A0`).
inline constexpr uint32_t P71_1_FUNC_060808A0      = 0x060808A0u; ///< DMA queue (`0x06079788`).
inline constexpr uint32_t P71_1_FUNC_06080900      = 0x06080900u; ///< DMA kick (`0x06079788`).
inline constexpr uint32_t P71_1_FUNC_060811B8      = 0x060811B8u; ///< Stream seek (`0x0607F9A0`).
inline constexpr uint32_t P71_1_FUNC_06081200      = 0x06081200u; ///< Stream range (`0x0607F9A0`).
inline constexpr uint32_t P71_1_FUNC_06081262      = 0x06081262u; ///< Stream read (`0x0607F9A0`).

inline constexpr uint32_t P71_1_TBL_06085A3C       = 0x06085A3Cu; ///< State table (`0x060409F8`).
inline constexpr uint32_t P71_1_ADDR_0608850C      = 0x0608850Cu; ///< DMA dst (`0x06079788`).
inline constexpr uint32_t P71_1_ADDR_06088510      = 0x06088510u; ///< DMA len (`0x06079788`).
inline constexpr uint32_t P71_1_ADDR_06088514      = 0x06088514u; ///< DMA active flag (`0x06079788`).
inline constexpr uint32_t P71_1_ADDR_06088515      = 0x06088515u; ///< DMA done flag (`0x06079788`).
inline constexpr uint32_t P71_1_ADDR_06088B0F      = 0x06088B0Fu; ///< Global byte (`0x0604C21C`).
inline constexpr uint32_t P71_1_ADDR_06088D14      = 0x06088D14u; ///< Global struct (`0x0605FAAC`).
inline constexpr uint32_t P71_1_ADDR_060917CC      = 0x060917CCu; ///< Global ptr (`0x0602BFCC`).

/// @brief Absolute difference of two signed 16-bit values (`0x06030F7A`).
constexpr int32_t p71_1_abs_diff_i16(int16_t a, int16_t b) noexcept {
    const int32_t va = a;
    const int32_t vb = b;
    return (va > vb) ? (va - vb) : (vb - va);
}

/// @brief True if address falls in Low WRAM (`0x00200000..0x002FFFFF` or `0x20200000..0x202FFFFF`).
constexpr bool p71_1_is_wram_l_addr(uint32_t addr) noexcept {
    return (addr >= 0x20200000u && addr < 0x20300000u) ||
           (addr >= 0x00200000u && addr < 0x00300000u);
}

/// @brief True if address falls in VDP1/VDP2 VRAM range (`0x05A00000..0x05FDFFFF` or `0x25A00000..0x25FDFFFF`).
constexpr bool p71_1_is_vram_addr(uint32_t addr) noexcept {
    return (addr >= 0x25A00000u && addr < 0x25FE0000u) ||
           (addr >= 0x05A00000u && addr < 0x05FE0000u);
}

} // namespace thor::game

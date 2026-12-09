#pragma once
/**
 * @file p64_0th2_5.hpp
 * @brief Portable C++20 recovery of Thor 2 P64 Packet-5 helpers and constants (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x06012AEC`, `0x060137D6`, `0x06027F24`, `0x06029BB8`, `0x0602FE78`,
 * `0x0605D9E4`, `0x06074BC4`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P64_5_OFF_OBJ_BYTE7      = 0x07u; ///< 8-bit flags (`+7`).
inline constexpr uint32_t P64_5_OFF_OBJ_POS_X      = 0x10u; ///< 16-bit X (`+16`).
inline constexpr uint32_t P64_5_OFF_OBJ_POS_Y      = 0x14u; ///< 16-bit Y (`+20`).
inline constexpr uint32_t P64_5_OFF_OBJ_POS_Z      = 0x18u; ///< 16-bit Z (`+24`).
inline constexpr uint32_t P64_5_OFF_OBJ_BYTE1E     = 0x1Eu; ///< 8-bit param (`+30`).
inline constexpr uint32_t P64_5_OFF_OBJ_WORD24     = 0x24u; ///< 16-bit Z offset (`+36`).
inline constexpr uint32_t P64_5_OFF_OBJ_WORD26     = 0x26u; ///< 16-bit half-width (`+38`).
inline constexpr uint32_t P64_5_OFF_OBJ_WORD28     = 0x28u; ///< 16-bit half-height (`+40`).
inline constexpr uint32_t P64_5_OFF_OBJ_POS_Y32    = 0x3Cu; ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P64_5_OFF_OBJ_VEL_X32    = 0x40u; ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P64_5_OFF_OBJ_VEL_Y32    = 0x44u; ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P64_5_OFF_OBJ_COL_48     = 0x48u; ///< 32-bit col field (`+72`).
inline constexpr uint32_t P64_5_OFF_OBJ_WORD4C     = 0x4Cu; ///< 16-bit field (`+76`).
inline constexpr uint32_t P64_5_OFF_OBJ_WORD58     = 0x58u; ///< 16-bit field (`+88`).
inline constexpr uint32_t P64_5_OFF_OBJ_WORD5A     = 0x5Au; ///< 16-bit field (`+90`).
inline constexpr uint32_t P64_5_OFF_OBJ_BYTE5C     = 0x5Cu; ///< 8-bit facing dir (`+92`).
inline constexpr uint32_t P64_5_OFF_OBJ_BYTE5E     = 0x5Eu; ///< 8-bit mask (`+94`).
inline constexpr uint32_t P64_5_OFF_OBJ_BYTE61     = 0x61u; ///< 8-bit param (`+97`).
inline constexpr uint32_t P64_5_OFF_OBJ_BYTE64     = 0x64u; ///< 8-bit status flags (`+100`).
inline constexpr uint32_t P64_5_OFF_OBJ_WORD6C     = 0x6Cu; ///< 16-bit param (`+108`).
inline constexpr uint32_t P64_5_OFF_OBJ_WORD6E     = 0x6Eu; ///< 16-bit defense (`+110`).
inline constexpr uint32_t P64_5_OFF_OBJ_WORD7E     = 0x7Eu; ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P64_5_OFF_OBJ_WORD80     = 0x80u; ///< 16-bit timer (`+128`).
inline constexpr uint32_t P64_5_OFF_SUBSTRUCT_D4   = 0xD4u; ///< Sub-struct offset (`+212`).

// --- Target function & global addresses ---
inline constexpr uint32_t P64_5_FUNC_0600406C      = 0x0600406Cu; ///< Lookup helper.
inline constexpr uint32_t P64_5_FUNC_06009F44      = 0x06009F44u; ///< PRNG helper.
inline constexpr uint32_t P64_5_FUNC_0600B1E6      = 0x0600B1E6u; ///< Sub-init (`0x06029BB8`).
inline constexpr uint32_t P64_5_FUNC_0600EC96      = 0x0600EC96u; ///< Effect spawn (`0x0605D9E4`).
inline constexpr uint32_t P64_5_FUNC_06013924      = 0x06013924u; ///< Sub-step (`0x0605D9E4`).
inline constexpr uint32_t P64_5_FUNC_0601813A      = 0x0601813Au; ///< Mode query (`0x060137D6`).
inline constexpr uint32_t P64_5_FUNC_060186F0      = 0x060186F0u; ///< Resource alloc (`0x06029BB8`).
inline constexpr uint32_t P64_5_FUNC_06018F5C      = 0x06018F5Cu; ///< Step helper (`0x0602FE78`).
inline constexpr uint32_t P64_5_FUNC_06019344      = 0x06019344u; ///< Object alloc.
inline constexpr uint32_t P64_5_FUNC_06019386      = 0x06019386u; ///< Link child (`0x06027F24`, `0x06029BB8`).
inline constexpr uint32_t P64_5_FUNC_0601980E      = 0x0601980Eu; ///< Move/step (`0x0602FE78`).
inline constexpr uint32_t P64_5_FUNC_06019A34      = 0x06019A34u; ///< Anim init (`0x06027F24`, `0x06029BB8`).
inline constexpr uint32_t P64_5_FUNC_0601B94C      = 0x0601B94Cu; ///< Bounds query (`0x0605D9E4`).
inline constexpr uint32_t P64_5_FUNC_0602436C      = 0x0602436Cu; ///< Callback ptr (`0x06027F24`).
inline constexpr uint32_t P64_5_FUNC_0602F804      = 0x0602F804u; ///< Sub-check (`0x0602FE78`).
inline constexpr uint32_t P64_5_FUNC_0602FB40      = 0x0602FB40u; ///< Sub-check (`0x0602FE78`).
inline constexpr uint32_t P64_5_FUNC_0602FD24      = 0x0602FD24u; ///< Sub-check (`0x0602FE78`).
inline constexpr uint32_t P64_5_FUNC_0606DDB8      = 0x0606DDB8u; ///< Size/align helper (`0x06074BC4`).
inline constexpr uint32_t P64_5_FUNC_06073284      = 0x06073284u; ///< Buffer query (`0x06074BC4`).
inline constexpr uint32_t P64_5_FUNC_0607337C      = 0x0607337Cu; ///< DMA/copy helper (`0x06074BC4`).

inline constexpr uint32_t P64_5_TBL_060852B0       = 0x060852B0u; ///< X vel table (`0x06029BB8`).
inline constexpr uint32_t P64_5_TBL_060852D0       = 0x060852D0u; ///< Y vel table (`0x06029BB8`).
inline constexpr uint32_t P64_5_TBL_060852F0       = 0x060852F0u; ///< Sub param table (`0x06029BB8`).
inline constexpr uint32_t P64_5_TBL_06085FB0       = 0x06085FB0u; ///< Effect ID table (`0x0605D9E4`).
inline constexpr uint32_t P64_5_ADDR_060886F0      = 0x060886F0u; ///< Global counter (`0x0605D9E4`).
inline constexpr uint32_t P64_5_ADDR_060886F2      = 0x060886F2u; ///< Global bitmask (`0x060137D6`).
inline constexpr uint32_t P64_5_ADDR_060886FC      = 0x060886FCu; ///< Byte array (`0x060137D6`).
inline constexpr uint32_t P64_5_ARR_06088D14       = 0x06088D14u; ///< Actor array (`0x060137D6`).
inline constexpr uint32_t P64_5_OBJ_06088F3C       = 0x06088F3Cu; ///< Target object (`0x0605D9E4`).
inline constexpr uint32_t P64_5_OBJ_06089164       = 0x06089164u; ///< Secondary object (`0x06027F24`).
inline constexpr uint32_t P64_5_ADDR_060917CC      = 0x060917CCu; ///< Global tile col (`0x0602FE78`).
inline constexpr uint32_t P64_5_CONST_002EF60A     = 0x002EF60Au; ///< Anim data addr.

/// @brief Compute `0x0100 + 36 * param` (`0x06029BB8`).
constexpr uint16_t p64_5_calc_anim_offset(uint8_t param) noexcept {
    return static_cast<uint16_t>(0x0100u + static_cast<uint32_t>(param) * 36u);
}

/// @brief Result of element/mask damage evaluation (`0x06012AEC`).
struct P64_5_ElementResult {
    uint32_t ret_val = 0u;      ///< Return value (`0` if blocked/absorbed, else remaining value).
    uint16_t out_code = 0u;     ///< Output code written to `*out_ptr`.
    uint8_t set_flags = 0u;     ///< Bits ORed into `obj + 0x64` (`2`, `4`, or `8`).
    bool write_out = false;     ///< Whether `*out_ptr` is written.
};

/// @brief Evaluate elemental/affinity mask against target mask (`0x06012AEC`).
constexpr P64_5_ElementResult p64_5_eval_element_mask(
    uint8_t atk_mask, uint8_t def_mask, uint32_t power, int16_t defense) noexcept {
    struct Entry {
        uint8_t atk_bit;
        uint8_t immune_bit;
        uint8_t weak_bit;
        uint16_t code;
    };
    constexpr Entry kTable[7] = {
        {0x01u, 0x01u, 0x00u, 2u},
        {0x02u, 0x02u, 0x04u, 3u},
        {0x04u, 0x04u, 0x02u, 4u},
        {0x08u, 0x08u, 0x10u, 5u},
        {0x10u, 0x10u, 0x08u, 6u},
        {0x20u, 0x20u, 0x40u, 7u},
        {0x40u, 0x40u, 0x20u, 8u},
    };
    P64_5_ElementResult res{};
    for (const auto& e : kTable) {
        if ((atk_mask & e.atk_bit) != 0u) {
            if ((def_mask & e.immune_bit) != 0u) {
                res.set_flags = 0x08u;
                res.out_code = 1u;
                res.write_out = true;
                res.ret_val = 0u;
                return res;
            }
            if (e.weak_bit != 0u && (def_mask & e.weak_bit) != 0u) {
                res.set_flags = 0x04u;
                power += power;
            }
            res.out_code = e.code;
            res.write_out = true;
            break;
        }
    }
    const int16_t rem = static_cast<int16_t>(power - static_cast<uint32_t>(defense));
    if (rem <= 0) {
        res.set_flags |= 0x02u;
        res.out_code = 1u;
        res.write_out = true;
        res.ret_val = 0u;
        return res;
    }
    // Match `mov r6, r0` (32-bit `power - defense`) in 0x06012C84.
    res.ret_val = power - static_cast<uint32_t>(static_cast<int32_t>(defense));
    return res;
}

} // namespace thor::game

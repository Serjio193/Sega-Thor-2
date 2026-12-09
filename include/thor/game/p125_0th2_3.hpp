#pragma once
/**
 * @file p125_0th2_3.hpp
 * @brief Constants and pure SH-2 helpers for P125 packet 3.
 *
 * Scope: portable host-side representation of Master SH-2 code in patched NTSC
 * `0TH2.BIN` revision `thor2_ntsc_patched_fe11d2fb`.
 * Entries: `0x0601CD34`, `0x060644C8`, and `0x06079484`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P125_3_SUB_0601715E_ADDR = 0x0601715Eu;
inline constexpr uint32_t P125_3_SUB_060146A0_ADDR = 0x060146A0u;
inline constexpr uint32_t P125_3_SUB_06016B70_ADDR = 0x06016B70u;
inline constexpr uint32_t P125_3_SUB_060147D4_ADDR = 0x060147D4u;
inline constexpr uint32_t P125_3_SUB_0600E1E4_ADDR = 0x0600E1E4u;
inline constexpr uint32_t P125_3_SUB_0600DEDC_ADDR = 0x0600DEDCu;
inline constexpr uint32_t P125_3_SUB_0600B1E6_ADDR = 0x0600B1E6u;
inline constexpr uint32_t P125_3_SUB_06013924_ADDR = 0x06013924u;
inline constexpr uint32_t P125_3_SUB_06019344_ADDR = 0x06019344u;
inline constexpr uint32_t P125_3_SUB_0606DF28_ADDR = 0x0606DF28u;
inline constexpr uint32_t P125_3_SUB_0606DD04_ADDR = 0x0606DD04u;
inline constexpr uint32_t P125_3_SUB_06009F44_ADDR = 0x06009F44u;
inline constexpr uint32_t P125_3_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P125_3_SUB_06078690_ADDR = 0x06078690u;
inline constexpr uint32_t P125_3_SUB_0607E11C_ADDR = 0x0607E11Cu;
inline constexpr uint32_t P125_3_SUB_0607DA62_ADDR = 0x0607DA62u;
inline constexpr uint32_t P125_3_SUB_0607D9E0_ADDR = 0x0607D9E0u;
inline constexpr uint32_t P125_3_PTR_06088504_ADDR = 0x06088504u;
inline constexpr uint32_t P125_3_PTR_06086130_ADDR = 0x06086130u;
inline constexpr uint32_t P125_3_TBL_002C2ED0_ADDR = 0x002C2ED0u;
inline constexpr uint32_t P125_3_TBL_06086130_ADDR = 0x06086130u;
inline constexpr uint32_t P125_3_1CD34_OFFSET_7A = 0x7Au;
inline constexpr uint32_t P125_3_1CD34_OFFSET_58 = 0x58u;
inline constexpr uint32_t P125_3_1CD34_OFFSET_5A = 0x5Au;
inline constexpr uint32_t P125_3_1CD34_OFFSET_5C = 0x5Cu;
inline constexpr uint32_t P125_3_1CD34_OFFSET_10 = 0x10u;
inline constexpr uint32_t P125_3_1CD34_OFFSET_14 = 0x14u;
inline constexpr uint32_t P125_3_1CD34_OFFSET_18 = 0x18u;
inline constexpr uint32_t P125_3_1CD34_OFFSET_2A = 0x2Au;
inline constexpr uint32_t P125_3_1CD34_MAGIC_4880 = 0x4880u;
inline constexpr uint32_t P125_3_1CD34_ARG_2C2ED0 = 0x002C2ED0u;
inline constexpr uint32_t P125_3_644C8_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P125_3_644C8_OFFSET_114 = 0x114u;
inline constexpr uint32_t P125_3_644C8_OFFSET_B4 = 0xB4u;
inline constexpr uint32_t P125_3_644C8_OFFSET_26 = 0x26u;
inline constexpr uint32_t P125_3_644C8_OFFSET_28 = 0x28u;
inline constexpr uint32_t P125_3_644C8_OFFSET_80 = 0x80u;
inline constexpr uint32_t P125_3_644C8_ARG_9 = 9u;
inline constexpr uint32_t P125_3_644C8_ARG_33 = 0x21u;
inline constexpr uint32_t P125_3_79484_OFFSET_B4 = 0xB4u;
inline constexpr uint32_t P125_3_79484_MASK_40 = 0x40u;
inline constexpr uint32_t P125_3_79484_RESULT_1 = 1u;
inline constexpr uint32_t P125_3_79484_RESULT_6 = 6u;

/// @brief Test whether an SH-2 32-bit value is zero without changing guest state.
constexpr bool p125_3_is_zero(uint32_t value) { return value == 0u; }

/// @brief Sign-extend the low guest byte to 32 bits without changing guest state.
constexpr uint32_t p125_3_exts_b(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(value)));
}

/// @brief Sign-extend the low guest word to 32 bits without changing guest state.
constexpr uint32_t p125_3_exts_w(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(value)));
}

} // namespace thor::game

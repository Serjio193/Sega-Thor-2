#pragma once
/**
 * @file p135_0th2_2.hpp
 * @brief Address and guest-field constants for three recovered P135 Master SH-2 routines.
 * Scope: patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`.
 */

#include <cstdint>

namespace thor::game {

// Guest helper entry points retained as runtime-dispatched call boundaries.
inline constexpr uint32_t P135_2_SUB_0600406C_ADDR = 0x0600406Cu;
inline constexpr uint32_t P135_2_SUB_06009F44_ADDR = 0x06009F44u;
inline constexpr uint32_t P135_2_SUB_06018DB4_ADDR = 0x06018DB4u;
inline constexpr uint32_t P135_2_SUB_06019344_ADDR = 0x06019344u;
inline constexpr uint32_t P135_2_SUB_0601AA14_ADDR = 0x0601AA14u;
inline constexpr uint32_t P135_2_SUB_0601B44C_ADDR = 0x0601B44Cu;
inline constexpr uint32_t P135_2_SUB_0601B488_ADDR = 0x0601B488u;
inline constexpr uint32_t P135_2_SUB_0601BCE4_ADDR = 0x0601BCE4u;
inline constexpr uint32_t P135_2_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P135_2_SUB_0602B61E_ADDR = 0x0602B61Eu;
inline constexpr uint32_t P135_2_SUB_0602BE44_ADDR = 0x0602BE44u;
inline constexpr uint32_t P135_2_SUB_060500B2_ADDR = 0x060500B2u;
inline constexpr uint32_t P135_2_SUB_0605011C_ADDR = 0x0605011Cu;
inline constexpr uint32_t P135_2_SUB_06053148_ADDR = 0x06053148u;
inline constexpr uint32_t P135_2_SUB_0606BEE8_ADDR = 0x0606BEE8u;
inline constexpr uint32_t P135_2_SUB_0606DF28_ADDR = 0x0606DF28u;

// Guest entity fields and scan geometry used by the source routines.
inline constexpr uint32_t P135_2_ENTITY_STATE_OFFSET = 0x4Cu;
inline constexpr uint32_t P135_2_ENTITY_X_OFFSET = 0x58u;
inline constexpr uint32_t P135_2_ENTITY_Z_OFFSET = 0x5Au;
inline constexpr uint32_t P135_2_ENTITY_COUNTER_OFFSET = 0x61u;
inline constexpr uint32_t P135_2_ENTITY_TIER_OFFSET = 0x7Eu;
inline constexpr uint32_t P135_2_ENTITY_LINK_OFFSET = 0xD4u;
inline constexpr uint32_t P135_2_SCAN_LIMIT = 45u;
inline constexpr uint32_t P135_2_SCAN_STRIDE = 0x114u;

} // namespace thor::game

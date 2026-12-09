#pragma once
/**
 * @file p101_0th2_3.hpp
 * @brief Recovered constants and helpers for Batch P101 Packet-3 function (`0x060226D0`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060226D0` (501 insns).
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P101_3_ADDR_060851F4 = 0x060851F4u;
inline constexpr uint32_t P101_3_ADDR_060886FE = 0x060886FEu;
inline constexpr uint32_t P101_3_ADDR_06088B00 = 0x06088B00u;
inline constexpr uint32_t P101_3_ADDR_06088B02 = 0x06088B02u;
inline constexpr uint32_t P101_3_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P101_3_ADDR_06089164 = 0x06089164u;
inline constexpr uint32_t P101_3_ADDR_060917B7 = 0x060917B7u;
inline constexpr uint32_t P101_3_ADDR_060917BE = 0x060917BEu;
inline constexpr uint32_t P101_3_ADDR_060917BF = 0x060917BFu;
inline constexpr uint32_t P101_3_ADDR_060917C1 = 0x060917C1u;
inline constexpr uint32_t P101_3_ADDR_060917C2 = 0x060917C2u;
inline constexpr uint32_t P101_3_ADDR_060917C3 = 0x060917C3u;
inline constexpr uint32_t P101_3_ADDR_06096523 = 0x06096523u;

inline constexpr uint32_t P101_3_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P101_3_FUNC_06005CB6 = 0x06005CB6u;
inline constexpr uint32_t P101_3_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P101_3_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P101_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P101_3_FUNC_0601813A = 0x0601813Au;
inline constexpr uint32_t P101_3_FUNC_0601844C = 0x0601844Cu;
inline constexpr uint32_t P101_3_FUNC_0601847C = 0x0601847Cu;
inline constexpr uint32_t P101_3_FUNC_060186F0 = 0x060186F0u;
inline constexpr uint32_t P101_3_FUNC_0601870A = 0x0601870Au;
inline constexpr uint32_t P101_3_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P101_3_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P101_3_FUNC_0601980E = 0x0601980Eu;
inline constexpr uint32_t P101_3_FUNC_06019A34 = 0x06019A34u;
inline constexpr uint32_t P101_3_FUNC_06019A6C = 0x06019A6Cu;
inline constexpr uint32_t P101_3_FUNC_06022B56 = 0x06022B56u;
inline constexpr uint32_t P101_3_FUNC_06022D30 = 0x06022D30u;
inline constexpr uint32_t P101_3_FUNC_060233B0 = 0x060233B0u;
inline constexpr uint32_t P101_3_FUNC_0602EDFA_MASK = 0x002EDF8Au;

/// @brief Compute `0x0100 + u8(val) * 37` (`0x06022728`).
inline constexpr uint16_t p101_3_scale_37(uint8_t val) {
    return static_cast<uint16_t>(0x0100u + static_cast<uint32_t>(val) * 37u);
}

/// @brief Compute `0x0258 + u8(val) * 120` (`0x06022A64`).
inline constexpr uint16_t p101_3_scale_120(uint8_t val) {
    return static_cast<uint16_t>(0x0258u + static_cast<uint32_t>(val) * 120u);
}

} // namespace thor::game

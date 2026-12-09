#pragma once
/**
 * @file p85_0th2_1.hpp
 * @brief Recovered constants for Batch P85 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060604FC`, `0x06012884`, `0x0603A15C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P85_1_ADDR_0608585C = 0x0608585Cu;
inline constexpr uint32_t P85_1_ADDR_06088B08 = 0x06088B08u;
inline constexpr uint32_t P85_1_ADDR_06088B0C = 0x06088B0Cu;
inline constexpr uint32_t P85_1_ADDR_06094F48 = 0x06094F48u;
inline constexpr uint32_t P85_1_ADDR_06094F4C = 0x06094F4Cu;
inline constexpr uint32_t P85_1_ADDR_0609BA8C = 0x0609BA8Cu;
inline constexpr uint32_t P85_1_ADDR_0609BA90 = 0x0609BA90u;

inline constexpr uint32_t P85_1_FUNC_0600A878 = 0x0600A878u;
inline constexpr uint32_t P85_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P85_1_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P85_1_FUNC_0600F73E = 0x0600F73Eu;
inline constexpr uint32_t P85_1_FUNC_06012D90 = 0x06012D90u;
inline constexpr uint32_t P85_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P85_1_FUNC_060147D4 = 0x060147D4u;
inline constexpr uint32_t P85_1_FUNC_06018998 = 0x06018998u;
inline constexpr uint32_t P85_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P85_1_FUNC_06037DD0 = 0x06037DD0u;

/// @brief Arithmetic shift right by 3 (`shar; shar; shar`, `0x0603A182`).
inline constexpr int32_t p85_1_shar3(int32_t v) {
    return v >> 3;
}

} // namespace thor::game

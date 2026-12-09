#pragma once
/**
 * @file p83_0th2_3.hpp
 * @brief Recovered constants for Batch P83 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606A756`, `0x060504EC`, `0x06067AD0`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P83_3_ADDR_06085E34 = 0x06085E34u;
inline constexpr uint32_t P83_3_ADDR_06086300 = 0x06086300u;

inline constexpr uint32_t P83_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P83_3_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P83_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P83_3_FUNC_060180B8 = 0x060180B8u;
inline constexpr uint32_t P83_3_FUNC_060181E4 = 0x060181E4u;
inline constexpr uint32_t P83_3_FUNC_060189E2 = 0x060189E2u;
inline constexpr uint32_t P83_3_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P83_3_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P83_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P83_3_FUNC_0601C0B4 = 0x0601C0B4u;
inline constexpr uint32_t P83_3_FUNC_06052984 = 0x06052984u;
inline constexpr uint32_t P83_3_FUNC_060677E0 = 0x060677E0u;
inline constexpr uint32_t P83_3_FUNC_06067A0E = 0x06067A0Eu;
inline constexpr uint32_t P83_3_FUNC_060699A4 = 0x060699A4u;

/// @brief Compute `ld8(r14+101) ^ 2` (`0x06050510`).
inline constexpr uint8_t p83_3_xor2(uint8_t v) {
    return static_cast<uint8_t>(v ^ 2u);
}

} // namespace thor::game

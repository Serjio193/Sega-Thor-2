#pragma once
/**
 * @file p81_0th2_4.hpp
 * @brief Recovered constants for Batch P81 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06039154`, `0x0606BCA6`, `0x06067E2C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P81_4_ADDR_06086328 = 0x06086328u;
inline constexpr uint32_t P81_4_ADDR_060864A4 = 0x060864A4u;

inline constexpr uint32_t P81_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P81_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P81_4_FUNC_06018090 = 0x06018090u;
inline constexpr uint32_t P81_4_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P81_4_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P81_4_FUNC_0601985E = 0x0601985Eu;
inline constexpr uint32_t P81_4_FUNC_0601A920 = 0x0601A920u;
inline constexpr uint32_t P81_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P81_4_FUNC_06037C6E = 0x06037C6Eu;
inline constexpr uint32_t P81_4_FUNC_06038290 = 0x06038290u;
inline constexpr uint32_t P81_4_FUNC_0606BD30 = 0x0606BD30u;
inline constexpr uint32_t P81_4_FUNC_0606BDF2 = 0x0606BDF2u;

/// @brief Compute `30 + (sub_flags4 & 1)` init arg in `0x06039172`.
inline constexpr uint32_t p81_4_init_arg_39154(uint8_t sub_flags4) {
    return 30u + static_cast<uint32_t>(sub_flags4 & 1u);
}

} // namespace thor::game

#pragma once
/**
 * @file p80_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P80 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602C5B4`, `0x06006ED0`, `0x0602E0BC`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P80_3_ADDR_06093204 = 0x06093204u;
inline constexpr uint32_t P80_3_ADDR_06093206 = 0x06093206u;
inline constexpr uint32_t P80_3_ADDR_06093208 = 0x06093208u;
inline constexpr uint32_t P80_3_ADDR_06096514 = 0x06096514u;
inline constexpr uint32_t P80_3_ADDR_06096A30 = 0x06096A30u;

inline constexpr uint32_t P80_3_FUNC_06004F00 = 0x06004F00u;
inline constexpr uint32_t P80_3_FUNC_06014D08 = 0x06014D08u;
inline constexpr uint32_t P80_3_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P80_3_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P80_3_FUNC_0602BE78 = 0x0602BE78u;
inline constexpr uint32_t P80_3_FUNC_0602D990 = 0x0602D990u;

/// @brief Check whether start/skip bit (`0x80`) triggers abort flag `2` in `0x06006ED0`.
inline constexpr bool p80_3_should_abort_wait(uint8_t state, uint16_t trig) {
    return state != 0u && (trig & 0x0080u) != 0u;
}

} // namespace thor::game

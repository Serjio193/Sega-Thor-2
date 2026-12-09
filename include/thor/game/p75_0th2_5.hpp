#pragma once
/**
 * @file p75_0th2_5.hpp
 * @brief Recovered constants and helpers for Batch P75 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06070FC4`, `0x0601A06A`, `0x0600C11E`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P75_5_ADDR_88B0A = 0x06088B0Au;
inline constexpr uint32_t P75_5_ADDR_88B0E = 0x06088B0Eu;
inline constexpr uint32_t P75_5_ADDR_88B0F = 0x06088B0Fu;
inline constexpr uint32_t P75_5_ADDR_88B10 = 0x06088B10u;
inline constexpr uint32_t P75_5_ADDR_88B11 = 0x06088B11u;
inline constexpr uint32_t P75_5_ADDR_88D14 = 0x06088D14u;
inline constexpr uint32_t P75_5_ADDR_89278 = 0x06089278u;
inline constexpr uint32_t P75_5_ADDR_96A52 = 0x06096A52u;
inline constexpr uint32_t P75_5_ADDR_96A54 = 0x06096A54u;
inline constexpr uint32_t P75_5_ADDR_96A58 = 0x06096A58u;
inline constexpr uint32_t P75_5_ADDR_96A5A = 0x06096A5Au;
inline constexpr uint32_t P75_5_ADDR_96A5C = 0x06096A5Cu;
inline constexpr uint32_t P75_5_ADDR_96A60 = 0x06096A60u;
inline constexpr uint32_t P75_5_ADDR_96A64 = 0x06096A64u;
inline constexpr uint32_t P75_5_ADDR_B1CF0 = 0x060B1CF0u;

inline constexpr uint32_t P75_5_FUNC_0606BEC4 = 0x0606BEC4u;
inline constexpr uint32_t P75_5_FUNC_0606FA24 = 0x0606FA24u;
inline constexpr uint32_t P75_5_FUNC_0606FB46 = 0x0606FB46u;
inline constexpr uint32_t P75_5_FUNC_0606FBB6 = 0x0606FBB6u;
inline constexpr uint32_t P75_5_FUNC_0606FEE4 = 0x0606FEE4u;
inline constexpr uint32_t P75_5_FUNC_060700EE = 0x060700EEu;
inline constexpr uint32_t P75_5_FUNC_06070250 = 0x06070250u;
inline constexpr uint32_t P75_5_FUNC_06070454 = 0x06070454u;
inline constexpr uint32_t P75_5_FUNC_0607078A = 0x0607078Au;
inline constexpr uint32_t P75_5_FUNC_06070BC4 = 0x06070BC4u;
inline constexpr uint32_t P75_5_FUNC_06070D62 = 0x06070D62u;
inline constexpr uint32_t P75_5_FUNC_06071376 = 0x06071376u;
inline constexpr uint32_t P75_5_FUNC_0607189E = 0x0607189Eu;
inline constexpr uint32_t P75_5_FUNC_06073124 = 0x06073124u;

/// @brief Clamp signed 16-bit camera coordinate to [lo, hi].
inline constexpr int16_t p75_5_clamp_s16(int16_t val, int16_t lo, int16_t hi) {
    if (val < lo) { return lo; }
    if (val > hi) { return hi; }
    return val;
}

/// @brief Smooth camera follow step along X axis from `0x0600C11E`.
inline constexpr int16_t p75_5_cam_step_x(int16_t dx) {
    if (dx >= 0) {
        if (dx < 32) { return 0; }
        if (dx < 44) { return 1; }
        return static_cast<int16_t>(dx - 43);
    }
    if (dx > -32) { return 0; }
    if (dx > -44) { return -1; }
    return static_cast<int16_t>(dx + 43);
}

} // namespace thor::game

#pragma once
/**
 * @file p81_0th2_1.hpp
 * @brief Recovered constants for Batch P81 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603FF1C`, `0x060440D0`, `0x06067A3C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P81_1_ADDR_060859F0 = 0x060859F0u;
inline constexpr uint32_t P81_1_ADDR_06086300 = 0x06086300u;

inline constexpr uint32_t P81_1_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P81_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P81_1_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P81_1_FUNC_060171D4 = 0x060171D4u;
inline constexpr uint32_t P81_1_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P81_1_FUNC_0601A854 = 0x0601A854u;
inline constexpr uint32_t P81_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P81_1_FUNC_0601CE64 = 0x0601CE64u;
inline constexpr uint32_t P81_1_FUNC_0603EB1C = 0x0603EB1Cu;
inline constexpr uint32_t P81_1_FUNC_0603EECC = 0x0603EECCu;
inline constexpr uint32_t P81_1_FUNC_06043D60 = 0x06043D60u;
inline constexpr uint32_t P81_1_FUNC_060677E0 = 0x060677E0u;
inline constexpr uint32_t P81_1_FUNC_06067A0E = 0x06067A0Eu;

/// @brief Compute randomized cooldown `(rng & 62) + 60` (`0x06067A62`).
inline constexpr uint16_t p81_1_random_cooldown(uint32_t rng_val) {
    return static_cast<uint16_t>((rng_val & 62u) + 60u);
}

} // namespace thor::game

#pragma once
/**
 * @file p75_0th2_2.hpp
 * @brief Recovered constants and helpers for Batch P75 Packet-2 functions (4 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605A56C`, `0x06028EAC`, `0x0607EF18`, `0x0604BEE0`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P75_2_ADDR_CD_STATE = 0x06088648u;
inline constexpr uint32_t P75_2_ADDR_CD_FLAG = 0x0608864Cu;
inline constexpr uint32_t P75_2_ADDR_SYS_CTX = 0x06088504u;
inline constexpr uint32_t P75_2_ADDR_GOLD_SCORE = 0x060886EEu;
inline constexpr uint32_t P75_2_ADDR_DIFFICULTY = 0x060889BEu;
inline constexpr uint32_t P75_2_ADDR_FRAME_FLAGS = 0x06088B0Au;
inline constexpr uint32_t P75_2_ADDR_PLAYER = 0x06088D14u;
inline constexpr uint32_t P75_2_ADDR_917C0 = 0x060917C0u;
inline constexpr uint32_t P75_2_ADDR_PAD_96A2E = 0x06096A2Eu;
inline constexpr uint32_t P75_2_ADDR_PAD_96A30 = 0x06096A30u;

inline constexpr uint32_t P75_2_OFF_SUBSTRUCT_D4 = 0x00D4u;

inline constexpr uint32_t P75_2_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P75_2_FUNC_06004076 = 0x06004076u;
inline constexpr uint32_t P75_2_FUNC_06008228 = 0x06008228u;
inline constexpr uint32_t P75_2_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P75_2_FUNC_060138AC = 0x060138ACu;
inline constexpr uint32_t P75_2_FUNC_060146A0 = 0x060146A0u;
inline constexpr uint32_t P75_2_FUNC_060166A2 = 0x060166A2u;
inline constexpr uint32_t P75_2_FUNC_06016B70 = 0x06016B70u;
inline constexpr uint32_t P75_2_FUNC_06017010 = 0x06017010u;
inline constexpr uint32_t P75_2_FUNC_0601715E = 0x0601715Eu;
inline constexpr uint32_t P75_2_FUNC_06018460 = 0x06018460u;
inline constexpr uint32_t P75_2_FUNC_060186F0 = 0x060186F0u;
inline constexpr uint32_t P75_2_FUNC_06019420 = 0x06019420u;
inline constexpr uint32_t P75_2_FUNC_0601980E = 0x0601980Eu;
inline constexpr uint32_t P75_2_FUNC_0601A28C = 0x0601A28Cu;
inline constexpr uint32_t P75_2_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P75_2_FUNC_0601A7A4 = 0x0601A7A4u;
inline constexpr uint32_t P75_2_FUNC_0601B23A = 0x0601B23Au;
inline constexpr uint32_t P75_2_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P75_2_FUNC_0601CB3E = 0x0601CB3Eu;
inline constexpr uint32_t P75_2_FUNC_060290C0 = 0x060290C0u;
inline constexpr uint32_t P75_2_FUNC_06029144 = 0x06029144u;
inline constexpr uint32_t P75_2_FUNC_0604A62A = 0x0604A62Au;
inline constexpr uint32_t P75_2_FUNC_0604C1E4 = 0x0604C1E4u;
inline constexpr uint32_t P75_2_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P75_2_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P75_2_FUNC_06077988 = 0x06077988u;
inline constexpr uint32_t P75_2_FUNC_06077F42 = 0x06077F42u;
inline constexpr uint32_t P75_2_FUNC_06077F48 = 0x06077F48u;
inline constexpr uint32_t P75_2_FUNC_0607CD70 = 0x0607CD70u;
inline constexpr uint32_t P75_2_FUNC_0607CDC8 = 0x0607CDC8u;
inline constexpr uint32_t P75_2_FUNC_0607CE1C = 0x0607CE1Cu;
inline constexpr uint32_t P75_2_FUNC_0607CF48 = 0x0607CF48u;
inline constexpr uint32_t P75_2_FUNC_0607F664 = 0x0607F664u;
inline constexpr uint32_t P75_2_FUNC_06080654 = 0x06080654u;
inline constexpr uint32_t P75_2_FUNC_06080684 = 0x06080684u;
inline constexpr uint32_t P75_2_FUNC_06080EF8 = 0x06080EF8u;
inline constexpr uint32_t P75_2_FUNC_06081328 = 0x06081328u;
inline constexpr uint32_t P75_2_FUNC_0608184C = 0x0608184Cu;

/// @brief Clamp enemy level `b97` into `[0, 7]` for `0x0605A56C`.
[[nodiscard]] constexpr uint8_t p75_2_clamp_level(int32_t raw) noexcept {
    if (raw > 7) {
        return 7u;
    }
    if (raw < 0) {
        return 0u;
    }
    return static_cast<uint8_t>(raw);
}

} // namespace thor::game

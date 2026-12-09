#pragma once
/**
 * @file p75_0th2_1.hpp
 * @brief Recovered constants and helpers for Batch P75 Packet-1 functions (4 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060122AA`, `0x0604C914`, `0x0605C648`, `0x06070D62`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P75_1_ADDR_EQUIP_WEAPON = 0x060886F3u;
inline constexpr uint32_t P75_1_ADDR_SPIRIT_FLAG = 0x060886F4u;
inline constexpr uint32_t P75_1_ADDR_8B0E = 0x06088B0Eu;
inline constexpr uint32_t P75_1_ADDR_PAD_EDGE_94F3C = 0x06094F3Cu;
inline constexpr uint32_t P75_1_ADDR_PAD_EDGE_94F3E = 0x06094F3Eu;

inline constexpr uint32_t P75_1_OFF_SUBSTRUCT_D4 = 0x00D4u;
inline constexpr uint32_t P75_1_OFF_OBJ_BC = 0x00BCu;

inline constexpr uint32_t P75_1_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P75_1_FUNC_06010094 = 0x06010094u;
inline constexpr uint32_t P75_1_FUNC_06010260 = 0x06010260u;
inline constexpr uint32_t P75_1_FUNC_06012D52 = 0x06012D52u;
inline constexpr uint32_t P75_1_FUNC_06012E92 = 0x06012E92u;
inline constexpr uint32_t P75_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P75_1_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P75_1_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P75_1_FUNC_0604CD50 = 0x0604CD50u;
inline constexpr uint32_t P75_1_FUNC_0605DA04 = 0x0605DA04u;
inline constexpr uint32_t P75_1_FUNC_0606DD04 = 0x0606DD04u;
inline constexpr uint32_t P75_1_FUNC_0606F518 = 0x0606F518u;
inline constexpr uint32_t P75_1_FUNC_0606F954 = 0x0606F954u;
inline constexpr uint32_t P75_1_FUNC_0606F9DE = 0x0606F9DEu;
inline constexpr uint32_t P75_1_FUNC_0606FA24 = 0x0606FA24u;
inline constexpr uint32_t P75_1_FUNC_06070CF2 = 0x06070CF2u;
inline constexpr uint32_t P75_1_FUNC_06071376 = 0x06071376u;
inline constexpr uint32_t P75_1_FUNC_060719C4 = 0x060719C4u;
inline constexpr uint32_t P75_1_FUNC_06072A88 = 0x06072A88u;
inline constexpr uint32_t P75_1_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P75_1_FUNC_06077988 = 0x06077988u;

/// @brief Select HP-ratio attack tier `{3, 2, 1, 0}` for `0x0605C648`.
[[nodiscard]] constexpr int32_t p75_1_hp_tier(int16_t cur, int32_t tenth) noexcept {
    if (cur >= (tenth << 2)) {
        return 3;
    }
    if (cur >= (tenth * 3)) {
        return 2;
    }
    if (cur >= (tenth << 1)) {
        return 1;
    }
    return 0;
}

} // namespace thor::game

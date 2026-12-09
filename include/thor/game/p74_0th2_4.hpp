#pragma once
/**
 * @file p74_0th2_4.hpp
 * @brief Recovered constants and helpers for Batch P74 Packet-4 functions (5 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06027050`, `0x06024B80`, `0x060164F2`, `0x0605F056`, `0x06064A1C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P74_4_ADDR_PLAYER = 0x06088D14u;
inline constexpr uint32_t P74_4_ADDR_OBJ_TABLE = 0x06089278u;
inline constexpr uint32_t P74_4_ADDR_KEY_ITEMS = 0x06095350u;
inline constexpr uint32_t P74_4_ADDR_FLAG_PAIR_TBL = 0x060954DCu;

inline constexpr uint32_t P74_4_OFF_SUBSTRUCT_D4 = 0x00D4u;
inline constexpr uint32_t P74_4_OFF_OBJ_B0 = 0x00B0u;

inline constexpr uint32_t P74_4_FUNC_06007854 = 0x06007854u;
inline constexpr uint32_t P74_4_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P74_4_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P74_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P74_4_FUNC_060186F0 = 0x060186F0u;
inline constexpr uint32_t P74_4_FUNC_06018DB4 = 0x06018DB4u;
inline constexpr uint32_t P74_4_FUNC_0601936A = 0x0601936Au;
inline constexpr uint32_t P74_4_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P74_4_FUNC_0601980E = 0x0601980Eu;
inline constexpr uint32_t P74_4_FUNC_06019A34 = 0x06019A34u;
inline constexpr uint32_t P74_4_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P74_4_FUNC_0602778E = 0x0602778Eu;
inline constexpr uint32_t P74_4_FUNC_06064B8A = 0x06064B8Au;
inline constexpr uint32_t P74_4_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P74_4_FUNC_0606DD04 = 0x0606DD04u;
inline constexpr uint32_t P74_4_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P74_4_FUNC_06077988 = 0x06077988u;

/// @brief Compute `((b97 * 0xF000 + 0x70000) >> 12)` speed scale for `0x0605F056`.
[[nodiscard]] constexpr int32_t p74_4_scale_speed(uint8_t b97) noexcept {
    const int32_t raw = static_cast<int32_t>(b97) * 0x0000F000 + 0x00070000;
    return raw >> 12;
}

/// @brief Map `obj[48]` signed word to animation state `{1, 0, 2}` for `0x06064A1C`.
[[nodiscard]] constexpr uint16_t p74_4_state_from_vel48(int16_t v48) noexcept {
    if (v48 >= 4) {
        return 1u;
    }
    if (v48 > -4) {
        return 0u;
    }
    return 2u;
}

} // namespace thor::game

#pragma once
/**
 * @file p74_0th2_5.hpp
 * @brief Recovered constants and helpers for Batch P74 Packet-5 functions (4 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0607FCA0`, `0x06060814`, `0x0602E4A0`, `0x0601F770`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P74_5_ADDR_CD_STATE = 0x06088648u;
inline constexpr uint32_t P74_5_ADDR_PLAYER = 0x06088D14u;
inline constexpr uint32_t P74_5_ADDR_OBJ_TABLE = 0x06089278u;
inline constexpr uint32_t P74_5_ADDR_COMPANION_BUSY = 0x060917BEu;

inline constexpr uint32_t P74_5_OFF_SUBSTRUCT_D4 = 0x00D4u;
inline constexpr uint32_t P74_5_OFF_OBJ_WORD80 = 0x0080u;
inline constexpr uint32_t P74_5_OFF_OBJ_WORD8A = 0x008Au;

inline constexpr uint32_t P74_5_FUNC_060186F0 = 0x060186F0u;
inline constexpr uint32_t P74_5_FUNC_06018D5E = 0x06018D5Eu;
inline constexpr uint32_t P74_5_FUNC_0601936A = 0x0601936Au;
inline constexpr uint32_t P74_5_FUNC_0601A250 = 0x0601A250u;
inline constexpr uint32_t P74_5_FUNC_0601A28C = 0x0601A28Cu;
inline constexpr uint32_t P74_5_FUNC_0601A994 = 0x0601A994u;
inline constexpr uint32_t P74_5_FUNC_0602D426 = 0x0602D426u;
inline constexpr uint32_t P74_5_FUNC_0602D990 = 0x0602D990u;
inline constexpr uint32_t P74_5_FUNC_0602DA16 = 0x0602DA16u;
inline constexpr uint32_t P74_5_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P74_5_FUNC_0606DF28 = 0x0606DF28u;
inline constexpr uint32_t P74_5_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P74_5_FUNC_06077988 = 0x06077988u;
inline constexpr uint32_t P74_5_FUNC_06080654 = 0x06080654u;
inline constexpr uint32_t P74_5_FUNC_060806FE = 0x060806FEu;
inline constexpr uint32_t P74_5_FUNC_06081554 = 0x06081554u;
inline constexpr uint32_t P74_5_FUNC_06081614 = 0x06081614u;
inline constexpr uint32_t P74_5_FUNC_060816F6 = 0x060816F6u;

/// @brief Compute directional search box `[x0, x1, y0, y1]` for `0x0601F770`.
struct P74SearchBox {
    int16_t x0;
    int16_t x1;
    int16_t y0;
    int16_t y1;
};

[[nodiscard]] constexpr P74SearchBox p74_5_dir_search_box(
    int16_t ox, int16_t oy, int8_t dir) noexcept {
    switch (dir) {
    case 0: return {static_cast<int16_t>(ox - 8), static_cast<int16_t>(ox + 8),
                    static_cast<int16_t>(oy - 128), oy};
    case 1: return {ox, static_cast<int16_t>(ox + 128),
                    static_cast<int16_t>(oy - 8), static_cast<int16_t>(oy + 8)};
    case 2: return {static_cast<int16_t>(ox - 8), static_cast<int16_t>(ox + 8),
                    oy, static_cast<int16_t>(oy + 128)};
    case 3: return {static_cast<int16_t>(ox - 128), ox,
                    static_cast<int16_t>(oy - 8), static_cast<int16_t>(oy + 8)};
    default: return {0, 0, 0, 0};
    }
}

} // namespace thor::game

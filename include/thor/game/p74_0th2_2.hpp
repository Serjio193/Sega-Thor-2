#pragma once
/**
 * @file p74_0th2_2.hpp
 * @brief Recovered constants and helpers for Batch P74 Packet-2 functions (5 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06073C3C`, `0x0604C3E4`, `0x060316AC`, `0x0602DC08`, `0x0605C1AC`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P74_2_ADDR_VDP2_MODE = 0x06086F68u;
inline constexpr uint32_t P74_2_ADDR_RES_FLAG = 0x06086B00u;
inline constexpr uint32_t P74_2_ADDR_RES_W = 0x06086B02u;
inline constexpr uint32_t P74_2_ADDR_RES_H = 0x06086B04u;
inline constexpr uint32_t P74_2_ADDR_SYS_CB = 0x06000320u;
inline constexpr uint32_t P74_2_ADDR_SYS_FLAG = 0x06000324u;
inline constexpr uint32_t P74_2_ADDR_OBJ_TABLE = 0x06088D14u;
inline constexpr uint32_t P74_2_ADDR_GUARD_8F3C = 0x06088F3Cu;

inline constexpr uint32_t P74_2_OFF_SUBSTRUCT_D4 = 0x00D4u;

inline constexpr uint32_t P74_2_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P74_2_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P74_2_FUNC_060182CA = 0x060182CAu;
inline constexpr uint32_t P74_2_FUNC_06018F90 = 0x06018F90u;
inline constexpr uint32_t P74_2_FUNC_060192C0 = 0x060192C0u;
inline constexpr uint32_t P74_2_FUNC_060193A6 = 0x060193A6u;
inline constexpr uint32_t P74_2_FUNC_060193CC = 0x060193CCu;
inline constexpr uint32_t P74_2_FUNC_06019420 = 0x06019420u;
inline constexpr uint32_t P74_2_FUNC_060198D2 = 0x060198D2u;
inline constexpr uint32_t P74_2_FUNC_0601998C = 0x0601998Cu;
inline constexpr uint32_t P74_2_FUNC_0601A28C = 0x0601A28Cu;
inline constexpr uint32_t P74_2_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P74_2_FUNC_0601AA62 = 0x0601AA62u;
inline constexpr uint32_t P74_2_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P74_2_FUNC_0601C4E4 = 0x0601C4E4u;
inline constexpr uint32_t P74_2_FUNC_0602D0CC = 0x0602D0CCu;
inline constexpr uint32_t P74_2_FUNC_0602D192 = 0x0602D192u;
inline constexpr uint32_t P74_2_FUNC_0602D1A4 = 0x0602D1A4u;
inline constexpr uint32_t P74_2_FUNC_0602D2EC = 0x0602D2ECu;
inline constexpr uint32_t P74_2_FUNC_0602D426 = 0x0602D426u;
inline constexpr uint32_t P74_2_FUNC_0602D840 = 0x0602D840u;
inline constexpr uint32_t P74_2_FUNC_0602D8D4 = 0x0602D8D4u;
inline constexpr uint32_t P74_2_FUNC_0602D990 = 0x0602D990u;
inline constexpr uint32_t P74_2_FUNC_0602DA16 = 0x0602DA16u;
inline constexpr uint32_t P74_2_FUNC_060311EC = 0x060311ECu;
inline constexpr uint32_t P74_2_FUNC_0603126C = 0x0603126Cu;
inline constexpr uint32_t P74_2_FUNC_0604A62A = 0x0604A62Au;
inline constexpr uint32_t P74_2_FUNC_0604C1E4 = 0x0604C1E4u;
inline constexpr uint32_t P74_2_FUNC_0604C328 = 0x0604C328u;
inline constexpr uint32_t P74_2_FUNC_0605D9A6 = 0x0605D9A6u;
inline constexpr uint32_t P74_2_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P74_2_FUNC_0606BEE8 = 0x0606BEE8u;
inline constexpr uint32_t P74_2_FUNC_0606DD04 = 0x0606DD04u;
inline constexpr uint32_t P74_2_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P74_2_FUNC_06077988 = 0x06077988u;

/// @brief Compute `((w * 3) << 14) >> 12` matching SH-2 sign-extending shift sequence.
[[nodiscard]] constexpr int32_t p74_2_scale_w44(int16_t w) noexcept {
    const int32_t t = static_cast<int32_t>(w) * 3;
    return static_cast<int32_t>(static_cast<uint32_t>(t) << 14) >> 12;
}

} // namespace thor::game

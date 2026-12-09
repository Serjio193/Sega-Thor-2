#pragma once
/**
 * @file p77_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P77 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x002E9CE0`, `0x002E6AF2`, `0x0604B930`.
 */

#include <cstdint>

namespace thor::game {

// Guest RAM / MMIO / data addresses referenced by P77 Packet 2.
inline constexpr uint32_t P77_2_ADDR_002EC88B = 0x002EC88Bu;
inline constexpr uint32_t P77_2_ADDR_002EC88F = 0x002EC88Fu;
inline constexpr uint32_t P77_2_ADDR_002ECE20 = 0x002ECE20u;
inline constexpr uint32_t P77_2_ADDR_002FDF3F = 0x002FDF3Fu;
inline constexpr uint32_t P77_2_ADDR_002FDF50 = 0x002FDF50u;
inline constexpr uint32_t P77_2_ADDR_002FDF56 = 0x002FDF56u;
inline constexpr uint32_t P77_2_ADDR_002EA0FC = 0x002EA0FCu;

inline constexpr uint32_t P77_2_ADDR_06088978 = 0x06088978u;
inline constexpr uint32_t P77_2_ADDR_060889B4 = 0x060889B4u;
inline constexpr uint32_t P77_2_ADDR_060931E8 = 0x060931E8u;
inline constexpr uint32_t P77_2_ADDR_0609650C = 0x0609650Cu;
inline constexpr uint32_t P77_2_ADDR_0609651C = 0x0609651Cu;
inline constexpr uint32_t P77_2_ADDR_06096520 = 0x06096520u;
inline constexpr uint32_t P77_2_ADDR_06096A2E = 0x06096A2Eu;
inline constexpr uint32_t P77_2_ADDR_0609BAA0 = 0x0609BAA0u;
inline constexpr uint32_t P77_2_ADDR_060B3D18 = 0x060B3D18u;

inline constexpr uint32_t P77_2_ADDR_25A7FFF0 = 0x25A7FFF0u;
inline constexpr uint32_t P77_2_ADDR_25C22000 = 0x25C22000u;
inline constexpr uint32_t P77_2_ADDR_25D00010 = 0x25D00010u;

// Guest subroutine targets invoked by P77 Packet 2.
inline constexpr uint32_t P77_2_FUNC_002E5E8E = 0x002E5E8Eu;
inline constexpr uint32_t P77_2_FUNC_002E5F14 = 0x002E5F14u;
inline constexpr uint32_t P77_2_FUNC_002E73FC = 0x002E73FCu;
inline constexpr uint32_t P77_2_FUNC_002E74D8 = 0x002E74D8u;
inline constexpr uint32_t P77_2_FUNC_002E76F8 = 0x002E76F8u;

inline constexpr uint32_t P77_2_FUNC_060043C8 = 0x060043C8u;
inline constexpr uint32_t P77_2_FUNC_0600442E = 0x0600442Eu;
inline constexpr uint32_t P77_2_FUNC_0600444E = 0x0600444Eu;
inline constexpr uint32_t P77_2_FUNC_060049B8 = 0x060049B8u;
inline constexpr uint32_t P77_2_FUNC_06004AD2 = 0x06004AD2u;
inline constexpr uint32_t P77_2_FUNC_06004AF0 = 0x06004AF0u;
inline constexpr uint32_t P77_2_FUNC_0600504C = 0x0600504Cu;
inline constexpr uint32_t P77_2_FUNC_0600A428 = 0x0600A428u;
inline constexpr uint32_t P77_2_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P77_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P77_2_FUNC_060149B8 = 0x060149B8u;
inline constexpr uint32_t P77_2_FUNC_060149CA = 0x060149CAu;
inline constexpr uint32_t P77_2_FUNC_06014C9E = 0x06014C9Eu;
inline constexpr uint32_t P77_2_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P77_2_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P77_2_FUNC_06019420 = 0x06019420u;
inline constexpr uint32_t P77_2_FUNC_0601A4C6 = 0x0601A4C6u;
inline constexpr uint32_t P77_2_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P77_2_FUNC_0606BFBC = 0x0606BFBCu;
inline constexpr uint32_t P77_2_FUNC_0606DD04 = 0x0606DD04u;
inline constexpr uint32_t P77_2_FUNC_0606E0BC = 0x0606E0BCu;
inline constexpr uint32_t P77_2_FUNC_0606E0D0 = 0x0606E0D0u;
inline constexpr uint32_t P77_2_FUNC_0606E1F4 = 0x0606E1F4u;
inline constexpr uint32_t P77_2_FUNC_0606E264 = 0x0606E264u;
inline constexpr uint32_t P77_2_FUNC_0606E4A4 = 0x0606E4A4u;
inline constexpr uint32_t P77_2_FUNC_0606E566 = 0x0606E566u;
inline constexpr uint32_t P77_2_FUNC_0606E5B8 = 0x0606E5B8u;
inline constexpr uint32_t P77_2_FUNC_0606E614 = 0x0606E614u;
inline constexpr uint32_t P77_2_FUNC_0606E7BC = 0x0606E7BCu;
inline constexpr uint32_t P77_2_FUNC_0606E82C = 0x0606E82Cu;
inline constexpr uint32_t P77_2_FUNC_0606E92A = 0x0606E92Au;
inline constexpr uint32_t P77_2_FUNC_060757A4 = 0x060757A4u;
inline constexpr uint32_t P77_2_FUNC_0607744C = 0x0607744Cu;
inline constexpr uint32_t P77_2_FUNC_06077514 = 0x06077514u;
inline constexpr uint32_t P77_2_FUNC_0607772C = 0x0607772Cu;
inline constexpr uint32_t P77_2_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P77_2_FUNC_06077988 = 0x06077988u;
inline constexpr uint32_t P77_2_FUNC_06078358 = 0x06078358u;
inline constexpr uint32_t P77_2_FUNC_06078408 = 0x06078408u;
inline constexpr uint32_t P77_2_FUNC_06078498 = 0x06078498u;

/// @brief Wrap signed angle in degrees from `(180, 360]` into `[-180, 180]` (`0x0604B930`).
inline constexpr int32_t p77_2_wrap_angle_180(int16_t angle) {
    const int32_t a = static_cast<int32_t>(angle);
    return (a > 180) ? (a - 360) : a;
}

/// @brief Scale signed 32-bit value by `40 / 16` using SH-2 `shar` x4 (`0x0604BA8A`).
inline constexpr int32_t p77_2_scale_sin_40(int32_t val) {
    const int32_t scaled = static_cast<int32_t>(static_cast<uint32_t>(val) * 40u);
    return scaled >> 4;
}

/// @brief Scale signed 32-bit value by `34 / 16` using SH-2 `shar` x4 (`0x0604BAAA`).
inline constexpr int32_t p77_2_scale_cos_34(int32_t val) {
    const int32_t scaled = static_cast<int32_t>(static_cast<uint32_t>(val) * 34u);
    return scaled >> 4;
}

/// @brief Scale signed 32-bit value by `13 / 16` using SH-2 `mul.l` + `shar` x4 (`0x0604BC32`).
inline constexpr int32_t p77_2_scale_cos_13(int32_t val) {
    const int32_t scaled = static_cast<int32_t>(static_cast<uint32_t>(val) * 13u);
    return scaled >> 4;
}

/// @brief Compute `(val + (val < 0 ? 1 : 0)) >> 1 + 1` (`0x0604BADE`).
inline constexpr int32_t p77_2_halve_round_zero(int32_t val) {
    const int32_t adj = (val < 0) ? 1 : 0;
    return ((val + adj) >> 1) + 1;
}

/// @brief Map boss/actor kind `{58,57,56,59}` to `{45,44,47,46}` (`0x0604BD08`).
inline constexpr int16_t p77_2_map_kind_a(int16_t kind) {
    switch (kind) {
        case 58: return 45;
        case 57: return 44;
        case 56: return 47;
        case 59: return 46;
        default: return -1;
    }
}

/// @brief Map boss/actor kind `{58,57,56,59}` to `{49,48,51,50}` (`0x0604BDDC`).
inline constexpr int16_t p77_2_map_kind_b(int16_t kind) {
    switch (kind) {
        case 58: return 49;
        case 57: return 48;
        case 56: return 51;
        case 59: return 50;
        default: return -1;
    }
}

/// @brief Map boss/actor kind `{58,57,56,59}` to `{54,53,52,55}` (`0x0604BE90`).
inline constexpr int16_t p77_2_map_kind_end(int16_t kind) {
    switch (kind) {
        case 58: return 54;
        case 57: return 53;
        case 56: return 52;
        case 59: return 55;
        default: return -1;
    }
}

/// @brief Compute `(w >> 3) << 8` tile-page offset used in `0x002E9E72`.
inline constexpr uint16_t p77_2_tile_y_shift(uint16_t w) {
    return static_cast<uint16_t>((static_cast<uint32_t>(w) >> 3) << 8);
}

} // namespace thor::game

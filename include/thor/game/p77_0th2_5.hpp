#pragma once
/**
 * @file p77_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P77 Packet-5 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x002E5FD6`, `0x0607AC86`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// Addresses and callees for 0x002E5FD6 (TH2_LOW)
// ---------------------------------------------------------------------------
inline constexpr uint32_t P77_5_ADDR_2EC875 = 0x002EC875u;
inline constexpr uint32_t P77_5_ADDR_2EC8B2 = 0x002EC8B2u;
inline constexpr uint32_t P77_5_ADDR_2FDF3C = 0x002FDF3Cu;
inline constexpr uint32_t P77_5_ADDR_2FDF56 = 0x002FDF56u;
inline constexpr uint32_t P77_5_ADDR_8893C  = 0x0608893Cu;
inline constexpr uint32_t P77_5_ADDR_8898C  = 0x0608898Cu;

inline constexpr uint32_t P77_5_FUNC_002E5D3A = 0x002E5D3Au;
inline constexpr uint32_t P77_5_FUNC_002E5F14 = 0x002E5F14u;
inline constexpr uint32_t P77_5_FUNC_002E73FC = 0x002E73FCu;
inline constexpr uint32_t P77_5_FUNC_002E7638 = 0x002E7638u;
inline constexpr uint32_t P77_5_FUNC_002E76F8 = 0x002E76F8u;

inline constexpr uint32_t P77_5_RET_2E7638[5] = {
    0x002E6094u, 0x002E613Eu, 0x002E61E8u, 0x002E6292u, 0x002E635Eu
};
inline constexpr uint32_t P77_5_RET_2E5D3A[5] = {
    0x002E60A4u, 0x002E614Eu, 0x002E61F8u, 0x002E62A2u, 0x002E636Eu
};
inline constexpr uint32_t P77_5_RET_2E73FC_ALT[5] = {
    0x002E60C2u, 0x002E616Cu, 0x002E6216u, 0x002E62D2u, 0x002E638Cu
};
inline constexpr uint32_t P77_5_RET_2E73FC_MAIN[5] = {
    0x002E60E2u, 0x002E618Cu, 0x002E6236u, 0x002E62F2u, 0x002E63ACu
};
inline constexpr uint32_t P77_5_RET_2E76F8[5] = {
    0x002E60FAu, 0x002E61A4u, 0x002E624Eu, 0x002E630Au, 0x002E63C4u
};

// ---------------------------------------------------------------------------
// Addresses and callees for 0x0607AC86 (0TH2)
// ---------------------------------------------------------------------------
inline constexpr uint32_t P77_5_ADDR_SMPC_IREG0 = 0x20100001u;
inline constexpr uint32_t P77_5_ADDR_SMPC_OREG0 = 0x20100021u;
inline constexpr uint32_t P77_5_ADDR_SMPC_SF    = 0x20100061u;
inline constexpr uint32_t P77_5_ADDR_88550      = 0x06088550u;
inline constexpr uint32_t P77_5_ADDR_8855C      = 0x0608855Cu;
inline constexpr uint32_t P77_5_ADDR_88562      = 0x06088562u;
inline constexpr uint32_t P77_5_ADDR_88563      = 0x06088563u;
inline constexpr uint32_t P77_5_ADDR_88568      = 0x06088568u;
inline constexpr uint32_t P77_5_ADDR_88570      = 0x06088570u;
inline constexpr uint32_t P77_5_ADDR_88588      = 0x06088588u;
inline constexpr uint32_t P77_5_ADDR_8858C      = 0x0608858Cu;
inline constexpr uint32_t P77_5_ADDR_88590      = 0x06088590u;
inline constexpr uint32_t P77_5_ADDR_88594      = 0x06088594u;
inline constexpr uint32_t P77_5_ADDR_885A4      = 0x060885A4u;
inline constexpr uint32_t P77_5_ADDR_885B4      = 0x060885B4u;
inline constexpr uint32_t P77_5_ADDR_885C0      = 0x060885C0u;
inline constexpr uint32_t P77_5_ADDR_885C4      = 0x060885C4u;
inline constexpr uint32_t P77_5_ADDR_885C8      = 0x060885C8u;
inline constexpr uint32_t P77_5_ADDR_885CC      = 0x060885CCu;
inline constexpr uint32_t P77_5_ADDR_885D0      = 0x060885D0u;
inline constexpr uint32_t P77_5_ADDR_885D4      = 0x060885D4u;
inline constexpr uint32_t P77_5_ADDR_885D8      = 0x060885D8u;
inline constexpr uint32_t P77_5_ADDR_885D9      = 0x060885D9u;
inline constexpr uint32_t P77_5_ADDR_885DA      = 0x060885DAu;
inline constexpr uint32_t P77_5_ADDR_885DB      = 0x060885DBu;
inline constexpr uint32_t P77_5_ADDR_885DC      = 0x060885DCu;
inline constexpr uint32_t P77_5_ADDR_885DD      = 0x060885DDu;
inline constexpr uint32_t P77_5_ADDR_885DE      = 0x060885DEu;
inline constexpr uint32_t P77_5_ADDR_885DF      = 0x060885DFu;
inline constexpr uint32_t P77_5_ADDR_885E0      = 0x060885E0u;
inline constexpr uint32_t P77_5_ADDR_885E1      = 0x060885E1u;

inline constexpr uint32_t P77_5_FUNC_0607B238 = 0x0607B238u;
inline constexpr uint32_t P77_5_FUNC_0607B250 = 0x0607B250u;
inline constexpr uint32_t P77_5_FUNC_0607B29C = 0x0607B29Cu;
inline constexpr uint32_t P77_5_FUNC_0607B2D2 = 0x0607B2D2u;
inline constexpr uint32_t P77_5_FUNC_0607B45A = 0x0607B45Au;
inline constexpr uint32_t P77_5_FUNC_0607B474 = 0x0607B474u;

/// @brief Select entry color (10 when flag==0 and active_idx==idx, else 7).
inline constexpr uint8_t p77_5_entry_color(uint8_t flag_2fdf56, int8_t active_idx, int32_t idx) {
    if (flag_2fdf56 == 0u && static_cast<int32_t>(active_idx) == idx) {
        return 10u;
    }
    return 7u;
}

/// @brief Signed `(hi - lo) / 2` truncated toward zero (matches SH-2 `sub; cmp/gt; addc; shar`).
inline constexpr int32_t p77_5_half_diff_trunc(uint32_t hi, uint32_t lo) {
    int32_t d = static_cast<int32_t>(hi - lo);
    if (d < 0) {
        d += 1;
    }
    return d >> 1;
}

/// @brief Compute SMPC IREG0 output byte for status `0, 1, 3, 4` from `0x06088562`.
inline constexpr uint8_t p77_5_smpc_ireg0_ready(uint8_t reg_88562) {
    return static_cast<uint8_t>((reg_88562 & 0x80u) | 0x40u);
}

} // namespace thor::game

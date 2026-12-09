#pragma once
/**
 * @file p96_0th2_2.hpp
 * @brief Recovered constants and helpers for Batch P96 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600FBBC`, `0x0604DC84`, `0x06020D60`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P96_2_ADDR_06083030 = 0x06083030u;
inline constexpr uint32_t P96_2_ADDR_06085DD4 = 0x06085DD4u;
inline constexpr uint32_t P96_2_ADDR_060886F3 = 0x060886F3u;
inline constexpr uint32_t P96_2_ADDR_06088708 = 0x06088708u;
inline constexpr uint32_t P96_2_ADDR_06088B07 = 0x06088B07u;
inline constexpr uint32_t P96_2_ADDR_06088B0C = 0x06088B0Cu;
inline constexpr uint32_t P96_2_ADDR_060917B6 = 0x060917B6u;
inline constexpr uint32_t P96_2_ADDR_060917BE = 0x060917BEu;
inline constexpr uint32_t P96_2_ADDR_06094F3C = 0x06094F3Cu;
inline constexpr uint32_t P96_2_ADDR_06094F3E = 0x06094F3Eu;
inline constexpr uint32_t P96_2_ADDR_06094F48 = 0x06094F48u;
inline constexpr uint32_t P96_2_ADDR_06094F54 = 0x06094F54u;
inline constexpr uint32_t P96_2_ADDR_06096500 = 0x06096500u;
inline constexpr uint32_t P96_2_ADDR_06096524 = 0x06096524u;
inline constexpr uint32_t P96_2_ADDR_060CBD18 = 0x060CBD18u;

inline constexpr uint32_t P96_2_FUNC_002EFE8E = 0x002EFE8Eu;
inline constexpr uint32_t P96_2_FUNC_06004AF0 = 0x06004AF0u;
inline constexpr uint32_t P96_2_FUNC_06004ECA = 0x06004ECAu;
inline constexpr uint32_t P96_2_FUNC_0600504C = 0x0600504Cu;
inline constexpr uint32_t P96_2_FUNC_06005458 = 0x06005458u;
inline constexpr uint32_t P96_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P96_2_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P96_2_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P96_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P96_2_FUNC_06014C9E = 0x06014C9Eu;
inline constexpr uint32_t P96_2_FUNC_06019386 = 0x06019386u;
inline constexpr uint32_t P96_2_FUNC_06019A34 = 0x06019A34u;
inline constexpr uint32_t P96_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P96_2_FUNC_0601F514 = 0x0601F514u;
inline constexpr uint32_t P96_2_FUNC_06021398 = 0x06021398u;
inline constexpr uint32_t P96_2_FUNC_0604D1AC = 0x0604D1ACu;
inline constexpr uint32_t P96_2_FUNC_0604D236 = 0x0604D236u;
inline constexpr uint32_t P96_2_FUNC_0604D4A8 = 0x0604D4A8u;
inline constexpr uint32_t P96_2_FUNC_0604D7C0 = 0x0604D7C0u;
inline constexpr uint32_t P96_2_FUNC_0604DD9A = 0x0604DD9Au;
inline constexpr uint32_t P96_2_FUNC_0604F9EE = 0x0604F9EEu;
inline constexpr uint32_t P96_2_FUNC_0604FA16 = 0x0604FA16u;

/// @brief Compute `24 - (b97 << 1)` as 16-bit timer (`0x0604DD84`).
inline constexpr uint16_t p96_2_timer_24_sub_2x(uint8_t b97) {
    return static_cast<uint16_t>(24 - (static_cast<int32_t>(b97) << 1));
}

} // namespace thor::game

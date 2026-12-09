#pragma once
/**
 * @file p33_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P33 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + overlay).
 * Covers: `0x002E36AA`, `0x002EB570`, `0x06005864`, `0x0600EA76`, `0x060126CC`,
 * `0x06017AD8`, `0x0601AA98`, `0x0601DA62`, `0x0601E258`, `0x0601E896`,
 * `0x0602036C`, `0x06022350`.
 *
 * All exported symbols are prefixed with `P33_3_` / `p33_3_` to prevent ODR
 * collisions across parallel P33 packets.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM addresses and subroutine targets referenced by P33 Packet-3.
inline constexpr uint32_t P33_3_kAddr06082DB6 = 0x06082DB6u;
inline constexpr uint32_t P33_3_kAddr06082DC2 = 0x06082DC2u;
inline constexpr uint32_t P33_3_kAddr06082DC3 = 0x06082DC3u;
inline constexpr uint32_t P33_3_kAddr06088B0F = 0x06088B0Fu;
inline constexpr uint32_t P33_3_kAddrPlayerBase = 0x06088D14u;
inline constexpr uint32_t P33_3_kAddr06096A46 = 0x06096A46u;
inline constexpr uint32_t P33_3_kAddr06096A56 = 0x06096A56u;
inline constexpr uint32_t P33_3_kAddr06096A58 = 0x06096A58u;
inline constexpr uint32_t P33_3_kAddr06096A64 = 0x06096A64u;
inline constexpr uint32_t P33_3_kAddr0609BA7E = 0x0609BA7Eu;
inline constexpr uint32_t P33_3_kAddr0609BA80 = 0x0609BA80u;

inline constexpr uint32_t P33_3_kSub002EB3E4 = 0x002EB3E4u;
inline constexpr uint32_t P33_3_kSub060053E4 = 0x060053E4u;
inline constexpr uint32_t P33_3_kSub0600548C = 0x0600548Cu;
inline constexpr uint32_t P33_3_kSub06009F44 = 0x06009F44u;
inline constexpr uint32_t P33_3_kSub0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P33_3_kSub0600C380 = 0x0600C380u;
inline constexpr uint32_t P33_3_kSub0600C592 = 0x0600C592u;
inline constexpr uint32_t P33_3_kSub0600C8AE = 0x0600C8AEu;
inline constexpr uint32_t P33_3_kSub0600C97E = 0x0600C97Eu;
inline constexpr uint32_t P33_3_kSub06010094 = 0x06010094u;
inline constexpr uint32_t P33_3_kSub06010260 = 0x06010260u;
inline constexpr uint32_t P33_3_kSub06013040 = 0x06013040u;
inline constexpr uint32_t P33_3_kSub060138AC = 0x060138ACu;
inline constexpr uint32_t P33_3_kSub06013924 = 0x06013924u;
inline constexpr uint32_t P33_3_kSub0601822C = 0x0601822Cu;
inline constexpr uint32_t P33_3_kSub06018250 = 0x06018250u;
inline constexpr uint32_t P33_3_kSub0601A28C = 0x0601A28Cu;
inline constexpr uint32_t P33_3_kSub06022384 = 0x06022384u;
inline constexpr uint32_t P33_3_kSub0606BEE8 = 0x0606BEE8u;
inline constexpr uint32_t P33_3_kSub0606DD04 = 0x0606DD04u;
inline constexpr uint32_t P33_3_kSub06077948 = 0x06077948u;
inline constexpr uint32_t P33_3_kSub06077988 = 0x06077988u;

// Structural constants and offsets used by P33 Packet-3 functions.
inline constexpr uint32_t P33_3_kActorOffset52 = 0x52u;
inline constexpr uint32_t P33_3_kActorOffset67 = 0x67u;
inline constexpr uint32_t P33_3_kActorOffset7E = 0x7Eu;
inline constexpr uint32_t P33_3_kActorOffsetD4 = 0xD4u;
inline constexpr uint32_t P33_3_kActorOffset4C = 0x4Cu;
inline constexpr uint32_t P33_3_kActorPosXOffset = 16u;
inline constexpr uint32_t P33_3_kActorPosYOffset = 20u;
inline constexpr uint32_t P33_3_kActorPosZOffset = 24u;
inline constexpr uint32_t P33_3_kActorHeightOffset = 36u;

/**
 * @brief Compute bounded random-range base and span for `f_06017AD8`.
 *
 * Selects `base = max(v_a64, v_a56)` and clamps the upper span `v_a58 - (uint16_t)base`
 * to at most `0x100` (`256`) when `(uint16_t)base + 0x100 >= v_a58`.
 *
 * @param v_a64 Signed 16-bit value from `0x06096A64`.
 * @param v_a56 Signed 16-bit value from `0x06096A56`.
 * @param v_a58 Signed 16-bit value from `0x06096A58`.
 * @param out_base Receives the selected signed 32-bit base (`r14`).
 * @return 16-bit span value stored before calling `0x06009F44`.
 */
[[nodiscard]] constexpr uint16_t p33_3_compute_span_06017AD8(
    int16_t v_a64,
    int16_t v_a56,
    int16_t v_a58,
    int32_t& out_base) noexcept {
    out_base = (v_a64 >= v_a56) ? static_cast<int32_t>(v_a64) : static_cast<int32_t>(v_a56);
    const uint32_t base_u16 = static_cast<uint32_t>(out_base) & 0xFFFFu;
    const int32_t upper = static_cast<int32_t>(base_u16 + 0x100u);
    if (upper >= static_cast<int32_t>(v_a58)) {
        return static_cast<uint16_t>(static_cast<uint32_t>(v_a58) - base_u16);
    }
    return 0x100u;
}

/**
 * @brief Apply `f_06017AD8` fixed-point RNG scaling: `base + ((rng16 * span16) >> 16)`.
 *
 * @param base   Signed base returned by `p33_3_compute_span_06017AD8`.
 * @param span16 Unsigned 16-bit span.
 * @param rng16  Unsigned 16-bit RNG output (`r0 & 0xFFFF`).
 * @return Scaled 32-bit result returned in `r0`.
 */
[[nodiscard]] constexpr uint32_t p33_3_scale_rng_06017AD8(
    int32_t base,
    uint16_t span16,
    uint16_t rng16) noexcept {
    const uint32_t prod = static_cast<uint32_t>(rng16) * static_cast<uint32_t>(span16);
    return (prod >> 16) + static_cast<uint32_t>(base);
}

/**
 * @brief Compute half-height rounded toward zero as in `f_0601AA98` (`cmp/gt` + `addc` + `shar`).
 *
 * @param val Signed 16-bit height/extent value.
 * @return `val / 2` truncated toward zero (matching SH-2 `cmp/gt r,0; addc 0,r; shar r`).
 */
[[nodiscard]] constexpr int32_t p33_3_halve_toward_zero(int16_t val) noexcept {
    uint32_t r = static_cast<uint32_t>(static_cast<int32_t>(val));
    const uint32_t t = (0 > static_cast<int32_t>(r)) ? 1u : 0u;
    r += t;
    return static_cast<int32_t>(r) >> 1;
}

/**
 * @brief Shift left by 5 and arithmetic-shift right by 4 (`f_0602036C` trig scaling).
 *
 * Reproduces `shll2; shll2; shll; shar; shar; shar; shar` and returns the final
 * `c.t` bit shifted out by the last `shar`.
 *
 * @param val   Input 32-bit value.
 * @param t_out Receives the final `c.t` bit (`0` or `1`).
 * @return Sign-extended 27-bit value scaled by 2 (`((int32_t)(val << 5)) >> 4`).
 */
[[nodiscard]] constexpr uint32_t p33_3_trig_scale_0602036C(
    uint32_t val,
    uint32_t& t_out) noexcept {
    const uint32_t shifted = val << 5;
    t_out = (shifted >> 3) & 1u;
    return static_cast<uint32_t>(static_cast<int32_t>(shifted) >> 4);
}

/**
 * @brief Select state-machine action for `f_0601DA62` / `f_0601E258` / `f_0601E896`.
 *
 * @param state Dispatch index in `r4`.
 * @return `0`, `1`, or `2` for known states; `3` for default no-op return.
 */
[[nodiscard]] constexpr uint32_t p33_3_classify_state3(uint32_t state) noexcept {
    return (state <= 2u) ? state : 3u;
}

} // namespace thor::game

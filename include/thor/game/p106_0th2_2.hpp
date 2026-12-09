#pragma once
/**
 * @file p106_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P106 Packet-2 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603A5D0` (with internal helper `0x0603A7C2`), `0x06047DC4`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P106_2_ADDR_06085900 = 0x06085900u;
inline constexpr uint32_t P106_2_ADDR_06085910 = 0x06085910u;
inline constexpr uint32_t P106_2_ADDR_06085BA0 = 0x06085BA0u;
inline constexpr uint32_t P106_2_ADDR_06088AF8 = 0x06088AF8u;
inline constexpr uint32_t P106_2_ADDR_06088AFC = 0x06088AFCu;

inline constexpr uint32_t P106_2_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P106_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P106_2_FUNC_06018754 = 0x06018754u;
inline constexpr uint32_t P106_2_FUNC_0601BF98 = 0x0601BF98u;

/// @brief Signed division by 2 toward zero (`cmp/gt r, 0; addc 0, r; shar r`).
inline constexpr int32_t p106_2_div2_trunc_i32(int32_t v) {
    return (v + (v < 0 ? 1 : 0)) >> 1;
}

/// @brief Compute `cur - trunc((cur - 256) / 2)` for `r13 + 24` (`0x0603A5FC..0x0603A60C`).
inline constexpr uint16_t p106_2_step_target_x_0603a5fc(int16_t cur) {
    const int32_t diff = static_cast<int32_t>(cur) - 256;
    return static_cast<uint16_t>(static_cast<int32_t>(cur) - p106_2_div2_trunc_i32(diff));
}

/// @brief Compute `(uint32_t(byte_val) << 5) + 0x0100` for `r14 + 108` (`0x0603A610..0x0603A61E`, `0x06047E00..0x06047E0E`).
inline constexpr uint16_t p106_2_scaled_base_0100(uint8_t byte_val) {
    return static_cast<uint16_t>((static_cast<uint32_t>(byte_val) << 5) + 0x0100u);
}

/// @brief Compute `0x0096 - 20 * byte_val` for `r14 + 128` (`0x06047F34..0x06047F4A`).
inline constexpr uint16_t p106_2_anim_rate_96_minus_20(uint8_t byte_val) {
    return static_cast<uint16_t>(0x0096 - 20 * static_cast<int32_t>(byte_val));
}

/// @brief Update bitfield `(cur & ~4u) | 0x0Bu` (`0x0603A7CC..0x0603A7D6`).
inline constexpr uint32_t p106_2_update_flags_0603a7c2(uint32_t cur) {
    return (cur & 0xFFFFFFFBu) | 0x0000000Bu;
}

/// @brief Decoded branch targets for `braf` jump table at `0x0603A758` (`idx < 18`).
enum class P106_2_CaseA5D0 : uint8_t {
    TailDispatch,
    Return,
    Call0601BF98_4,
    ClearTimers
};

/// @brief Classify `0x0603A744` `braf` jump-table index (`0x0603A758..0x0603A77A`).
inline constexpr P106_2_CaseA5D0 p106_2_classify_0603a744(uint32_t idx) {
    if (idx >= 18u) {
        return P106_2_CaseA5D0::TailDispatch;
    }
    switch (idx) {
    case 1u:
        return P106_2_CaseA5D0::Return;
    case 2u:
    case 3u:
    case 4u:
    case 9u:
    case 10u:
    case 12u:
    case 13u:
    case 14u:
    case 15u:
    case 16u:
    case 17u:
        return P106_2_CaseA5D0::Call0601BF98_4;
    case 5u:
        return P106_2_CaseA5D0::ClearTimers;
    default:
        return P106_2_CaseA5D0::TailDispatch;
    }
}

/// @brief Decoded branch targets for `braf` jump table at `0x06047EA0` (`val - 1 < 17`).
enum class P106_2_Case7DC4 : uint8_t {
    TailDispatch,
    Return,
    ClearVelAndTimers,
    CheckAttach,
    SetFlag9,
    HalveVelAndSpawn,
    SetTimer60
};

/// @brief Classify `0x06047E84` `braf` jump-table value (`0x06047EA0..0x06047EC0`).
inline constexpr P106_2_Case7DC4 p106_2_classify_06047e98(uint32_t val) {
    const uint32_t idx = val - 1u;
    if (idx >= 17u) {
        return P106_2_Case7DC4::TailDispatch;
    }
    switch (idx) {
    case 0u:
        return P106_2_Case7DC4::Return;
    case 1u:
    case 2u:
    case 12u:
    case 13u:
    case 15u:
        return P106_2_Case7DC4::HalveVelAndSpawn;
    case 3u:
    case 8u:
    case 9u:
    case 14u:
    case 16u:
        return P106_2_Case7DC4::SetTimer60;
    case 4u:
        return P106_2_Case7DC4::CheckAttach;
    case 5u:
        return P106_2_Case7DC4::SetFlag9;
    case 7u:
    case 10u:
        return P106_2_Case7DC4::ClearVelAndTimers;
    default:
        return P106_2_Case7DC4::TailDispatch;
    }
}

} // namespace thor::game

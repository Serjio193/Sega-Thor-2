#pragma once
/**
 * @file p104_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P104 Packet-4 function (`0x0601F1FC`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601F1FC` (339 insns).
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P104_4_SUB_OFFSET = 0x00D4u;
inline constexpr uint16_t P104_4_VAL_0100 = 0x0100u;

inline constexpr uint32_t P104_4_ARG_0080 = 0x0080u;
inline constexpr uint32_t P104_4_ARG_008C = 0x008Cu;
inline constexpr uint32_t P104_4_ARG_00C8 = 0x00C8u;
inline constexpr uint32_t P104_4_ARG_00F0 = 0x00F0u;
inline constexpr uint32_t P104_4_ARG_01E0 = 0x01E0u;
inline constexpr uint32_t P104_4_ARG_0320 = 0x0320u;

inline constexpr uint32_t P104_4_ADDR_06085138 = 0x06085138u;
inline constexpr uint32_t P104_4_ADDR_060886FC = 0x060886FCu;
inline constexpr uint32_t P104_4_ADDR_06088B00 = 0x06088B00u;
inline constexpr uint32_t P104_4_ADDR_06088B02 = 0x06088B02u;
inline constexpr uint32_t P104_4_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P104_4_ADDR_060917BE = 0x060917BEu;
inline constexpr uint32_t P104_4_ADDR_060917BF = 0x060917BFu;
inline constexpr uint32_t P104_4_ADDR_06096523 = 0x06096523u;

inline constexpr uint32_t P104_4_FUNC_06005CB6 = 0x06005CB6u;
inline constexpr uint32_t P104_4_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P104_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P104_4_FUNC_0601813A = 0x0601813Au;
inline constexpr uint32_t P104_4_FUNC_0601844C = 0x0601844Cu;
inline constexpr uint32_t P104_4_FUNC_0601847C = 0x0601847Cu;
inline constexpr uint32_t P104_4_FUNC_060186F0 = 0x060186F0u;
inline constexpr uint32_t P104_4_FUNC_0601870A = 0x0601870Au;
inline constexpr uint32_t P104_4_FUNC_0601936A = 0x0601936Au;
inline constexpr uint32_t P104_4_FUNC_06019A6C = 0x06019A6Cu;
inline constexpr uint32_t P104_4_FUNC_0601F564 = 0x0601F564u;
inline constexpr uint32_t P104_4_FUNC_0601F770 = 0x0601F770u;
inline constexpr uint32_t P104_4_FUNC_06021348 = 0x06021348u;

/// @brief Compute `0x0100 + 19 * uint8_val` for `r14 + 108` (`0x0601F24E..0x0601F258`).
inline constexpr uint16_t p104_4_compute_slot_108(uint8_t byte_val) {
    return static_cast<uint16_t>(
        static_cast<uint32_t>(P104_4_VAL_0100) + 19u * static_cast<uint32_t>(byte_val));
}

/// @brief Compute `(sext16(target_x) - sext16(self_x)) << 16` for `r14 + 52` (`0x0601F40E..0x0601F416`).
inline constexpr uint32_t p104_4_delta_x_shll16(uint16_t target_x, uint16_t self_x) {
    const int32_t diff = static_cast<int32_t>(static_cast<int16_t>(target_x)) -
                         static_cast<int32_t>(static_cast<int16_t>(self_x));
    return static_cast<uint32_t>(diff) << 16;
}

/// @brief Compute jump-table entry address `0x06085138 + (sext16(state_idx) << 2)` (`0x0601F4C0..0x0601F4C8`).
inline constexpr uint32_t p104_4_state_table_entry_addr(uint16_t state_idx) {
    const uint32_t offset = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(state_idx))) << 2;
    return P104_4_ADDR_06085138 + offset;
}

} // namespace thor::game

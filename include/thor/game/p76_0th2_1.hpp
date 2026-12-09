#pragma once
/**
 * @file p76_0th2_1.hpp
 * @brief Recovered constants and helpers for Batch P76 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x002E95AA`, `0x06023C24`, `0x002E50D0`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P76_1_ADDR_2FD4CC = 0x002FD4CCu;
inline constexpr uint32_t P76_1_ADDR_2FD4E8 = 0x002FD4E8u;
inline constexpr uint32_t P76_1_ADDR_2FD4EA = 0x002FD4EAu;
inline constexpr uint32_t P76_1_ADDR_2FDF3C = 0x002FDF3Cu;
inline constexpr uint32_t P76_1_ADDR_2FDF44 = 0x002FDF44u;
inline constexpr uint32_t P76_1_ADDR_2FDF48 = 0x002FDF48u;
inline constexpr uint32_t P76_1_ADDR_2FDF4C = 0x002FDF4Cu;
inline constexpr uint32_t P76_1_ADDR_2FDF4E = 0x002FDF4Eu;
inline constexpr uint32_t P76_1_ADDR_2FDF4F = 0x002FDF4Fu;
inline constexpr uint32_t P76_1_ADDR_2FDF50 = 0x002FDF50u;
inline constexpr uint32_t P76_1_ADDR_2FDF51 = 0x002FDF51u;

inline constexpr uint32_t P76_1_ADDR_STR_CCD1 = 0x002ECCD1u;
inline constexpr uint32_t P76_1_ADDR_STR_CCD6 = 0x002ECCD6u;
inline constexpr uint32_t P76_1_ADDR_STR_CCDC = 0x002ECCDCu;
inline constexpr uint32_t P76_1_ADDR_STR_CCE1 = 0x002ECCE1u;
inline constexpr uint32_t P76_1_ADDR_STR_CCFE = 0x002ECCFEu;
inline constexpr uint32_t P76_1_ADDR_STR_CD13 = 0x002ECD13u;
inline constexpr uint32_t P76_1_ADDR_STR_CD25 = 0x002ECD25u;
inline constexpr uint32_t P76_1_ADDR_STR_CD2D = 0x002ECD2Du;
inline constexpr uint32_t P76_1_ADDR_STR_CD53 = 0x002ECD53u;
inline constexpr uint32_t P76_1_ADDR_STR_CD6E = 0x002ECD6Eu;
inline constexpr uint32_t P76_1_ADDR_STR_CD7F = 0x002ECD7Fu;
inline constexpr uint32_t P76_1_ADDR_STR_CD98 = 0x002ECD98u;

inline constexpr uint32_t P76_1_ADDR_85234 = 0x06085234u;
inline constexpr uint32_t P76_1_ADDR_88684 = 0x06088684u;
inline constexpr uint32_t P76_1_ADDR_88688 = 0x06088688u;
inline constexpr uint32_t P76_1_ADDR_886F2 = 0x060886F2u;
inline constexpr uint32_t P76_1_ADDR_886FC = 0x060886FCu;
inline constexpr uint32_t P76_1_ADDR_886FF = 0x060886FFu;
inline constexpr uint32_t P76_1_ADDR_8870C = 0x0608870Cu;
inline constexpr uint32_t P76_1_ADDR_88B00 = 0x06088B00u;
inline constexpr uint32_t P76_1_ADDR_88B02 = 0x06088B02u;
inline constexpr uint32_t P76_1_ADDR_89164 = 0x06089164u;
inline constexpr uint32_t P76_1_ADDR_8C0D4 = 0x0608C0D4u;
inline constexpr uint32_t P76_1_ADDR_917BE = 0x060917BEu;
inline constexpr uint32_t P76_1_ADDR_917BF = 0x060917BFu;
inline constexpr uint32_t P76_1_ADDR_9650C = 0x0609650Cu;
inline constexpr uint32_t P76_1_ADDR_9651C = 0x0609651Cu;
inline constexpr uint32_t P76_1_ADDR_96523 = 0x06096523u;

inline constexpr uint32_t P76_1_FUNC_002E5460 = 0x002E5460u;
inline constexpr uint32_t P76_1_FUNC_002E73FC = 0x002E73FCu;
inline constexpr uint32_t P76_1_FUNC_002E74D8 = 0x002E74D8u;
inline constexpr uint32_t P76_1_FUNC_002E776C = 0x002E776Cu;
inline constexpr uint32_t P76_1_FUNC_002E7918 = 0x002E7918u;
inline constexpr uint32_t P76_1_FUNC_002E985C = 0x002E985Cu;
inline constexpr uint32_t P76_1_FUNC_002EA75C = 0x002EA75Cu;
inline constexpr uint32_t P76_1_FUNC_002EAB5C = 0x002EAB5Cu;
inline constexpr uint32_t P76_1_FUNC_002EAC14 = 0x002EAC14u;
inline constexpr uint32_t P76_1_FUNC_0600442E = 0x0600442Eu;
inline constexpr uint32_t P76_1_FUNC_0600444E = 0x0600444Eu;
inline constexpr uint32_t P76_1_FUNC_06005CB6 = 0x06005CB6u;
inline constexpr uint32_t P76_1_FUNC_060070F4 = 0x060070F4u;
inline constexpr uint32_t P76_1_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P76_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P76_1_FUNC_0601813A = 0x0601813Au;
inline constexpr uint32_t P76_1_FUNC_0601844C = 0x0601844Cu;
inline constexpr uint32_t P76_1_FUNC_0601847C = 0x0601847Cu;
inline constexpr uint32_t P76_1_FUNC_060186F0 = 0x060186F0u;
inline constexpr uint32_t P76_1_FUNC_0601870A = 0x0601870Au;
inline constexpr uint32_t P76_1_FUNC_0601936A = 0x0601936Au;
inline constexpr uint32_t P76_1_FUNC_06023F24 = 0x06023F24u;
inline constexpr uint32_t P76_1_FUNC_0602403A = 0x0602403Au;
inline constexpr uint32_t P76_1_FUNC_060240BC = 0x060240BCu;
inline constexpr uint32_t P76_1_FUNC_06024760 = 0x06024760u;

/// @brief Compute `37 * val + 0x0100` scaling used in `0x06023C24`.
inline constexpr int16_t p76_1_scale_byte97(uint8_t val) {
    return static_cast<int16_t>(37 * static_cast<int32_t>(val) + 0x0100);
}

/// @brief Count low 6 set bits (0x01..0x20) in spirit bitmask `0x060886F2`.
inline constexpr int32_t p76_1_count_spirit_bits(uint8_t mask) {
    int32_t count = 0;
    for (int i = 0; i < 6; ++i) {
        if ((mask & (1u << i)) != 0u) { ++count; }
    }
    return count;
}

} // namespace thor::game

#pragma once
/**
 * @file p31_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P31 Packet-2 helpers (10 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600EAEC`, `0x0600A962`, `0x0601435A`, `0x0601E550`, `0x0601EC52`,
 * `0x0601F050`, `0x0602B2EE`, `0x0602E7DC`, `0x0603BECE`, `0x0606AB84`.
 */

#include <cstdint>

namespace thor::game {

// Guest RAM addresses and constants referenced by Batch P31 Packet-2 routines.
inline constexpr uint32_t P31_2_ADDR_GATE_FLAG_A962    = 0x06082E28u;
inline constexpr uint32_t P31_2_ADDR_COUNTER_1435A     = 0x060886FEu;
inline constexpr uint32_t P31_2_ADDR_SHARED_6AB84_R6   = 0x06086440u;

// Tail-call target addresses referenced by Batch P31 Packet-2 routines.
inline constexpr uint32_t P31_2_FN_A962_TARGET         = 0x060798B8u;
inline constexpr uint32_t P31_2_FN_1435A_TARGET        = 0x0600F7D6u;
inline constexpr uint32_t P31_2_FN_COMMON_MODE0        = 0x0600B70Cu;
inline constexpr uint32_t P31_2_FN_1E550_MODE1         = 0x0600C380u;
inline constexpr uint32_t P31_2_FN_MODE1_SPAWN         = 0x0600C592u;
inline constexpr uint32_t P31_2_FN_2B2EE_TARGET        = 0x060294FCu;
inline constexpr uint32_t P31_2_FN_2E7DC_TARGET        = 0x06018AE0u;
inline constexpr uint32_t P31_2_FN_3BECE_TARGET        = 0x0601A854u;
inline constexpr uint32_t P31_2_FN_6AB84_NEG           = 0x0600B1E6u;
inline constexpr uint32_t P31_2_FN_6AB84_ACTIVE        = 0x0601BF98u;

// Entity field offsets and bitmasks used by P31 Packet-2 routines.
inline constexpr uint32_t P31_2_OFF_FLAGS_5            = 5u;
inline constexpr uint32_t P31_2_OFF_FLAGS_7            = 7u;
inline constexpr uint32_t P31_2_OFF_STATE_48           = 48u;
inline constexpr uint32_t P31_2_OFF_STATE_76           = 76u;
inline constexpr uint32_t P31_2_OFF_ATTR_MASK          = 0x5Eu;
inline constexpr uint32_t P31_2_OFF_DMG_FLAGS          = 0x64u;
inline constexpr uint32_t P31_2_OFF_DEFENSE            = 0x6Eu;
inline constexpr uint32_t P31_2_OFF_TIMER_72           = 0x72u;
inline constexpr uint32_t P31_2_OFF_TIMER_7E           = 0x7Eu;
inline constexpr uint32_t P31_2_OFF_HP_OR_GAUGE_80     = 0x80u;

inline constexpr uint8_t  P31_2_DMG_FLAG_BLOCKED_DEF   = 0x02u;
inline constexpr uint8_t  P31_2_DMG_FLAG_WEAKNESS      = 0x04u;
inline constexpr uint8_t  P31_2_DMG_FLAG_IMMUNE        = 0x08u;

/**
 * @brief Elemental/attribute damage resolution and defense check (`f_0600EAEC`).
 * @param ent_attr Entity attribute resistance/weakness mask (`entity + 0x5E`).
 * @param atk_attr Incoming attack attribute mask (`r7`, low 8 bits).
 * @param base_dmg Incoming base damage (`r6`, 32-bit).
 * @param defense Entity defense value (`entity + 0x6E`, signed 16-bit).
 * @param dmg_flags In/out entity damage status flags (`entity + 0x64`).
 * @param out_hit_type Output hit classification (`1` immune/zeroed, `2..8` matched element).
 * @param write_hit_type Set `true` if `out_hit_type` must be written to caller's output pointer.
 * @return Final damage (`> 0` in low 16 bits) or `0` if immune or absorbed by defense.
 */
constexpr uint32_t p31_2_resolve_elemental_damage(
    int8_t ent_attr,
    int8_t atk_attr,
    uint32_t base_dmg,
    int16_t defense,
    uint8_t& dmg_flags,
    uint16_t& out_hit_type,
    bool& write_hit_type) noexcept {
    const uint8_t atk = static_cast<uint8_t>(atk_attr);
    const uint8_t ent = static_cast<uint8_t>(ent_attr);
    uint32_t dmg = base_dmg;
    write_hit_type = false;

    struct AttrPair {
        uint8_t atk_bit;
        uint8_t imm_bit;
        uint8_t weak_bit;
        uint16_t hit_type;
    };
    constexpr AttrPair kPairs[] = {
        {0x01u, 0x01u, 0x00u, 2u},
        {0x02u, 0x02u, 0x04u, 3u},
        {0x04u, 0x04u, 0x02u, 4u},
        {0x08u, 0x08u, 0x10u, 5u},
        {0x10u, 0x10u, 0x08u, 6u},
        {0x20u, 0x20u, 0x40u, 7u},
        {0x40u, 0x40u, 0x20u, 8u},
    };

    for (const AttrPair& p : kPairs) {
        if ((atk & p.atk_bit) == 0u) {
            continue;
        }
        if ((ent & p.imm_bit) != 0u) {
            dmg_flags = static_cast<uint8_t>(dmg_flags | P31_2_DMG_FLAG_IMMUNE);
            out_hit_type = 1u;
            write_hit_type = true;
            return 0u;
        }
        if (p.weak_bit != 0u && (ent & p.weak_bit) != 0u) {
            dmg = static_cast<uint32_t>(dmg + dmg);
            dmg_flags = static_cast<uint8_t>(dmg_flags | P31_2_DMG_FLAG_WEAKNESS);
        }
        out_hit_type = p.hit_type;
        write_hit_type = true;
        break;
    }

    dmg = static_cast<uint32_t>(
        static_cast<int32_t>(dmg) - static_cast<int32_t>(defense));
    if (static_cast<int32_t>(static_cast<int16_t>(dmg)) > 0) {
        return dmg;
    }
    dmg_flags = static_cast<uint8_t>(dmg_flags | P31_2_DMG_FLAG_BLOCKED_DEF);
    out_hit_type = 1u;
    write_hit_type = true;
    return 0u;
}

} // namespace thor::game

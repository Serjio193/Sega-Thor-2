/**
 * @file test_p31_0th2_2.cpp
 * @brief Deterministic unit tests for Batch P31 Packet-2 portable C++20 helpers.
 */

#include "thor/game/p31_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Immunity on bit 0 (0x01): sets immune flag, hit_type=1, returns 0.
    {
        uint8_t flags = 0x10u;
        uint16_t hit_type = 0x9999u;
        bool write_hit = false;
        const uint32_t res = p31_2_resolve_elemental_damage(
            0x01, 0x01, 100u, 10, flags, hit_type, write_hit);
        assert(res == 0u);
        assert(write_hit && hit_type == 1u);
        assert(flags == static_cast<uint8_t>(0x10u | P31_2_DMG_FLAG_IMMUNE));
    }

    // Normal hit on bit 0 (0x01): hit_type=2, subtracts defense.
    {
        uint8_t flags = 0u;
        uint16_t hit_type = 0u;
        bool write_hit = false;
        const uint32_t res = p31_2_resolve_elemental_damage(
            0x00, 0x01, 50u, 12, flags, hit_type, write_hit);
        assert(res == 38u);
        assert(write_hit && hit_type == 2u);
        assert(flags == 0u);
    }

    // Weakness pairs across bits 1..6: doubles damage, sets weakness flag, hit_type 3..8.
    struct WeakCase {
        uint8_t ent_attr;
        uint8_t atk_attr;
        uint16_t expected_hit_type;
    };
    constexpr WeakCase kWeakCases[] = {
        {0x04u, 0x02u, 3u},
        {0x02u, 0x04u, 4u},
        {0x10u, 0x08u, 5u},
        {0x08u, 0x10u, 6u},
        {0x40u, 0x20u, 7u},
        {0x20u, 0x40u, 8u},
    };
    for (const WeakCase& wc : kWeakCases) {
        uint8_t flags = 0u;
        uint16_t hit_type = 0u;
        bool write_hit = false;
        const uint32_t res = p31_2_resolve_elemental_damage(
            static_cast<int8_t>(wc.ent_attr),
            static_cast<int8_t>(wc.atk_attr),
            30u, 5, flags, hit_type, write_hit);
        assert(res == 55u);
        assert(write_hit && hit_type == wc.expected_hit_type);
        assert(flags == P31_2_DMG_FLAG_WEAKNESS);
    }

    // Immunity on bits 1..6: sets immune flag, hit_type=1, returns 0.
    for (uint8_t bit = 1u; bit <= 6u; ++bit) {
        const uint8_t mask = static_cast<uint8_t>(1u << bit);
        uint8_t flags = 0u;
        uint16_t hit_type = 0u;
        bool write_hit = false;
        const uint32_t res = p31_2_resolve_elemental_damage(
            static_cast<int8_t>(mask), static_cast<int8_t>(mask),
            100u, 0, flags, hit_type, write_hit);
        assert(res == 0u);
        assert(write_hit && hit_type == 1u);
        assert(flags == P31_2_DMG_FLAG_IMMUNE);
    }

    // Non-elemental attack (bits 0..6 clear): does not write hit_type if dmg > def.
    {
        uint8_t flags = 0u;
        uint16_t hit_type = 0xBEEFu;
        bool write_hit = true;
        const uint32_t res = p31_2_resolve_elemental_damage(
            static_cast<int8_t>(0x7Fu), static_cast<int8_t>(0x80u),
            40u, 15, flags, hit_type, write_hit);
        assert(res == 25u);
        assert(!write_hit && hit_type == 0xBEEFu);
        assert(flags == 0u);
    }

    // Defense >= damage: sets blocked-by-def flag, hit_type=1, returns 0.
    {
        uint8_t flags = 0u;
        uint16_t hit_type = 0u;
        bool write_hit = false;
        const uint32_t res = p31_2_resolve_elemental_damage(
            0x00, 0x02, 20u, 20, flags, hit_type, write_hit);
        assert(res == 0u);
        assert(write_hit && hit_type == 1u);
        assert(flags == P31_2_DMG_FLAG_BLOCKED_DEF);
    }

    // Verify key address constants.
    assert(P31_2_ADDR_GATE_FLAG_A962 == 0x06082E28u);
    assert(P31_2_ADDR_COUNTER_1435A == 0x060886FEu);
    assert(P31_2_ADDR_SHARED_6AB84_R6 == 0x06086440u);

    std::printf("[TEST] P31_0th2_2 (10 funcs) PASSED.\n");
    return 0;
}

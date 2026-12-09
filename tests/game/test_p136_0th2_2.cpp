/**
 * @file test_p136_0th2_2.cpp
 * @brief Deterministic address and layout tests for P136 packet 2 guest routines.
 * Scope: host-side metadata checks for patched NTSC `0TH2.BIN` Master SH-2 code.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p136_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P136_2_SUB_0600406C_ADDR == 0x0600406Cu);
    static_assert(P136_2_SUB_06009F44_ADDR == 0x06009F44u);
    static_assert(P136_2_SUB_0600DEDC_ADDR == 0x0600DEDCu);
    static_assert(P136_2_SUB_06018D5E_ADDR == 0x06018D5Eu);
    static_assert(P136_2_SUB_06018DB4_ADDR == 0x06018DB4u);
    static_assert(P136_2_SUB_0601B1BA_ADDR == 0x0601B1BAu);
    static_assert(P136_2_SUB_0601B792_ADDR == 0x0601B792u);
    static_assert(P136_2_SUB_0601BCE4_ADDR == 0x0601BCE4u);
    static_assert(P136_2_SUB_0601C780_ADDR == 0x0601C780u);
    static_assert(P136_2_SUB_0601C902_ADDR == 0x0601C902u);
    static_assert(P136_2_SUB_06059D70_ADDR == 0x06059D70u);
    static_assert(P136_2_QUEUE_HEAD_PTR_ADDR == 0x0609650Cu);
    static_assert(P136_2_QUEUE_COUNT_ADDR == 0x0609651Cu);
    static_assert(P136_2_ENTITY_TABLE_ADDR == 0x06089278u);
    static_assert(P136_2_TIMER_FLAG_ADDR == 0x060917B6u);
    static_assert(P136_2_ENTITY_D4_OFFSET == 0xD4u);
    static_assert(P136_2_ENTITY_STRIDE == 0x114u);
    static_assert(P136_2_ENTITY_STATUS_OFFSET == 0x4Cu);
    static_assert(P136_2_ENTITY_TIER_OFFSET == 0x7Eu);
    static_assert(P136_2_ENTITY_RING_OFFSET == 0x5Cu);
    static_assert(P136_2_RECORD_SCAN_LIMIT == 6u);
    assert(P136_2_ENTITY_STRIDE * P136_2_RECORD_SCAN_LIMIT == 0x678u);
    return 0;
}

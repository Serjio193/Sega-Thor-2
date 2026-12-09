/**
 * @file test_p46_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P46 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p46_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Guest call targets referenced across the 12 functions
    assert(P46_2_ADDR_0600B1E6 == 0x0600B1E6u);
    assert(P46_2_ADDR_06019344 == 0x06019344u);
    assert(P46_2_ADDR_060193CC == 0x060193CCu);
    assert(P46_2_ADDR_0601A4C6 == 0x0601A4C6u);
    assert(P46_2_ADDR_0601ACF8 == 0x0601ACF8u);
    assert(P46_2_ADDR_0601B18C == 0x0601B18Cu);
    assert(P46_2_ADDR_0601BF98 == 0x0601BF98u);
    assert(P46_2_ADDR_0601C4E4 == 0x0601C4E4u);
    assert(P46_2_ADDR_06035D5C == 0x06035D5Cu);
    assert(P46_2_ADDR_06035DAA == 0x06035DAAu);
    assert(P46_2_ADDR_06036E1C == 0x06036E1Cu);
    assert(P46_2_ADDR_0606DF28 == 0x0606DF28u);
    assert(P46_2_ADDR_0606EED0 == 0x0606EED0u);
    assert(P46_2_ADDR_0606F518 == 0x0606F518u);
    assert(P46_2_ADDR_0606F89C == 0x0606F89Cu);
    assert(P46_2_ADDR_06075824 == 0x06075824u);
    assert(P46_2_ADDR_06075AA4 == 0x06075AA4u);
    assert(P46_2_ADDR_06077F42 == 0x06077F42u);
    assert(P46_2_ADDR_0607E5A0 == 0x0607E5A0u);
    assert(P46_2_ADDR_060818AA == 0x060818AAu);

    // WRAM addresses and struct offsets (0x0600C944, 0x06037884, 0x06040AF4, 0x06051FFC, 0x0605DA04, 0x060611D6, 0x0606ABA4, 0x0606E67C, 0x06078B18, 0x0607A642)
    assert(P46_2_WRAM_06085E34 == 0x06085E34u);
    assert(P46_2_WRAM_06087EA4 == 0x06087EA4u);
    assert(P46_2_WRAM_06088D14 == 0x06088D14u);
    assert(P46_2_TABLE_ENTRIES == 64u);
    assert(P46_2_ENTRY_STRIDE == 0x114u);
    assert(P46_2_STRUCT_OFFSET_80 == 0x80u);
    assert(P46_2_STRUCT_OFFSET_D4 == 0xD4u);
    assert(P46_2_STRUCT_OFFSET_95 == 0x95u);
    assert(P46_2_STRUCT_OFFSET_5C == 0x5Cu);
    assert(P46_2_ERROR_CODE_504 == 0x504u);
    assert(P46_2_STATUS_MASK_40 == 0x40u);

    // 0x0601D714 table address & entry matching
    assert(p46_2_table_entry_addr(0u) == 0x06088D14u);
    assert(p46_2_table_entry_addr(1u) == 0x06088E28u);
    assert(p46_2_table_entry_addr(63u) == 0x0608D100u);
    assert(p46_2_entry_matches(1, -5, 0x000000FBu));
    assert(!p46_2_entry_matches(0, -5, 0x000000FBu));
    assert(!p46_2_entry_matches(-1, 5, 5u));
    assert(!p46_2_entry_matches(10, 4, 5u));

    // 0x0600C944 boot flag ORing on 0x06087EA4
    assert(p46_2_apply_boot_flags(0) == 0x60u);
    assert(p46_2_apply_boot_flags(0x05) == 0x65u);
    assert(p46_2_apply_boot_flags(-128) == 0xFFFFFFE0u);

    // 0x06040AF4 signed >= 3 threshold
    assert(p46_2_ge_three(-1) == 0u);
    assert(p46_2_ge_three(2) == 0u);
    assert(p46_2_ge_three(3) == 1u);
    assert(p46_2_ge_three(42) == 1u);

    // 0x06080D7C status bit 0x40 check
    assert(!p46_2_has_status_bit40(0x00000000u));
    assert(!p46_2_has_status_bit40(0x00400000u));
    assert(p46_2_has_status_bit40(0x00000040u));
    assert(p46_2_has_status_bit40(0xFFFF00FFu));

    std::printf("[TEST] P46Packet2 (12 funcs) PASSED.\n");
    return 0;
}

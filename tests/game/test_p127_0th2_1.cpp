/**
 * @file test_p127_0th2_1.cpp
 * @brief Deterministic address and sign-extension checks for P127 packet 1.
 *
 * Scope: Host-side tests for Master SH-2 helpers from patched NTSC `0TH2.BIN`.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p127_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P127_1_FUNC_06010C32 == 0x06010C32u);
    static_assert(P127_1_FUNC_0604FB34 == 0x0604FB34u);
    static_assert(P127_1_FUNC_060517C4 == 0x060517C4u);
    static_assert(P127_1_SUB_06010BC2 == 0x06010BC2u);
    static_assert(P127_1_SUB_06012D52 == 0x06012D52u);
    static_assert(P127_1_SUB_06013924 == 0x06013924u);
    static_assert(P127_1_SUB_06012D90 == 0x06012D90u);
    static_assert(P127_1_SUB_0600E384 == 0x0600E384u);
    static_assert(P127_1_SUB_06018754 == 0x06018754u);
    static_assert(P127_1_SUB_06052984 == 0x06052984u);
    static_assert(P127_1_SUB_0601BF98 == 0x0601BF98u);
    static_assert(P127_1_SUB_0605170C == 0x0605170Cu);
    static_assert(P127_1_SUB_060515DC == 0x060515DCu);
    static_assert(P127_1_BRANCH_TABLE_0604FB78 == 0x0604FB78u);
    static_assert(P127_1_BRANCH_BASE_0604FB68 == 0x0604FB68u);
    static_assert(p127_1_exts_b(0x7Fu) == 0x0000007Fu);
    static_assert(p127_1_exts_b(0x80u) == 0xFFFFFF80u);
    static_assert(p127_1_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p127_1_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p127_1_exts_b(0xFFu) == 0xFFFFFFFFu);
    return 0;
}

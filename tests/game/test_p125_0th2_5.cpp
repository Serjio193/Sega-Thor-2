/**
 * @file test_p125_0th2_5.cpp
 * @brief Compile-time and host checks for P125 packet 5 guest constants and helpers.
 *
 * Scope: Master SH-2 functions translated from patched NTSC `0TH2.BIN`.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p125_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P125_5_ENTRY_0604E77E == 0x0604E77Eu);
    static_assert(P125_5_ENTRY_060613B8 == 0x060613B8u);
    static_assert(P125_5_ENTRY_0607EAE0 == 0x0607EAE0u);
    static_assert(P125_5_COUNTER_ADDRESS == 0x060917C2u);
    static_assert(P125_5_TICK_PERIOD == 20u);
    static_assert(p125_5_exts_b(0x7Fu) == 0x7Fu);
    static_assert(p125_5_exts_b(0x80u) == 0xFFFFFF80u);
    static_assert(p125_5_exts_w(0x7FFFu) == 0x7FFFu);
    static_assert(p125_5_exts_w(0x8000u) == 0xFFFF8000u);
    static_assert(p125_5_is_positive(1u));
    static_assert(!p125_5_is_positive(0u));
    assert(!p125_5_is_positive(0xFFFFFFFFu));
    return 0;
}

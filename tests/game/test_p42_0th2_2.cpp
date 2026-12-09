/**
 * @file test_p42_0th2_2.cpp
 * @brief Deterministic unit tests for Thor 2 P42 Packet-2 portable helpers (12 funcs).
 */

#include "thor/game/p42_0th2_2.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // Callback table trampolines (f_0606EFFC..f_0606F146)
    assert(P42_2_WRAM_CALLBACK_TABLE == 0x06086B40u);
    assert(P42_2_ADDR_0606F4FA == 0x0606F4FAu);

    assert(P42_2_SLOT_0606EFFC == 0x2Eu);
    assert(P42_2_SLOT_0606F01A == 0x33u);
    assert(P42_2_SLOT_0606F038 == 0x38u);
    assert(P42_2_SLOT_0606F056 == 0x3Du);
    assert(P42_2_SLOT_0606F074 == 0x42u);
    assert(P42_2_SLOT_0606F092 == 0x47u);
    assert(P42_2_SLOT_0606F0B0 == 0x4Cu);
    assert(P42_2_SLOT_0606F0CE == 0x51u);
    assert(P42_2_SLOT_0606F0EC == 0x56u);
    assert(P42_2_SLOT_0606F10A == 0x5Bu);
    assert(P42_2_SLOT_0606F128 == 0x60u);
    assert(P42_2_SLOT_0606F146 == 0x65u);

    assert(p42_2_callback_slot_addr(P42_2_SLOT_0606EFFC) == 0x06086BF8u);
    assert(p42_2_callback_slot_addr(P42_2_SLOT_0606F01A) == 0x06086C0Cu);
    assert(p42_2_callback_slot_addr(P42_2_SLOT_0606F038) == 0x06086C20u);
    assert(p42_2_callback_slot_addr(P42_2_SLOT_0606F056) == 0x06086C34u);
    assert(p42_2_callback_slot_addr(P42_2_SLOT_0606F074) == 0x06086C48u);
    assert(p42_2_callback_slot_addr(P42_2_SLOT_0606F092) == 0x06086C5Cu);
    assert(p42_2_callback_slot_addr(P42_2_SLOT_0606F0B0) == 0x06086C70u);
    assert(p42_2_callback_slot_addr(P42_2_SLOT_0606F0CE) == 0x06086C84u);
    assert(p42_2_callback_slot_addr(P42_2_SLOT_0606F0EC) == 0x06086C98u);
    assert(p42_2_callback_slot_addr(P42_2_SLOT_0606F10A) == 0x06086CACu);
    assert(p42_2_callback_slot_addr(P42_2_SLOT_0606F128) == 0x06086CC0u);
    assert(p42_2_callback_slot_addr(P42_2_SLOT_0606F146) == 0x06086CD4u);

    std::printf("[TEST] P42Packet2 (12 funcs) PASSED.\n");
    return 0;
}

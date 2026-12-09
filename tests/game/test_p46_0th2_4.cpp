/**
 * @file test_p46_0th2_4.cpp
 * @brief Deterministic unit tests for Thor 2 P46 Packet-4 portable helpers and constants.
 */

#include "thor/game/p46_0th2_4.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. 0x060149CA: Sound/SCSP status poll & delay loop
    assert(P46_4_POLL_STATUS_ADDR == 0x25A004E0u);
    assert(P46_4_POLL_ACK_ADDR == 0x25A004E1u);
    assert(P46_4_POLL_SCRATCH_ADDR == 0x06096504u);
    assert(P46_4_POLL_DELAY_ITERS == 0x200u);
    assert(P46_4_POLL_BUSY_MASK == 0x80u);
    assert(P46_4_POLL_ACK_CLEAR == 0x7Fu);
    assert(p46_4_clear_ack_msb(0xFFu) == 0x7Fu);
    assert(p46_4_clear_ack_msb(0x80u) == 0x00u);
    assert(p46_4_clear_ack_msb(0x3Au) == 0x3Au);

    // 2. 0x060356B8: Two-stage object update + tail call to 0x0601B6EC
    assert(P46_4_0356B8_SUBOBJ_OFF == 0xD4u);
    assert(P46_4_0356B8_SUB_I16_OFF == 8u);
    assert(P46_4_0356B8_BYTE_OFF == 0x5Cu);
    assert(P46_4_0356B8_I16_OFF == 0x58u);
    assert(P46_4_0356B8_CALLEE1 == 0x0601B18Cu);
    assert(P46_4_0356B8_RET1 == 0x060356CCu);
    assert(P46_4_0356B8_TAIL_CALLEE == 0x0601B6ECu);

    // 3. 0x0603A490: Clear object state flags + call 0x0601BF08 + tail 0x0601BF98
    assert(P46_4_03A490_FLAG5_OFF == 5u);
    assert(P46_4_03A490_FLAG6_OFF == 6u);
    assert(P46_4_03A490_FLAG7_OFF == 7u);
    assert((0xFFu & P46_4_03A490_MASK5) == 0xF7u);
    assert((0xFFu & P46_4_03A490_MASK6) == 0xBFu);
    assert((0xFFu & P46_4_03A490_MASK7) == 0xEEu);
    assert(P46_4_03A490_ARG5_1 == 0x10u);
    assert(P46_4_03A490_CALLEE1 == 0x0601BF08u);
    assert(P46_4_03A490_RET1 == 0x0603A4B0u);
    assert(P46_4_03A490_ARG5_2 == 0x0Bu);
    assert(P46_4_03A490_ARG6_2 == 0x0608585Cu);
    assert(P46_4_03A490_TAIL_CALLEE == 0x0601BF98u);

    // 4. 0x0604D282: Sub-object direction/sign setup using RNG 0x06009F44
    assert(P46_4_04D282_SRC_I8_OFF == 0x61u);
    assert(P46_4_04D282_SUBOBJ_OFF == 0xD4u);
    assert(P46_4_04D282_OUT1_OFF == 10u);
    assert(P46_4_04D282_OUT2_OFF == 11u);
    assert(P46_4_04D282_RNG_CALLEE == 0x06009F44u);
    assert(P46_4_04D282_RNG_RET == 0x0604D29Au);
    assert(p46_4_compute_sub_param_0604D282(0) == 16u);
    assert(p46_4_compute_sub_param_0604D282(8) == 0u);
    assert(p46_4_compute_sub_param_0604D282(10) == static_cast<uint8_t>(-4));
    assert(p46_4_compute_sub_param_0604D282(-2) == 20u);
    assert(p46_4_rng_sign_0604D282(0u) == -1);
    assert(p46_4_rng_sign_0604D282(2u) == -1);
    assert(p46_4_rng_sign_0604D282(1u) == 1);
    assert(p46_4_rng_sign_0604D282(0x1235u) == 1);

    // 5. 0x06053E48: Linked-list propagation of 3 int16 fields
    assert(P46_4_053E48_SUBOBJ_OFF == 0xD4u);
    assert(P46_4_053E48_HEAD_OFF == 20u);
    assert(P46_4_053E48_NEXT_OFF == 8u);
    assert(P46_4_053E48_F1_OFF == 0x72u);
    assert(P46_4_053E48_F2_OFF == 0x7Cu);
    assert(P46_4_053E48_F3_OFF == 0x8Au);

    // 6. 0x0605FB98: Conditional timer/RNG initialization on object flag bit 0
    assert(P46_4_05FB98_FLAG_OFF == 5u);
    assert(P46_4_05FB98_FLAG_MASK == 1u);
    assert(P46_4_05FB98_OFF_4C == 0x4Cu);
    assert(P46_4_05FB98_OFF_7E == 0x7Eu);
    assert(P46_4_05FB98_OFF_80 == 0x80u);
    assert(P46_4_05FB98_VAL_4C == 24u);
    assert(P46_4_05FB98_VAL_7E == 30u);
    assert(P46_4_05FB98_RNG_CALLEE == 0x06009F44u);
    assert(P46_4_05FB98_RNG_RET == 0x0605FBB4u);
    assert(p46_4_rng_3_or_4_0605FB98(0u) == 3u);
    assert(p46_4_rng_3_or_4_0605FB98(4u) == 3u);
    assert(p46_4_rng_3_or_4_0605FB98(1u) == 4u);
    assert(p46_4_rng_3_or_4_0605FB98(99u) == 4u);

    // 7. 0x06067A0E: Object byte setup + call 0x060180C8 + tail 0x06017010
    assert(P46_4_067A0E_FLAG7_OFF == 7u);
    assert(P46_4_067A0E_FLAG7_OR == 5u);
    assert(P46_4_067A0E_OFF_5E == 0x5Eu);
    assert(P46_4_067A0E_OFF_5F == 0x5Fu);
    assert(P46_4_067A0E_OFF_67 == 0x67u);
    assert(P46_4_067A0E_VAL_5E == 0x7Du);
    assert(P46_4_067A0E_VAL_5F_67 == 1u);
    assert(P46_4_067A0E_CALLEE1 == 0x060180C8u);
    assert(P46_4_067A0E_RET1 == 0x06067A30u);
    assert(P46_4_067A0E_TAIL_ARG5 == 0x22u);
    assert(P46_4_067A0E_TAIL_CALLEE == 0x06017010u);

    // 8. 0x0606BA7E: Conditional check via 0x0601A94A + trigger 0x0601BF98
    assert(P46_4_06BA7E_CHECK_CALLEE == 0x0601A94Au);
    assert(P46_4_06BA7E_CHECK_RET == 0x0606BA8Au);
    assert(P46_4_06BA7E_TRIG_CALLEE == 0x0601BF98u);
    assert(P46_4_06BA7E_TRIG_RET == 0x0606BA98u);
    assert(P46_4_06BA7E_TRIG_ARG5 == 3u);
    assert(P46_4_06BA7E_TRIG_ARG6 == 0x06086494u);

    // 9. 0x0606FB46: Loop calling 0x0606FA24 until *(r4->ptr + 52 + 0x9C) == 0
    assert(P46_4_06FB46_BASE_BIAS == 52u);
    assert(P46_4_06FB46_COND_OFF == 0x9Cu);
    assert(P46_4_06FB46_CALLEE == 0x0606FA24u);
    assert(P46_4_06FB46_RET == 0x0606FB5Eu);

    // 10. 0x060790F0: Lookup via 0x060790BC; append to table on -1 miss
    assert(P46_4_0790F0_CALLEE == 0x060790BCu);
    assert(P46_4_0790F0_RET == 0x060790F8u);
    assert(P46_4_0790F0_TABLE_PTR == 0x06088504u);
    assert(P46_4_0790F0_TABLE_BIAS == 52u);
    assert(P46_4_0790F0_COUNT_OFF == 0x60u);
    assert(p46_4_table_slot_addr_060790F0(0x06090034u, 0u) == 0x06090034u);
    assert(p46_4_table_slot_addr_060790F0(0x06090034u, 5u) == 0x06090048u);

    // 11. 0x0607EB9C: Struct init via 0x06071AE4, check 0x0607F33C, tail 0x0607FC6E
    assert(P46_4_07EB9C_FIELD24_OFF == 24u);
    assert(P46_4_07EB9C_FIELD16_OFF == 16u);
    assert(P46_4_07EB9C_FIELD12_OFF == 12u);
    assert(P46_4_07EB9C_COPY_COUNT == 6u);
    assert(P46_4_07EB9C_CALLEE1 == 0x06071AE4u);
    assert(P46_4_07EB9C_RET1 == 0x0607EBB0u);
    assert(P46_4_07EB9C_CALLEE2 == 0x0607F33Cu);
    assert(P46_4_07EB9C_RET2 == 0x0607EBBCu);
    assert(P46_4_07EB9C_TAIL_CALLEE == 0x0607FC6Eu);

    // 12. 0x060814DE: 12-byte stack packet dispatch (cmd 0x11)
    assert(P46_4_0814DE_FRAME_BYTES == 12u);
    assert(P46_4_0814DE_CMD_ID == 0x11u);
    assert(P46_4_0814DE_CALLEE1 == 0x06081898u);
    assert(P46_4_0814DE_RET1 == 0x060814ECu);
    assert(P46_4_0814DE_CALLEE2 == 0x0608145Eu);
    assert(P46_4_0814DE_RET2 == 0x060814FEu);
    assert(P46_4_0814DE_CALLEE3 == 0x060818AEu);
    assert(P46_4_0814DE_RET3 == 0x06081508u);

    std::printf("[TEST] P46Packet4 (12 funcs) PASSED.\n");
    return 0;
}

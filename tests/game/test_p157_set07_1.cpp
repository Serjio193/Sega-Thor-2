/** @file test_p157_set07_1.cpp @brief Test P157 SET07 word order and sign extension. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_1.hpp"
#include "thor/game/p157_set07_ops.hpp"
/// @brief Verify each AOT field effect, access order, signed load and RTS result.
int main() {
    using namespace thor::game;
    Set07TestContext c{}; Set07TestGuestMemory m{};
    static_assert(P157_SET07_1_ENTRY_060D879A==0x060D879Au);
    static_assert(P157_SET07_1_ENTRY_060D87B8==0x060D87B8u);
    static_assert(P157_SET07_1_ENTRY_060DDE5A==0x060DDE5Au);
    c.pr=0x1234; m.put16(0x25F80000,0x1234); m.put16(0x060E601C,0xA55A);
    set07::op_060D879A(c,m);
    assert(m.peek16(0x25F80000)==0x9234 && m.peek16(0x060E601C)==0xA55A);
    assert(c.r[2]==0x0000A55A && c.r[3]==0x0000255A && c.r[4]==0x060E601C);
    assert(c.r[5]==0x8000 && c.r[6]==0x25F80000 && c.r[7]==0x7FFF && c.pc==c.pr);
    assert(m.events.size()==6 && m.events[0].address==0x25F80000 && !m.events[0].write);
    assert(m.events[1].address==0x25F80000 && m.events[1].write && m.events[2].address==0x060E601C);
    assert(m.events[4].address==0x060E601C && !m.events[4].write && m.events[5].write);

    c={}; c.pr=0x5678; m.put16(0x25F80000,0xFFFF); m.put16(0x060E601C,0x8123); m.events.clear();
    set07::op_060D87B8(c,m);
    assert(m.peek16(0x25F80000)==0x7EFF && m.peek16(0x060E601C)==0x0123);
    assert(c.r[0]==0x00000123 && c.r[1]==0x7FFF && c.r[2]==0x060E601C && c.pc==c.pr);
    assert(m.events.size()==4 && m.events[0].address==0x25F80000 && m.events[1].write);
    assert(m.events[2].address==0x060E601C && !m.events[2].write && m.events[3].write);

    c={}; c.pr=0x9ABC; m.put16(0x25890008,0x80F1); m.events.clear();
    set07::op_060DDE5A(c,m);
    assert(c.r[0]==0xFFFF80F1 && c.pc==0x9ABC);
    assert(m.events.size()==1 && m.events[0].address==0x25890008 && !m.events[0].write);
}

/** @file test_p156_set07_1.cpp @brief Test P156 ordered memory and tail effects. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p156_set07_1.hpp"
#include "thor/game/p156_set07_ops.hpp"
/// @brief Check all copied words, packed field values, byte order and direct tail state.
int main() {
    using namespace thor::game;
    Set07TestContext c{}; Set07TestGuestMemory m{}; c.pr=0x1234;
    static_assert(P156_SET07_1_ENTRY_060D9E4C==0x060D9E4Cu);
    m.put16(0x060E5FD4,0x8123); m.put32(0x060E5FD8,0xA1B2C3D4); m.put32(0x060E5FDC,0x11223344);
    m.put16(0x060E5F7C,0x8001); m.put16(0x060E5F7E,0x8002);
    m.put16(0x060E5F80,0x8003); m.put16(0x060E5F82,0x8004); m.put16(0x060E5F84,0x8005);
    c.r[4]=0x1000; m.events.clear(); set07::op_060D9E4C(c,m);
    const uint16_t want[]={0x8123,0xC3D4,0x3344,0x8001,0x8002,0x8003,0x8004,0x8005};
    for(unsigned i=0;i<8;++i) assert(m.peek16(0x1000+2*i)==want[i]);
    assert(m.events.size()==16 && !m.events[0].write && m.events[1].write);
    assert(m.events[0].address==0x060E5FD4 && m.events[15].address==0x100E && c.pc==c.pr);

    c={}; c.pr=0x5678; c.t=1; c.r[4]=0x12; c.r[5]=0x34;
    m.put8(0x060E6F58,0x85); m.put16(0x060E6F18,0xABCD); m.events.clear();
    set07::op_060DBDF4(c,m);
    assert(m.peek8(0x060E6F58)==0x85 && m.peek16(0x060E6F18)==0x52CD);
    assert(c.r[4]==0x1200 && c.r[5]==0x34000 && c.t && c.pc==c.pr);
    assert(m.events.size()==8 && m.events[0].address==0x060E6F58);
    assert(m.events[2].address==0x060E6F18 && m.events[7].write);

    c={}; c.pr=0x9876; c.r[7]=0xFFFFFFFF; c.t=1;
    bool called=false;
    set07::op_060E0D9E(c,[&](Set07TestContext& state,uint32_t target) {
        assert(target==0x060E0DB4); called=true; state.pc=state.pr;
    });
    assert(called && c.r[7]==0 && c.pr==0x9876 && c.t && c.pc==c.pr);
}

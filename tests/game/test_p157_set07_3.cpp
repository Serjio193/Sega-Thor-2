/** @file test_p157_set07_3.cpp @brief Test P157 word copies and tail delay slot. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_3.hpp"
#include "thor/game/p157_set07_ops_3.hpp"
#include "thor/game/p157_set07_ops_2.hpp"
/// @brief Verify copy direction/order, signed values, tail target and delay-slot memory.
int main() {
    using namespace thor::game;
    Set07TestContext c{}; Set07TestGuestMemory m{};
    static_assert(P157_SET07_3_ENTRY_060DE042==0x060DE042u);
    static_assert(P157_SET07_3_ENTRY_060DE070==0x060DE070u);
    static_assert(P157_SET07_3_ENTRY_060DDE60==0x060DDE60u);
    c.pr=0x2222; c.r[4]=0x1000;
    m.put16(0x1000,0x8001); m.put16(0x1002,0x7FFE); m.put16(0x1004,0xFF80); m.put16(0x1006,0x1234);
    set07::op_060DE042(c,m);
    const uint16_t fields[]={0x8001,0x7FFE,0xFF80,0x1234};
    for(unsigned i=0;i<4;++i) assert(m.peek16(0x25890018+4*i)==fields[i]);
    assert(c.r[5]==0x1000 && c.r[2]==0x25890024 && c.r[0]==0x1234 && c.pc==c.pr);
    assert(m.events.size()==8 && m.events[0].address==0x1000 && !m.events[0].write);
    assert(m.events[1].address==0x25890018 && m.events[1].write && m.events[7].address==0x25890024);

    c={}; c.pr=0x3333; c.r[4]=0x2000; m.events.clear();
    m.put16(0x25890018,0x8123); m.put16(0x2589001C,0xFEDC);
    m.put16(0x25890020,0x7ABC); m.put16(0x25890024,0x8000);
    set07::op_060DE070(c,m);
    const uint16_t buffer[]={0x8123,0xFEDC,0x7ABC,0x8000};
    for(unsigned i=0;i<4;++i) assert(m.peek16(0x2000+2*i)==buffer[i]);
    assert(c.r[3]==0x25890020 && c.r[0]==0xFFFF8000 && c.pc==c.pr);
    assert(m.events.size()==8 && m.events[0].address==0x25890018 && m.events[1].address==0x2000);
    assert(m.events[7].address==0x2006 && m.events[7].write);

    c={}; c.pr=0x4444; c.r[4]=0x1200; m.events.clear();
    m.put16(0x25890008,0x8080); m.put16(0x060E75B4,0x0001);
    bool tailed=false;
    set07::op_060DDE60(c,m,[&](Set07TestContext& state,uint32_t target) {
        assert(target==0x060DDE74 && state.pr==0x4444);
        assert(state.r[2]==0x00008081 && state.r[3]==1 && state.r[4]==0x1201);
        assert(m.events.size()==3 && m.events[2].address==0x060E75B4 && m.events[2].write);
        tailed=true; set07::op_060DDE74(state,m);
    });
    assert(tailed && m.peek16(0x060E75B4)==0x8081 && m.peek16(0x25890008)==0x1201);
    assert(c.r[2]==0x00008081 && c.r[3]==0x25890008 && c.r[4]==0x1201 && c.pc==c.pr);
    assert(m.events.size()==4 && m.events[3].address==0x25890008 && m.events[3].write);
}

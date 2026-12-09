/** @file test_p157_set07_6.cpp @brief Test SET07 DIV state and guest stack effects. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_6.hpp"
#include "thor/game/p157_set07_ops_6.hpp"
/// @brief State shape shared with packet operations; Q and M remain explicit guest bits.
struct DivContext { uint32_t r[16]{}; uint32_t q=0,m=0,t=0,pr=0,pc=0; };
/// @brief Apply one reference DIV1 transition copied from the independent SH-2 executor.
/// @param c Explicit state; @param rn dividend register; @param rm divisor register.
static void ref_div1(DivContext& c,unsigned rn,unsigned rm) {
    const uint32_t old_q=c.q; uint32_t q=c.r[rn]>>31;
    c.r[rn]=(c.r[rn]<<1)|(c.t?1u:0u); const uint32_t tmp0=c.r[rn]; uint32_t tmp1=0;
    if(old_q==c.m) { c.r[rn]-=c.r[rm]; tmp1=c.r[rn]>tmp0; }
    else { c.r[rn]+=c.r[rm]; tmp1=c.r[rn]<tmp0; }
    q=(c.m==0u)?(q^tmp1):((q^tmp1)^1u); c.q=q; c.t=q==c.m;
}
/// @brief Set reference Q/M/T for one DIV0S operation.
static void ref_div0s(DivContext& c,unsigned rn,unsigned rm) {
    c.q=c.r[rn]>>31; c.m=c.r[rm]>>31; c.t=c.q!=c.m;
}
/// @brief Apply reference ROTCL to R1.
static void ref_rotcl(DivContext& c) {
    const uint32_t carry=c.r[1]>>31; c.r[1]=(c.r[1]<<1)|(c.t?1u:0u); c.t=carry;
}
/// @brief Apply reference SUBC with the executor's unsigned borrow test.
static void ref_subc(DivContext& c,unsigned rn,unsigned rm) {
    const uint64_t a=c.r[rn],b=static_cast<uint64_t>(c.r[rm])+(c.t?1u:0u);
    c.r[rn]=static_cast<uint32_t>(a-b); c.t=a<b;
}
/// @brief Run the oracle-derived 32-step sequence and return whether the final correction branches.
static bool reference(DivContext& c,unsigned entry,bool& shar_negative) {
    if(c.r[0]==0u) return false;
    if(entry==0x060D93D4u) {
        c.r[2]=0; c.q=c.m=c.t=0;
        for(unsigned i=0;i<32;++i) { ref_rotcl(c); ref_div1(c,2,0); }
        ref_rotcl(c); c.r[0]=c.r[1]; return false;
    }
    c.r[2]=0;
    if(entry==0x060D92B8u) {
        ref_div0s(c,1,2); ref_subc(c,3,3); ref_subc(c,1,2); ref_div0s(c,3,0);
        for(unsigned i=0;i<32;++i) { ref_rotcl(c); ref_div1(c,3,0); }
        ref_rotcl(c);
        const uint64_t sum=static_cast<uint64_t>(c.r[1])+c.r[2]+(c.t?1u:0u);
        c.r[1]=static_cast<uint32_t>(sum); c.t=(sum>>32)!=0; c.r[0]=c.r[1]; return false;
    }
    ref_div0s(c,1,2); c.r[4]=c.t; ref_subc(c,3,3); ref_subc(c,1,2); ref_div0s(c,3,0);
    for(unsigned i=0;i<32;++i) { ref_rotcl(c); ref_div1(c,3,0); }
    ref_div0s(c,3,2); c.r[2]=c.t; c.r[2]^=c.r[4];
    const uint32_t low=c.r[2]&1u; c.r[2]=(c.r[2]>>1)|((c.t?1u:0u)<<31); c.t=low;
    const bool corrected=c.t!=0;
    if(corrected) {
        ref_div0s(c,3,0); c.t=c.r[3]&1u;
        shar_negative=(c.r[3]>>31)!=0;
        c.r[3]=(c.r[3]>>1)|(c.r[3]&0x80000000u); ref_div1(c,3,0);
    }
    c.r[3]+=c.r[4]; c.r[0]=c.r[3]; return corrected;
}
/// @brief Compare all architectural state fields that these translated routines may modify.
static void same_state(const DivContext& a,const DivContext& b) {
    for(unsigned i=0;i<16;++i) assert(a.r[i]==b.r[i]);
    assert(a.q==b.q && a.m==b.m && a.t==b.t && a.pr==b.pr && a.pc==b.pc);
}
/// @brief Exercise zero and nonzero divisor branches, DIV edge vectors and guest stack order.
int main() {
    using namespace thor::game;
    static_assert(P157_SET07_6_ENTRY_060D93D4==0x060D93D4u);
    static_assert(P157_SET07_6_ENTRY_060D92B8==0x060D92B8u);
    static_assert(P157_SET07_6_ENTRY_060D9674==0x060D9674u);
    const uint32_t entries[]={P157_SET07_6_ENTRY_060D93D4,P157_SET07_6_ENTRY_060D92B8,P157_SET07_6_ENTRY_060D9674};
    bool correction_seen[2]={false,false};
    bool shar_sign_seen[2]={false,false};
    for(uint32_t entry:entries) {
        DivContext z{}; Set07TestGuestMemory zm{}; z.pr=0x12345678u; z.r[0]=0; z.r[1]=0x80000001u;
        z.r[2]=0x22222222u; z.r[3]=0x33333333u; z.r[4]=0x44444444u; z.r[15]=0x9000u; z.q=1; z.m=1;
        const uint32_t saved_r2=z.r[2];
        if(entry==P157_SET07_6_ENTRY_060D93D4) set07::op_060D93D4(z,zm);
        else if(entry==P157_SET07_6_ENTRY_060D92B8) set07::op_060D92B8(z,zm);
        else set07::op_060D9674(z,zm);
        assert(z.r[0]==0 && z.r[2]==saved_r2 && z.r[15]==0x9000u && z.pc==z.pr && z.t==1u);
        assert(z.q==1u && z.m==1u);
        assert(z.r[1]==(entry==P157_SET07_6_ENTRY_060D93D4?0x44Eu:P157_SET07_6_ZERO_RESULT));
        assert(zm.peek32(P157_SET07_6_ZERO_RESULT)==0x44Eu);
        assert(zm.events.size()==3 && zm.events[0].write && zm.events[0].address==0x8FFCu);
        assert(zm.events[1].address==P157_SET07_6_ZERO_RESULT && zm.events[1].width==4 && zm.events[1].write);
        assert(zm.events[2].address==0x8FFCu && !zm.events[2].write);
    }
    const uint32_t dividends[]={0x00000001u,0x7FFFFFFFu,0x80000000u,0x80000001u,0xFFFFFFFFu,0x13579BDFu,0xAAAAAAAAu,0x55555555u};
    const uint32_t divisors[]={0x00000001u,0x7FFFFFFFu,0x80000000u,0xFFFFFFFFu,0x80000003u,0x02468ACEu,0xAAAAAAAAu,0x55555555u};
    for(uint32_t entry:entries) for(unsigned v=0;v<8;++v) {
        DivContext actual{}; Set07TestGuestMemory mem{}; actual.pr=0x87654321u; actual.r[0]=divisors[v];
        actual.r[1]=dividends[v]; actual.r[2]=0xA1B2C3D4u; actual.r[3]=0x76543210u;
        actual.r[4]=0xFEDCBA98u; actual.r[15]=0x9000u; actual.q=v&1u; actual.m=(v>>1)&1u; actual.t=(v>>2)&1u;
        DivContext expected=actual; bool shar_negative=false; const bool corrected=reference(expected,entry,shar_negative);
        if(entry==P157_SET07_6_ENTRY_060D93D4) set07::op_060D93D4(actual,mem);
        else if(entry==P157_SET07_6_ENTRY_060D92B8) set07::op_060D92B8(actual,mem);
        else set07::op_060D9674(actual,mem);
        expected.r[15]=0x9000u; expected.pc=expected.pr;
        if(entry==P157_SET07_6_ENTRY_060D93D4) expected.r[2]=0xA1B2C3D4u;
        else if(entry==P157_SET07_6_ENTRY_060D92B8) { expected.r[3]=0x76543210u; expected.r[2]=0xA1B2C3D4u; }
        else { expected.r[4]=0xFEDCBA98u; expected.r[3]=0x76543210u; expected.r[2]=0xA1B2C3D4u; correction_seen[corrected]=true; if(corrected) shar_sign_seen[shar_negative]=true; }
        same_state(actual,expected);
        const unsigned pushes=entry==P157_SET07_6_ENTRY_060D93D4?1u:(entry==P157_SET07_6_ENTRY_060D92B8?2u:3u);
        assert(mem.events.size()==pushes*2u);
        for(unsigned i=0;i<pushes;++i) {
            const uint32_t a=0x9000u-4u*(i+1u);
            assert(mem.events[i].write && mem.events[i].address==a && mem.events[i].width==4);
            const unsigned pop=pushes+i;
            assert(!mem.events[pop].write && mem.events[pop].address==0x9000u-4u*(pushes-i) && mem.events[pop].width==4);
        }
    }
    assert(correction_seen[0] && correction_seen[1]);
    assert(shar_sign_seen[0] && shar_sign_seen[1]);
    return 0;
}

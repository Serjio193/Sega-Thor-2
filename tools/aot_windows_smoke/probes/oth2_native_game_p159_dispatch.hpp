#pragma once
/** @file oth2_native_game_p159_dispatch.hpp @brief Remaining SET07 dispatch (P159). */
#include "oth2_native_game_p159_1.hpp"
#include "oth2_native_game_p159_2.hpp"
#include "oth2_native_game_p159_3.hpp"
#include "oth2_native_game_p159_4.hpp"

namespace thor::probe {

/// @brief Dispatch remaining 117 SET07 entries (MMIO/SR/MAC/shared-PC).
inline bool handle_p159_set07_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x060D806Cu: native_p159_060D806C(c); return true;
        case 0x060D8084u: native_p159_060D8084(c); return true;
        case 0x060D82D2u: native_p159_060D82D2(c); return true;
        case 0x060D8368u: native_p159_060D8368(c); return true;
        case 0x060D8478u: native_p159_060D8478(c); return true;
        case 0x060D8686u: native_p159_060D8686(c); return true;
        case 0x060D87E0u: native_p159_060D87E0(c); return true;
        case 0x060D885Eu: native_p159_060D885E(c); return true;
        case 0x060D88E4u: native_p159_060D88E4(c); return true;
        case 0x060D89A0u: native_p159_060D89A0(c); return true;
        case 0x060D89F8u: native_p159_060D89F8(c); return true;
        case 0x060D8C20u: native_p159_060D8C20(c); return true;
        case 0x060D915Cu: native_p159_060D915C(c); return true;
        case 0x060D947Cu: native_p159_060D947C(c); return true;
        case 0x060D9492u: native_p159_060D9492(c); return true;
        case 0x060D9496u: native_p159_060D9496(c); return true;
        case 0x060D949Au: native_p159_060D949A(c); return true;
        case 0x060D949Eu: native_p159_060D949E(c); return true;
        case 0x060D94A2u: native_p159_060D94A2(c); return true;
        case 0x060D94A6u: native_p159_060D94A6(c); return true;
        case 0x060D94AAu: native_p159_060D94AA(c); return true;
        case 0x060D94AEu: native_p159_060D94AE(c); return true;
        case 0x060D94B2u: native_p159_060D94B2(c); return true;
        case 0x060D94B6u: native_p159_060D94B6(c); return true;
        case 0x060D94BAu: native_p159_060D94BA(c); return true;
        case 0x060D94BEu: native_p159_060D94BE(c); return true;
        case 0x060D94C2u: native_p159_060D94C2(c); return true;
        case 0x060D94C6u: native_p159_060D94C6(c); return true;
        case 0x060D94CAu: native_p159_060D94CA(c); return true;
        case 0x060D94CEu: native_p159_060D94CE(c); return true;
        case 0x060D94D2u: native_p159_060D94D2(c); return true;
        case 0x060D955Cu: native_p159_060D955C(c); return true;
        case 0x060D9586u: native_p159_060D9586(c); return true;
        case 0x060D9774u: native_p159_060D9774(c); return true;
        case 0x060D9960u: native_p159_060D9960(c); return true;
        case 0x060D9B44u: native_p159_060D9B44(c); return true;
        case 0x060D9B48u: native_p159_060D9B48(c); return true;
        case 0x060D9CF8u: native_p159_060D9CF8(c); return true;
        case 0x060D9E82u: native_p159_060D9E82(c); return true;
        case 0x060D9F40u: native_p159_060D9F40(c); return true;
        case 0x060DA164u: native_p159_060DA164(c); return true;
        case 0x060DB228u: native_p159_060DB228(c); return true;
        case 0x060DD8F6u: native_p159_060DD8F6(c); return true;
        case 0x060DDB3Eu: native_p159_060DDB3E(c); return true;
        case 0x060DDEC4u: native_p159_060DDEC4(c); return true;
        case 0x060DDF2Au: native_p159_060DDF2A(c); return true;
        case 0x060DDF68u: native_p159_060DDF68(c); return true;
        case 0x060DE010u: native_p159_060DE010(c); return true;
        case 0x060DE094u: native_p159_060DE094(c); return true;
        case 0x060DE3B0u: native_p159_060DE3B0(c); return true;
        case 0x060DE612u: native_p159_060DE612(c); return true;
        case 0x060DE6BCu: native_p159_060DE6BC(c); return true;
        case 0x060DE7ECu: native_p159_060DE7EC(c); return true;
        case 0x060DECFAu: native_p159_060DECFA(c); return true;
        case 0x060DEF1Au: native_p159_060DEF1A(c); return true;
        case 0x060DEF96u: native_p159_060DEF96(c); return true;
        case 0x060DF0E8u: native_p159_060DF0E8(c); return true;
        case 0x060DF1CCu: native_p159_060DF1CC(c); return true;
        case 0x060DF2FCu: native_p159_060DF2FC(c); return true;
        case 0x060DF532u: native_p159_060DF532(c); return true;
        case 0x060DF650u: native_p159_060DF650(c); return true;
        case 0x060DF6A0u: native_p159_060DF6A0(c); return true;
        case 0x060DF7D0u: native_p159_060DF7D0(c); return true;
        case 0x060DF8A4u: native_p159_060DF8A4(c); return true;
        case 0x060DFD54u: native_p159_060DFD54(c); return true;
        case 0x060E0D28u: native_p159_060E0D28(c); return true;
        case 0x060E0D4Cu: native_p159_060E0D4C(c); return true;
        case 0x060E0D68u: native_p159_060E0D68(c); return true;
        case 0x060E0DB4u: native_p159_060E0DB4(c); return true;
        case 0x060E0E24u: native_p159_060E0E24(c); return true;
        case 0x060E0FA8u: native_p159_060E0FA8(c); return true;
        case 0x060E0FB4u: native_p159_060E0FB4(c); return true;
        case 0x060E116Cu: native_p159_060E116C(c); return true;
        case 0x060E182Eu: native_p159_060E182E(c); return true;
        case 0x060E19BAu: native_p159_060E19BA(c); return true;
        case 0x060E1D60u: native_p159_060E1D60(c); return true;
        case 0x060E1D8Au: native_p159_060E1D8A(c); return true;
        case 0x060E1D8Eu: native_p159_060E1D8E(c); return true;
        case 0x060E1DB8u: native_p159_060E1DB8(c); return true;
        case 0x060E1DC0u: native_p159_060E1DC0(c); return true;
        case 0x060E1FB8u: native_p159_060E1FB8(c); return true;
        case 0x060E24E2u: native_p159_060E24E2(c); return true;
        case 0x060E28C0u: native_p159_060E28C0(c); return true;
        case 0x060E29ACu: native_p159_060E29AC(c); return true;
        case 0x060E2AF0u: native_p159_060E2AF0(c); return true;
        case 0x060E2D54u: native_p159_060E2D54(c); return true;
        case 0x060E2DDAu: native_p159_060E2DDA(c); return true;
        case 0x060E2DE6u: native_p159_060E2DE6(c); return true;
        case 0x060E2DFCu: native_p159_060E2DFC(c); return true;
        case 0x060E308Cu: native_p159_060E308C(c); return true;
        case 0x060E31D4u: native_p159_060E31D4(c); return true;
        case 0x060E31FAu: native_p159_060E31FA(c); return true;
        case 0x060E3220u: native_p159_060E3220(c); return true;
        case 0x060E35C2u: native_p159_060E35C2(c); return true;
        case 0x060E378Cu: native_p159_060E378C(c); return true;
        case 0x060E3884u: native_p159_060E3884(c); return true;
        case 0x060E3AEEu: native_p159_060E3AEE(c); return true;
        case 0x060E3B84u: native_p159_060E3B84(c); return true;
        case 0x060E3D1Cu: native_p159_060E3D1C(c); return true;
        case 0x060E3D88u: native_p159_060E3D88(c); return true;
        case 0x060E3ED8u: native_p159_060E3ED8(c); return true;
        case 0x060E3F68u: native_p159_060E3F68(c); return true;
        case 0x060E4090u: native_p159_060E4090(c); return true;
        case 0x060E41C0u: native_p159_060E41C0(c); return true;
        case 0x060E439Eu: native_p159_060E439E(c); return true;
        case 0x060E4678u: native_p159_060E4678(c); return true;
        case 0x060E46FCu: native_p159_060E46FC(c); return true;
        case 0x060E4758u: native_p159_060E4758(c); return true;
        case 0x060E4784u: native_p159_060E4784(c); return true;
        case 0x060E47E4u: native_p159_060E47E4(c); return true;
        case 0x060E490Cu: native_p159_060E490C(c); return true;
        case 0x060E497Cu: native_p159_060E497C(c); return true;
        case 0x060E49ECu: native_p159_060E49EC(c); return true;
        case 0x060E4BA0u: native_p159_060E4BA0(c); return true;
        case 0x060E4BA6u: native_p159_060E4BA6(c); return true;
        case 0x060E4D38u: native_p159_060E4D38(c); return true;
        case 0x060E5D98u: native_p159_060E5D98(c); return true;
        default: return false;
    }
}

} // namespace thor::probe

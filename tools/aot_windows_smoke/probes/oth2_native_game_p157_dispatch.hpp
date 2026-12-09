#pragma once
/** @file oth2_native_game_p157_dispatch.hpp @brief Exact-address P157 SET07 dispatch. */
#include <cstdint>
#include "oth2_native_game_p157_1.hpp"
#include "oth2_native_game_p157_2.hpp"
#include "oth2_native_game_p157_3.hpp"
#include "oth2_native_game_p157_4.hpp"
#include "oth2_native_game_p157_5.hpp"
#include "oth2_native_game_p157_6.hpp"
#include "oth2_native_game_p157_7.hpp"
#include "oth2_native_game_p157_8.hpp"
#include "oth2_native_game_p157_9.hpp"
#include "oth2_native_game_p157_10.hpp"
#include "oth2_native_game_p157_11.hpp"
#include "oth2_native_game_p157_12.hpp"
#include "oth2_native_game_p157_13.hpp"
#include "oth2_native_game_p157_14.hpp"
#include "oth2_native_game_p157_15.hpp"
#include "oth2_native_game_p157_16.hpp"
#include "oth2_native_game_p157_17.hpp"
#include "oth2_native_game_p157_18.hpp"
#include "oth2_native_game_p157_19.hpp"
#include "oth2_native_game_p157_20.hpp"
#include "oth2_native_game_p157_21.hpp"
#include "oth2_native_game_p157_22.hpp"
#include "oth2_native_game_p157_23.hpp"
#include "oth2_native_game_p157_24.hpp"
#include "oth2_native_game_p157_25.hpp"
#include "oth2_native_game_p157_26.hpp"
#include "oth2_native_game_p157_27.hpp"
#include "oth2_native_game_p157_28.hpp"
#include "oth2_native_game_p157_29.hpp"
#include "oth2_native_game_p157_30.hpp"
#include "oth2_native_game_p157_31.hpp"
#include "oth2_native_game_p157_32.hpp"
#include "oth2_native_game_p157_33.hpp"
#include "oth2_native_game_p157_34.hpp"
#include "oth2_native_game_p157_35.hpp"
#include "oth2_native_game_p157_36.hpp"
#include "oth2_native_game_p157_37.hpp"
#include "oth2_native_game_p157_38.hpp"
#include "oth2_native_game_p157_39.hpp"
#include "oth2_native_game_p157_40.hpp"
#include "oth2_native_game_p157_41.hpp"
#include "oth2_native_game_p157_42.hpp"
#include "oth2_native_game_p157_43.hpp"
#include "oth2_native_game_p157_44.hpp"
#include "oth2_native_game_p157_45.hpp"
#include "oth2_native_game_p157_46.hpp"
#include "oth2_native_game_p157_47.hpp"
#include "oth2_native_game_p157_48.hpp"
#include "oth2_native_game_p157_49.hpp"
#include "oth2_native_game_p157_50.hpp"
#include "oth2_native_game_p157_51.hpp"
#include "oth2_native_game_p157_52.hpp"
#include "oth2_native_game_p157_53.hpp"
#include "oth2_native_game_p157_54.hpp"
#include "oth2_native_game_p157_55.hpp"
#include "oth2_native_game_p157_56.hpp"
#include "oth2_native_game_p157_57.hpp"
#include "oth2_native_game_p157_58.hpp"
#include "oth2_native_game_p157_59.hpp"
#include "oth2_native_game_p157_60.hpp"
#include "oth2_native_game_p157_61.hpp"
#include "oth2_native_game_p157_62.hpp"
#include "oth2_native_game_p159_dispatch.hpp"
namespace thor::probe {
/// @brief Dispatch one audited P157 entry while retaining fallback for other guest PCs.
/// @param c Master SH-2 state for the active SET07 module generation.
/// @param addr Guest PC presented by the overlay bridge.
/// @return True only when this packet executed the exact entry.
inline bool handle_p157_set07_func(SH2Context& c,uint32_t addr) {
    switch(addr) {
        case 0x060D879Au: native_060D879A(c); return true;
        case 0x060D87B8u: native_060D87B8(c); return true;
        case 0x060DDE5Au: native_060DDE5A(c); return true;
        case 0x060DDE74u: native_060DDE74(c); return true;
        case 0x060DDEA6u: native_060DDEA6(c); return true;
        case 0x060DDEB8u: native_060DDEB8(c); return true;
        case 0x060DE042u: native_060DE042(c); return true;
        case 0x060DE070u: native_060DE070(c); return true;
        case 0x060DDE60u: native_060DDE60(c); return true;
        case 0x060E5D50u: native_060E5D50(c); return true;
        case 0x060E5EB0u: native_060E5EB0(c); return true;
        case 0x060E5EBCu: native_060E5EBC(c); return true;
        case 0x060DF4DAu: native_060DF4DA(c); return true;
        case 0x060D8252u: native_060D8252(c); return true;
        case 0x060E2240u: native_060E2240(c); return true;
        case 0x060D93D4u: native_060D93D4(c); return true;
        case 0x060D92B8u: native_060D92B8(c); return true;
        case 0x060D9674u: native_060D9674(c); return true;
        case 0x060D9DB4u: native_060D9DB4(c); return true;
        case 0x060DD79Cu: native_060DD79C(c); return true;
        case 0x060D97C4u: native_060D97C4(c); return true;
        case 0x060DB200u: native_060DB200(c); return true;
        case 0x060D95FCu: native_060D95FC(c); return true;
        case 0x060DB968u: native_060DB968(c); return true;
        case 0x060D872Au: native_060D872A(c); return true;
        case 0x060D873Cu: native_060D873C(c); return true;
        case 0x060E30BAu: native_060E30BA(c); return true;
        case 0x060E3052u: native_060E3052(c); return true;
        case 0x060D9630u: native_060D9630(c); return true;
        case 0x060D9AD0u: native_060D9AD0(c); return true;
        case 0x060DA698u: native_060DA698(c); return true;
        case 0x060DB984u: native_060DB984(c); return true;
        case 0x060DD864u: native_060DD864(c); return true;
        case 0x060DEECAu: native_060DEECA(c); return true;
        case 0x060DEFD4u: native_060DEFD4(c); return true;
        case 0x060E3A76u: native_060E3A76(c); return true;
        case 0x060E48B4u: native_060E48B4(c); return true;
        case 0x060DDAD8u: native_060DDAD8(c); return true;
        case 0x060E4A5Cu: native_060E4A5C(c); return true;
        case 0x060E24D6u: native_060E24D6(c); return true;
        case 0x060DDE88u: native_060DDE88(c); return true;
        case 0x060D8F48u: native_060D8F48(c); return true;
        case 0x060E0D8Cu: native_060E0D8C(c); return true;
        case 0x060E0DA2u: native_060E0DA2(c); return true;
        case 0x060DED1Cu: native_060DED1C(c); return true;
        case 0x060E2ABCu: native_060E2ABC(c); return true;
        case 0x060E1240u: native_060E1240(c); return true;
        case 0x060E125Cu: native_060E125C(c); return true;
        case 0x060E1304u: native_060E1304(c); return true;
        case 0x060E16FAu: native_060E16FA(c); return true;
        case 0x060E45E2u: native_060E45E2(c); return true;
        case 0x060DDD74u: native_060DDD74(c); return true;
        case 0x060E3B52u: native_060E3B52(c); return true;
        case 0x060E16DCu: native_060E16DC(c); return true;
        case 0x060E1BF4u: native_060E1BF4(c); return true;
        case 0x060E2DA2u: native_060E2DA2(c); return true;
        case 0x060E4538u: native_060E4538(c); return true;
        case 0x060E3170u: native_060E3170(c); return true;
        case 0x060E57E0u: native_060E57E0(c); return true;
        case 0x060E1734u: native_060E1734(c); return true;
        case 0x060E175Cu: native_060E175C(c); return true;
        case 0x060E1714u: native_060E1714(c); return true;
        case 0x060D8D70u: native_060D8D70(c); return true;
        case 0x060D8404u: native_060D8404(c); return true;
        case 0x060E1D64u: native_060E1D64(c); return true;
        case 0x060E1D92u: native_060E1D92(c); return true;
        case 0x060DD8CCu: native_060DD8CC(c); return true;
        case 0x060DEA30u: native_060DEA30(c); return true;
        case 0x060D912Cu: native_060D912C(c); return true;
        case 0x060DE95Cu: native_060DE95C(c); return true;
        case 0x060E3952u: native_060E3952(c); return true;
        case 0x060E5234u: native_060E5234(c); return true;
        case 0x060D90B8u: native_060D90B8(c); return true;
        case 0x060DF4A2u: native_060DF4A2(c); return true;
        case 0x060E220Au: native_060E220A(c); return true;
        case 0x060E5996u: native_060E5996(c); return true;
        case 0x060D9B10u: native_060D9B10(c); return true;
        case 0x060DF008u: native_060DF008(c); return true;
        case 0x060E2A80u: native_060E2A80(c); return true;
        case 0x060E4B1Cu: native_060E4B1C(c); return true;
        case 0x060E5818u: native_060E5818(c); return true;
        case 0x060E59D0u: native_060E59D0(c); return true;
        case 0x060E2D18u: native_060E2D18(c); return true;
        case 0x060E3488u: native_060E3488(c); return true;
        case 0x060E4B5Cu: native_060E4B5C(c); return true;
        case 0x060E1784u: native_060E1784(c); return true;
        case 0x060DE98Au: native_060DE98A(c); return true;
        case 0x060E1B30u: native_060E1B30(c); return true;
        case 0x060E2D66u: native_060E2D66(c); return true;
        case 0x060DDA9Cu: native_060DDA9C(c); return true;
        case 0x060DE4B2u: native_060DE4B2(c); return true;
        case 0x060E36BEu: native_060E36BE(c); return true;
        case 0x060E58D8u: native_060E58D8(c); return true;
        case 0x060D973Cu: native_060D973C(c); return true;
        case 0x060DE21Eu: native_060DE21E(c); return true;
        case 0x060DE474u: native_060DE474(c); return true;
        case 0x060E2CC6u: native_060E2CC6(c); return true;
        case 0x060E32BCu: native_060E32BC(c); return true;
        case 0x060E55E8u: native_060E55E8(c); return true;
        case 0x060E5634u: native_060E5634(c); return true;
        case 0x060E5670u: native_060E5670(c); return true;
        case 0x060E584Au: native_060E584A(c); return true;
        case 0x060E5894u: native_060E5894(c); return true;
        case 0x060DE4FAu: native_060DE4FA(c); return true;
        case 0x060E51E8u: native_060E51E8(c); return true;
        case 0x060E127Cu: native_060E127C(c); return true;
        case 0x060E12C0u: native_060E12C0(c); return true;
        case 0x060E53B0u: native_060E53B0(c); return true;
        case 0x060E54ECu: native_060E54EC(c); return true;
        case 0x060E5BAEu: native_060E5BAE(c); return true;
        case 0x060E5D04u: native_060E5D04(c); return true;
        case 0x060D90E4u: native_060D90E4(c); return true;
        case 0x060DDC74u: native_060DDC74(c); return true;
        case 0x060E461Cu: native_060E461C(c); return true;
        case 0x060D8E10u: native_060D8E10(c); return true;
        case 0x060D9048u: native_060D9048(c); return true;
        case 0x060DDAE6u: native_060DDAE6(c); return true;
        case 0x060DDD94u: native_060DDD94(c); return true;
        case 0x060E5788u: native_060E5788(c); return true;
        case 0x060E5A0Cu: native_060E5A0C(c); return true;
        case 0x060DBE40u: native_060DBE40(c); return true;
        case 0x060E17CAu: native_060E17CA(c); return true;
        case 0x060E2598u: native_060E2598(c); return true;
        case 0x060E514Cu: native_060E514C(c); return true;
        case 0x060E5BFCu: native_060E5BFC(c); return true;
        case 0x060DDC1Cu: native_060DDC1C(c); return true;
        case 0x060DDDF4u: native_060DDDF4(c); return true;
        case 0x060DE270u: native_060DE270(c); return true;
        case 0x060DF094u: native_060DF094(c); return true;
        case 0x060DF578u: native_060DF578(c); return true;
        case 0x060E32FEu: native_060E32FE(c); return true;
        case 0x060E52F4u: native_060E52F4(c); return true;
        case 0x060DEC56u: native_060DEC56(c); return true;
        case 0x060DECAAu: native_060DECAA(c); return true;
        case 0x060E1E0Cu: native_060E1E0C(c); return true;
        case 0x060E519Cu: native_060E519C(c); return true;
        case 0x060E53F0u: native_060E53F0(c); return true;
        case 0x060E5448u: native_060E5448(c); return true;
        case 0x060E5494u: native_060E5494(c); return true;
        case 0x060D9868u: native_060D9868(c); return true;
        case 0x060E2484u: native_060E2484(c); return true;
        case 0x060E34CEu: native_060E34CE(c); return true;
        case 0x060DDBCCu: native_060DDBCC(c); return true;
        case 0x060DE2BEu: native_060DE2BE(c); return true;
        case 0x060DF040u: native_060DF040(c); return true;
        case 0x060DEB44u: native_060DEB44(c); return true;
        case 0x060DEBFAu: native_060DEBFA(c); return true;
        case 0x060E3434u: native_060E3434(c); return true;
        case 0x060DEB9Cu: native_060DEB9C(c); return true;
        case 0x060DED34u: native_060DED34(c); return true;
        case 0x060E0EFCu: native_060E0EFC(c); return true;
        case 0x060E33C6u: native_060E33C6(c); return true;
        case 0x060DE544u: native_060DE544(c); return true;
        case 0x060DE9C8u: native_060DE9C8(c); return true;
        case 0x060DF286u: native_060DF286(c); return true;
        case 0x060E1F40u: native_060E1F40(c); return true;
        case 0x060E552Cu: native_060E552C(c); return true;
        case 0x060E5590u: native_060E5590(c); return true;
        case 0x060E5C4Cu: native_060E5C4C(c); return true;
        case 0x060E5CACu: native_060E5CAC(c); return true;
        case 0x060DEE68u: native_060DEE68(c); return true;
        case 0x060E0E8Cu: native_060E0E8C(c); return true;
        case 0x060E335Eu: native_060E335E(c); return true;
        case 0x060D8D94u: native_060D8D94(c); return true;
        case 0x060E50F0u: native_060E50F0(c); return true;
        case 0x060E571Au: native_060E571A(c); return true;
        case 0x060DF440u: native_060DF440(c); return true;
        case 0x060E5348u: native_060E5348(c); return true;
        case 0x060E5916u: native_060E5916(c); return true;
        case 0x060DEA5Au: native_060DEA5A(c); return true;
        case 0x060E3548u: native_060E3548(c); return true;
        case 0x060E56B8u: native_060E56B8(c); return true;
        case 0x060E5A5Cu: native_060E5A5C(c); return true;
        case 0x060DBAF4u: native_060DBAF4(c); return true;
        case 0x060DE5A8u: native_060DE5A8(c); return true;
        case 0x060E1030u: native_060E1030(c); return true;
        case 0x060DF9E0u: native_060DF9E0(c); return true;
        case 0x060E1946u: native_060E1946(c); return true;
        case 0x060DE8DEu: native_060DE8DE(c); return true;
        case 0x060DF944u: native_060DF944(c); return true;
        case 0x060E30E8u: native_060E30E8(c); return true;
        case 0x060E5ACCu: native_060E5ACC(c); return true;
        case 0x060DEAD2u: native_060DEAD2(c); return true;
        case 0x060E1AB8u: native_060E1AB8(c); return true;
        case 0x060E3708u: native_060E3708(c); return true;
        case 0x060E5B3Cu: native_060E5B3C(c); return true;
        case 0x060D97DCu: native_060D97DC(c); return true;
        case 0x060DE180u: native_060DE180(c); return true;
        case 0x060E24FCu: native_060E24FC(c); return true;
        case 0x060E526Cu: native_060E526C(c); return true;
        case 0x060DE3CCu: native_060DE3CC(c); return true;
        case 0x060E4568u: native_060E4568(c); return true;
        case 0x060E2074u: native_060E2074(c); return true;
        case 0x060DEDC4u: native_060DEDC4(c); return true;
        case 0x060DF39Cu: native_060DF39C(c); return true;
        case 0x060E1320u: native_060E1320(c); return true;
        case 0x060E1B7Cu: native_060E1B7C(c); return true;
        case 0x060E23FCu: native_060E23FC(c); return true;
        case 0x060E3630u: native_060E3630(c); return true;
        case 0x060D936Cu: native_060D936C(c); return true;
        case 0x060E18C4u: native_060E18C4(c); return true;
        case 0x060DE320u: native_060DE320(c); return true;
        case 0x060E26F2u: native_060E26F2(c); return true;
        case 0x060D9216u: native_060D9216(c); return true;
        case 0x060D9194u: native_060D9194(c); return true;
        case 0x060DD158u: native_060DD158(c); return true;
        case 0x060D8FB6u: native_060D8FB6(c); return true;
        case 0x060E29C4u: native_060E29C4(c); return true;
        case 0x060DDCC8u: native_060DDCC8(c); return true;
        case 0x060E109Eu: native_060E109E(c); return true;
        case 0x060DD2C4u: native_060DD2C4(c); return true;
        case 0x060DB7E8u: native_060DB7E8(c); return true;
        case 0x060E25E2u: native_060E25E2(c); return true;
        case 0x060E1E5Eu: native_060E1E5E(c); return true;
        case 0x060E2BF0u: native_060E2BF0(c); return true;
        case 0x060DCA28u: native_060DCA28(c); return true;
        case 0x060DD07Cu: native_060DD07C(c); return true;
        case 0x060DD1E8u: native_060DD1E8(c); return true;
        case 0x060E3984u: native_060E3984(c); return true;
        case 0x060E1C38u: native_060E1C38(c); return true;
        case 0x060DB464u: native_060DB464(c); return true;
        case 0x060E2118u: native_060E2118(c); return true;
        case 0x060D8E58u: native_060D8E58(c); return true;
        case 0x060DB6BCu: native_060DB6BC(c); return true;
        case 0x060DB8CEu: native_060DB8CE(c); return true;
        case 0x060DB56Au: native_060DB56A(c); return true;
        case 0x060E22B6u: native_060E22B6(c); return true;
        case 0x060E2778u: native_060E2778(c); return true;
        case 0x060E0B90u: native_060E0B90(c); return true;
        case 0x060E0A1Cu: native_060E0A1C(c); return true;
        case 0x060D9F8Cu: native_060D9F8C(c); return true;
        case 0x060DD380u: native_060DD380(c); return true;
        case 0x060DBB74u: native_060DBB74(c); return true;
        case 0x060DD560u: native_060DD560(c); return true;
        case 0x060DFA80u: native_060DFA80(c); return true;
        case 0x060E1398u: native_060E1398(c); return true;
        case 0x060DCB0Cu: native_060DCB0C(c); return true;
        case 0x060DBEE4u: native_060DBEE4(c); return true;
        case 0x060DC464u: native_060DC464(c); return true;
        case 0x060DA6E0u: native_060DA6E0(c); return true;
        default: return handle_p159_set07_func(c, addr);
    }
}
}

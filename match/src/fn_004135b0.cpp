#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae23a8[];
struct fn_0040a350 { u8 body[0x17]; fn_0040a350(u32); };
struct fn_00412540 { u8 body[0x17]; fn_00412540(u32); };
struct fn_00424480 { u8 body[0x17]; fn_00424480(u32); };
struct fn_0043d2b0 { u8 body[0x17]; fn_0043d2b0(u32); };
struct fn_00517f10 { u8 body[0x17]; fn_00517f10(u32); };
struct fn_00554dc0 { u8 body[0x17]; fn_00554dc0(u32); };
struct fn_00578780 { u8 body[0x17]; fn_00578780(u32); };
struct fn_00583400 { u8 body[0x17]; fn_00583400(u32); };
struct fn_005a8f70 { u8 body[0x17]; fn_005a8f70(u32); };
struct fn_005c0980 { u8 body[0x17]; fn_005c0980(u32); };
struct fn_005df650 { u8 body[0x17]; fn_005df650(u32); };
struct fn_005ec850 { u8 body[0x17]; fn_005ec850(u32); };
struct fn_005f8fe0 { u8 body[0x17]; fn_005f8fe0(u32); };
struct fn_00632ac0 { u8 body[0x17]; fn_00632ac0(u32); };
struct fn_0063b640 { u8 body[0x17]; fn_0063b640(u32); };
struct fn_0065fe30 { u8 body[0x17]; fn_0065fe30(u32); };
struct fn_00666690 { u8 body[0x17]; fn_00666690(u32); };
struct fn_0066e030 { u8 body[0x17]; fn_0066e030(u32); };
struct fn_00792d80 { u8 body[0x17]; fn_00792d80(u32); };
struct fn_00793940 { u8 body[0x17]; fn_00793940(u32); };
struct fn_0079d540 { u8 body[0x17]; fn_0079d540(u32); };
struct fn_0079dcf0 { u8 body[0x17]; fn_0079dcf0(u32); };
struct fn_0079e580 { u8 body[0x17]; fn_0079e580(u32); };
struct fn_0079ea00 { u8 body[0x17]; fn_0079ea00(u32); };
struct fn_007cd130 { u8 body[0x17]; fn_007cd130(u32); };
struct fn_007d3630 { u8 body[0x17]; fn_007d3630(u32); };
struct fn_007ec210 { u8 body[0x17]; fn_007ec210(u32); };
struct fn_007f5170 { u8 body[0x17]; fn_007f5170(u32); };
struct fn_00858ea0 { u8 body[0x17]; fn_00858ea0(u32); };
struct fn_00893720 { u8 body[0x17]; fn_00893720(u32); };
struct fn_00901c70 { u8 body[0x17]; fn_00901c70(u32); };
struct fn_00906980 { u8 body[0x17]; fn_00906980(u32); };
struct fn_0090ead0 { u8 body[0x17]; fn_0090ead0(u32); };
struct fn_0092fc10 { u8 body[0x17]; fn_0092fc10(u32); };

void AwardManager2::create_nation_awards(char *input)
{
    u32 self = (u32)this;
    char *stream;
    *(u32 *)(self + 8u) = (u32)absolute_value(0x1eu, 4u);
    stream = input;
    *(u32 *)*(u32 *)(self + 8u) = (u32)(new fn_0092fc10((u32)stream));
    if (*(u32 *)&g_009cff70 != 0xffffffffu) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x04u) = (u32)(new fn_00632ac0((u32)stream));
    } else {
        *(u32 *)(*(u32 *)(self + 8u) + 0x04u) = (u32)(new fn_0079e580((u32)stream));
    }
    if (is_continent_selected(&continents[*(u32 *)&g_009cfa10]) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x08u) = (u32)(new fn_00583400((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf218 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x0cu) = (u32)(new fn_0040a350((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf244 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x10u) = (u32)(new fn_00424480((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf260 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x14u) = (u32)(new fn_0043d2b0((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf2c0 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x18u) = (u32)(new fn_00554dc0((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf2e4 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x1cu) = (u32)(new fn_00578780((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf2fc * 0x122u + 0x11cu) != 0) {
        if (*(u32 *)&g_009cff7c != 0xffffffffu) {
            *(u32 *)(*(u32 *)(self + 8u) + 0x20u) = (u32)(new fn_005a8f70((u32)stream));
        } else {
            *(u32 *)(*(u32 *)(self + 8u) + 0x20u) = (u32)(new fn_0079d540((u32)stream));
        }
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf300 * 0x122u + 0x11cu) != 0) {
        if (*(u32 *)&g_009cff58 != 0xffffffffu) {
            *(u32 *)(*(u32 *)(self + 8u) + 0x24u) = (u32)(new fn_005c0980((u32)stream));
        } else {
            *(u32 *)(*(u32 *)(self + 8u) + 0x24u) = (u32)(new fn_0079dcf0((u32)stream));
        }
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf314 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x28u) = (u32)(new fn_005df650((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf338 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x2cu) = (u32)(new fn_005f8fe0((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf2dc * 0x122u + 0x11cu) != 0) {
        if (*(u32 *)&g_009cff70 != 0xffffffffu) {
            *(u32 *)(*(u32 *)(self + 8u) + 0x30u) = (u32)(new fn_0063b640((u32)stream));
        } else {
            *(u32 *)(*(u32 *)(self + 8u) + 0x30u) = (u32)(new fn_0079ea00((u32)stream));
        }
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf360 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x34u) = (u32)(new fn_0065fe30((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf36c * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x38u) = (u32)(new fn_00666690((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf408 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x3cu) = (u32)(new fn_00793940((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf434 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x40u) = (u32)(new fn_007d3630((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf45c * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x44u) = (u32)(new fn_007f5170((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf488 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x48u) = (u32)(new fn_00858ea0((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf4a8 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x4cu) = (u32)(new fn_00893720((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf4f8 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x50u) = (u32)(new fn_00906980((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf430 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x54u) = (u32)(new fn_007cd130((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf31c * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x58u) = (u32)(new fn_005ec850((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf2ac * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x5cu) = (u32)(new fn_00517f10((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf224 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x60u) = (u32)(new fn_00412540((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf3e4 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x64u) = (u32)(new fn_00792d80((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf4dc * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x68u) = (u32)(new fn_00901c70((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf448 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x6cu) = (u32)(new fn_007ec210((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf510 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x70u) = (u32)(new fn_0090ead0((u32)stream));
    }
    if (*(u8 *)(*(u32 *)g_00ae23a8 + *(u32 *)&g_009cf484 * 0x122u + 0x11cu) != 0) {
        *(u32 *)(*(u32 *)(self + 8u) + 0x74u) = (u32)(new fn_0066e030((u32)stream));
    }
}

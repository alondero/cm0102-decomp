#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_00a7ddbc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00dd7eec[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
struct T {
    s32 fn_0077ac30(s32, s32, s16);
    void fn_00802a50(s32);
    void fn_0084cb10();
    void fn_0084cb70(s32);
};

#pragma pack(push, 1)
struct Slots { s32 slot[10]; };
struct Net_ { u8 pad[0x37fe]; Packet packet; u8 gap[0x382a - 0x380a]; s16 row; u8 gap2[0x26250a - 0x382c]; Slots table[16]; };
#pragma pack(pop)
void T::fn_00802a50(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (*(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004) == 0) {
        if ((s8)a1 == -1) {
            if (*(s32 *)g_00dd7eec != 0) {
                ((T *)*(s32 *)g_00dd7eec)->fn_0084cb10();
            }
        } else if (*(s32 *)g_00dd7eec != 0) {
            ((T *)*(s32 *)g_00dd7eec)->fn_0084cb70(a1);
        }
    } else {
        ((Net_ *)self)->packet.n = 0;
        ((Net_ *)self)->packet.w133(11);
        ((Net_ *)self)->packet.w133(a1);
        s32 n = ((Net_ *)self)->packet.n; s32 p = (s32)((Net_ *)self)->packet.p; if (((T *)*(s32 *)(self + 0x3840))->fn_0077ac30(p, n, *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004)) == 0) {
            u8 local_200[256];
            u8 local_100[256];
            fn_00944cff((u32)g_00a7ddbc, 0, 0, (u32)local_200, (u32)local_100);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200, (u32)local_100, 3043);
            s32 z24;
            z24 = (u32)g_009870e0;
            fn_005e8290(z24, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
    if ((s8)a1 == -1) {
        for (s8 i = 0; i < 10; i++) ((Net_ *)self)->table[((Net_ *)self)->row].slot[i] = 0;
    } else {
        ((Slots *)(self + 0x26250a))[*(s16 *)(self + 0x382a)].slot[(s8)a1] = 0;
    }
}

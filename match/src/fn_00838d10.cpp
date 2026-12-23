#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_007ffe40(s32);
};

#pragma pack(push, 1)
struct R { u8 p[95]; s8 type; u8 q[14]; };
#pragma pack(pop)
u32 fn_00838d10(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (*(s32 *)g_00ae23bc == 0) {
        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x39d8);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v1 = 0;
    for (v2 = 0; v2 < 16; v2++) {
        R *p = (R *)*(s32 *)g_00ae23bc + (*(s32 *)g_00ae2364 - v2 - 1);
        if (p->type == 1 && (a1 == 0 || ((T *)(u32)g_00b74450)->fn_007ffe40((s32)p) != 0)) {
            v1 = v1 + 1;
        }
    }
    return v1;
}

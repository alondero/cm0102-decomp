#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7b094[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2a38[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005a0590(s32);
    u32 fn_007f9190(s32, s32);
};

u32 T::fn_007f9190(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    if (a2 == 0) {
        a2 = *(s32 *)(*(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768) + 57);
        if (a2 == 0) {
            fn_00944cff((u32)g_00a7b094, a2, a2, (u32)local_100, (u32)local_200);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1723);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a2);
            *(s32 *)g_00b67a34 = a2;
            return 0;
        }
    }
    v1 = ((T *)*(s32 *)g_00ae2a38)->fn_005a0590(a2);
    if (v1 != 0) {
        v2 = *(s32 *)(v1 + 4);
        if (v2 <= 0 && (v2 < 0 || *(u32 *)v1 < 0xf4240) && *(s16 *)(a2 + 128) < 0x1388 && *(s8 *)(*(s32 *)(a2 + 83) + 118) != *(s8 *)(a1 + 118)) {
            return 0;
        }
    }
    return 1;
}

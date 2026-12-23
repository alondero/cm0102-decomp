#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a161d4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1d08[];
void fn_005e8290(s32, s32, s32);
s16 fn_006e1cf0(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_008968f0(s32, s32, s32);
};

u8 fn_00727e20(s32 a1, s32 a2)
{
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    if (a1 == 0) {
        fn_00944cff((u32)g_00a161d4, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x20e1);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return -1;
    }
    v1 = -1;
    v3 = 0;
    v2 = 0;
    do {
        v5 = ((T *)*(s32 *)g_00de1d08)->fn_008968f0(a1, v2, a2);
        if (v5 != 0) {
            v4 = fn_006e1cf0(v5, 0, a1);
            if (v1 == -1 || v4 > v3) {
                v1 = v2;
                v3 = v4;
            }
        }
        v2 = v2 + 1;
    } while (v2 < 11);
    return v1;
}

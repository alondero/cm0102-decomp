#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987e24[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945667(s32, s32);
struct T {
    s16 fn_004147f0(s32);
};

s16 T::fn_004147f0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    s16 v3;
    s32 v4;
    v3 = *(s16 *)(self + 26);
    if (*(s16 *)(self + 24) >= v3) {
        v4 = *(s32 *)(self + 20);
        v2 = v3 + 5;
        *(s16 *)(self + 26) = v2;
        if (v4 == 0) {
            v1 = fn_00944e46(v2 * 4);
        } else {
            v1 = fn_00945667(v4, v2 * 4);
        }
        *(s32 *)(self + 20) = v1;
        if (v1 == 0) {
            fn_00944cff((u32)g_00987e24, 0, 0, (u32)local_100, (u32)local_200);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 922);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            return -1;
        }
    }
    *(s32 *)(*(s32 *)(self + 20) + *(s16 *)(self + 24) * 4) = a1;
    *(s16 *)(self + 24) += 1;
    return *(s16 *)(self + 24) - 1;
}

#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004cf6d0(s32);
    s32 fn_0068d0d0(s32, s16);
    u32 fn_008c16b0(s32, s8, s32);
};

u32 T::fn_008c16b0(s32 a1, s8 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_20c[12];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    if (((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(a1) != 0) {
        fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 3046);
        v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return v1;
    }
    *(s32 *)local_20c = *(s32 *)a1;
    *(s8 *)(local_20c + 4) = a2;
    *(s32 *)(local_20c + 5) = a3;
    return ((T *)(self + 2348))->fn_0068d0d0((u32)local_20c, 9);
}

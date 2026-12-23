#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8ccd0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    u32 fn_008b23b0(s32, s32);
    s32 fn_008b2880(s32, s32);
    s32 fn_008b4cd0(s32);
};

u32 T::fn_008b23b0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    v1 = ((T *)self)->fn_008b4cd0(a1);
    if (v1 == 0) {
        fn_00944cff((u32)g_00a8ccd0, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 794);
        v2 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return v2;
    }
    memcpy((s32 *)v1, (s32 *)a2, 54);
    return ((T *)self)->fn_008b2880(*(s32 *)(a1 + 57), a1);
}

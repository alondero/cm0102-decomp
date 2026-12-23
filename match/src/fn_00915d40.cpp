#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4850[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    s32 fn_00915d40();
};

s32 T::fn_00915d40()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    *(s16 *)(self + 62) = (s16)(24 - *(s8 *)(self + 187));
    v4 = fn_00944e46((s16)(24 - *(s8 *)(self + 187)) * 6);
    *(s32 *)(self + 167) = v4;
    if (v4 == 0) {
        fn_00944cff((u32)g_00ad4850, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 848);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return -1;
    }
    v2 = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            v3 = v2 * 6;
            v1 = v2 + 1;
            *(s32 *)(v3 + *(s32 *)(self + 167)) = *(s32 *)(*(s32 *)(self + 178) + v2 * 4);
            *(s8 *)(*(s32 *)(self + 167) + v3 + 4) = 0;
            *(s8 *)(*(s32 *)(self + 167) + v3 + 5) = 0;
            v2 = v1;
        } while (v1 < *(s16 *)(self + 62));
    }
    return 1;
}

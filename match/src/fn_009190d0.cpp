#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4a6c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_00684230();
    void fn_00687430(u8, s32, u8, s32);
    s16 fn_00918dd0(s8);
    s32 fn_009190d0();
};

s32 T::fn_009190d0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    v4 = ((T *)self)->fn_00918dd0(-1);
    *(s16 *)(self + 62) = v4;
    v3 = fn_00944e46(v4 * 59);
    *(s32 *)(self + 177) = v3;
    if (v3 == 0) {
        fn_00944cff((u32)g_00ad4a6c, v3, v3, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 690);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v2 = *(s16 *)(self + 62);
    v1 = 0;
    *(s16 *)(self + 167) = (v2 - 1) * *(s16 *)(self + 60);
    if (v2 > 0) {
        do {
            ((T *)self)->fn_00687430(v1, *(s32 *)(*(s32 *)(self + 247) + v1 * 4), 0, 0);
            v1 = v1 + 1;
        } while (v1 < *(s16 *)(self + 62));
    }
    ((T *)self)->fn_00684230();
    return 1;
}

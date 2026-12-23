#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00989d04[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004b07d0();
struct T {
    s32 fn_00424030();
    void fn_004a2540(s32, u8);
};

s32 T::fn_00424030()
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s16 v3;
    s16 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    if (*(s32 *)(self + 8) == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00989d04, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1727);
            }
        }
        v8 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return v8;
    }
    v1 = fn_00944e46(*(s16 *)(self + 62) * 4);
    if (v1 == 0) {
        {
            u8 local_200_2[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00989d04, v1, v1, (u32)local_200_2, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_2, (u32)local_100_2, 1735);
            }
        }
        v7 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return v7;
    }
    v2 = -1;
    do {
        if (v2 == -1) {
            v6 = self;
        } else {
            v6 = *(s32 *)(*(s32 *)(self + 12) + v2 * 4);
        }
        v5 = 0;
        if (*(s16 *)(self + 62) > 0) {
            do {
                *(s32 *)(v1 + v5 * 4) = *(s32 *)(v5 * 59 + *(s32 *)(v6 + 177));
                v4 = v5 + 1;
                v5 = v4;
            } while (v4 < *(s16 *)(self + 62));
        }
        fn_00945333(v1, *(s16 *)(self + 62), 4, (u32)fn_004b07d0);
        v3 = 0;
        if (*(s16 *)(self + 62) > 0) {
            do {
                ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v3 * 4), (s8)(v3 * 3 + 1));
                v3 = v3 + 1;
            } while (v3 < *(s16 *)(self + 62));
        }
        v2 = v2 + 1;
    } while (v2 < 1);
    return fn_009452ca(v1);
}

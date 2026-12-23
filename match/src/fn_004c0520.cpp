#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ec20[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_004c06c0();
struct T {
    void fn_0068d080();
    void fn_0068d0d0(s32, s16);
    s32 fn_0068d1b0();
};

s32 fn_004c0520(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_0099ec20, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x2782);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v3 = *(s16 *)a1;
    if (v3 == 0) {
        {
            u8 local_200_2[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_0099ec20, 0, 0, (u32)local_200_2, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_2, (u32)local_100_2, 0x278d);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v1 = fn_00944e46(v3 * 79);
    if (v1 == 0) {
        {
            u8 local_200_3[256];
            {
                u8 local_100_3[256];
                fn_00944cff((u32)g_0099ec20, 0, 0, (u32)local_200_3, (u32)local_100_3);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_3, 0x2796);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    *(s32 *)(a1 + 10) = *(s32 *)(a1 + 2);
    v5 = 0;
    if (v3 > 0) {
        v7 = v1;
        v6 = v3;
        do {
            memcpy((s32 *)v7, (s32 *)((T *)a1)->fn_0068d1b0(), 79);
            v7 = v7 + 79;
            v6 = v6 - 1;
        } while (v6 != 0);
        v5 = 0;
    }
    fn_00945333(v1, v3, 79, (u32)fn_004c06c0);
    ((T *)a1)->fn_0068d080();
    if (v3 > v5) {
        v4 = v1;
        do {
            ((T *)a1)->fn_0068d0d0(v4, 79);
            v4 = v4 + 79;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    fn_009452ca(v1);
    return 1;
}

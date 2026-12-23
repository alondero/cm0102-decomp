#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987e18[];
extern "C" u8 g_00987e24[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_004141a0(s32);
    void fn_0076a380(s32);
    void fn_009314e0(s32);
};

void T::fn_004141a0(s32 a1)
{
    s32 self = (s32)this;
    s32 local_204;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00987e24, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 582);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    v2 = fn_009326e0(a1, (u32)g_00987e18, 1, 22, 4);
    *&local_204 = v2;
    if (v2 == 0) {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00987e24, v2, v2, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 590);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    v4 = 0;
    do {
        v5 = *(s32 *)(v4 * 4 + *(s32 *)(self + 8));
        if (v5 != 0) {
            ((T *)v5)->fn_0076a380(v2);
            v2 = *&local_204;
        }
        v4 = v4 + 1;
    } while (v4 < 30);
    v3 = *(s32 *)(self + 16);
    if (v3 != 0) {
        ((T *)v3)->fn_009314e0(v2);
        v2 = *&local_204;
    }
    v1 = *(s32 *)(self + 12);
    if (v1 != 0) {
        ((T *)v1)->fn_009314e0(v2);
    }
    fn_00932b00((u32)&local_204);
}

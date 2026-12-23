#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e598[];
extern "C" u8 g_00adab50[];
extern "C" u8 g_00adadf0[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_0046e820();
void fn_0046ffd0();
struct T {
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_0046e6b0(s32 a1, s32 a2, s32 a3)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    if (a1 != 0 && a2 != 0) {
        if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0046e820, (u32)fn_0046ffd0, 0, 0, 0) != 0) {
            v2 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
            if (v2 != 0) {
                v1 = (u32)g_00adadf0 + (*(s32 *)v2 * 42 - *(s32 *)g_00ae2364 * 42);
            } else {
                v1 = (u32)g_00adab50;
            }
            ((T *)(u32)g_00b74450)->fn_007ff270(0, a1, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(1, a2, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(2, 545, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(3, v1, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(4, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(5, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(6, a3, 0);
            return;
        }
    } else {
        fn_00944cff((u32)g_0098e598, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x2dd0);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}

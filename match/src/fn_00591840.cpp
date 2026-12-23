#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c7a48[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_00591b70();
void fn_00591dc0();
struct T {
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_00591840(s32 a1, s32 a2, s32 a3, s32 a4, s16 a5, s16 a6, s32 a7)
{
    u8 local_200[256];
    u8 local_100[256];
    if (a1 != 0 && a2 != 0 && a3 != 0) {
        if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00591b70, (u32)fn_00591dc0, 1, 0, 0) != 0) {
            ((T *)(u32)g_00b74450)->fn_007ff270(0, a1, 1);
            ((T *)(u32)g_00b74450)->fn_007ff270(1, a2, 1);
            ((T *)(u32)g_00b74450)->fn_007ff270(2, a3, 1);
            ((T *)(u32)g_00b74450)->fn_007ff270(3, a4, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(4, a5, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(5, a6, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(6, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(7, a7, 0);
            return;
        }
    } else {
        fn_00944cff((u32)g_009c7a48, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1506);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}

#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e598[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_00471a90();
void fn_00472180();
struct T {
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_004719a0(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    if (a1 == 0) {
        fn_00944cff((u32)g_0098e598, a1, a1, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x3294);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
        *(s32 *)g_00b67a34 = a1;
        return;
    }
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00471a90, (u32)fn_00472180, 1, 0, 0) != 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, a1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(3, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(4, 1, 0);
    }
}

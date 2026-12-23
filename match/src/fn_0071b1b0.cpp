#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a161d4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_0071b300();
void fn_0071b3d0();
struct T {
    s32 fn_007fe4a0(s32, s32, s32, s32, s32, s32);
    void fn_007ff130(s32, s32, s32, s32);
};

void fn_0071b1b0(s32 a1, s32 a2)
{
    u8 local_200[256];
    u8 local_100[256];
    if (a1 != 0 && a2 != 0) {
        if (((T *)(u32)g_00b74450)->fn_007fe4a0(a1, (u32)fn_0071b300, (u32)fn_0071b3d0, 0, 0, 0) != 0) {
            ((T *)(u32)g_00b74450)->fn_007ff130(a1, 0, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff130(a1, 14, a2, 0);
            ((T *)(u32)g_00b74450)->fn_007ff130(a1, 15, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff130(a1, 16, -1, 0);
            ((T *)(u32)g_00b74450)->fn_007ff130(a1, 17, 1, 0);
            ((T *)(u32)g_00b74450)->fn_007ff130(a1, 18, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff130(a1, 19, 1, 0);
            ((T *)(u32)g_00b74450)->fn_007ff130(a1, 20, 0, 0);
            return;
        }
    } else {
        fn_00944cff((u32)g_00a161d4, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 2054);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}

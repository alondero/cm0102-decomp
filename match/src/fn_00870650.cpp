#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a84aac[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74448[];
extern "C" u8 g_00b74450[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_00876520();
void fn_00889c30();
void fn_0088b8a0();
struct T {
    s32 fn_007f7920(u8);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
};

u32 fn_00870650(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    if (((T *)*(s32 *)g_00b74448)->fn_007f7920(1) == 0 && a1 == 0) {
        fn_00944cff((u32)g_00a84aac, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 428);
        v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return v1;
    }
    return ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00876520, (u32)fn_00889c30, 0, (u32)fn_0088b8a0, 0);
}

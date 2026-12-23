#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d1d8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_008b4e10 { u8 body[0x9b]; fn_008b4e10(); };
void fn_008b9940();
void fn_008ba530();
struct T {
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    s32 fn_007ff270(s32, s32, s32);
};

u32 fn_008b97e0(s32 a1)
{
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v2 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8d1d8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1756);
            v4 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v4;
    }
    v2 = (u32)new fn_008b4e10();
    memcpy((s32 *)v2, (s32 *)(*(s8 *)(a1 + 2009) * 155 + a1 + 250), 155);
    v1 = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008b9940, (u32)fn_008ba530, 1, 0, 0);
    if (v1 != 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, a1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, v2, 0);
        v1 = ((T *)(u32)g_00b74450)->fn_007ff270(2, v2 + 9, 1);
    }
    return v1;
}

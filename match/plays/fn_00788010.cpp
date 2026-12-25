#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a6949c[];
extern "C" u8 g_00a694ac[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_007881e0();
void fn_007892b0();
void fn_007897a0();
struct T {
    s32 fn_007fe4a0(s32, s32, s32, s32, s32, s32);
    s32 fn_007ff130(s32, s32, s32, s32);
};

u32 fn_00788010(s32 a1, s32 a2)
{
    u8 whole_frame[512];


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v1 = ((T *)(u32)g_00b74450)->fn_007fe4a0(a1, (u32)fn_007881e0, (u32)fn_007892b0, 0, (u32)fn_007897a0, 0);
    if (v1 != 0) {
        v3 = fn_00944cf1(30);
        if (v3 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a694ac, v3, v3, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 102);
                v5 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
                *(s32 *)g_00b67a34 = v3;
            }
            return v5;
        }
        v4 = 0;
        do {
            if (v4 == 29) {
                *(s8 *)(v3 + 29) = 0;
            } else {
                *(s8 *)(v4 + v3) = 32;
            }
            v4 = v4 + 1;
        } while (v4 < 30);
        fn_00944c9f(v3, (u32)g_00a6949c);
        ((T *)(u32)g_00b74450)->fn_007ff130(a1, 0, a2, 0);
        ((T *)(u32)g_00b74450)->fn_007ff130(a1, 1, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff130(a1, 2, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff130(a1, 3, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff130(a1, 4, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff130(a1, 5, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff130(a1, 6, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff130(a1, 7, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff130(a1, 8, v3, 1);
        v2 = 11;
        do {
            ((T *)(u32)g_00b74450)->fn_007ff130(a1, v2 - 2, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff130(a1, v2 - 1, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff130(a1, v2, 0, 0);
            v2 = v2 + 3;
        } while (v2 <= 32);
        return ((T *)(u32)g_00b74450)->fn_007ff130(a1, 59, 0, 0);
    }
    return v1;
}

#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c8784[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00ae2c94[];
extern "C" u8 g_00b63d77[];
extern "C" u8 g_00b63d8a[];
extern "C" u8 g_00b63d8c[];
extern "C" u8 g_00b63d94[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00dd6eca[];
void fn_005e8290(s32, s32, s32);
s8 fn_00669360(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0054cdb0(s32, s32);
    s8 fn_0054cfb0();
    u32 fn_0059b4c0(s32, s32);
};

u32 T::fn_0059b4c0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    u16 v8;
    *(s32 *)a2 = 0;
    v2 = fn_00669360(a1);
    if (v2 < 0) {
        fn_00944cff((u32)g_009c8784, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x1185);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (*(s32 *)((u32)g_00b63d77 + v2 * 72) != 0) {
        v8 = 2002;
    } else {
        v8 = *(s16 *)g_00dd6eca + 1;
    }
    if (*(u16 *)g_00ae2c92 >= v8) {
        *(s32 *)a2 = 1;
    }
    v4 = *(s8 *)((u32)g_00b63d94 + v2 * 72);
    v7 = *(s16 *)((u32)g_00b63d8c + v2 * 72);
    v3 = ((T *)(u32)g_00ae2c90)->fn_0054cfb0();
    if (v4 < 2) {
        if (v7 != *(s16 *)g_00ae2c92) {
            if (v3 < v4) {
                v6 = ((T *)((u32)g_00b63d8a + v2 * 72))->fn_0054cdb0(*(s32 *)g_00ae2c90, *(s32 *)g_00ae2c94);
                if (v6 > 0) {
                    return v6;
                }
            }
        } else {
            if (v3 > -v4 + 12) {
                v5 = ((T *)((u32)g_00b63d8a + v2 * 72))->fn_0054cdb0(*(s32 *)g_00ae2c90, *(s32 *)g_00ae2c94);
                if (v5 > 0) {
                    return v5;
                }
            }
        }
    } else {
        if ((s8)(v4 - v3) <= 2 && (s8)(v4 - v3) >= 0) {
            v1 = ((T *)((u32)g_00b63d8a + v2 * 72))->fn_0054cdb0(*(s32 *)g_00ae2c90, *(s32 *)g_00ae2c94);
            if (v1 > 0) {
                return v1;
            }
        }
    }
    return 0;
}

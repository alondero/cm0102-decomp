#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987fa4[];
extern "C" u8 g_00ad9c60[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
void fn_00416d50(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_00414cf0();
struct T {
    s32 fn_00414a60(s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

s32 fn_00416960(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 unset32;
    v10 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v20 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v20 == 1) {
        v19 = row_second((u32)g_00b74450, (s16)a1);
        v18 = *(s32 *)(v19 + 5);
        if (v18 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00987fa4, v18, v18, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 90);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                *(s32 *)g_00b67a34 = v18;
            }
            return -4;
        }
        if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00414cf0, (u32)fn_00416960, 0, 0, 0) != 0) {
            v17 = ((T *)*(s32 *)g_00ad9c60)->fn_00414a60(v18);
            ((T *)(u32)g_00b74450)->fn_007ff270(0, v17, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
        }
        return -4;
    }
    v15 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v15 == 2) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, row_second((u32)g_00b74450, (s16)a1), 0);
        return -11;
    }
    v11 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v11 == 3) {
        fn_00416d50(v10);
        return -4;
    }
    v9 = *(s8 *)(v10 + 4);
    if (v9 == 1 || v9 == 2) {
        unset32 = 0;
    } else if (v9 == 0) {
        unset32 = 0;
        v6 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        v7 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v7 == 4) {
            ((T *)(u32)g_00b74450)->fn_007ff270(1, v6 + 1, 0);
            unset32 = -11;
        } else {
            v2 = row_first_or_usual((u32)g_00b74450, (s16)a1);
            if (v2 == 5) {
                ((T *)(u32)g_00b74450)->fn_007ff270(1, v6 - 1, 0);
                unset32 = -11;
            }
        }
    }
    if (unset32 == 0) {
        unset32 = fn_007615d0(a1);
    }
    if (unset32 == 0) {
        unset32 = fn_007643d0(a1);
    }
    return unset32;
}

#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a645e4[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
void fn_005e8290(s32, s32, s32);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005fd6b0(s32, s32);
    s8 fn_0076d810(s32, s32, s32);
    s32 fn_0076e010(s32, s32);
    void fn_00775f90(s32, s32, s32, s32);
    void fn_00776250(s32, s32, s32);
    void fn_007762f0(s32, s32, s32);
    s32 fn_007ff010(s32);
};

s32 fn_00779610(s32 a1)
{
    u8 whole_frame[512];


    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    v18 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v18 == 2) {
        v6 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        v16 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        v17 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
        v11 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
        if (v11 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a645e4, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 310);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        v10 = *(s32 *)(v11 + 36);
        if (v10 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a645e4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 318);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        v9 = *(s32 *)(g_00b74318 + 4) + *(s32 *)*(s32 *)(v10 + 83) * 110;
        v8 = v9;
        v12 = v9;
        v13 = v9;
        v7 = v9;
        v15 = 0;
        if (*(s32 *)(v6 + 36) != 0) {
            v14 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
            ((T *)g_00b74318)->fn_007762f0(*(s32 *)(v10 + 83), v14, v6);
            v15 = 0;
            v7 = v13;
            if (((T *)g_00b74318)->fn_0076e010(*(s32 *)(v10 + 83), v14) != 0) {
                v15 = 0;
                v7 = v12;
                if (v14 != 0) {
                    v15 = 0;
                    v7 = v8;
                    if (((T *)g_00b63c98)->fn_005fd6b0(v11, 0) == 0) {
                        v15 = 1;
                        v7 = ((T *)g_00b74318)->fn_0076d810(v6, v9, (s8)(v14 == 2));
                    }
                }
            }
        }
        if (v17 != 0) {
            ((T *)g_00b74318)->fn_00776250(*(s32 *)(v10 + 83), v16, v6);
        }
        if ((s8)v15 != 0) {
            ((T *)g_00b74318)->fn_00775f90(*(s32 *)(v10 + 83), v14, v7, v6);
        }
        return -9;
    }
    v2 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v2 == 1) {
        return -9;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        return fn_007643d0(a1);
    }
    return v1;
}

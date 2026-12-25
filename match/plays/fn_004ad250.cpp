#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ca94[];
extern "C" s32 g_00adae10;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    double fn_004a2ec0(s32, s32);
    double fn_004a3250(s32, s32);
    s32 fn_004a4850(s32);
};

#pragma optimize("p", on)
s32 fn_004ad250(s32 a1, s32 a2)
{
    u8 whole_frame[512];


    s32 v1;
    s32 v2;
    float v3;
    double v4;
    float v5;
    double v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    double v13;
    s8 v14;
    float v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    float v21;
    s32 v22;
    s8 v23;
    v22 = g_00adae10;
    v23 = *(s8 *)(v22 + 37);
    if (v23 != -1) {
        v5 = ((T *)v22)->fn_004a3250(a1, v23);
        v4 = ((T *)g_00adae10)->fn_004a3250(a2, *(s8 *)(g_00adae10 + 37));
        v10 = g_00adae10;
        v3 = v4;
        v14 = *(s8 *)(v10 + 37);
        if (v14 == 17) {
            v20 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
            if (v20 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2274);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                v19 = ((T *)v10)->fn_004a4850(v20);
                if (v19 != 0) {
                    v21 = ((T *)v10)->fn_004a2ec0(v19, 1);
                    goto L5_l;
                }
            }
            v21 = 0.0;
        L5_l:;
            ;
            if (((T *)g_00adae10)->fn_004a3250(a1, 1) < v21 * 0.5) {
                v5 = 0.0;
            }
            v16 = g_00adae10;
            v18 = *(s32 *)g_00ae23b4 + *(s32 *)(a2 + 8) * 581;
            if (v18 == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2274);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                v17 = ((T *)v16)->fn_004a4850(v18);
                if (v17 != 0) {
                    v15 = ((T *)v16)->fn_004a2ec0(v17, 1);
                    goto L14_l;
                }
            }
            v15 = 0.0;
        L14_l:;
            ;
            if (((T *)g_00adae10)->fn_004a3250(a2, 1) < v15 * 0.5) {
            } else {
                goto L34_l;
            }
        } else {
            if (v14 != 13 && v14 != 14 && v14 != 15 && v14 != 16) {
                goto L35_l;
            }
            v12 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
            if (v12 == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 2274);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                v11 = ((T *)v10)->fn_004a4850(v12);
                if (v11 != 0) {
                    v13 = ((T *)v10)->fn_004a2ec0(v11, 1);
                    goto L23_l;
                }
            }
            v13 = 0.0;
        L23_l:;
            ;
            if ((double)*(s32 *)(a1 + 41) < v13 * 35.0) {
                v5 = 0.0;
            }
            v7 = g_00adae10;
            v9 = *(s32 *)g_00ae23b4 + *(s32 *)(a2 + 8) * 581;
            if (v9 == 0) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_5, (s32)file_type_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 2274);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                v8 = ((T *)v7)->fn_004a4850(v9);
                if (v8 != 0) {
                    v6 = ((T *)v7)->fn_004a2ec0(v8, 1);
                    goto L32_l;
                }
            }
            v6 = 0.0;
        L32_l:;
            ;
            if ((double)*(s32 *)(a2 + 41) >= v6 * 35.0) {
                goto L34_l;
            }
        }
        v3 = 0.0;
    L34_l:;
        ;
    L35_l:;
        ;
        if (*(s8 *)(g_00adae10 + 37) == 18) {
            if (v5 < v3) {
                return -1;
            }
            if (v5 > v3) {
                return 1;
            }
        } else {
            if (v5 < v3) {
                return 1;
            }
            if (v5 > v3) {
                return -1;
            }
        }
    }
    v2 = *(s32 *)a1;
    v1 = *(s32 *)a2;
    if (v2 > v1) {
        return 1;
    }
    return v2 >= v1 ? 0 : -1;
}

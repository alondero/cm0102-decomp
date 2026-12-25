#include "match.h"
#include "classes.h"
void before() {}
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b908[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
void fn_007e4750(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00896290(s32);
};

#pragma optimize("p", on)
u32 T::fn_00896290(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    double v2;
    double v3;
    double v4;
    double v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    double v10;
    s32 v11;
    s16 v12;
    double v13;
    s32 v14;
    s16 v15;
    double v16;
    s32 v17;
    s16 v18;
    s8 v19;
    s8 v20;
    s32 v21;
    s32 v22;
    Held0t1f o_frame;
    v1 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 505);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v22 = *(s32 *)(a1 + 28);
    if (v22 == 0 || fn_00600a50(v22, 0, 1, 0, 0) == 0) {
        v21 = *(s32 *)(a1 + 32);
        if (v21 == 0 || fn_00600a50(v21, 0, 1, 0, 0) == 0) {
            do {
                if (v1 == 0) {
                    v9 = *(s32 *)(a1 + 28);
                } else {
                    v9 = *(s32 *)(a1 + 32);
                }
                if (v9 == 0) {
                    {
                        u8 file_name_1[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_1, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 522);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                } else {
                    v8 = *(s32 *)self + *(s16 *)(*(s32 *)v9 * 145 + *(s32 *)(self + 1537)) * 40;
                    fn_007e4750(a1, v9, (u32)(u8 *)&o_frame);
                    *(s16 *)(v8 + 2) += 1;
                    v20 = *(s8 *)((u8 *)&o_frame + 25);
                    v19 = *(s8 *)((u8 *)&o_frame + 26);
                    v7 = *(s16 *)(v8 + 2);
                    if (v20 > v19) {
                        *(s16 *)(v8 + 4) += 1;
                        *(s16 *)(v8 + 14) += 3;
                    } else if (v20 == v19) {
                        *(s16 *)(v8 + 6) += 1;
                        *(s16 *)(v8 + 14) += 1;
                    } else {
                        *(s16 *)(v8 + 8) += 1;
                    }
                    *(s16 *)(v8 + 10) += *(s8 *)((u8 *)&o_frame + 25);
                    v15 = *(s16 *)(v8 + 10);
                    *(s16 *)(v8 + 12) += *(s8 *)((u8 *)&o_frame + 26);
                    v18 = *(s16 *)(v8 + 12);
                    if (v15 < 1) {
                        v14 = 1;
                    } else {
                        v14 = v15;
                    }
                    if (v18 < 1) {
                        v17 = 1;
                    } else {
                        v17 = v18;
                    }
                    v12 = *(s16 *)(v8 + 14);
                    v6 = 1;
                    v11 = 1;
                    if (v12 < 1) {
                    } else {
                        v11 = v12;
                    }
                    v10 = (double)v11;
                    if (v7 >= 1) {
                        v6 = v7;
                    }
                    v5 = (double)v6;
                    v4 = v10 / v5;
                    v3 = v4 * v4;
                    v13 = (double)v14 / v5;
                    v2 = v13 * v3;
                    v16 = v5 / (double)v17;
                    *(double *)(v8 + 16) = v16 * v2 * v13;
                    *(double *)(v8 + 24) = v16 * v13 * v3 * v4;
                    *(double *)(v8 + 32) = v16 * v16 * v2;
                }
                v1 = v1 + 1;
            } while (v1 < 2);
            return 1;
        }
    }
    return 0;
}

#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009907f4[];
extern "C" u8 g_00990804[];
extern "C" u8 g_00a7fc84[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a80ea0[];
extern "C" u8 g_00a80eb4[];
extern "C" u8 g_00a80ebc[];
extern "C" u8 g_00a80ed0[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae3138;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31a8;
extern "C" s32 g_00b5ded8;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" s32 g_00b77c84;
extern "C" s16 g_00dd6bde;
extern "C" s32 g_00dd6be0;
extern "C" s32 g_00dd6be4;
void fn_0058f500(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0066f4e0(s32, s32, ...);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_005f1090();
struct T {
    s32 fn_005efd50(s32, s32);
    void fn_005f00c0();
    s32 fn_005f0430(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
};

s32 fn_00826690(s32 a1)
{
    u8 whole_frame[512];


    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s16 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s16 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s8 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    v2 = 0;
    v18 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    if (g_00b77c84 != 0) {
        v23 = g_00dd6be0;
        if (v23 == 40) {
            v22 = g_00dd6be4;
            g_00dd6be0 = 0;
            if (v22 != 0) {
                g_00dd6be4 = 0;
                if (((T *)g_00b5ded8)->fn_005f0430(v22) == 0) {
                    fn_00944c94(v22);
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x18c3);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                }
            } else {
                goto L11_l;
            }
        } else if (v23 == 41) {
            v22 = g_00dd6be4;
            g_00dd6be0 = 0;
            if (v22 != 0) {
                g_00dd6be4 = 0;
                if (((T *)g_00b5ded8)->fn_005efd50(v22, 0) == 0) {
                    fn_00944c94(v22);
                    {
                        u8 file_name_1[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_1, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x18e0);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                }
                ((T *)g_00b5ded8)->fn_005f00c0();
            } else {
                goto L11_l;
            }
        } else {
            goto L12_l;
        }
        fn_00944c94(v22);
    L11_l:;
        ;
        g_00dd6be4 = 0;
    }
L12_l:;
    ;
    if ((s16)a1 != -1) {
        ((T *)(u32)g_00b74450)->fn_007ff270(1, ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(2)), 0);
    }
    v20 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v20 == 46) {
        if ((s16)a1 != -1) {
            v2 = 0;
        }
        v19 = row_second((u32)g_00b74450, (s16)a1);
        if ((s8)v19 != v18) {
            v17 = row_second((u32)g_00b74450, (s16)a1);
            ((T *)(u32)g_00b74450)->fn_007ff270(v2, v17, v2);
            return -11;
        }
    }
    v16 = row_first((u32)g_00b74450, (s16)a1);
    v15 = v16;
    if ((s16)v16 == (s16)v2) {
        v15 = g_00dd6bde;
    }
    if (v15 == 47) {
        v11 = g_00ae31a8;
        v12 = g_00ae3184;
        v13 = g_00ae3138 + 15;
        v14 = fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 0)), (u32)g_009907f4);
        fn_0058f500(fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 256)), (u32)g_00a80ebc), v14, 1, v13, (u32)g_00990804, (u32)g_00a80ed0, v2, v12, v11, 40, v2, v2, v2, v2);
        return -4;
    }
    v5 = row_first((u32)g_00b74450, (s16)a1);
    v3 = v5;
    if ((s16)v5 == (s16)v2) {
        v3 = g_00dd6bde;
    }
    if (v3 == 48) {
        v7 = g_00ae31a8;
        v8 = g_00ae3184;
        v9 = g_00ae3138 + 15;
        v10 = fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 256)), (u32)g_00a7fc84);
        fn_0058f500(fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 0)), (u32)g_00a80ea0), v10, v2, v9, (u32)g_00a80eb4, (u32)g_00ad9c64, (u32)fn_005f1090, v8, v7, 41, v2, v2, v2, v2);
        return -4;
    }
    v1 = fn_007615d0(a1);
    if (v1 == v2) {
        return fn_007643d0(a1);
    }
    return v1;
}

#include "match.h"

extern "C" u8 g_00a80288[];
extern "C" u8 g_00a80900[];
extern "C" u8 g_00a80964[];
extern "C" u8 g_00a80978[];
extern "C" u8 g_00a8099c[];
extern "C" u8 g_00a809b0[];
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31a8;
extern "C" s16 g_00aebdcc;
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00b77c84;
extern "C" s32 g_00dd6be0;
extern "C" s32 g_00dd6bf0;
extern "C" s32 g_00dd6bf4;
extern "C" u8 g_00dd70a8[];
extern "C" u8 g_00de1f64[];
void fn_0053dba0(s32, s32, s32, s32);
void fn_00591840(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0066f4e0(s32, s32, ...);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
extern "C" s32 strcmp(s8 *, s8 *);
void fn_00838a80();
void fn_00838c00();
struct T {
    void fn_005fd2f0(s32, s32);
    s32 fn_005fde40(s32);
    s32 fn_005fdf40(s32);
    void fn_005fe140(s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff8f0(s32, s32, s32);
    s16 fn_007fffa0(s32);
};

s32 fn_008230b0(s32 a1)
{
    u8 whole_frame[400];

    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s16 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    if (g_00b77c84 != 0 && g_00dd6be0 == 59) {
        g_00dd6be0 = 0;
        return -9;
    }
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v17 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v17 == 34) {
        return -11;
    }
    v15 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v15 == 35) {
        return -9;
    }
    v11 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v11 == 36) {
        if (((T *)(u32)g_00b74450)->fn_007fffa0(v2) > -1) {
            fn_0053dba0(v2, (u32)(*(u8 (*)[200])(whole_frame + 0)), 200, 1);
            v8 = g_00ae31a8;
            v9 = g_00ae3184;
            fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
            v10 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a809b0, (u32)(*(u8 (*)[200])(whole_frame + 0)));
            {

                fn_00591840((u32)g_00dd70a8, fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 200)), (u32)g_00a80900), v10, 0, v9, v8, 59);
            }
            return -4;
        }
        v4 = ((T *)g_00b63c98)->fn_005fdf40(v2);
        if (strcmp((s8 *)((T *)g_00b63c98)->fn_005fde40(v2), (s8 *)v4) != 0) {
            if (strcmp((s8 *)((T *)g_00b63c98)->fn_005fdf40(v2), (s8 *)g_00a8099c) != 0) {
                *(s8 *)((T *)g_00b63c98)->fn_005fdf40(v2) = 0;
                fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
                v5 = g_00aebdcc;
                v6 = g_00ae3184;
                v7 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a80978);
                {
                    u8 local_c8_1[200];
                    fn_00591840((u32)g_00dd70a8, fn_0066f4e0((u32)local_c8_1, (u32)g_00a80964), v7, 0, v6, v5, 0);
                }
                return -4;
            }
        }
        ((T *)g_00b63c98)->fn_005fe140(0, v2);
        ((T *)g_00b63c98)->fn_005fd2f0(0, v2);
        if (*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) == 0) {
            *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) = v2;
            g_00dd6bf0 = (u32)fn_00838a80;
            g_00dd6bf4 = (u32)fn_00838c00;
            return -9;
        }
        ((T *)(u32)g_00b74450)->fn_007ff8f0((u32)fn_00838a80, (u32)fn_00838c00, v2);
        return -9;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        return fn_007643d0(a1);
    }
    return v1;
}

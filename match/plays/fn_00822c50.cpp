#include "match.h"

extern "C" s8 g_009cc270;
extern "C" u8 g_00a80288[];
extern "C" u8 g_00a80894[];
extern "C" u8 g_00a808a8[];
extern "C" u8 g_00a80900[];
extern "C" u8 g_00a80914[];
extern "C" s32 g_00ae2a60;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31a8;
extern "C" s32 g_00b67a50;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00b77c84;
extern "C" s32 g_00dd6be0;
extern "C" s32 g_00dd6be4;
extern "C" u8 g_00dd70a8[];
extern "C" u8 g_00de1f64[];
void fn_0053dba0(s32, s32, s32, s32);
void fn_00591840(s32, s32, s32, s32, s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0066f4e0(s32, s32, ...);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
void fn_00826f20(s32, s32);
struct T {
    void fn_005afd70(s32);
    s32 fn_006b59a0(s32, s32);
    s32 fn_007ff010(s32);
};

s32 fn_00822c50(s32 a1)
{
    u8 whole_frame[400];

    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s16 v7;
    s32 v8;
    s16 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    if (g_00b77c84 != 0 && g_00dd6be0 == 59) {
        g_00dd6be0 = 0;
        return -2;
    }
    v15 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v15 == 32) {
        return -2;
    }
    v12 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v12 == 33) {
        v2 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
        v4 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        if (fn_00600a50(v4, 1, 1, 0, 0) != 0) {
            fn_0053dba0(*(s32 *)(v4 + 207), (u32)(*(u8 (*)[200])(whole_frame + 0)), 200, 1);
            v9 = g_00ae31a8;
            v10 = g_00ae3184;
            fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
            v11 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a80914, *(s8 *)(v4 + 82), *(s8 *)(v4 + 82), (u32)(*(u8 (*)[200])(whole_frame + 0)), v4 + 56);
            {

                fn_00591840((u32)g_00dd70a8, fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 200)), (u32)g_00a80900), v11, 0, v10, v9, 59);
            }
            return -4;
        }
        v5 = g_00b67a50;
        if (v5 != 0 && ((T *)v5)->fn_006b59a0(v4, 0) != 0) {
            v6 = g_00ae31a8;
            v7 = g_00ae3184;
            fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
            v8 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a808a8, *(s8 *)(v4 + 82), *(s8 *)(v4 + 82), v4 + 56);
            {
                u8 local_c8_1[200];
                fn_00591840((u32)g_00dd70a8, fn_0066f4e0((u32)local_c8_1, (u32)g_00a80894), v8, 0, v7, v6, 0);
            }
            return -4;
        }
        *(s8 *)(v2 + 95) = 1;
        fn_00826f20(v2, v4);
        if (g_009cc270 != 0) {
            ((T *)g_00ae2a60)->fn_005afd70(v2);
        }
        g_00dd6be4 = 0;
        return -10;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        return fn_007643d0(a1);
    }
    return v1;
}

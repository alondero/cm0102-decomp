#include "match.h"

extern "C" u8 g_00b67a24[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd6be0[];
extern "C" u8 g_00dd6be4[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
extern "C" void fn_00944c94(s32);
struct T {
    void fn_004ae630();
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

s32 fn_00591dc0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    v4 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    v2 = v4;
    if (v4 == 0) {
        v7 = *(s8 *)g_00b67a24 - 10;
        switch ((s32)v7) {
        case 17:
        case 68:
        case 100:
            v2 = 1;
            *(s8 *)g_00b67a24 = 0;
            break;
        case 0:
        case 3:
        case 79:
        case 111:
            v3 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
            v2 = v3 != 0 ? 2 : 3;
            *(s8 *)g_00b67a24 = 0;
            goto L17_l;
        default:
            goto L22_l;
        }
    } else {
        goto L17_l;
    }
L9_l:;
    ;
    if (((T *)(u32)g_00b74450)->fn_007ff010(6) != 0) {
        v6 = ((T *)(u32)g_00b74450)->fn_007ff010(6);
        if (v6 != 0) {
            ((T *)v6)->fn_004ae630();
            fn_00944c94(v6);
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(6, 0, 0);
    }
    *(s32 *)g_00dd6be0 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
    *(s32 *)g_00dd6be4 = v2;
    return -9;
L17_l:;
    ;
    if (v2 == 3 || v2 == 1 || v2 == 2 || v2 == 4 || v2 == 5) {
        goto L9_l;
    }
L22_l:;
    ;
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        return fn_007643d0(a1);
    }
    return v1;
}

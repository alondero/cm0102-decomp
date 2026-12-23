#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd6bde[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
};

s32 fn_005133c0(s32 a1)
{
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    if (*(s16 *)g_00dd6bde == 1067) {
        *(s16 *)g_00dd6bde = 0;
    }
    if ((s16)a1 != -1) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(1)), 0);
    }
    v4 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v4 == 100) {
        v3 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(0, (u16)v3, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, v3 >> 16, 0);
        return -11;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}

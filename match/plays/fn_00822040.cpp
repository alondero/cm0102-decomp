#include "match.h"

extern "C" s32 g_00ae2d08;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
void fn_00822260();
void fn_008228f0();
struct T {
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
};

s32 fn_00822040(s32 a1)
{
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    if ((s16)a1 != -1) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(1)), 0);
    }
    v12 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v12 == 28) {
        ((T *)(u32)g_00b74450)->fn_007ff270(3, 1, 0);
        return -11;
    }
    v10 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v10 == 29) {
        ((T *)(u32)g_00b74450)->fn_007ff270(3, 0, 0);
        return -11;
    }
    v8 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v8 == 30) {
        v7 = g_00b77c7a * 768;
        v6 = (u32)g_00b74c26 + v7;
        *(s32 *)(*(s32 *)v6 + 26) = row_second((u32)g_00b74450, (s16)a1);
        return -11;
    }
    v2 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v2 == -3) {
        if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00822260, (u32)fn_008228f0, 0, 0, 0) != 0) {
            ((T *)(u32)g_00b74450)->fn_007ff270(0, g_00ae2d08, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
        }
        return -4;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        return fn_007643d0(a1);
    }
    return v1;
}

#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
};

u32 fn_00498300(s16 a1)
{
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    if (a1 != -1) {
        ((T *)(u32)g_00b74450)->fn_007ff270(33, ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(34)), 0);
    }
    v7 = row_first_or_usual((u32)g_00b74450, a1);
    if (v7 == 23) {
        v6 = row_second((u32)g_00b74450, a1);
        if (v6 != ((T *)(u32)g_00b74450)->fn_007ff010(30)) {
            ((T *)(u32)g_00b74450)->fn_007ff270(30, row_second((u32)g_00b74450, a1), 0);
            goto L31_l;
        }
    }
    v4 = row_first_or_usual((u32)g_00b74450, a1);
    if (v4 == 27) {
        v2 = row_second((u32)g_00b74450, a1);
        if (v2 != ((T *)(u32)g_00b74450)->fn_007ff010(54)) {
            v1 = row_second((u32)g_00b74450, a1);
            ((T *)(u32)g_00b74450)->fn_007ff270(54, v1, 0);
            goto L31_l;
        }
    }
    return 0;
L31_l:;
    ;
    if (((T *)(u32)g_00b74450)->fn_007ff010(31) != 0) {
        fn_009452ca(((T *)(u32)g_00b74450)->fn_007ff010(31));
        ((T *)(u32)g_00b74450)->fn_007ff270(31, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(32, 0, 0);
    }
    return -11;
}

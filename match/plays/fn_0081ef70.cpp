#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" s8 g_00dd70dc;
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
void fn_0081f1a0();
void fn_0081f2c0();
void fn_0081f8d0();
void fn_0081fbd0();
struct T {
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

s32 fn_0081ef70(s32 a1)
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
    v12 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v12 == 16) {
        if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0081f1a0, (u32)fn_0081f2c0, 0, 0, 0) != 0) {
            ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
        } else {
            goto L17_l;
        }
    } else {
        v10 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v10 == 17) {
            if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0081f1a0, (u32)fn_0081f2c0, 0, 0, 0) != 0) {
                ((T *)(u32)g_00b74450)->fn_007ff270(0, 1, 0);
                ((T *)(u32)g_00b74450)->fn_007ff270(1, 1, 0);
                goto L16_l;
            }
            goto L17_l;
        }
        v8 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v8 == 18) {
            if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0081f1a0, (u32)fn_0081f2c0, 0, 0, 0) == 0) {
                goto L17_l;
            }
            ((T *)(u32)g_00b74450)->fn_007ff270(0, 1, 0);
        } else {
            v6 = row_first_or_usual((u32)g_00b74450, (s16)a1);
            if (v6 == 19) {
                if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0081f8d0, (u32)fn_0081fbd0, 0, 0, 0) != 0) {
                    ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
                    goto L16_l;
                }
                goto L17_l;
            }
            v2 = row_first_or_usual((u32)g_00b74450, (s16)a1);
            if (v2 == -3) {
                return 0;
            }
            v1 = fn_007615d0(a1);
            if (v1 == 0) {
                return fn_007643d0(a1);
            }
            return v1;
        }
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
L16_l:;
    ;
    g_00dd70dc = 0;
L17_l:;
    ;
    return -4;
}

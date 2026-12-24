#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
s32 fn_007615d0(s32);
void fn_007643d0(s32);
extern "C" void fn_00944c94(s32);
struct T {
    void fn_00785790(s8, s32);
    void fn_007858c0(s8, s32, s32);
    void fn_00785d40(s32, s32, s32);
    s32 fn_007ff010(s32);
};

s32 fn_00789bb0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v8;
    s32 v9;
    s16 v10;
    s32 v12;
    s32 v13;
    s32 v14;
    v3 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v6 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    if (row_first_or_usual((u32)g_00b74450, (s16)a1) == 6) {
        return -11;
    }
    if (row_first_or_usual((u32)g_00b74450, (s16)a1) == 7) {
        if (v5 != 0) {
            fn_00944c94(v5);
        }
        return -9;
    }
        if (row_first_or_usual((u32)g_00b74450, (s16)a1) == 8) {
            Message o_frame(0x1388, 0);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)v3);
            if (v4 != 0) {
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, 1);
            } else {
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, 0);
            }
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, v6);
            ((T *)(u32)(u8 *)&o_frame)->fn_007858c0(3, v5, 0);
            if (v4 != 0) {
                ((T *)*(s32 *)g_00b7431c)->fn_00785d40((u32)(u8 *)&o_frame, v4, 0);
            } else {
                for (v1 = 0; v1 < 16; v1 = v1 + 1) {
                    v2 = *(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v1 * 110 - 110;
                    if (*(s8 *)(v2 + 95) == 1 && v2 != v3) {
                        ((T *)*(s32 *)g_00b7431c)->fn_00785d40((u32)(u8 *)&o_frame, v2, 0);
                    }
                }
            }
            if (v5 != 0) {
                fn_00944c94(v5);
            }
            return -9;
        } else {
            if (fn_007615d0(a1) == 0) {
                fn_007643d0(a1);
            }
        }
}

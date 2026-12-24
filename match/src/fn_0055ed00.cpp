#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b67a44[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_006ab800(s32, s8, s32, s32, s32, s32, s8, s8, s32, s8, s32);
    void fn_00786d30(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
};

s32 fn_0055ed00(s32 a1)
{
    u8 local_8[7];
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(17);
    v15 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v15 == 1) {
        return -9;
    }
    v11 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v11 == 2) {
        v10 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
        v9 = *(s32 *)g_00ae23bc + v10 * 110;
        v3 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
        v8 = ((T *)(u32)g_00b74450)->fn_007ff010(18);
        *(s8 *)local_8 = ((T *)(u32)g_00b74450)->fn_007ff010(10);
        *(s8 *)(local_8 + 1) = ((T *)(u32)g_00b74450)->fn_007ff010(11);
        *(s8 *)(local_8 + 2) = ((T *)(u32)g_00b74450)->fn_007ff010(12);
        *(s8 *)(local_8 + 3) = ((T *)(u32)g_00b74450)->fn_007ff010(13);
        v4 = ((T *)(u32)g_00b74450)->fn_007ff010(14);
        v7 = ((T *)(u32)g_00b74450)->fn_007ff010(19);
        v6 = ((T *)(u32)g_00b74450)->fn_007ff010(5);
        v5 = ((T *)(u32)g_00b74450)->fn_007ff010(6);
        ((T *)*(s32 *)g_00b67a44)->fn_006ab800(v9, v8, *(s32 *)local_8, *(s32 *)(local_8 + 1), *(s32 *)(local_8 + 2), *(s32 *)(local_8 + 3), v7, v6, v5, v4, ((T *)(u32)g_00b74450)->fn_007ff010(20));
        ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v3, v2, 0, 1, 0);
        return -9;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        return fn_007643d0(a1);
    }
    return v1;
}

#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
extern "C" s32 abs(s32);
void fn_004de1f0(s32, s8, s8, s32);
void fn_004de5d0(s32, s32, s8, s8, s32);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
void fn_008f2470(s32, s32);
struct T {
    void fn_004c9f60(s32, s32, s32, u8);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

s32 fn_004ddf20(s32 a1)
{
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    v19 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v19 == 3) {
        v18 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, v18, 0);
        return -11;
    }
    v16 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v16 == 47) {
        v15 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(4, v15, 0);
        return -11;
    }
    v13 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v13 == 1) {
        return -9;
    }
    v10 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v10 == 2) {
        v5 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        s8 n = abs((s8)((T *)(u32)g_00b74450)->fn_007ff010(1));
        v6 =((T *)(u32)g_00b74450)->fn_007ff010(2);
        if (v6 != 0) {
            v9 = *(s32 *)v6;
        } else {
            v9 = 0;
        }
        v7 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
        v3 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
        ((T *)*(s32 *)g_00ae1050)->fn_004c9f60(v5, *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768), *(s32 *)(*(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768) + 57), n);
        v8 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
        if (v9 != 0 && (*(s32 *)(v9 + 36) != v8 || *(s8 *)(v9 + 44) == 3 || *(s8 *)(v9 + 44) == 2)) {
            fn_008f2470(v9, v8);
            return -11;
        }
        if (v7 != 0) {
            fn_004de5d0(v6, v5, n, v3, 1);
            return -4;
        }
        fn_004de1f0(v5, n, v3, 1);
        return -4;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}

#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7433c;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00b77c84;
extern "C" s16 g_00dd6bde;
extern "C" s32 g_00dd6be4;
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_007953d0(s32, s32, s32, s32, s32);
    void fn_00795660(s32, s32);
    void fn_007956d0(s32, s32, s32, s32, s32);
    void fn_00795710(s32, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

u32 fn_00796b30(s32 a1)
{
    u8 frame[16];
    s32 v1;
    s16 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s16 v10;
    s32 v11;
    s8 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s8 v19;
    s16 v20;
    s16 v21;
    s32 v22;
    s16 v23;
    s16 v24;
    s32 v25;
    s32 v26;
    s16 v27;
    s16 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s16 v32;
    s32 v33;
    v8 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v6 = *(s32 *)g_00ae23bc + v7 * 110;
    v13 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v12 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    v19 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    v14 = ((T *)(u32)g_00b74450)->fn_007ff010(5);
    v18 = ((T *)(u32)g_00b74450)->fn_007ff010(6);
    v16 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
    if (g_00b77c84 != 0) {
        g_00dd6be4 = 0;
        return -9;
    }
    v31 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v31 == 7) {
        v30 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, (s8)v30, 0);
        return -11;
    }
    v29 = row_first((u32)g_00b74450, (s16)a1);
    v27 = v29;
    if ((s16)v29 == 0) {
        v27 = g_00dd6bde;
    }
    if (v27 == 3) {
        v26 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(3, (s8)v26, 0);
        return -11;
    }
    v25 = row_first((u32)g_00b74450, (s16)a1);
    v23 = v25;
    if ((s16)v25 == 0) {
        v23 = g_00dd6bde;
    }
    if (v23 == 8) {
        return 0;
    }
    v22 = row_first((u32)g_00b74450, (s16)a1);
    v20 = v22;
    if ((s16)v22 == 0) {
        v20 = g_00dd6bde;
    }
    if (v20 == 5) {
        if (v19 != 0) {
            if (v13 == -1 && v18 != 0 && v16 != 0) {
                v17 = *(s32 *)(v18 + 4);
                *(s32 *)(frame + 8) = *(s32 *)v18;
                *(s32 *)(frame + 12) = v17;
                v15 = *(s32 *)(v16 + 4);
                *(s32 *)(frame + 0) = *(s32 *)v16;
                *(s32 *)(frame + 4) = v15;
                ((T *)g_00b7433c)->fn_00795710(v8, v6, v14, (u32)(frame + 8), (u32)(frame + 0), v12);
                return -9;
            }
            ((T *)g_00b7433c)->fn_007956d0(v8, v6, v14, v13, v12);
            return -9;
        }
        ((T *)g_00b7433c)->fn_007953d0(v8, v6, v14, v13, v12);
        return -9;
    }
    v11 = row_first((u32)g_00b74450, (s16)a1);
    v9 = v11;
    if ((s16)v11 == 0) {
        v9 = g_00dd6bde;
    }
    if (v9 == 6) {
        ((T *)g_00b7433c)->fn_00795660(v8, v6);
        return -9;
    }
    v4 = row_first((u32)g_00b74450, (s16)a1);
    v2 = v4;
    if ((s16)v4 == 0) {
        v2 = g_00dd6bde;
    }
    if (v2 == 4) {
        return -9;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        v1 = fn_007643d0(a1);
    }
    return v1;
}

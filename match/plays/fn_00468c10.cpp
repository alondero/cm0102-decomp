#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_00ae2a58;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s16 g_00dd6bde;
void fn_0046e6b0(s32, s32, s32);
void fn_0049b830(s32);
s32 fn_0053b900(s32);
extern "C" s32 fn_00944cf1(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    Date fn_0054c5b0(s32);
    Date fn_0054c770(s32);
    Date fn_0054c8e0(s32);
    Date fn_0054cab0(s32);
    void fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_0068d040();
    s32 fn_0068d1b0();
    s32 fn_0068d1d0();
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

u32 fn_00468c10(s16 a1)
{
    s32 local_100010;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s16 v6;
    s16 v7;
    s16 v8;
    s16 v9;
    s16 v10;
    s32 v11;
    s16 v12;
    s16 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s16 v19;
    s16 v20;
    s16 v21;
    s16 v22;
    s16 v23;
    s16 v24;
    s16 v25;
    s16 v26;
    s32 v27;
    s32 v28;
    s16 v29;
    s16 v30;
    s32 v31;
    s16 v32;
    s16 v33;
    s32 v34;
    s32 v35;
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v35 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    *&local_100010 = v35;
    v34 = row_first((u32)g_00b74450, a1);
    v11 = *&local_100010;
    v32 = v34;
    if ((s16)v34 == 0) {
        v32 = g_00dd6bde;
    }
    if (v32 == 29) {
        fn_0049b830(v11);
        return -4;
    }
    if (a1 != -1) {
        v11 = *&local_100010;
    }
    v31 = row_first((u32)g_00b74450, a1);
    v29 = v31;
    if ((s16)v31 == 0) {
        v29 = g_00dd6bde;
    }
    if (v29 == 30) {
        if (a1 != -1) {
            v28 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + a1 * 396 + 0xba9a6);
            if (v28 != 0) {
                goto L17_l;
            }
        }
        v28 = *(s32 *)(v11 + 28);
        if (v4 == v28) {
            fn_0046e6b0(v4, *(s32 *)(v11 + 32), v3);
            return -4;
        }
    L17_l:;
        ;
        fn_0046e6b0(v4, v28, v3);
        return -4;
    }
    if (a1 != -1) {
        v11 = *&local_100010;
    }
    v27 = row_first((u32)g_00b74450, a1);
    v25 = v27;
    if ((s16)v27 == 0) {
        v25 = g_00dd6bde;
    }
    if (v25 == 38) {
        List o_frame_30;
        Date o_frame_0(*(s16 *)(v11 + 42), *(s16 *)(v11 + 40));
        if (fn_0053b900(v4) != 0) {
            v22 = *(s16 *)((u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0(1)) + 2);
            v23 = *(s16 *)(u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0(1));
            v24 = *(s16 *)((u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054cab0(24)) + 2);
            ((T *)g_00ae2a58)->fn_005acbe0(*(s16 *)(u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054cab0(24)), v24, v23, v22, *(s32 *)v4, (u32)(u8 *)&o_frame_30, -1, -2, (s8)(v3 == 0));
        } else {
            v19 = *(s16 *)((u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0(1)) + 2);
            v20 = *(s16 *)(u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0(1));
            v21 = *(s16 *)((u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054cab0(8)) + 2);
            ((T *)g_00ae2a58)->fn_005acbe0(*(s16 *)(u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054cab0(8)), v21, v20, v19, *(s32 *)v4, (u32)(u8 *)&o_frame_30, -1, -2, (s8)(v3 == 0));
        }
        *(s32 *)((u8 *)&o_frame_30 + 10) = *(s32 *)((u8 *)&o_frame_30 + 6);
        v17 = ((T *)(u32)(u8 *)&o_frame_30)->fn_0068d1d0();
        if (v17 == 0) {
            v18 = (u32)(u8 *)&o_frame_30;
        } else {
            v16 = fn_00944cf1(79);
            memcpy((s32 *)v16, (s32 *)v17, 79);
            ((T *)(u32)g_00b74450)->fn_007ff270(3, v16, 0);
            return -11;
        }
    } else {
        v14 = row_first((u32)g_00b74450, a1);
        v12 = v14;
        if ((s16)v14 == 0) {
            v12 = g_00dd6bde;
        }
        if (v12 != 39) {
            return 0;
        }
        List o_frame_40;
        Date o_frame_98(*(s16 *)(v11 + 42), *(s16 *)(v11 + 40));
        if (fn_0053b900(v4) != 0) {
            v8 = *(s16 *)((u32)&(((T *)(u32)(u8 *)&o_frame_98)->fn_0054c770(24)) + 2);
            v9 = *(s16 *)(u32)&(((T *)(u32)(u8 *)&o_frame_98)->fn_0054c770(24));
            v10 = *(s16 *)((u32)&(((T *)(u32)(u8 *)&o_frame_98)->fn_0054c5b0(1)) + 2);
            ((T *)g_00ae2a58)->fn_005acbe0(*(s16 *)(u32)&(((T *)(u32)(u8 *)&o_frame_98)->fn_0054c5b0(1)), v10, v9, v8, *(s32 *)v4, (u32)(u8 *)&o_frame_40, -1, -2, (s8)(v3 == 0));
        } else {
            v5 = *(s16 *)((u32)&(((T *)(u32)(u8 *)&o_frame_98)->fn_0054c770(8)) + 2);
            v6 = *(s16 *)(u32)&(((T *)(u32)(u8 *)&o_frame_98)->fn_0054c770(8));
            v7 = *(s16 *)((u32)&(((T *)(u32)(u8 *)&o_frame_98)->fn_0054c5b0(1)) + 2);
            ((T *)g_00ae2a58)->fn_005acbe0(*(s16 *)(u32)&(((T *)(u32)(u8 *)&o_frame_98)->fn_0054c5b0(1)), v7, v6, v5, *(s32 *)v4, (u32)(u8 *)&o_frame_40, -1, -2, (s8)(v3 == 0));
        }
        *(s32 *)((u8 *)&o_frame_40 + 10) = *(s32 *)((u8 *)&o_frame_40 + 2);
        v2 = ((T *)(u32)(u8 *)&o_frame_40)->fn_0068d1b0();
        if (v2 == 0) {
            v18 = (u32)(u8 *)&o_frame_40;
        } else {
            v1 = fn_00944cf1(79);
            memcpy((s32 *)v1, (s32 *)v2, 79);
            ((T *)(u32)g_00b74450)->fn_007ff270(3, v1, 0);
            return -11;
        }
    }
    ((T *)v18)->fn_0068d040();
    return 0;
}

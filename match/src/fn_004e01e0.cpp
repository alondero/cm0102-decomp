#include "match.h"

extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b74450[];
s32 fn_004e2280(s32);
s32 fn_004e39c0(s32);
s32 fn_004e4160(s32);
void fn_004e4730(s32, s8, s8, s32, s32, s8);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
void fn_0077b700(s32, s32);
void fn_008ef1e0(s32, s32, s32);
void fn_008f2470(s32, s32);
void fn_008f2870(s32, s32);
extern "C" void fn_00944c94(s32);
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_00549f70(s32, s8, s32, s32);
    s16 fn_0054cf70();
    s32 fn_005fd930(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_008e5710();
};

s32 fn_004e01e0(s32 a1)
{
    u8 local_10[8];
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s8 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s16 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s8 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    v38 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v38 == 12) {
        v37 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, v37, 0);
        return -11;
    }
    v35 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v35 == 3) {
        v34 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(0, v34, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
        return -11;
    }
    v32 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v32 == 49) {
        fn_0077b700(0, 0);
        return -4;
    }
    v30 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v30 == 2) {
        v25 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
        v27 = 0;
        if (v25 != 0) {
            v27 = *(s32 *)v25;
        }
        if (((T *)(u32)g_00b74450)->fn_007ff010(6) != 0) {
            v26 = ((T *)(u32)g_00b74450)->fn_007ff010(5);
            if (v27 != 0) {
                if (*(s32 *)(v27 + 36) == v26) {
                    v29 = *(s8 *)(v27 + 44);
                    if (v29 != 3 && v29 != 2) {
                        goto L43_l;
                    }
                }
                v28 = *(s32 *)v25;
                if (v28 != 0) {
                    ((T *)v28)->fn_008e5710();
                    fn_00944c94(v28);
                }
                *(s32 *)v25 = 0;
                fn_008f2470(v27, v26);
                return -11;
            }
        L43_l:;
            ;
            fn_008f2870(v25, *(s32 *)((T *)*(s32 *)g_00b63c98)->fn_005fd930(0));
            return -4;
        }
        if (v25 != 0) {
            fn_008ef1e0(v25, 2, v25);
            return -4;
        }
        fn_004e4730(0, 0, 11, 1, 0, 3);
        return -4;
    }
    v23 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v23 == 27) {
        *(s32 *)((T *)*(s32 *)g_00b63c98)->fn_005fd930(0) = -1;
        return -10;
    }
    v19 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v19 == 1) {
        v14 = ((T *)*(s32 *)g_00b63c98)->fn_005fd930(0);
        v11 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
        v10 = 0;
        if (v11 != 0) {
            v10 = *(s32 *)v11;
            v9 = *(s8 *)(v10 + 45);
        } else {
            v9 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
        }
        v8 = ((T *)(u32)g_00b74450)->fn_007ff010(8);
        v6 = ((T *)(u32)g_00b74450)->fn_007ff010(28);
        v7 = ((T *)(u32)g_00b74450)->fn_007ff010(29);
        v16 = ((T *)(u32)g_00b74450)->fn_007ff010(11);
        v15 = ((T *)(u32)g_00b74450)->fn_007ff010(12);
        v18 = v14 + 37;
        if (((T *)v18)->fn_0054cf70() > 28) {
            v17 = 28;
        } else {
            v17 = ((T *)v18)->fn_0054cf70();
        }
        ((T *)(v14 + 45))->fn_00417c10((u32)local_8, ((T *)(u32)local_10)->fn_00549f70(v17, v16, v15, -1));
        v12 = ((T *)(u32)g_00b74450)->fn_007ff010(5);
        if (v10 != 0) {
            if (*(s32 *)(v10 + 36) == v12) {
                v13 = *(s8 *)(v10 + 44);
                if (v13 != 3 && v13 != 2) {
                    goto L71_l;
                }
            }
            fn_008f2470(v10, v12);
            return -11;
        }
    L71_l:;
        ;
        fn_004e4730(v11, v9, v8, 0, v7, v6);
        return -4;
    }
    v5 = fn_004e2280(a1);
    if (v5 == 0) {
        v4 = fn_004e39c0(a1);
        if (v4 == 0) {
            v3 = fn_004e4160(a1);
            if (v3 == 0) {
                v2 = fn_007615d0(a1);
                if (v2 == 0) {
                    v1 = fn_007643d0(a1);
                    return v1;
                }
                return v2;
            }
            return v3;
        }
        return v4;
    }
    return v5;
}

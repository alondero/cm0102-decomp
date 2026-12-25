#include "match.h"

extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b7431c;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s16 g_00dd6bde;
extern "C" s32 g_00de1f54;
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
extern "C" void fn_00944c94(s32);
void fn_008f0bc0();
void fn_008f16c0();
void fn_008f24c0();
void fn_008f2800();
struct T {
    s32 fn_005fdb30(s32);
    void fn_00786d30(s32, s32, s32, s32, s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_008bf680(s32, s32, s32);
    void fn_008bfcb0(s32, s32, s32);
    void fn_008c3310(s32, s32);
    void fn_008c36b0(s32, s32, s32);
    void fn_008c44e0(s32, s32, s32, s32);
    s32 fn_008cd240(s32, s32, s32);
    void fn_008e5710();
};

s32 fn_008f3c70(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s16 v11;
    s32 v12;
    s16 v13;
    s8 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s16 v21;
    s32 v22;
    s32 v23;
    s16 v24;
    s16 v25;
    s32 v26;
    s8 v27;
    s32 v28;
    s16 v29;
    s16 v30;
    s32 v31;
    s16 v32;
    s16 v33;
    s32 v34;
    s16 v35;
    s16 v36;
    s32 v37;
    s32 v38;
    s16 v39;
    s32 v40;
    s8 v41;
    v5 = ((T *)g_00b63c98)->fn_005fdb30(0);
    v9 = *(s32 *)(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) + 57);
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v14 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    v41 = ((T *)(u32)g_00b74450)->fn_007ff010(6);
    v7 = *&a1;
    v13 = g_00b77c7a;
    v38 = row_first_or_usual((u32)g_00b74450, (s16)v7);
    if (v38 == 2) {
        if (v41 == (s8)v38) {
            ((T *)g_00de1f54)->fn_008c44e0(*(s32 *)v4, v9, v14, 1);
        }
    } else {
        v37 = row_first((u32)g_00b74450, (s16)v7);
        v35 = v37;
        if ((s16)v37 == 0) {
            v35 = g_00dd6bde;
        }
        if (v35 != 1) {
            v34 = row_first((u32)g_00b74450, (s16)v7);
            v32 = v34;
            if ((s16)v34 == 0) {
                v32 = g_00dd6bde;
            }
            if (v32 != 4) {
                v31 = row_first((u32)g_00b74450, (s16)v7);
                v29 = v31;
                if ((s16)v31 == 0) {
                    v29 = g_00dd6bde;
                }
                if (v29 != 3) {
                    goto L29_l;
                }
            }
        }
        v28 = *(s32 *)v4;
        if (*(s32 *)(v28 + 36) == v2) {
            v27 = *(s8 *)(v28 + 44);
            if (v27 != 2 && v27 != 3) {
                goto L29_l;
            }
        }
        v6 = *(s32 *)v5;
        if (v6 != 0) {
            ((T *)v6)->fn_008e5710();
            fn_00944c94(v6);
        }
        *(s32 *)v5 = 0;
        v3 = *(s32 *)v4;
        if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008f24c0, (u32)fn_008f2800, 1, 0, 0) != 0) {
            ((T *)(u32)g_00b74450)->fn_007ff270(0, v3, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(1, v2, 0);
        }
        return -11;
    L29_l:;
        ;
        if ((s16)v7 != -1) {
            v26 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v13 * 768) + (s16)v7 * 396 + 0xba966);
        } else {
            v26 = 0;
        }
        v24 = v26;
        if ((s16)v26 == 0) {
            v24 = g_00dd6bde;
        }
        if (v24 == 1) {
            v23 = *(s32 *)v4;
            if (v9 == *(s32 *)g_00ae23b4 + *(s32 *)(v23 + 8) * 581) {
                ((T *)g_00de1f54)->fn_008bfcb0(v4, 0, v14);
                goto L68_l;
            }
            *&a1 = 0;
            if (((T *)g_00de1f54)->fn_008cd240(v23, 0, (u32)&a1) != 0) {
                v18 = *&a1;
                if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008f0bc0, (u32)fn_008f16c0, 1, 0, 0) != 0) {
                    ((T *)(u32)g_00b74450)->fn_007ff270(0, v4, 0);
                    ((T *)(u32)g_00b74450)->fn_007ff270(1, 27, 0);
                    ((T *)(u32)g_00b74450)->fn_007ff270(2, (s16)v18, 0);
                    return -4;
                }
            } else {
                ((T *)g_00de1f54)->fn_008bf680(v4, 0, *&a1);
                goto L68_l;
            }
        } else {
            if ((s16)v7 != -1) {
                v22 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v13 * 768) + (s16)v7 * 396 + 0xba966);
            } else {
                v22 = 0;
            }
            v20 = v22;
            if ((s16)v22 == 0) {
                v20 = g_00dd6bde;
            }
            if (v20 == 4) {
                v16 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
                v15 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
                v19 = *(s32 *)v4;
                if (*(s32 *)v9 == *(s32 *)(v19 + 8)) {
                    ((T *)g_00b7431c)->fn_00786d30(v16, v15, 9, 18, 0);
                } else {
                    if (((T *)g_00de1f54)->fn_008cd240(v19, 0, (u32)&a1) != 0) {
                        v17 = *&a1;
                        if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008f0bc0, (u32)fn_008f16c0, 1, 0, 0) != 0) {
                            ((T *)(u32)g_00b74450)->fn_007ff270(0, v4, 0);
                            ((T *)(u32)g_00b74450)->fn_007ff270(1, 35, 0);
                            ((T *)(u32)g_00b74450)->fn_007ff270(2, (s16)v17, 0);
                            return -4;
                        }
                        goto L56_l;
                    }
                    ((T *)g_00b7431c)->fn_00786d30(v16, v15, 9, 17, 0);
                }
                ((T *)g_00de1f54)->fn_008c36b0(*(s32 *)v4, v9, v14);
                goto L68_l;
            }
            if ((s16)v7 != -1) {
                v12 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v13 * 768) + (s16)v7 * 396 + 0xba966);
            } else {
                v12 = 0;
            }
            v10 = v12;
            if ((s16)v12 == 0) {
                v10 = g_00dd6bde;
            }
            if (v10 == 3) {
                ((T *)g_00de1f54)->fn_008c3310(*(s32 *)v4, v9);
                goto L68_l;
            }
            v1 = fn_007615d0(v7);
            if (v1 == 0) {
                return fn_007643d0(v7);
            }
            return v1;
        }
    L56_l:;
        ;
        return -4;
    }
L68_l:;
    ;
    v8 = *(s32 *)v5;
    if (v8 != 0) {
        ((T *)v8)->fn_008e5710();
        fn_00944c94(v8);
    }
    *(s32 *)v5 = 0;
    return -9;
}

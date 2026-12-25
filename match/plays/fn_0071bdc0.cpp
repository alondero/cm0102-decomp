#include "match.h"

extern "C" s32 g_00b6b7a8;
extern "C" s32 g_00b6b7ac;
extern "C" s32 g_00b6b7b0;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00b77c84;
extern "C" s16 g_00dd6bde;
void fn_0071d9e0();
void fn_0071e750();
void fn_00720320();
s32 fn_00722dc0(s32);
void fn_00723350();
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
void fn_00899a50(s32, s32, s32, s32, s32, s32);
struct T {
    s16 fn_00468b10(s32);
    s32 fn_00468b90(s32);
    s32 fn_004739a0(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00802d00(s32, s32);
};

s32 fn_0071bdc0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u32 v13;
    s8 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s16 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s16 v26;
    s32 v27;
    v3 = 0;
    v3 = 0;
    if (g_00b77c84 == 0) {
        v14 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
        v15 = ((T *)(u32)g_00b74450)->fn_007ff010(30);
        v17 = ((T *)(u32)g_00b74450)->fn_007ff010(31);
        g_00b6b7ac = 0;
        g_00b6b7b0 = 0;
        g_00b6b7a8 = 0;
        if ((s16)a1 != -1) {
            v20 = (s16)a1 * 396;
            v25 = *(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768);
            v27 = *(s32 *)(v25 + v20 + 0xba966);
            v26 = v27;
            v24 = v25 + v20;
            if ((s16)v27 == 0) {
                v26 = g_00dd6bde;
            }
            if (v26 == 1 && *(s32 *)(v24 + 0xba9a6) != ((T *)(u32)g_00b74450)->fn_007ff010(2)) {
                ((T *)(u32)g_00b74450)->fn_007ff270(2, *(s32 *)(*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + v20 + 0xba9a6), 0);
                g_00b6b7b0 = 1;
            }
            v21 = *(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768);
            v19 = v21 + v20;
            v23 = *(s32 *)(v21 + v20 + 0xba966);
            v22 = v23;
            if ((s16)v23 == 0) {
                v22 = g_00dd6bde;
            }
            if (v22 == 2) {
                v18 = *(s32 *)(v19 + 0xba9a6);
                if (v18 == *(s32 *)(v17 + 28)) {
                    v16 = *(s8 *)(v17 + 64);
                } else {
                    v16 = *(s8 *)(v17 + 65);
                }
                fn_00899a50(v18, v16 == 0, 0, 0, v15, 0);
                return -4;
            }
            v3 = 0;
        }
        v13 = v14 - 1;
        switch ((s32)v13) {
        case 0:
            v12 = ((T *)(u32)g_00b74450)->fn_007ff010(v3);
            if (g_00b6b7ac != v3) {
                v11 = *(s32 *)(v12 + 91);
                if ((s8)(*(s8 *)v11 & 32) != 0) {
                    g_00b6b7b0 = 1;
                }
                if ((s8)(*(s8 *)v11 & 16) != 0) {
                    g_00b6b7b0 = 1;
                }
                if ((s8)(*(s8 *)v11 & 4) != 0) {
                    if (g_00b6b7b0 == v3) {
                        fn_0071d9e0();
                        g_00b6b7a8 = 1;
                    } else {
                        goto L50_l;
                    }
                }
            }
            break;
        case 1:
            v10 = ((T *)(u32)g_00b74450)->fn_007ff010(v3);
            if (g_00b6b7ac != v3 && (s8)(*(s8 *)*(s32 *)(v10 + 91) & 4) != 0) {
                if (g_00b6b7b0 == v3) {
                    fn_0071e750();
                    g_00b6b7a8 = 1;
                } else {
                    goto L50_l;
                }
            }
            break;
        case 2:
            v9 = ((T *)(u32)g_00b74450)->fn_007ff010(v3);
            if (g_00b6b7ac != v3 && (s8)(*(s8 *)*(s32 *)(v9 + 91) & 4) != 0 && g_00b6b7b0 == v3) {
                fn_00720320();
                g_00b6b7a8 = 1;
            }
            if ((s16)a1 != -1) {
                v8 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_00468b10(a1);
                if (v8 == (s16)v3) {
                    v8 = g_00dd6bde;
                }
                if (v8 == 4) {
                    v7 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_004739a0(a1);
                    if (v7 != ((T *)(u32)g_00b74450)->fn_007ff010(10)) {
                        ((T *)(u32)g_00b74450)->fn_007ff270(10, ((T *)(u32)g_00b74450)->fn_00468b90(a1), v3);
                        g_00b6b7b0 = 1;
                        return -11;
                    }
                }
            }
            break;
        case 3:
            v6 = ((T *)(u32)g_00b74450)->fn_007ff010(v3);
            if (g_00b6b7ac != v3 && (s8)(*(s8 *)*(s32 *)(v6 + 91) & 32) != 0) {
                g_00b6b7b0 = 1;
                return -11;
            }
            break;
        case 4:
            v5 = fn_00722dc0(a1);
            if (v5 != v3) {
                return v5;
            }
            break;
        case 5:
            v4 = ((T *)(u32)g_00b74450)->fn_007ff010(v3);
            if (g_00b6b7ac != v3 && (s8)(*(s8 *)*(s32 *)(v4 + 91) & 4) != 0) {
                if (g_00b6b7b0 == v3) {
                    fn_00723350();
                    g_00b6b7a8 = 1;
                } else {
                    goto L50_l;
                }
            }
            break;
        case 6:
            v2 = fn_00722dc0(a1);
            if (v2 != v3) {
                return v2;
            }
            break;
        }
        if (g_00b6b7b0 == v3) {
            if (g_00b6b7a8 != v3) {
                ((T *)(u32)g_00b74450)->fn_00802d00(v3, v3);
                goto L53_l;
            }
            goto L53_l;
        }
    L50_l:;
        ;
        return -11;
    }
L53_l:;
    ;
    v1 = fn_007615d0(a1);
    if (v1 == v3) {
        return fn_007643d0(a1);
    }
    return v1;
}

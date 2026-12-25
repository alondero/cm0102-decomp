#include "match.h"

extern "C" u8 g_009909b8[];
extern "C" u8 g_009c7a9c[];
extern "C" u8 g_009c7abc[];
extern "C" u8 g_009c7ac8[];
extern "C" u8 g_009c7b04[];
extern "C" u8 g_009c7b18[];
extern "C" u8 g_009c7b40[];
extern "C" u8 g_009c7b58[];
extern "C" u8 g_009c7b84[];
extern "C" u8 g_009c7b90[];
extern "C" u8 g_009c7ba4[];
extern "C" u8 g_009c7bcc[];
extern "C" u8 g_009c7bdc[];
extern "C" u8 g_009c7bfc[];
extern "C" u8 g_009c7c34[];
extern "C" u8 g_009c7c48[];
extern "C" u8 g_009c7c98[];
extern "C" u8 g_009c7cac[];
extern "C" s8 g_00b67a24;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00b77c84;
extern "C" s16 g_00dd6bde;
extern "C" s32 g_00dd6be0;
extern "C" s32 g_00dd6be4;
extern "C" u8 g_00de1f64[];
extern "C" s32 abs(s32);
void fn_00591840(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0066f4e0(s32, s32, ...);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
s32 fn_0090bf90(s32);
s32 fn_0090c120(s32);
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945bd2(s32);
extern "C" void fn_009466d0(s32, s32, s32);
extern "C" s32 fn_00951c50(s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void fn_00590c00();
void fn_005917f0();
struct T {
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
};

s32 fn_0058ff80(s32 a1)
{
    u8 whole_frame[744];



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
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
    s16 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s16 v26;
    s16 v27;
    s32 v28;
    s32 v29;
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
    s16 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    u32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s16 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    if (g_00b77c84 != 0) {
        v58 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        v38 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
        v50 = ((T *)(u32)g_00b74450)->fn_007ff010(6);
        v49 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
        *&(*(s32 *)(whole_frame + 0)) = ((T *)(u32)g_00b74450)->fn_007ff010(8);
        v51 = ((T *)(u32)g_00b74450)->fn_007ff010(9);
        *&(*(s32 *)(whole_frame + 20)) = ((T *)(u32)g_00b74450)->fn_007ff010(10);
        v55 = ((T *)(u32)g_00b74450)->fn_007ff010(11);
        if (v51 == 1) {
            ((T *)(u32)g_00b74450)->fn_007ff270(9, 0, 0);
            v54 = g_00dd6be4;
            if (v54 == 2) {
                g_00dd6be4 = 0;
                if (fn_00945bd2(v38) != 0) {
                    v56 = *&(*(s32 *)(whole_frame + 20));
                    v57 = fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7cac, v38);
                    {

                        fn_00591840(v58, fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 28)), (u32)g_009c7c98), v57, 0, v56, v55, 0);
                    }
                    fn_009466d0(v38, v50, 260);
                } else {
                    goto L22_l;
                }
            } else {
                if (v54 == 1) {
                    g_00dd6be4 = 0;
                    fn_009466d0(v38, v50, 260);
                    *(s8 *)(v38 + 259) = 0;
                    goto L22_l;
                }
                goto L22_l;
            }
        } else {
            if (v51 == 2) {
                v46 = 0;
                ((T *)(u32)g_00b74450)->fn_007ff270(9, 0, 0);
                if (g_00dd6be4 == v51) {
                    g_00dd6be4 = 0;
                    fn_00944c94(v50);
                    fn_00944c94(v49);
                    v53 = ((T *)(u32)g_00b74450)->fn_007ff010(12);
                    v52 = *&(*(s32 *)(whole_frame + 0));
                    g_00dd6be0 = v53;
                    g_00dd6be4 = v52;
                    return -9;
                }
            } else if (v51 == 3) {
                v46 = 0;
                ((T *)(u32)g_00b74450)->fn_007ff270(9, 0, 0);
                if (g_00dd6be4 == 2) {
                    g_00dd6be4 = 0;
                    fn_00944c94(v50);
                    fn_00944c94(v49);
                    v48 = ((T *)(u32)g_00b74450)->fn_007ff010(12);
                    v47 = *&(*(s32 *)(whole_frame + 0));
                    g_00dd6be0 = v48;
                    g_00dd6be4 = v47;
                    return -9;
                }
            } else {
                g_00dd6be4 = 0;
                goto L22_l;
            }
            if (g_00dd6be4 == 1) {
                g_00dd6be4 = v46;
                goto L22_l;
            }
            goto L22_l;
        }
    } else {
        if ((s16)a1 != -1) {
            ((T *)(u32)g_00b74450)->fn_007ff270(14, ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(15)), 0);
            goto L22_l;
        }
        goto L24_l;
    }
L7_l:;
    ;
    *(s8 *)(v38 + 259) = 0;
L8_l:;
    ;
    return -4;
L22_l:;
    ;
    if ((s16)a1 != -1) {
        v12 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + (s16)a1 * 396 + 0xba966);
        goto L25_l;
    }
L24_l:;
    ;
    v12 = 0;
L25_l:;
    ;
    v11 = v12;
    if ((s16)v12 == 0) {
        v11 = g_00dd6bde;
    }
    if (v11 == 0) {
        v45 = g_00b67a24 - 10;
        switch ((s32)v45) {
        case 17:
        case 68:
        case 100:
            g_00b67a24 = 0;
            break;
        case 0:
        case 3:
        case 79:
        case 111:
            g_00b67a24 = 0;
            goto L74_l;
        default:
            goto L109_l;
        }
    } else {
        if (v11 == 1) {
            v42 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
            *&(*(s32 *)(whole_frame + 20)) = ((T *)(u32)g_00b74450)->fn_007ff010(2);
            v38 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
            v37 = ((T *)(u32)g_00b74450)->fn_007ff010(6);
            v40 = ((T *)(u32)g_00b74450)->fn_007ff010(10);
            *&(*(s32 *)(whole_frame + 0)) = ((T *)(u32)g_00b74450)->fn_007ff010(11);
            switch (strlen((s8 *)v38) + 1) {
            default:
                if (fn_0090bf90(v38) == 0) {
                    if (*&(*(s32 *)(whole_frame + 20)) == 1) {
                        ((T *)(u32)g_00b74450)->fn_007ff270(9, 1, 0);
                        v43 = *&(*(s32 *)(whole_frame + 0));
                        v44 = fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7c48, v38);
                        {
                            u8 local_2cc_1[200];
                            fn_00591840(v42, fn_0066f4e0((u32)local_2cc_1, (u32)g_009c7c34), v44, 1, v40, v43, 0);
                        }
                        return -4;
                    }
                    v39 = *&(*(s32 *)(whole_frame + 0));
                    v41 = fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7bfc, v38);
                    {
                        u8 local_2cc_2[200];
                        fn_00591840(v42, fn_0066f4e0((u32)local_2cc_2, (u32)g_009c7c34), v41, 0, v40, v39, 0);
                    }
                    fn_009466d0(v38, v37, 260);
                    goto L7_l;
                }
                break;
            case 1:
                break;
            }
            fn_009466d0(v37, v38, 260);
            *(s8 *)(v37 + 259) = 0;
            return -11;
        }
        if (v11 == 2) {
            v35 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
            if ((s16)a1 != -1) {
                v36 = *(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + (s16)a1 * 396 + 0xba9de;
            } else {
                v36 = 0;
            }
            fn_009466d0(v35, v36, 256);
            *(s8 *)(v35 + 255) = 0;
            return -11;
        }
        if (v11 != 3) {
            if (v11 == 5) {
                v29 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
                ((T *)(u32)g_00b74450)->fn_007ff010(2);
                v16 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
                v14 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
                ((T *)(u32)g_00b74450)->fn_007ff010(6);
                v15 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
                v13 = ((T *)(u32)g_00b74450)->fn_007ff010(8);
                v27 = ((T *)(u32)g_00b74450)->fn_007ff010(10);
                v26 = ((T *)(u32)g_00b74450)->fn_007ff010(11);
                ((T *)(u32)g_00b74450)->fn_007ff010(13);
                switch (strlen((s8 *)v15) + 1) {
                case 1:
                    v31 = fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7bdc);
                    {
                        u8 local_2cc_3[200];
                        fn_00591840(v29, fn_0066f4e0((u32)local_2cc_3, (u32)g_009c7bcc), v31, 0, v27, v26, 0);
                        return -4;
                        default:
                            {

                                fn_00944cff(v15, 0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 488)));
                                if (v14 == 0 || fn_00951c50((u32)(*(u8 (*)[256])(whole_frame + 488)), v14) == 0) {
                                    v14 = 0;
                                }
                            }
                        fn_00945b13(v13, 0, v16, v15, v14);
                        if (fn_0090c120(v13) == 0) {
                            strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 228)), (s8 *)v13);
                            v30 = fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7ba4, (u32)(*(u8 (*)[260])(whole_frame + 228)));
                            fn_00591840(v29, fn_0066f4e0((u32)local_2cc_3, (u32)g_009c7b90), v30, 0, v27, v26, 0);
                            return -4;
                        }
                        *&(*(s32 *)(whole_frame + 0)) = fn_009326e0(v13, (u32)g_009c7b84, 0, 21, 4);
                        if (*&(*(s32 *)(whole_frame + 0)) != 0) {
                            if (fn_00932c30((u32)&(*(s32 *)(whole_frame + 20)), 4, 1, *&(*(s32 *)(whole_frame + 0))) == 1) {
                                fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
                                if (abs(*&(*(s32 *)(whole_frame + 20))) >= 0x3e023) {
                                    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00590c00, (u32)fn_005917f0, 1, 0, 0) != 0) {
                                        ((T *)(u32)g_00b74450)->fn_007ff270(0, v13, 1);
                                        return -4;
                                    }
                                    goto L8_l;
                                }
                            }
                            fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
                        }
                        v28 = fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7b58);
                        fn_00591840(v29, fn_0066f4e0((u32)local_2cc_3, (u32)g_009c7b40), v28, 0, v27, v26, 0);
                    }
                    return -4;
                }
            } else {
                if (v11 == 4) {
                    goto L74_l;
                }
                goto L109_l;
            }
        }
    }
    v34 = ((T *)(u32)g_00b74450)->fn_007ff010(6);
    v33 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
    v32 = ((T *)(u32)g_00b74450)->fn_007ff010(8);
    fn_00944c94(v34);
    fn_00944c94(v33);
    fn_00944c94(v32);
    g_00dd6be0 = ((T *)(u32)g_00b74450)->fn_007ff010(12);
    g_00dd6be4 = 0;
    return -9;
L74_l:;
    ;
    v20 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v6 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    *&(*(s32 *)(whole_frame + 20)) = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    *&(*(s32 *)(whole_frame + 0)) = ((T *)(u32)g_00b74450)->fn_007ff010(6);
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(8);
    v18 = ((T *)(u32)g_00b74450)->fn_007ff010(10);
    v17 = ((T *)(u32)g_00b74450)->fn_007ff010(11);
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(13);
    switch (strlen((s8 *)v5) + 1) {
    case 1:
        if (v3 != 0) {
            v25 = fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7b18);
            {
                u8 local_2cc_4[200];
                fn_00591840(v20, fn_0066f4e0((u32)local_2cc_4, (u32)g_009c7b04), v25, 0, v18, v17, 0);
            }
            return -4;
        }
        v24 = fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7bdc);
        {
            u8 local_2cc_5[200];
            fn_00591840(v20, fn_0066f4e0((u32)local_2cc_5, (u32)g_009c7bcc), v24, 0, v18, v17, 0);
        }
        return -4;
    default:
        if (v7 == 0) {
            {
                u8 local_100_6[256];
                fn_00944cff(v5, v7, v7, v7, (u32)local_100_6);
                v10 = *&(*(s32 *)(whole_frame + 20));
                if (v10 != 0 && fn_00951c50((u32)local_100_6, v10) != 0) {
                } else {
                    v10 = 0;
                }
            }
            fn_00945b13(v2, 0, v6, v5, v10);
            if (v3 == 0 && fn_0090c120(v2) == 0) {
                strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 228)), (s8 *)v2);
                v23 = fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7ba4, (u32)(*(u8 (*)[260])(whole_frame + 228)));
                {
                    u8 local_2cc_7[200];
                    fn_00591840(v20, fn_0066f4e0((u32)local_2cc_7, (u32)g_009c7b90), v23, 0, v18, v17, 0);
                }
                return -4;
            }
        } else if (v7 == 1) {
            {
                u8 local_100_8[256];
                fn_00944cff(v5, 0, 0, 0, (u32)local_100_8);
                v8 = *&(*(s32 *)(whole_frame + 20));
                if (v8 != 0 && fn_00951c50((u32)local_100_8, v8) != 0) {
                } else {
                    v8 = 0;
                }
            }
            fn_00945b13(v2, 0, v6, v5, v8);
            if (v3 == 0 && fn_0090c120(v2) != 0) {
                ((T *)(u32)g_00b74450)->fn_007ff270(9, 3, 0);
                strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 228)), (s8 *)v2);
                v22 = fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7ac8, (u32)(*(u8 (*)[260])(whole_frame + 228)));
                {
                    u8 local_2cc_9[200];
                    fn_00591840(v20, fn_0066f4e0((u32)local_2cc_9, (u32)g_009c7abc), v22, 1, v18, v17, 0);
                }
                return -4;
            }
        } else if (v7 == 2) {
            {
                u8 local_100_10[256];
                fn_00944cff(v5, 0, 0, 0, (u32)local_100_10);
                v4 = *&(*(s32 *)(whole_frame + 20));
                if (v4 != 0 && fn_00951c50((u32)local_100_10, v4) != 0) {
                } else {
                    v4 = 0;
                }
            }
            fn_00945b13(v2, 0, v6, v5, v4);
            if (v3 == 0) {
                if (fn_0090c120(v2) == 0) {
                    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 228)), (s8 *)v2);
                    v21 = fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7ba4, (u32)(*(u8 (*)[260])(whole_frame + 228)));
                    {
                        u8 local_2cc_11[200];
                        fn_00591840(v20, fn_0066f4e0((u32)local_2cc_11, (u32)g_009c7b90), v21, 0, v18, v17, 0);
                    }
                    return -4;
                }
                ((T *)(u32)g_00b74450)->fn_007ff270(9, 2, 0);
                strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 228)), (s8 *)v2);
                v19 = fn_0066f4e0((u32)g_00de1f64, (u32)g_009c7a9c, (u32)(*(u8 (*)[260])(whole_frame + 228)));
                {
                    u8 local_2cc_12[200];
                    fn_00591840(v20, fn_0066f4e0((u32)local_2cc_12, (u32)g_009909b8), v19, 1, v18, v17, 0);
                }
                return -4;
            }
        } else {
            break;
        }
        fn_00944c94(*&(*(s32 *)(whole_frame + 0)));
        fn_00944c94(v5);
        v9 = ((T *)(u32)g_00b74450)->fn_007ff010(12);
        g_00dd6be4 = v2;
        g_00dd6be0 = v9;
        return -9;
    }
L109_l:;
    ;
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        return fn_007643d0(a1);
    }
    return v1;
}

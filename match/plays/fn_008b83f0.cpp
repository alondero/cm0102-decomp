#include "match.h"
// number 0x00800000

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e834[];
extern "C" u8 g_009907f4[];
extern "C" u8 g_0099081c[];
extern "C" u8 g_00a7ea98[];
extern "C" u8 g_00a7f710[];
extern "C" u8 g_00a7fbe8[];
extern "C" u8 g_00a7fc84[];
extern "C" u8 g_00a8d198[];
extern "C" u8 g_00a8d1d8[];
extern "C" u8 g_00a8d20c[];
extern "C" u8 g_00a8d220[];
extern "C" u8 g_00a8d270[];
extern "C" u8 g_00a8d28c[];
extern "C" u8 g_00a8d2c8[];
extern "C" u8 g_00a8d2e0[];
extern "C" u8 g_00a8d318[];
extern "C" u8 g_00a8d354[];
extern "C" u8 g_00a8d36c[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00b77c84;
extern "C" s16 g_00dd6bde;
extern "C" s32 g_00dd6be0;
extern "C" s32 g_00dd6be4;
extern "C" s32 g_00de1f50;
extern "C" u8 g_00de1f64[];
void fn_0058f500(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void fn_00591840(s32, s32, s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0066f4e0(s32, s32, ...);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
void fn_008702a0(s32, s32, s32, s32, s32);
void fn_008b97e0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" s32 fn_0094643a(s32);
extern "C" void fn_009466d0(s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" u32 strlen(s8 *);
void fn_008b57e0();
void fn_008ba940();
void fn_008baea0();
struct T {
    s32 fn_005fc5b0(s32, s32);
    void fn_005fc760(s32, s32, s32, s32, s32, s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
    void fn_008b0b40();
    void fn_008b0bf0(s32);
    void fn_008b0dc0(s32, s32);
    s32 fn_008b0e00(s32);
    s32 fn_008b0e70(s32);
    void fn_008b9740();
};

s32 fn_008b83f0(s32 a1)
{
    u8 whole_frame[1376];




    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s16 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s32 v13;
    u32 v14;
    s32 v15;
    u32 v16;
    s16 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    u32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    u32 v26;
    s16 v27;
    s32 v28;
    s16 v29;
    s32 v30;
    s8 v31;
    s32 v32;
    s32 v33;
    s16 v34;
    s32 v35;
    s32 v36;
    s8 v37;
    s16 v38;
    s32 v39;
    s16 v40;
    s16 v41;
    s16 v42;
    s16 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s16 v47;
    s32 v48;
    s16 v49;
    s32 v50;
    s16 v51;
    s32 v52;
    s16 v53;
    s32 v54;
    s16 v55;
    s32 v56;
    s32 v57;
    s16 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s16 v62;
    s16 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s32 v78;
    s32 v79;
    s32 v80;
    s32 v81;
    s32 v82;
    s32 v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s32 v87;
    s32 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    s32 v92;
    v45 = 0;
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v63 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v62 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    g_00de1f50 = *(s8 *)(v2 + 2009) * 155 + v2 + 274;
    if ((s16)a1 != -1) {
        *(s32 *)(g_00de1f50 + 9) = ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(5));
    }
    if (g_00b77c84 != 0 || (s16)a1 != -1) {
        v91 = v2 + *(s8 *)(v2 + 2009) * 155;
        v92 = v91 + 296;
        switch (strlen((s8 *)v92) + 1) {
        default:
            fn_009466d0((u32)(*(u8 (*)[200])(whole_frame + 404)), v92, 200);
            break;
        case 1:
            fn_009466d0((u32)(*(u8 (*)[200])(whole_frame + 404)), v91 + 259, 200);
            break;
        }
        *(s8 *)((*(u8 (*)[200])(whole_frame + 404)) + 199) = 0;
        v45 = 0;
    }
    if (g_00b77c84 != v45) {
        v61 = g_00dd6be0;
        if (v61 == 200) {
            v61 = 0;
            g_00dd6be0 = 0;
            if (g_00dd6be4 == 2) {
                g_00dd6be4 = v45;
                v89 = ((T *)g_00b63c98)->fn_005fc5b0(v45, 3);
                v90 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 4)), (u32)g_00a7fc84);
                fn_0058f500(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)g_00a8d354), v90, v45, v89, (u32)g_00a8d36c, v45, (u32)fn_008b57e0, v63, v62, 201, v45, v45, v45, v45);
                return -4;
            }
            v60 = 0;
            g_00dd6be4 = 0;
        } else {
            v60 = g_00dd6be4;
        }
        if (v61 == 201) {
            v61 = 0;
            g_00dd6be0 = 0;
            if (v60 != v45) {
                if (((T *)v2)->fn_008b0e00(v60) == 0) {
                    v78 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8d318, v60);
                    v79 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 4)), (u32)g_00a7fbe8);
                    fn_00591840(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)g_00a8d354), v79, v78, v45, v63, v62, v45);
                    fn_00944c94(v60);
                    g_00dd6be4 = v45;
                    return -4;
                }
                fn_00944c94(v60);
                v61 = g_00dd6be0;
                v60 = 0;
                g_00dd6be4 = 0;
            }
        }
        if (v61 == 202) {
            v61 = 0;
            g_00dd6be0 = 0;
            if (v60 != v45) {
                if (((T *)v2)->fn_008b0e70(v60) == 0) {
                    v76 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8d2e0, v60);
                    v77 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 4)), (u32)g_0099081c);
                    fn_00591840(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)g_00a8d2c8), v77, v76, v45, v63, v62, v45);
                    fn_00944c94(v60);
                } else {
                    fn_00944cff(v60, v45, v45, *(s8 *)(v2 + 2009) * 155 + v2 + 296, v45);
                    fn_00944c94(v60);
                    v61 = g_00dd6be0;
                    v60 = 0;
                    g_00dd6be4 = 0;
                    goto L41_l;
                }
            } else {
                goto L41_l;
            }
        } else {
            goto L41_l;
        }
    L38_l:;
        ;
        g_00dd6be4 = v45;
        return -4;
    L41_l:;
        ;
        if (v61 == 203) {
            v61 = 0;
            g_00dd6be0 = 0;
            if (v60 != v45) {
                if (fn_0094643a(v60) != 0) {
                    v74 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8d28c, v60);
                    v75 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 4)), (u32)g_00a7f710);
                    fn_00591840(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)g_00a8d270), v75, v74, v45, v63, v62, v45);
                    fn_00944c94(v60);
                    goto L38_l;
                }
                fn_00944c94(v60);
                v61 = g_00dd6be0;
                v60 = 0;
                g_00dd6be4 = 0;
            }
        }
        if (v61 == 204) {
            v61 = 0;
            g_00dd6be0 = 0;
            if (v60 == 2) {
                g_00dd6be4 = v45;
                v86 = (u32)(*(u8 (*)[200])(whole_frame + 404));
                if (*(s32 *)(*(s8 *)(v2 + 2009) * 155 + v2 + 401) == v45) {
                    v86 = (u32)g_00ad9c64;
                }
                v87 = ((T *)g_00b63c98)->fn_005fc5b0(v45, 3);
                v88 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 4)), (u32)g_009907f4);
                fn_0058f500(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)g_00a8d2c8), v88, 1, v87, (u32)g_00a8d36c, v86, (u32)fn_008b57e0, v63, v62, 202, v45, v45, v45, v45);
                return -4;
            }
            v60 = 0;
            g_00dd6be4 = 0;
        }
        if (v61 == 205) {
            v61 = 0;
            v60 = 0;
            g_00dd6be0 = 0;
            g_00dd6be4 = 0;
        }
        if (v61 == 206) {
            v61 = 0;
            g_00dd6be0 = 0;
            if (v60 == 2) {
                g_00dd6be4 = v45;
                ((T *)g_00b63c98)->fn_005fc760((s8)((T *)(u32)g_00b74450)->fn_007ff010(4), (u32)(*(u8 (*)[260])(whole_frame + 604)), 260, v45, v45, 3);
                if (((T *)v2)->fn_008b0e00((u32)(*(u8 (*)[260])(whole_frame + 604))) == 0) {
                    goto L57_l;
                }
                v61 = g_00dd6be0;
            }
            v60 = 0;
            g_00dd6be4 = 0;
        }
        if (v61 == 207) {
            g_00dd6be0 = v45;
            g_00dd6be4 = v45;
            if (v60 == 2) {
                if (v2 != v45) {
                    ((T *)v2)->fn_008b9740();
                    fn_00944c94(v2);
                    goto L71_l;
                }
                goto L71_l;
            }
            goto L72_l;
        }
        goto L72_l;
    }
    goto L72_l;
L57_l:;
    ;
    v72 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8d318, (u32)(*(u8 (*)[260])(whole_frame + 604)));
    v73 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 4)), (u32)g_00a7fbe8);
    fn_00591840(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)g_00a8d354), v73, v72, v45, v63, v62, v45);
    return -4;
L71_l:;
    ;
    return -9;
L72_l:;
    ;
    v6 = g_00b77c7a;
    v59 = row_first((u32)g_00b74450, (s16)a1);
    v58 = v59;
    v43 = g_00dd6bde;
    if ((s16)v59 == (s16)v45) {
        v58 = g_00dd6bde;
    }
    if (v58 == 1) {
        if ((s16)a1 != -1) {
            v57 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + (s16)a1 * 396 + 0xba9a6);
            v45 = 0;
        } else {
            v57 = 0;
        }
        if ((s8)v57 != *(s8 *)(v2 + 2009)) {
            if ((s16)a1 != -1) {
                ((T *)v2)->fn_008b0bf0(*(s32 *)(*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + (s16)a1 * 396 + 0xba9a6));
                return -11;
            }
            ((T *)v2)->fn_008b0bf0(0);
        } else {
            goto L86_l;
        }
    } else {
        goto L86_l;
    }
L85_l:;
    ;
    return -11;
L86_l:;
    ;
    if ((s16)a1 != -1) {
        v56 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba966);
        v45 = 0;
    } else {
        v56 = 0;
    }
    v55 = v56;
    if ((s16)v56 == (s16)v45) {
        v55 = v43;
    }
    if (v55 == 2) {
        if (*(s32 *)(*(s8 *)(v2 + 2009) * 155 + v2 + 397) == v45) {
            v70 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8d220, (u32)(*(u8 (*)[200])(whole_frame + 404)));
            v71 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 4)), (u32)g_00a8d20c);
            fn_00591840(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)g_00a8d354), v71, v70, 1, v63, v62, 200);
            return -4;
        }
        v84 = ((T *)g_00b63c98)->fn_005fc5b0(v45, 3);
        v85 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 4)), (u32)g_00a7fc84);
        fn_0058f500(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)g_00a8d354), v85, v45, v84, (u32)g_00a8d36c, v45, (u32)fn_008b57e0, v63, v62, 201, v45, v45, v45, v45);
        return -4;
    }
    if ((s16)a1 != -1) {
        v54 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba966);
        v45 = 0;
    } else {
        v54 = 0;
    }
    v53 = v54;
    if ((s16)v54 == (s16)v45) {
        v53 = v43;
    }
    if (v53 == 13) {
        fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 604)), (u32)g_00ad9c64, ((T *)g_00b63c98)->fn_005fc5b0(v45, 3), (u32)(*(u8 (*)[200])(whole_frame + 404)), (u32)g_00a8d36c);
        if (((T *)v2)->fn_008b0e70((u32)(*(u8 (*)[260])(whole_frame + 604))) == 0) {
            v68 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8d2e0, (u32)(*(u8 (*)[260])(whole_frame + 604)));
            v69 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 4)), (u32)g_0099081c);
            fn_00591840(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)g_00a8d2c8), v69, v68, v45, v63, v62, v45);
            return -4;
        }
        goto L85_l;
    }
    if ((s16)a1 != -1) {
        v52 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba966);
        v45 = 0;
    } else {
        v52 = 0;
    }
    v51 = v52;
    if ((s16)v52 == (s16)v45) {
        v51 = v43;
    }
    if (v51 == 14) {
        v82 = ((T *)g_00b63c98)->fn_005fc5b0(v45, 3);
        v83 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 4)), (u32)g_009907f4);
        fn_0058f500(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)g_00a8d2c8), v83, 1, v82, (u32)g_00a8d36c, (u32)(*(u8 (*)[200])(whole_frame + 404)), (u32)fn_008b57e0, v63, v62, 202, v45, v45, v45, v45);
        return -4;
    }
    if ((s16)a1 != -1) {
        v50 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba966);
        v45 = 0;
    } else {
        v50 = 0;
    }
    v49 = v50;
    if ((s16)v50 == (s16)v45) {
        v49 = v43;
    }
    if (v49 == 15) {
        v80 = ((T *)g_00b63c98)->fn_005fc5b0(v45, 3);
        v81 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 4)), (u32)g_00a7fc84);
        fn_0058f500(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)g_00a8d270), v81, 2, v80, (u32)g_00a8d36c, v45, (u32)fn_008b57e0, v63, v62, 203, v45, v45, v45, v45);
        return -4;
    }
    if ((s16)a1 != -1) {
        v48 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba966);
        v45 = 0;
    } else {
        v48 = 0;
    }
    v47 = v48;
    if ((s16)v48 == (s16)v45) {
        v47 = v43;
    }
    if (v47 == 16) {
        if ((s16)a1 != -1) {
            v46 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba9a6);
        } else {
            v46 = 0;
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(4, v46, v45);
        if (*(s32 *)(*(s8 *)(v2 + 2009) * 155 + v2 + 397) == v45) {
            v66 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8d220, (u32)(*(u8 (*)[200])(whole_frame + 404)));
            v67 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 4)), (u32)g_00a8d20c);
            fn_00591840(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)g_00a8d354), v67, v66, 1, v63, v62, 206);
            return -4;
        }
        ((T *)g_00b63c98)->fn_005fc760((s8)((T *)(u32)g_00b74450)->fn_007ff010(4), (u32)(*(u8 (*)[260])(whole_frame + 604)), 260, v45, v45, 3);
        if (((T *)v2)->fn_008b0e00((u32)(*(u8 (*)[260])(whole_frame + 604))) == 0) {
            goto L57_l;
        }
        goto L85_l;
    }
    if ((s16)a1 != -1) {
        v44 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba966);
    } else {
        v44 = 0;
    }
    v42 = v44;
    if ((s16)v44 == (s16)v45) {
        v42 = v43;
    }
    if (v42 == 12) {
        if ((s16)a1 != -1) {
            v34 = *(s16 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba9dc);
        } else {
            v34 = -1;
        }
        if (v34 != -1) {
            v35 = *(s32 *)((u32)g_00b74c4c + v6 * 768);
            v33 = v34 * 396 + v35;
            v32 = v33;
            v39 = *(s32 *)(v33 + 0xba966);
            v38 = v39;
            v40 = v39;
            v41 = v39;
            if ((s16)v39 != 0) {
            } else {
                v41 = g_00dd6bde;
            }
            if (v41 != 12) {
                if ((s16)v39 != 0) {
                } else {
                    v40 = g_00dd6bde;
                }
                if (v40 != 1) {
                    goto L162_l;
                }
            }
            if ((s16)a1 != -1) {
                v36 = *(s32 *)(v35 + (s16)a1 * 396 + 0xba9a6);
            } else {
                v36 = 0;
            }
            if ((s16)v39 == 0) {
                v38 = g_00dd6bde;
            }
            if (v38 == 12) {
                if (v36 == *(s32 *)(v32 + 0xba9a6)) {
                    fn_008702a0(v36, 1, 1, 0, 0);
                    return -4;
                }
                goto L168_l;
            }
            v31 = *(s8 *)(v32 + 0xba9a6);
            if (v31 != 0) {
                v37 = v31;
                if (v31 == -1) {
                    v37 = *(s8 *)(v2 + 2009);
                }
                if (*(s8 *)(v37 * 155 + v2 + 271) != 7) {
                    ((T *)v2)->fn_008b0dc0(v36, v31);
                }
                return -11;
            }
        }
    }
L162_l:;
    ;
    if ((s16)a1 != -1) {
        v30 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba966);
    } else {
        v30 = 0;
    }
    v29 = v30;
    if ((s16)v30 == 0) {
        v29 = g_00dd6bde;
    }
    if (v29 != 12) {
        if ((s16)a1 != -1) {
            v28 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba966);
        } else {
            v28 = 0;
        }
        v27 = v28;
        if ((s16)v28 == 0) {
            v27 = g_00dd6bde;
        }
        if (v27 == 17) {
            if ((s16)a1 != -1) {
                v22 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba9a6);
            } else {
                v22 = 0;
            }
            v25 = g_00de1f50;
            v24 = *(s32 *)(v25 + 13);
            if ((v22 & v24) == 0) {
                if (v22 <= 32) {
                    if (v22 != 32) {
                        v26 = v22 - 1;
                        switch ((s32)v26) {
                        case 0:
                        case 1:
                        case 3:
                        case 7:
                        case 15:
                            v23 = v24 & 0xffffffe0u;
                            goto L188_l;
                        default:
                            goto L189_l;
                        }
                    }
                } else {
                    switch ((s32)v22) {
                    case 64:
                    case 128:
                    case 256:
                        break;
                    default:
                        goto L189_l;
                    }
                }
                v23 = v24 & 0xfffffe1fu;
            L188_l:;
                ;
                *(s32 *)(v25 + 13) = v23;
                *(s32 *)(g_00de1f50 + 13) = *(s32 *)(g_00de1f50 + 13) | v22;
            L189_l:;
                ;
                return -11;
            }
        }
        v15 = g_00de1f50;
        if ((s16)a1 != -1) {
            v21 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba966);
        } else {
            v21 = 0;
        }
        v20 = v21;
        if ((s16)v21 == 0) {
            v20 = g_00dd6bde;
        }
        if (v20 == 8) {
            if ((*(s32 *)v15 & 0x40000) != 0) {
                if ((s16)a1 != -1) {
                    v19 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba9a6);
                } else {
                    v19 = 0;
                }
                if ((s8)v19 == *(s8 *)(v15 + 4) && *(s32 *)(v15 + 5) == 0) {
                    *(s32 *)(v15 + 5) = 1;
                    goto L205_l;
                }
            }
            *(s32 *)(v15 + 5) = 0;
        L205_l:;
            ;
            *(s32 *)g_00de1f50 = *(s32 *)g_00de1f50 & 0xfc6a67ffu;
            *(s32 *)g_00de1f50 = *(s32 *)g_00de1f50 | 0x40000;
            *(s8 *)(g_00de1f50 + 4) = row_second((u32)g_00b74450, (s16)a1);
            return -11;
        }
        if ((s16)a1 != -1) {
            v18 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba966);
        } else {
            v18 = 0;
        }
        v17 = v18;
        if ((s16)v18 == 0) {
            v17 = g_00dd6bde;
        }
        if (v17 == 3) {
            if ((s16)a1 != -1) {
                v14 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba9a6);
            } else {
                v14 = 0;
            }
            if (v14 <= 0x4000) {
                if (v14 != 0x4000) {
                    if (v14 <= 128) {
                        if (v14 != 128) {
                            v16 = v14 - 1;
                            switch ((s32)v16) {
                            case 15:
                            case 31:
                            case 63:
                                break;
                            case 0:
                            case 1:
                            case 3:
                            case 7:
                                goto L252_l;
                            default:
                                goto L259_l;
                            }
                        }
                    } else if (v14 <= 2048) {
                        if (v14 != 2048) {
                            if (v14 != 256 && v14 != 512) {
                                if (v14 != 1024) {
                                    return -11;
                                }
                                goto L253_l;
                            }
                        } else {
                            goto L253_l;
                        }
                    } else {
                        if (v14 != 0x1000 && v14 != 0x2000) {
                            return -11;
                        }
                        goto L253_l;
                    }
                    *(s32 *)v15 = *(s32 *)v15 & 0xfffffc0fu;
                    goto L258_l;
                }
                goto L253_l;
            }
            if (v14 <= 0x200000) {
                if (v14 != 0x200000) {
                    if (v14 <= 0x40000) {
                        if (v14 != 0x40000 && v14 != 0x8000 && v14 != 0x10000 && v14 != 0x20000) {
                            return -11;
                        }
                        goto L253_l;
                    }
                    if (v14 != 0x80000 && v14 != 0x100000) {
                        return -11;
                    }
                    goto L253_l;
                }
                goto L253_l;
            }
            if (v14 <= 0x2000000) {
                if (v14 != 0x2000000 && v14 != 0x400000 && v14 != 0x800000 && v14 != 0x1000000) {
                    return -11;
                }
                goto L253_l;
            }
            if (v14 != 0x4000000) {
                if (v14 != 0x8000000) {
                    goto L259_l;
                }
            } else {
                goto L253_l;
            }
        L252_l:;
            ;
            *(s32 *)v15 = *(s32 *)v15 & 0xf7fffff0u;
            goto L258_l;
        L253_l:;
            ;
            if ((*(s32 *)v15 & v14) != 0 && *(s32 *)(v15 + 5) == 0) {
                *(s32 *)(v15 + 5) = 1;
            } else {
                *(s32 *)(v15 + 5) = 0;
            }
            *(s32 *)g_00de1f50 = *(s32 *)g_00de1f50 & 0xfc0003ffu;
        L258_l:;
            ;
            *(s32 *)g_00de1f50 = *(s32 *)g_00de1f50 | v14;
        L259_l:;
            ;
            return -11;
        }
        if ((s16)a1 != -1) {
            v13 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba966);
        } else {
            v13 = 0;
        }
        v12 = v13;
        if ((s16)v13 == 0) {
            v12 = g_00dd6bde;
        }
        if (v12 == 4) {
            if (v2 == 0) {
                {

                    {

                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)g_00a8d1d8, 0, 0, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2194);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        return -4;
                    }
                }
            }
            v11 = fn_00944e46(54);
            if (v11 == 0) {
                {
                    u8 local_200_1[256];
                    {
                        u8 local_100_2[256];
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            fn_00944cff((u32)g_00a8d1d8, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 2202);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        return -4;
                    }
                }
            }
            memcpy((s32 *)v11, (s32 *)(v2 + 1955), 54);
            if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008ba940, (u32)fn_008baea0, 1, 0, 0) != 0) {
                ((T *)(u32)g_00b74450)->fn_007ff270(0, v2, 0);
                ((T *)(u32)g_00b74450)->fn_007ff270(1, v11, 0);
                ((T *)(u32)g_00b74450)->fn_007ff270(2, *(s32 *)(v2 + 2054), 0);
            }
            return -4;
        }
        if ((s16)a1 != -1) {
            v10 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba966);
        } else {
            v10 = 0;
        }
        v9 = v10;
        if ((s16)v10 == 0) {
            v9 = g_00dd6bde;
        }
        if (v9 == 5) {
            fn_008b97e0(v2);
            return -4;
        }
        if ((s16)a1 != -1) {
            v8 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba966);
        } else {
            v8 = 0;
        }
        v7 = v8;
        if ((s16)v8 == 0) {
            v7 = g_00dd6bde;
        }
        if (v7 == 9) {
            if (*(s32 *)(v2 + 2050) != 0) {
                v64 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8d198);
                v65 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 4)), (u32)g_00a7ea98);
                fn_00591840(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)g_0098e834), v65, v64, 1, v63, v62, 207);
                return -4;
            }
        } else {
            if ((s16)a1 != -1) {
                v5 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + v6 * 768) + (s16)a1 * 396 + 0xba966);
            } else {
                v5 = 0;
            }
            v3 = v5;
            if ((s16)v5 == 0) {
                v3 = g_00dd6bde;
            }
            if (v3 == 10) {
                ((T *)v2)->fn_008b0b40();
            } else {
                v1 = fn_007615d0(a1);
                if (v1 == 0) {
                    return fn_007643d0(a1);
                }
                return v1;
            }
        }
        if (v2 != 0) {
            ((T *)v2)->fn_008b9740();
            fn_00944c94(v2);
            return -9;
        }
        goto L71_l;
    }
L168_l:;
    ;
    return 0;
}

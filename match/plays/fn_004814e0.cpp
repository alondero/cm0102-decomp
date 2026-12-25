#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00b74450[];
extern "C" s16 g_00dd6bde;
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
void fn_008f6770(s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    void fn_0068d0d0(s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
};

s32 fn_004814e0(s32 a1)
{
    u8 frame[7];
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s16 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s16 v18;
    s32 v19;
    s16 v20;
    s16 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    u32 v25;
    s8 v26;
    s32 v27;
    s16 v28;
    s16 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s8 v33;
    s32 v34;
    s16 v35;
    s16 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s16 v41;
    s16 v42;
    s32 v43;
    s32 v44;
    s8 v45;
    s32 v46;
    s16 v47;
    s16 v48;
    s32 v49;
    u32 v50;
    s32 v51;
    u32 v52;
    s32 v53;
    s16 v54;
    s32 v55;
    u32 v56;
    s32 v57;
    u32 v58;
    s32 v59;
    s32 v60;
    v57 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    v25 = ((T *)(u32)g_00b74450)->fn_007ff010(5);
    v45 = ((T *)(u32)g_00b74450)->fn_007ff010(6);
    v51 = ((T *)(u32)g_00b74450)->fn_007ff010(9);
    v33 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
    v26 = ((T *)(u32)g_00b74450)->fn_007ff010(8);
    if ((s16)a1 != -1) {
        ((T *)(u32)g_00b74450)->fn_007ff270(1, ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(2)), 0);
    }
    v59 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v59 == 4) {
        v56 = row_second((u32)g_00b74450, (s16)a1);
        if ((v57 & v56) == 0) {
            if (v56 <= 64) {
                if (v56 != 64) {
                    v58 = v56 - 1;
                    switch ((s32)v58) {
                    case 0:
                    case 1:
                    case 3:
                    case 7:
                    case 15:
                    case 31:
                        break;
                    default:
                        goto L25_l;
                    }
                } else {
                    goto L22_l;
                }
            } else {
                if (v56 <= 512) {
                    if (v56 != 512 && v56 != 128 && v56 != 256) {
                        return -11;
                    }
                    goto L22_l;
                }
                if (v56 != 1024) {
                    if (v56 != 0x1000) {
                        goto L25_l;
                    }
                } else {
                    goto L22_l;
                }
            }
            ((T *)(u32)g_00b74450)->fn_007ff270(4, v57 & 0xffffefc0u | v56, 0);
            goto L25_l;
        L22_l:;
            ;
            ((T *)(u32)g_00b74450)->fn_007ff270(4, v57 & 0xfffff83fu | v56, 0);
        L25_l:;
            ;
            return -11;
        }
    }
    v53 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v53 == 9) {
        v50 = row_second((u32)g_00b74450, (s16)a1);
        if ((v51 & v50) == 0) {
            if (v50 <= 2048) {
                if (v50 != 2048) {
                    if (v50 <= 64) {
                        if (v50 != 64) {
                            v52 = v50 - 1;
                            switch ((s32)v52) {
                            case 0:
                            case 1:
                            case 3:
                            case 7:
                            case 15:
                                ((T *)(u32)g_00b74450)->fn_007ff270(9, v51 & 0xffffffe0u | v50, 0);
                                goto L77_l;
                            case 31:
                                break;
                            default:
                                goto L77_l;
                            }
                        }
                    } else {
                        if (v50 <= 512) {
                            if (v50 != 512) {
                                if (v50 != 128 && v50 != 256) {
                                    goto L77_l;
                                }
                                goto L47_l;
                            }
                        } else if (v50 != 1024) {
                            goto L77_l;
                        }
                        ((T *)(u32)g_00b74450)->fn_007ff270(9, v51 & 0xfffff9ffu | v50, 0);
                        goto L77_l;
                    }
                L47_l:;
                    ;
                    ((T *)(u32)g_00b74450)->fn_007ff270(9, v51 & 0xfffffe1fu | v50, 0);
                    goto L77_l;
                }
            } else {
                if (v50 <= 0x20000) {
                    if (v50 != 0x20000) {
                        if (v50 <= 0x4000) {
                            if (v50 != 0x4000) {
                                if (v50 != 0x1000 && v50 != 0x2000) {
                                    goto L77_l;
                                }
                                goto L56_l;
                            }
                        } else if (v50 != 0x8000) {
                            if (v50 != 0x10000) {
                                return -11;
                            }
                            goto L61_l;
                        }
                        ((T *)(u32)g_00b74450)->fn_007ff270(9, v51 & 0xffff3fffu | v50, 0);
                        goto L77_l;
                    }
                L61_l:;
                    ;
                    ((T *)(u32)g_00b74450)->fn_007ff270(9, v51 & 0xfffcffffu | v50, 0);
                    goto L77_l;
                }
                if (v50 <= 0x100000) {
                    if (v50 != 0x100000) {
                        if (v50 != 0x40000 && v50 != 0x80000) {
                            goto L77_l;
                        }
                        ((T *)(u32)g_00b74450)->fn_007ff270(9, v51 & 0xfff3ffffu | v50, 0);
                        goto L77_l;
                    }
                } else if (v50 != 0x200000) {
                    goto L77_l;
                }
                ((T *)(u32)g_00b74450)->fn_007ff270(9, v51 & 0xffcfffffu | v50, 0);
                goto L77_l;
            }
        L56_l:;
            ;
            ((T *)(u32)g_00b74450)->fn_007ff270(9, v51 & 0xffffc7ffu | v50, 0);
        L77_l:;
            ;
            return -11;
        }
    }
    v49 = row_first((u32)g_00b74450, (s16)a1);
    v47 = v49;
    if ((s16)v49 == 0) {
        v47 = g_00dd6bde;
    }
    if (v47 == 5) {
        v46 = row_second((u32)g_00b74450, (s16)a1);
        if ((s8)v46 != v45) {
            v44 = row_second((u32)g_00b74450, (s16)a1);
            ((T *)(u32)g_00b74450)->fn_007ff270(6, v44, 0);
            return -11;
        }
    }
    v43 = row_first((u32)g_00b74450, (s16)a1);
    v41 = v43;
    if ((s16)v43 == 0) {
        v41 = g_00dd6bde;
    }
    if (v41 == 6) {
        v40 = row_second((u32)g_00b74450, (s16)a1);
        if ((v25 & v40) != 0 && (v25 & 0x1000000) == 0) {
            v38 = v25 | 0x1000000;
        } else {
            v38 = v25 & 0xfeffffffu;
        }
        v39 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(5, v39 | v38 & 0xc1000000u, 0);
        return -11;
    }
    v37 = row_first((u32)g_00b74450, (s16)a1);
    v35 = v37;
    if ((s16)v37 == 0) {
        v35 = g_00dd6bde;
    }
    if (v35 == 7) {
        if ((v25 & 1024) != 0) {
            v34 = row_second((u32)g_00b74450, (s16)a1);
            if ((s8)v34 == v33 && (v25 & 0x1000000) == 0) {
                v32 = v25 | 0x1000000;
                goto L124_l;
            }
        }
        v32 = v25 & 0xfeffffffu;
    L124_l:;
        ;
        ((T *)(u32)g_00b74450)->fn_007ff270(5, v32 & 0xc1000400u | 1024, 0);
        v31 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(7, v31, 0);
        return -11;
    }
    v30 = row_first((u32)g_00b74450, (s16)a1);
    v28 = v30;
    if ((s16)v30 == 0) {
        v28 = g_00dd6bde;
    }
    if (v28 == 8) {
        if ((s8)(v28 & v25 >> 8) != 0) {
            v27 = row_second((u32)g_00b74450, (s16)a1);
            if ((s8)v27 == v26 && (v25 & 0x1000000) == 0) {
                v24 = v25 | 0x1000000;
                goto L142_l;
            }
        }
        v24 = v25 & 0xfeffffffu;
    L142_l:;
        ;
        ((T *)(u32)g_00b74450)->fn_007ff270(5, v24 & 0xc1000800u | 2048, 0);
        v23 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(8, v23, 0);
        return -11;
    }
    v22 = row_first((u32)g_00b74450, (s16)a1);
    v20 = v22;
    if ((s16)v22 == 0) {
        v20 = g_00dd6bde;
    }
    if (v20 == 3) {
        return -9;
    }
    v19 = row_first((u32)g_00b74450, (s16)a1);
    v17 = v19;
    if ((s16)v19 == 0) {
        v17 = g_00dd6bde;
    }
    if (v17 == 1) {
        v16 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(3, v16, 0);
        return -11;
    }
    v15 = row_first((u32)g_00b74450, (s16)a1);
    v13 = v15;
    if ((s16)v15 == 0) {
        v13 = g_00dd6bde;
    }
    if (v13 == 2) {
        v7 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        v9 = row_second((u32)g_00b74450, (s16)a1);
        v12 = *(s32 *)v9;
        *(s8 *)(frame + 4) = 0;
        *(s32 *)(frame + 0) = v12;
        *(s8 *)(frame + 5) = 2;
        if (*(s32 *)(v7 + 4) == 0) {
            v10 = (u32)new fn_0068d020();
            *(s32 *)(v7 + 4) = v10;
        }
        ((T *)*(s32 *)(v7 + 4))->fn_0068d0d0((u32)(frame + 0), 7);
        v8 = *(s32 *)(v7 + 27) -= *(s32 *)(v9 + 82);
        if (v8 < 0) {
            *(s32 *)(v7 + 27) = 0;
        }
        return -9;
    }
    v6 = row_first((u32)g_00b74450, (s16)a1);
    v4 = v6;
    if ((s16)v6 == 0) {
        v4 = g_00dd6bde;
    }
    if (v4 == 10) {
        v2 = row_second((u32)g_00b74450, (s16)a1);
        fn_008f6770(v2, 0, -1, 0);
        return -4;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        v1 = fn_007643d0(a1);
    }
    return v1;
}

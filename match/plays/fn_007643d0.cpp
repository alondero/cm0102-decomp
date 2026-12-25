#include "match.h"

extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae2378;
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b6b7c0;
extern "C" s32 g_00b74434;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s16 g_00dd6bde;
void fn_00414c20(s32);
void fn_00453d60(s32, s32, s32, s32, s32);
void fn_00469e70(s32, s32, s32);
void fn_004739d0(s32, s32);
void fn_0048f4a0(s32, s32, s32, s32);
s16 fn_004b0870(s32);
s32 fn_0053b900(s32);
void fn_0071b4a0(s32);
void fn_00808540(s32);
void fn_008702a0(s32, s32, s32, s32, s32);
struct T {
    s16 fn_00468b10(s32);
    s32 fn_00468b40(s32);
    s32 fn_00468b90(s32);
    s32 fn_004739a0(s32);
    s32 fn_0048d200(s32);
    s32 fn_005c2990(s32);
    s32 fn_005fe290(s32, s32);
    s32 fn_005fe500(s32, s32);
    s32 fn_00729e30(s32, s32);
    s32 fn_007e6f20(s32);
    void fn_00803bf0();
};

u32 fn_007643d0(s32 a1)
{
    u8 local_50[80];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s16 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s16 v21;
    s32 v22;
    s32 v23;
    s16 v24;
    s16 v25;
    s16 v26;
    s32 v27;
    s16 v28;
    s16 v29;
    s32 v30;
    s16 v31;
    s16 v32;
    s32 v33;
    s16 v34;
    s16 v35;
    s32 v36;
    s16 v37;
    s16 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s16 v42;
    s16 v43;
    s32 v44;
    s32 v45;
    s16 v46;
    s16 v47;
    s32 v48;
    s16 v49;
    s16 v50;
    s32 v51;
    s16 v52;
    s16 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    u32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s16 v65;
    s16 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s16 v70;
    s16 v71;
    s32 v72;
    s32 v73;
    s16 v74;
    s32 v75;
    s16 v76;
    v73 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v73 == 1062) {
        ((T *)(u32)g_00b74450)->fn_00803bf0();
    }
    v72 = row_first((u32)g_00b74450, (s16)a1);
    v70 = v72;
    if ((s16)v72 == 0) {
        v70 = g_00dd6bde;
    }
    if (v70 == 2000) {
        v69 = row_second((u32)g_00b74450, (s16)a1);
        if (*(s32 *)(g_00adadfc + *(s32 *)v69 * 4) != 0) {
            if (((T *)g_00b74434)->fn_007e6f20(v69) == 0) {
                v68 = ((T *)g_00ae2c74)->fn_005c2990(v69);
                if (v68 == 0) {
                    fn_0048f4a0(v69, -2, -2, v68);
                    return -4;
                }
            }
        }
    }
    v67 = row_first((u32)g_00b74450, (s16)a1);
    v65 = v67;
    if ((s16)v67 == 0) {
        v65 = g_00dd6bde;
    }
    if (v65 == 2021) {
        v59 = row_second((u32)g_00b74450, (s16)a1);
        v58 = v59 >> 22;
        v64 = row_second((u32)g_00b74450, (s16)a1);
        v62 = row_second((u32)g_00b74450, (s16)a1);
        if (v58 >= 0 && v58 < g_00ae2378) {
            v63 = *(s32 *)(g_00adadfc + v58 * 4);
            if (v63 != 0) {
                if (((T *)g_00b74434)->fn_007e6f20(*(s32 *)(v63 + 4)) == 0) {
                    v57 = v58 * 107;
                    if (((T *)g_00ae2c74)->fn_005c2990(g_00ae23d0 + v57) == 0) {
                        v56 = -1;
                        if (*(s32 *)(v63 + 48) >= -1) {
                            do {
                                v60 = ((T *)v63)->fn_0048d200(v56);
                                if (*(s16 *)(v60 + 58) == (s16)(v64 >> 11 & 2047)) {
                                    if (*(s8 *)(v60 + 67) == 1) {
                                        for (v55 = 0; v55 < *(s8 *)(v60 + 171); v55 = v55 + 1) {
                                            if (*(s16 *)(*(s32 *)(v60 + 163) + v55 * 104 + 7) == fn_004b0870((s16)(v62 & 2047))) {
                                                fn_0048f4a0(v57 + g_00ae23d0, v56, v55, 0);
                                                return -4;
                                            }
                                        }
                                    }
                                    fn_0048f4a0(v57 + g_00ae23d0, v56, -2, 0);
                                    return -4;
                                }
                                v56 = v56 + 1;
                            } while (v56 <= *(s32 *)(v63 + 48));
                        }
                        fn_0048f4a0(v57 + g_00ae23d0, -2, -2, 0);
                        return -4;
                    }
                }
            }
        }
    }
    v54 = row_first((u32)g_00b74450, (s16)a1);
    v52 = v54;
    if ((s16)v54 == 0) {
        v52 = g_00dd6bde;
    }
    if (v52 == 2022) {
        fn_00469e70(row_second((u32)g_00b74450, (s16)a1), 0, 1);
        return -4;
    }
    v51 = row_first((u32)g_00b74450, (s16)a1);
    v49 = v51;
    if ((s16)v51 == 0) {
        v49 = g_00dd6bde;
    }
    if (v49 == 2001) {
        fn_004739d0(row_second((u32)g_00b74450, (s16)a1), 0);
        return -4;
    }
    v48 = row_first((u32)g_00b74450, (s16)a1);
    v46 = v48;
    if ((s16)v48 == 0) {
        v46 = g_00dd6bde;
    }
    if (v46 == 2003) {
        if ((s16)a1 != -1) {
            v45 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + (s16)a1 * 396 + 0xba9a6);
            if (v45 != -1) {
            } else {
                goto L206_l;
            }
        } else {
            v45 = 0;
        }
        if (((T *)g_00b6b7c0)->fn_00729e30(v45, (u32)local_50) != 0) {
            fn_0071b4a0(v45);
            return -4;
        }
    } else {
        v44 = row_first((u32)g_00b74450, (s16)a1);
        v42 = v44;
        if ((s16)v44 == 0) {
            v42 = g_00dd6bde;
        }
        if (v42 == 2005) {
            v40 = row_second((u32)g_00b74450, (s16)a1);
            if (fn_0053b900(v40) != 0) {
                v41 = *(s32 *)(v40 + 83);
                if (v41 != 0 && *(s32 *)(v41 + 113) == 0) {
                    goto L99_l;
                }
            }
            if (fn_0053b900(v40) != 0 || *(s32 *)(v40 + 83) != 0) {
                fn_00453d60(v40, 0, 0, 0, 0);
                return -4;
            }
        L99_l:;
            ;
        }
        v39 = row_first((u32)g_00b74450, (s16)a1);
        v37 = v39;
        if ((s16)v39 == 0) {
            v37 = g_00dd6bde;
        }
        if (v37 == 2006) {
            fn_00453d60(row_second((u32)g_00b74450, (s16)a1), 1, 0, 0, 0);
            return -4;
        }
        v36 = row_first((u32)g_00b74450, (s16)a1);
        v34 = v36;
        if ((s16)v36 == 0) {
            v34 = g_00dd6bde;
        }
        if (v34 == 2004) {
            fn_00414c20(row_second((u32)g_00b74450, (s16)a1));
            return -4;
        }
        v33 = row_first((u32)g_00b74450, (s16)a1);
        v31 = v33;
        if ((s16)v33 == 0) {
            v31 = g_00dd6bde;
        }
        if (v31 == 2007) {
            fn_008702a0(row_second((u32)g_00b74450, (s16)a1), 1, 1, 0, 0);
            return -4;
        }
        v30 = row_first((u32)g_00b74450, (s16)a1);
        v28 = v30;
        if ((s16)v30 == 0) {
            v28 = g_00dd6bde;
        }
        if (v28 == 2023) {
            fn_008702a0(row_second((u32)g_00b74450, (s16)a1), 1, 1, 0, 2);
            return -4;
        }
        v27 = row_first((u32)g_00b74450, (s16)a1);
        v25 = v27;
        if ((s16)v27 == 0) {
            v25 = g_00dd6bde;
        }
        if (v25 == 2008) {
            fn_008702a0(row_second((u32)g_00b74450, (s16)a1), 2, 1, 0, 0);
            return -4;
        }
        v24 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_00468b10(a1);
        if (v24 == 0) {
            v24 = g_00dd6bde;
        }
        if (v24 == 2010) {
            v23 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_004739a0(a1);
            fn_008702a0(v23, 3, 1, 0, 0);
            return -4;
        }
        v21 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_00468b10(a1);
        if (v21 == 0) {
            v21 = g_00dd6bde;
        }
        if (v21 == 2009) {
            v20 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_004739a0(a1);
            fn_008702a0(v20, 2, 1, 0, 0);
            return -4;
        }
        v18 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_00468b10(a1);
        if (v18 == 0) {
            v18 = g_00dd6bde;
        }
        if (v18 == 2011) {
            v4 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_004739a0(a1);
            fn_008702a0(v4, 4, 1, 0, 0);
            return -4;
        }
        v16 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_00468b10(a1);
        if (v16 == 0) {
            v16 = g_00dd6bde;
        }
        if (v16 == 2012) {
            v15 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_004739a0(a1);
            fn_008702a0(v15, 1, 2, 0, 0);
            return -4;
        }
        v13 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_00468b10(a1);
        if (v13 == 0) {
            v13 = g_00dd6bde;
        }
        if (v13 == 2013) {
            v7 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_004739a0(a1);
        } else {
            v12 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_00468b10(a1);
            if (v12 == 0) {
                v12 = g_00dd6bde;
            }
            if (v12 == 2015) {
                v11 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_004739a0(a1);
                fn_008702a0(v11, 3, 2, 0, 0);
                return -4;
            }
            v9 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_00468b10(a1);
            if (v9 == 0) {
                v9 = g_00dd6bde;
            }
            if (v9 == 2014) {
                v7 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_004739a0(a1);
            } else {
                v5 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_00468b10(a1);
                if (v5 == 0) {
                    v5 = g_00dd6bde;
                }
                if (v5 == 2016) {
                    v3 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_004739a0(a1);
                    fn_008702a0(v3, 4, 2, 0, 0);
                    return -4;
                }
                if (((T *)(u32)g_00b74450)->fn_00468b40(a1) == 2002) {
                    v2 = ((T *)(u32)g_00b74450)->fn_00468b90(a1);
                    if (((T *)g_00b63c98)->fn_005fe290(v2, 0) == 0) {
                        v1 = ((T *)g_00b63c98)->fn_005fe500(v2, 0);
                    } else {
                        v1 = ((T *)g_00b63c98)->fn_005fe500(0, 0);
                    }
                    if (v1 != 0) {
                        return -11;
                    }
                }
                if (((T *)(u32)g_00b74450)->fn_00468b40(a1) == 2020) {
                    fn_00808540(((T *)(u32)g_00b74450)->fn_00468b90(a1));
                    return -4;
                }
                goto L206_l;
            }
        }
        fn_008702a0(v7, 2, 2, 0, 0);
        return -4;
    }
L206_l:;
    ;
    return 0;
}

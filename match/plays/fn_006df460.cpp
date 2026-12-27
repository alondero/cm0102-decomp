#include "match.h"

extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae2c90[];
extern "C" s32 abs(s32);
s16 fn_006e86d0(s32, s32, s32, s32, s32);
extern "C" double fabs(double);
extern "C" double pow(double, double);
struct T {
    s32 fn_004a4850(s32);
    s32 fn_0054cdb0(s32, s32);
    s8 fn_006cbbb0(s32);
    void fn_006ce310(s32, s32, s32, s32, s32, s32, s32);
    u8 fn_006df460();
};

#pragma optimize("p", on)
u8 T::fn_006df460()
{
    u8 whole_frame[64];
    s32 self = (s32)this;





    double v1;
    double v2;
    double v3;
    double v4;
    double v5;
    double v6;
    double v7;
    double v8;
    double v9;
    double v10;
    double v11;
    double v12;
    double v13;
    double v14;
    double v15;
    double v16;
    double v17;
    s32 v18;
    double v19;
    double v20;
    double v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s8 v27;
    s32 v28;
    s8 v29;
    s32 v30;
    double v31;
    s32 v32;
    s32 v33;
    s8 v34;
    s8 v35;
    double v36;
    s8 v37;
    s8 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    double v43;
    s8 v44;
    s8 v45;
    s8 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s8 v50;
    u8 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s16 v57;
    s32 v58;
    s16 v59;
    u8 v60;
    s32 v61;
    s8 v62;
    double v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    s8 v73;
    s32 v74;
    s8 v75;
    s8 v76;
    s32 v77;
    s8 v78;
    s8 v79;
    s8 v80;
    s8 v81;
    s8 v82;
    s8 v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s8 v87;
    s16 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    s16 v92;
    s8 v93;
    s32 v94;
    s32 v95;
    s8 v96;
    s8 v97;
    v90 = 0;
    v92 = *(s16 *)(*(s32 *)(self + 47) + 128);
    v88 = *(s16 *)(*(s32 *)(self + 51) + 128);
    v97 = *(s8 *)(*(s32 *)(self + 18) + 0x8ea5);
    v91 = 0;
    v37 = 0;
    *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 9) = v92;
    *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 17) = (u16)v88;
    if (v97 == 0) {
    } else {
        v93 = 0;
        do {
            *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = 20;
            v95 = *(s32 *)(self + 18) + v93 * 0x22d8 + 0x47ff;
            v96 = v93;
            do {
                if (*(s8 *)(v95 - 80) >= 0) {
                    if (v96 == 0) {
                        v90 = v90 + fn_006e86d0(*(s32 *)(self + 27), *(s32 *)v95, *(s32 *)(self + 47), 2, -1);
                    } else {
                        v91 = v91 + fn_006e86d0(*(s32 *)(self + 27), *(s32 *)v95, *(s32 *)(self + 47), 2, -1);
                    }
                }
                v95 = v95 + 446;
                v94 = *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) -= 1;
                v96 = v93;
            } while (v94 != 0);
            v93 = v93 + 1;
        } while (v93 < 2);
        if (*(s8 *)(self + 24) == 0) {
            v92 = v90 * 50 / 11;
            v89 = v91 * 25;
        } else {
            v92 = v91 * 50 / 11;
            v89 = v90 * 25;
        }
        v88 = v89 * 2 / 11;
    }
    ((T *)*(s32 *)(self + 18))->fn_006ce310(*(s8 *)(self + 24), (u32)&(*(s8 *)(whole_frame + 1)), (u32)&(*(s8 *)(whole_frame + 2)), (u32)&(*(s8 *)(whole_frame + 6)), (u32)(*(u8 (*)[33])(whole_frame + 7)), (u32)&(*(s8 *)(whole_frame + 4)), 0);
    *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 5) = v92;
    *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = v92 - v88;
    v77 = *(s32 *)(self + 18);
    v86 = *(s16 *)(v77 + 508);
    v85 = *(s16 *)(v77 + 528);
    v84 = *(s16 *)(v77 + 518) + v86 + v85;
    v14 = (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) / ((1.5 - (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 5) * 0.0001) * 6000.0) + 1.0;
    if (v84 != 0) {
        v83 = v85 * 100 / v84;
    } else {
        v83 = 0;
    }
    if (v84 != 0) {
        v87 = v86 * 100 / v84;
    } else {
        v87 = 0;
    }
    v78 = *(s8 *)(self + 24);
    if (v78 == 0 && v87 != 0) {
        *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = v83;
        v17 = (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13);
        *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = v87;
        v16 = (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13);
    } else if (v78 == 1 && v83 != 0) {
        *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = v87;
        v17 = (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13);
        *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = v83;
        v16 = (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13);
    } else {
        v13 = v14;
        goto L32_l;
    }
    v15 = v17 / v16;
    if (v15 > 1.0) {
        v13 = (v15 + v15) - 1.0;
    } else {
        v13 = v15 * 1.29 - 0.29;
    }
L32_l:;
    ;
    if (v13 < 0.05) {
        v13 = 0.05;
    } else if (v13 > 6.0) {
        v13 = 6.0;
    }
    v82 = *(s16 *)(v77 + 0x8ed0) * 4 / 99;
    if (v82 > 20) {
        v82 = 20;
    }
    *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = v82;
    v18 = *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13);
    *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = *(s8 *)(v78 + v77 + 429);
    v12 = (1.0 - (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) * 0.07) * ((v14 * (25.0 - (double)v18) + (double)v18 * v13) * 0.04);
    if (v12 <= 0.0) {
        v12 = 0.01;
    }
    if (*&(*(s8 *)(whole_frame + 4)) != 0) {
        if (v78 == 1) {
            v80 = *&(*(s8 *)(whole_frame + 1));
            if (v80 != 0) {
                v79 = v80 + 2;
                goto L48_l;
            }
        }
        if (v78 == 0) {
            v81 = *&(*(s8 *)(whole_frame + 2));
            if (v81 != 0) {
                *&(*(s8 *)(whole_frame + 2)) = v81 + 2;
                goto L49_l;
            }
            v79 = *&(*(s8 *)(whole_frame + 1)) + 1;
        } else {
            goto L49_l;
        }
    L48_l:;
        ;
        *&(*(s8 *)(whole_frame + 1)) = v79;
    }
L49_l:;
    ;
    if (*(s8 *)(v77 + 0x8ea5) != 0) {
        v38 = ((T *)v77)->fn_006cbbb0((s8)(v78 == 0));
        v37 = ((T *)*(s32 *)(self + 18))->fn_006cbbb0(*(s8 *)(self + 24)) - v38;
        if (v37 != 0) {
            *&(*(s8 *)(whole_frame + 1)) += v37 * 254;
        }
    }
    v74 = *(s32 *)(self + 18);
    *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = *(s16 *)(v74 + 0x8ed0) / 11;
    v3 = (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13);
    if (*&(*(s8 *)(whole_frame + 4)) == 0 && *(s8 *)(*(u8 (*)[33])(whole_frame + 7)) == 0 && *&(*(s8 *)(whole_frame + 1)) + *&(*(s8 *)(whole_frame + 2)) == 0) {
        v75 = *(s8 *)(self + 24);
        v76 = *(s8 *)((v75 == 0) + v74 + 429);
        v73 = *(s8 *)(v75 + v74 + 429);
        if (v76 > v73) {
            v12 = v12 * (v3 * 0.014925373134328358 + 1.25);
        } else if (v76 < v73) {
            v12 = v12 * 0.75;
        }
    }
    v71 = *(s32 *)(self + 47);
    *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = *&(*(s8 *)(whole_frame + 1)) - *&(*(s8 *)(whole_frame + 2));
    v10 = v12 * (1.0 - (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) * 0.1);
    if (*(s32 *)(v71 + 83) != *(s32 *)(*(s32 *)(self + 51) + 83)) {
        v10 = v10 * 0.9;
    } else {
        v70 = *(s32 *)(self + 55);
        v72 = *(s32 *)(v70 + 20);
        if (v72 != 0) {
            v10 = v10 + v10;
            if (v72 == *(s32 *)(v71 + 87)) {
                v69 = *(s32 *)(g_00adadfc + *(s32 *)v70 * 4);
                if (v69 != 0) {
                    v68 = *(s32 *)(v69 + 8);
                    if (v68 != 0) {
                        v61 = ((T *)v68)->fn_004a4850(v71);
                        *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 1) = 0;
                        if (v61 != 0) {
                            if (*(s32 *)(v61 + 85) > 1 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v61 + 97), *(s32 *)(v61 + 101)) < 30) {
                                v67 = -*(s32 *)(v61 + 85);
                                v66 = -(*(s32 *)(v61 + 45) * 2);
                                *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = v67;
                                if (v67 >= v66) {
                                    *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = v66;
                                }
                                v63 = (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13);
                            } else if (*(s32 *)(v61 + 65) > 1 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v61 + 77), *(s32 *)(v61 + 81)) < 10) {
                                v65 = *(s32 *)(v61 + 65);
                                v64 = *(s32 *)(v61 + 25) * 2;
                                *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = v65;
                                if (v65 <= v64) {
                                    *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = v64;
                                }
                                v63 = (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13);
                            } else {
                                goto L78_l;
                            }
                            *(float *)((*(u8 (*)[33])(whole_frame + 7)) + 1) = v63;
                        L78_l:;
                            ;
                            v62 = *(s8 *)(*(s8 *)(self + 24) + *(s32 *)(self + 18) + 429);
                            *(float *)((*(u8 (*)[33])(whole_frame + 7)) + 1) = fabs(*(float *)((*(u8 (*)[33])(whole_frame + 7)) + 1)) * *(float *)((*(u8 (*)[33])(whole_frame + 7)) + 1);
                            if (v62 == 0 && 0.0 > *(float *)((*(u8 (*)[33])(whole_frame + 7)) + 1)) {
                                *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 1) = 0;
                            }
                            if (*(u8 *)(v61 + 114) < 5 && *&(*(s8 *)(whole_frame + 1)) - 3 < *&(*(s8 *)(whole_frame + 2))) {
                                v52 = ((T *)*(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(self + 55) * 4) + 8))->fn_004a4850(*(s32 *)(self + 51));
                                if (v52 != 0) {
                                    v51 = *(u8 *)(v52 + 114);
                                    v60 = *(u8 *)(v61 + 114);
                                    *(s8 *)((*(u8 (*)[33])(whole_frame + 7)) + 5) = v60;
                                    if (v51 > v60) {
                                        v58 = *(s32 *)(self + 55);
                                        v59 = *(s16 *)(*(s32 *)(g_00adadfc + *(s32 *)v58 * 4) + 62);
                                        if (v59 > 0) {
                                            *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = v59;
                                            *(double *)((*(u8 (*)[33])(whole_frame + 7)) + 25) = 22.0 / (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13);
                                        } else {
                                            *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 25) = 0;
                                            *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 29) = 0x3ff00000;
                                        }
                                        v57 = *(s16 *)(*(s32 *)(v58 + 20) + 105);
                                        if (v57 >= 10) {
                                            v55 = *(s16 *)(*(s32 *)(self + 47) + 128);
                                            v56 = v57 * 500;
                                            if (v55 > v56) {
                                                v54 = v55 - 0x1388;
                                                *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = v55 - v56;
                                                v53 = *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13);
                                                *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = v54;
                                                *(double *)((*(u8 (*)[33])(whole_frame + 7)) + 25) = (((double)v53 + (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13)) * 0.0002 + 1.0) * *(double *)((*(u8 (*)[33])(whole_frame + 7)) + 25);
                                            }
                                        }
                                        v21 = *(double *)((*(u8 (*)[33])(whole_frame + 7)) + 25);
                                        v49 = *(s32 *)(self + 18);
                                        v50 = *(s8 *)(self + 24);
                                        *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = v51 - (u8)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 5);
                                        v20 = pow(v21, 1.5) * (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13);
                                        *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = *(s8 *)(v50 + v49 + 429) * *(s8 *)(v50 + v49 + 429);
                                        v19 = (v20 * (v20 * v20)) / ((double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) * 50.0 + 250.0) + 1.0;
                                        if (v19 < 1.0) {
                                            v10 = v10 * 1.0;
                                            goto L97_l;
                                        }
                                        if (v19 > 10.0) {
                                            v19 = 10.0;
                                        }
                                        v10 = v19 * v10;
                                    }
                                }
                            }
                        }
                    L97_l:;
                        ;
                        v11 = *(float *)((*(u8 (*)[33])(whole_frame + 7)) + 1) * 0.013333333333333334 + 1.0;
                        if (v11 < 0.25) {
                            v11 = 0.25;
                        } else if (v11 > 5.0) {
                            v11 = 5.0;
                        }
                        v10 = v10 * v11;
                    }
                }
            }
        }
    }
    v33 = *&(*(s8 *)(whole_frame + 1));
    v32 = *&(*(s8 *)(whole_frame + 2));
    v48 = v33 + v32;
    *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 1) = v48;
    if (v48 > 6) {
        v10 = v10 * 0.825;
    } else if (v48 > 4) {
        v10 = v10 * 0.875;
    }
    v29 = *(s8 *)(self + 24);
    v28 = *(s32 *)(self + 18);
    *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 5) = v29;
    *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) = v28;
    v27 = *(s8 *)(v29 + v28 + 429);
    if (v27 == 0 && v37 >= 0) {
        v39 = *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 17);
    } else {
        v39 = *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 17);
        if (((s16)v39 > 0x1d4c && (s16)v39 - *(s16 *)((*(u8 (*)[33])(whole_frame + 7)) + 9) > 2000 || (s16)v39 > 0x2134 && (s16)v39 - *(s16 *)((*(u8 (*)[33])(whole_frame + 7)) + 9) > 750 || (s16)v39 > 0x1f40 && v33 - 1 > v32) && (v32 - v33 < 2 && *(s16 *)(*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13) + 0x8ed4) == 495 || *&(*(s8 *)(whole_frame + 2)) <= *&(*(s8 *)(whole_frame + 1)))) {
            v10 = v10 * 0.3;
        }
    }
    if (v27 == 0) {
        *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 9) = v33 - v32;
        v9 = 1.0 - (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 9) * 0.1;
    } else {
        v47 = v33 - v32;
        *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 9) = v47;
        *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 17) = v27 + v47 * 2;
        v9 = 0.967 - (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 17) * 0.067;
    }
    v46 = *&(*(s8 *)(whole_frame + 2));
    v1 = v10 * v9;
    if (*&(*(s8 *)(whole_frame + 1)) <= v46 && (*&(*(s8 *)(whole_frame + 1)) != v46 || *&(*(s8 *)(whole_frame + 6)) == 0 && v29 != 1)) {
        v45 = *&(*(s8 *)(whole_frame + 1));
        v44 = *&(*(s8 *)(whole_frame + 2));
        if (v45 >= v44 && (v45 != v44 || v27 != 0)) {
            goto L140_l;
        }
        v7 = v3 * 0.03333333333333333;
        if (v7 < 1.0) {
            v7 = 1.0;
        }
    } else {
        if (1.0 > v3) {
            v43 = 1.0;
        } else {
            v43 = v3;
        }
        v7 = 1.0;
        if (30.0 / v43 <= 1.0) {
            if (1.0 > v3) {
                v8 = 1.0;
            } else {
                v8 = v3;
            }
            v7 = 30.0 / v8;
        }
    }
    v1 = v1 * v7;
L140_l:;
    ;
    v42 = v32 - v33;
    *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 17) = v42;
    if (v42 > 2 && v42 < 6) {
        v1 = v1 * (1.01 - (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 17) * 0.2);
    }
    if ((*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 1) < 5 && v37 > -1 && *&(*(s8 *)(whole_frame + 1)) == *&(*(s8 *)(whole_frame + 2)) && *&(*(s8 *)(whole_frame + 4)) == 0 && *(s16 *)(*(s32 *)(self + 47) + 128) > *(s16 *)(*(s32 *)(self + 51) + 128) || v37 > 0) && v1 <= 1.0) {
        v1 = 1.0;
    }
    if (*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 1) < 4 && v37 > -1 && v33 - 2 >= v32 && *(s16 *)(*(s32 *)(self + 47) + 128) > *(s16 *)(*(s32 *)(self + 51) + 128) && v1 <= 1.15) {
        v1 = 1.15;
    }
    v41 = *(s32 *)(self + 31);
    if (v41 != 0 && v37 > -1) {
        v40 = *(s8 *)(v41 + 14);
        *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 25) = v40;
        *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 17) = v40 - 10;
        *(double *)((*(u8 (*)[33])(whole_frame + 7)) + 17) = ((double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 17) * 0.06666666666666667 + 1.0) * v1;
        *(double *)((*(u8 (*)[33])(whole_frame + 7)) + 25) = pow((double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 25), 2.0);
        v5 = *(double *)((*(u8 (*)[33])(whole_frame + 7)) + 17);
        if (v5 < *(double *)((*(u8 (*)[33])(whole_frame + 7)) + 25) * 0.005) {
            v5 = *(double *)((*(u8 (*)[33])(whole_frame + 7)) + 25) * 0.0025 + v5 * 0.5;
        }
        v6 = v1 - 1.0;
        if (v5 < v6) {
            v5 = v6;
        }
        v1 = v5;
    }
    if (((s16)v39 > 0x1d4c || v37 < 0) && v27 != 0 && abs(*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 9)) < 2 && (*&(*(s8 *)(whole_frame + 1)) >= *&(*(s8 *)(whole_frame + 2)) || v3 < 75.0 || *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 1) > 3)) {
        v4 = v3 * 0.02857142857142857 + 0.2;
        if (v1 >= v4) {
            v1 = v4;
        }
    }
    v35 = *(s8 *)(*(u8 (*)[33])(whole_frame + 7));
    v34 = *&(*(s8 *)(whole_frame + 4));
    if (v35 != 0 && v34 == 0 && *&(*(s8 *)(whole_frame + 6)) == 0 && (*&(*(s8 *)(whole_frame + 1)) == *&(*(s8 *)(whole_frame + 2)) || v33 + 1 == v32) && v27 == 0) {
        if (v3 < 45.0) {
            v36 = v3;
        } else {
            v36 = 45.0;
        }
        if (v1 <= v36 * 0.02857142857142857 + 0.2) {
            if (v3 < 45.0) {
                v2 = v3;
            } else {
                v2 = 45.0;
            }
            v1 = v2 * 0.02857142857142857 + 0.2;
        }
    }
    if (*&(*(s8 *)(whole_frame + 2)) > 1 && *&(*(s8 *)(whole_frame + 1)) > 1) {
        if (v34 == 0) {
            if (v35 != 0) {
                if ((v3 + 90.0) / (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 1) < 18.0) {
                    goto L195_l;
                }
            } else {
                goto L194_l;
            }
        }
        if (v35 != 0 && v34 == 0) {
            goto L196_l;
        }
    L194_l:;
        ;
        if (v3 / (double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 1) >= 18.0) {
            goto L196_l;
        }
    L195_l:;
        ;
        v1 = v1 * 0.3;
    }
L196_l:;
    ;
    v31 = v1 * 10.0;
    v23 = *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 13);
    if (v3 > 85.0 - v31 && *(s16 *)(v23 + 0x8ed4) == 990 && (v33 + 1 == v32 || *(s8 *)(*(u8 (*)[33])(whole_frame + 7)) != 0 && *&(*(s8 *)(whole_frame + 4)) == 0 && *&(*(s8 *)(whole_frame + 6)) == 0 && *&(*(s8 *)(whole_frame + 1)) == *&(*(s8 *)(whole_frame + 2)))) {
        *(s32 *)(v23 + *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 5) * 4 + 0x476a) = 0x41200000;
        return 1;
    }
    if (*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 1) < 5) {
        if (v3 > 82.0 - v31 && *(s16 *)(v23 + 0x8ed4) == 990 && *&(*(s8 *)(whole_frame + 1)) == *&(*(s8 *)(whole_frame + 2)) && *&(*(s8 *)(whole_frame + 6)) == 0) {
            if (v1 <= 1.0) {
                v30 = *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 5);
                if (*(s8 *)(v30 + v23 + 427) == 1) {
                } else {
                    goto L216_l;
                }
            } else {
                v30 = *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 5);
            }
            *(s32 *)(v23 + v30 * 4 + 0x476a) = 0x41200000;
            return 1;
        }
    }
L216_l:;
    ;
    v22 = *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 5);
    if (v1 < 1.4 && v27 != 0) {
        v26 = *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 9);
        if (v26 > 1) {
            v1 = 0.2;
        }
    } else {
        v26 = *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 9);
    }
    if (v26 <= 3 || v1 <= 1.0) {
        if (v3 > 30.0 && *&(*(s8 *)(whole_frame + 1)) >= *&(*(s8 *)(whole_frame + 2))) {
            *(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 25) = (v26 + 1) * (v26 + 1);
            if ((double)*(s32 *)((*(u8 (*)[33])(whole_frame + 7)) + 25) > 10.0 / v1) {
                v24 = *(s32 *)(self + 51);
                v25 = *(s32 *)(self + 47);
                if (v25 != *(s32 *)(v24 + 179) && v25 != *(s32 *)(v24 + 183) && v25 != *(s32 *)(v24 + 187)) {
                    goto L229_l;
                }
            }
        }
        if (*(s8 *)(v23 + 0x8ea5) != 0 && fabs(v1 - *(float *)(v23 + v22 * 4 + 0x476a)) < 0.5) {
            return *(s8 *)(v22 + v23 + 427);
        }
        *(float *)(v23 + v22 * 4 + 0x476a) = v1;
        if (v1 <= 0.3) {
            return 4;
        }
        if (v1 < 0.7) {
            return 3;
        }
        if (v1 <= 1.5) {
            return 2;
        }
        return 1;
    }
L229_l:;
    ;
    *(s32 *)(v23 + v22 * 4 + 0x476a) = -0x40800000;
    return 5;
}

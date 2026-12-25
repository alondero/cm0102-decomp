#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_4 {
    u8 field : 4;
};
extern "C" s32 g_009cf300;
extern "C" s32 g_009cf434;
extern "C" s32 g_00ae2368;
extern "C" s32 g_00ae23c0;
extern "C" s32 g_00ae2d0c;
extern "C" s32 g_00b74448;
s32 fn_0053ca90(s32);
s32 fn_0053d980(s32, s32, s32);
s8 fn_005408c0(s32, s32);
s8 fn_00544410(s32, s32);
s32 fn_00544520(s32, s32);
s32 fn_00544590(s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_00600e90(s32);
s32 fn_006e6340(s32, s32, s32, s32, s32, s32);
s16 fn_006e86d0(s32, s32, s32, s32, s32);
s32 fn_0090cfc0(s32);
extern "C" double pow(double, double);
struct T {
    s32 fn_007f7490(s32, s32);
    s8 fn_0083bd00(s32);
    u32 fn_00840d80(s32, s32, s32, s32, s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_00840d80(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    double v1;
    double v2;
    s32 v3;
    double v4;
    double v5;
    s32 v6;
    double v7;
    double v8;
    double v9;
    double v10;
    s32 v11;
    s16 v12;
    double v13;
    double v14;
    s16 v15;
    double v16;
    double v17;
    s32 v18;
    s16 v19;
    double v20;
    double v21;
    s16 v22;
    double v23;
    s32 v24;
    s16 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s16 v29;
    s32 v30;
    double v31;
    double v32;
    s16 v33;
    s32 v34;
    double v35;
    s16 v36;
    double v37;
    s16 v38;
    double v39;
    u32 v40;
    double v41;
    s32 v42;
    s32 v43;
    double v44;
    double v45;
    double v46;
    s16 v47;
    double v48;
    double v49;
    s32 v50;
    s8 v51;
    s8 v52;
    s8 v53;
    s32 v54;
    s8 v55;
    s8 v56;
    s8 v57;
    s8 v58;
    s8 v59;
    s8 v60;
    s8 v61;
    s8 v62;
    double v63;
    double v64;
    double v65;
    double v66;
    s32 v67;
    u32 v68;
    s8 v69;
    s8 v70;
    s32 v71;
    u32 v72;
    u32 v73;
    double v74;
    double v75;
    s32 v76;
    u8 v77;
    s32 v78;
    double v79;
    double v80;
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
    s8 v92;
    s8 v93;
    s8 v94;
    s8 v95;
    s32 v96;
    s32 v97;
    s8 v98;
    s32 v99;
    s32 v100;
    s8 v101;
    s8 v102;
    s8 v103;
    s32 v104;
    s32 v105;
    s8 v106;
    s32 v107;
    double v108;
    s8 v109;
    s8 v110;
    s8 v111;
    s32 v112;
    v6 = *(s32 *)(a3 + 7);
    v84 = *(s32 *)(a1 + 207);
    v83 = *(s32 *)(a1 + 207);
    v82 = *(s32 *)(a1 + 207);
    v99 = *(s32 *)(a1 + 207);
    if (v6 <= 1) {
        v6 = 1;
    }
    v88 = 4;
    v71 = 0;
    if (v99 != 0 && *(s32 *)(v99 + 105) == 0) {
        v112 = fn_0090cfc0(g_00ae2368);
        *(s32 *)(v99 + 105) = g_00ae23c0 + v112 * 68;
    }
    v111 = *(s8 *)(a3 + 36) & 30;
    if (v111 != 4 && v111 != 6) {
        if (v111 == 8) {
            v89 = 0x5982;
            v90 = 0x5982;
            v110 = fn_005408c0(a2, *(s32 *)(a1 + 207));
            switch (v110) {
            case 0:
                v89 = 0x59c2;
                break;
            case 1:
                v89 = 0x59d2;
                break;
            case 2:
                v89 = 0x5992;
                break;
            case 3:
                v89 = 0x59b2;
                break;
            case 4:
                v89 = 0x59a2;
                break;
            default:
                goto L28_l;
            }
        } else {
            v89 = 0x5902;
        }
    } else {
        v90 = 0x5882;
        v89 = 0x5882;
        if (*(s32 *)(a3 + 15) == *(s32 *)a2) {
            v90 = 0x5882;
            v89 = 0x5882;
            if (*(s32 *)(a2 + 57) == a1) {
                v90 = 0x5882;
                v89 = 0x5882;
                if (fn_00600a50(a1, 1, 1, 0, 0) != 0) {
                    v90 = 0x815882;
                    v89 = 0x815882;
                }
            }
        }
        v109 = fn_005408c0(a2, *(s32 *)(a1 + 207));
        switch (v109) {
        case 0:
            v89 = v90 | 64;
            break;
        case 1:
            v89 = v90 | 80;
            break;
        case 2:
            v89 = v90 | 16;
            break;
        case 3:
            v89 = v90 | 48;
            break;
        case 4:
            v89 = v90 | 32;
            break;
        default:
            goto L28_l;
        }
    }
    v90 = v89;
L28_l:;
    ;
    if (((Bits0_1 *)(a3 + 36))->field != 0) {
        v88 = (u8)(fn_00544590(a2, 0) != 0 ? 16 : 6);
    }
    if (fn_00600a50(a1, 1, 1, 0, 0) != 0) {
        if (((T *)g_00b74448)->fn_007f7490(a2, fn_0053ca90(a1)) != 0) {
            v81 = fn_006e6340(a2, *(s16 *)(a3 + 1), v90, a1, -1, fn_00600e90(a1));
            *(s32 *)a4 = v81;
            v79 = (double)(v81 + 0x3a98);
            v80 = (double)v81 * 1.5;
            if (v79 <= v80) {
                v79 = v80;
            }
        } else {
            v108 = (double)a5;
            v78 = fn_006e6340(a2, *(s16 *)(a3 + 1), v90, a1, (s32)(v108 * (v108 * 2.5e-05) / (double)(s8)v88), fn_00600e90(a1));
            goto L80_l;
        }
    } else {
        if ((v90 & 256) != 0) {
            v101 = 0;
            v101 = 0;
            if (v99 != 0) {
                v107 = *(s32 *)(v99 + 105);
                if (v107 != 0) {
                    v101 = fn_00544410(v107, 6);
                    v106 = fn_005408c0(a2, v99);
                    switch (v106) {
                    case 4:
                        v101 = v101 - 10;
                        break;
                    case 3:
                        v101 = v101 - 5;
                        break;
                    default:
                        ;
                    }
                }
            }
            v100 = 7;
            v86 = a1 + 435;
            do {
                v105 = *(s32 *)v86;
                if (v105 != 0) {
                    v104 = *(s32 *)(v105 + 105);
                    if (v104 != 0) {
                        v102 = fn_00544410(v104, 6);
                        v103 = fn_005408c0(a2, *(s32 *)v86);
                        switch (v103) {
                        case 4:
                            if (*(s16 *)(a1 + 128) >= 3500) {
                                v102 = v102 - 10;
                            } else {
                                goto L54_l;
                            }
                            break;
                        case 3:
                            if (*(s16 *)(a1 + 128) >= 3500) {
                                v102 = v102 - 5;
                            } else {
                                goto L54_l;
                            }
                            break;
                        }
                        if (v102 > v101) {
                            v83 = *(s32 *)v86;
                            v101 = v102;
                        }
                    }
                }
            L54_l:;
                ;
                v86 = v86 + 4;
                v100 = v100 - 1;
            } while (v100 != 0);
        } else if ((s8)(v90 & 128) != 0) {
            v92 = 0;
            if (v99 != 0) {
                v94 = fn_00544410(*(s32 *)(v99 + 105), 5);
                v92 = v94 + 5;
                v98 = fn_005408c0(a2, v99);
                switch (v98) {
                case 4:
                    v94 = v94 - 5;
                    break;
                case 3:
                    break;
                default:
                    goto L63_l;
                }
                v92 = v94;
            }
        L63_l:;
            ;
            v91 = 7;
            v85 = a1 + 435;
            do {
                v97 = *(s32 *)v85;
                if (v97 != 0) {
                    v96 = *(s32 *)(v97 + 105);
                    if (v96 != 0) {
                        v93 = fn_00544410(v96, 5);
                        v95 = fn_005408c0(a2, *(s32 *)v85);
                        switch (v95) {
                        case 4:
                            v93 = v93 - 10;
                            break;
                        case 3:
                            v93 = v93 - 5;
                            break;
                        }
                        if (v93 > v92) {
                            v84 = *(s32 *)v85;
                            v92 = v93;
                        }
                    }
                }
                v85 = v85 + 4;
                v91 = v91 - 1;
                v83 = v84;
            } while (v91 != 0);
        } else {
            goto L74_l;
        }
        v82 = v83;
    L74_l:;
        ;
        v87 = -1;
        if (a5 > -1) {
            v87 = (s32)((double)a5 * ((double)a5 * 2.5e-05) / (double)(s8)v88);
        }
        *(s32 *)a4 = fn_006e6340(a2, *(s16 *)(a3 + 1), v89, a1, v87, v82);
        if (a1 != *(s32 *)(a2 + 57) && fn_00544520(a2, 0) != 0) {
            v79 = (double)*(s32 *)a4 * 1.05;
        } else {
            goto L81_l;
        }
    }
    v78 = (s32)v79;
L80_l:;
    ;
    *(s32 *)a4 = v78;
L81_l:;
    ;
    v76 = *(s32 *)a4;
    if (v76 >= 0 && v76 >= a5 - 0x2710) {
        if (((Bits0_1 *)(a3 + 36))->field == 0) {
            v77 = ((Bits0_4 *)(*(s32 *)a2 * 79 + g_00ae2d0c + 11))->field;
            if (v77 != 0) {
                v75 = (double)(v76 + 0x1388);
                v74 = (pow((double)v77, 2.0) * 0.01 + 1.0) * (double)v76;
                if (v75 < v74) {
                    v74 = v75;
                }
                *(s32 *)a4 = (s32)v74;
            }
            v73 = ((T *)self)->fn_0083bd00(*(s16 *)(a3 + 1)) - 1;
            switch ((s32)v73) {
            case 13:
            case 19:
                v39 = 13000000.0;
                v7 = 1.0;
                v54 = 28;
                break;
            case 10:
            case 11:
            case 12:
            case 20:
                v39 = 11000000.0;
                v7 = 0.8;
                v54 = 28;
                break;
            case 7:
            case 8:
            case 9:
            case 17:
                v39 = 10000000.0;
                v7 = 0.75;
                v54 = 28;
                break;
            case 4:
            case 5:
            case 6:
            case 18:
                v39 = 9000000.0;
                v7 = 0.65;
                v54 = 28;
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 16:
                v39 = 8000000.0;
                v7 = 0.6;
                v54 = 28;
                break;
            default:
                v39 = 6000000.0;
                v54 = 32;
                v7 = 0.575;
                break;
            }
            v53 = v54;
            v55 = v54;
            v56 = v54;
            v57 = v54;
            v58 = v54;
            v59 = v54;
            v60 = v54;
            v61 = v54;
            v52 = v54;
            v51 = v54;
            v42 = *(s32 *)a4;
            if (v42 >= 0x88b8) {
                v43 = *(s32 *)(a3 + 11);
                if (v43 >= v42 / 8 && *(s16 *)(a3 + 1) >= 128) {
                    v71 = 1;
                    v40 = (s32)((((double)v42 * 5e-05 - 1.0) * (double)v42 + (double)v43 * 0.25) * 0.32);
                    goto L101_l;
                }
            }
            v40 = (s32)(((double)*(s32 *)(a3 + 11) * 0.25 + (double)v42 * 0.75) * 0.32);
        L101_l:;
            ;
            if (v40 < 1) {
                v40 = 1;
            }
            v62 = *(s8 *)(a2 + 24);
            v72 = (u8)((u8)*(s8 *)(a3 + 36) >> 1 & 15) - 1;
            switch ((s32)v72) {
            case 3:
                v40 = (s32)((double)v40 * 0.5);
                v52 = v61;
                goto L158_l;
            case 4:
                v40 = (s32)((double)v40 * 0.3333333333333333);
                v52 = v54 - 9;
                goto L158_l;
            case 0:
            case 1:
                v52 = v60;
                if (v62 < 27) {
                    v52 = v59;
                    if (v42 > 0x4e20) {
                        v15 = fn_006e86d0(*(s32 *)(a1 + 207), a2, a1, 1, v42 / 4);
                        v14 = (double)*(s32 *)a4;
                        v9 = (double)v15 * 220.0 / v14;
                        v13 = v7 + 0.6;
                        if (v9 >= v13) {
                            v9 = v13;
                        }
                        switch (v62) {
                        case 26:
                            v9 = v9 * 0.3 + 0.7;
                            break;
                        case 25:
                            v9 = (v9 + 1.0) * 0.5;
                            break;
                        case 24:
                            v9 = v9 * 0.7 + 0.3;
                            break;
                        }
                        if ((double)a5 * 1.05 < v14 || v71 != 0) {
                            if (v9 > 1.0) {
                                v12 = *(s16 *)(a1 + 128);
                                if (v12 < 1000) {
                                    v11 = 1000;
                                } else {
                                    v11 = v12;
                                }
                                v10 = (double)*(s16 *)(*(s32 *)a1 * 9 + *(s32 *)(self + 220) + 5) / (double)v11;
                                if (v10 < 1.0) {
                                    v10 = 1.0;
                                } else if (v10 > 1.2) {
                                    v10 = 1.2;
                                }
                                v9 = v9 * v10;
                            } else {
                                break;
                            }
                        }
                        if (v9 > 1.0) {
                            v7 = v9 * v7;
                            v44 = (v9 + 1.0) * 0.5;
                            v40 = (s32)((double)v40 * v44);
                            *(s32 *)a4 = (s32)(v14 * v44);
                            v52 = v58;
                            goto L158_l;
                        }
                    } else {
                        goto L158_l;
                    }
                } else {
                    goto L158_l;
                }
                break;
            case 2:
                if (*(s16 *)(a3 + 1) < 128) {
                    v41 = (double)v40 * 0.6666666666666666;
                } else {
                    v41 = (double)v40 * 0.9090909090909091;
                }
                v40 = (s32)v41;
                v52 = v57;
                if (v62 < 27) {
                    v52 = v56;
                    if (v42 > 0x4e20) {
                        v22 = fn_006e86d0(*(s32 *)(a1 + 207), a2, a1, 1, v42 / 4);
                        v21 = (double)*(s32 *)a4;
                        v16 = (double)v22 * 220.0 / v21;
                        v20 = v7 + 0.6;
                        if (v16 >= v20) {
                            v16 = v20;
                        }
                        switch (v62) {
                        case 26:
                            v16 = v16 * 0.3 + 0.7;
                            break;
                        case 25:
                            v16 = (v16 + 1.0) * 0.5;
                            break;
                        case 24:
                            v16 = v16 * 0.7 + 0.3;
                            break;
                        }
                        if ((double)a5 * 1.05 < v21 || v71 != 0) {
                            if (v16 > 1.0) {
                                v19 = *(s16 *)(a1 + 128);
                                if (v19 < 1000) {
                                    v18 = 1000;
                                } else {
                                    v18 = v19;
                                }
                                v17 = (double)*(s16 *)(*(s32 *)a1 * 9 + *(s32 *)(self + 220) + 5) / (double)v18;
                                if (v17 < 1.0) {
                                    v17 = 1.0;
                                } else if (v17 > 1.2) {
                                    v17 = 1.2;
                                }
                                v16 = v16 * v17;
                            } else {
                                break;
                            }
                        }
                        if (v16 > 1.0) {
                            v7 = v16 * v7;
                            v45 = (v16 + 1.0) * 0.5;
                            v40 = (s32)((double)v40 * v45);
                            *(s32 *)a4 = (s32)(v21 * v45);
                            goto L159_l;
                        }
                    } else {
                        goto L158_l;
                    }
                } else {
                    goto L158_l;
                }
                break;
            case 5:
                v40 = (s32)((double)v40 * 0.2);
                v52 = v55;
                goto L158_l;
            default:
                goto L158_l;
            }
            v52 = v53;
        L158_l:;
            ;
            v51 = v52;
        L159_l:;
            ;
            if (v62 > v51) {
                v50 = v62 - v51;
                v47 = *(s16 *)(*(s32 *)(a2 + 97) + 13);
                v46 = 0.0;
                v49 = (double)v50;
                v48 = 1.0 / (v49 * 0.3 + 0.8);
                if (v47 > 0x1770) {
                    v46 = (double)v47 * 0.00025 - 1.5;
                }
                if (fn_0053d980(a2, *(s32 *)(a1 + 83), 1) != 0) {
                    v48 = v48 / (v49 * 0.15 + 0.9);
                } else if (v62 > v51 + 2) {
                    v70 = *(s8 *)(a3 + 36) & 30;
                    if ((v70 == 8 || v70 == 6) && *(s16 *)(*(s32 *)(a2 + 97) + 11) < *(s16 *)(a1 + 128)) {
                        v48 = (1.0 - (double)(v50 - 2) * 0.06666666666666667) * v48;
                    }
                }
                if ((s8)(*(s8 *)(a3 + 36) & 30) == 10) {
                    *(s32 *)a4 = (s32)(((1.0 - v46) * v48 + v46) * (double)*(s32 *)a4);
                }
                v40 = (s32)(((1.0 - v46) * v48 + v46) * (double)v40);
            }
            v34 = *(s32 *)(a2 + 97);
            v69 = *(s8 *)(a3 + 36) & 30;
            v4 = (double)(u32)((s32)((1.0 - pow((double)*(s8 *)(v34 + 45), 2.0) * 0.00016666666666666666) * (double)v40) * (s32)((1.0 - pow((double)*(s8 *)(v34 + 45), 2.0) * 0.00016666666666666666) * (double)v40)) * v39 * 1e-08;
            if (v69 == 12) {
                v38 = *(s16 *)(a1 + 128);
                if (v38 > 0x1388) {
                    if (v4 > (double)(v38 - 0x1388) * 20.0 + 50000.0) {
                        v35 = (double)(v38 - 0x186a0) + 50000.0;
                    } else {
                        goto L186_l;
                    }
                } else if (v4 > (double)(v38 * 10)) {
                    v35 = (double)v38 * 10.0;
                } else {
                    goto L186_l;
                }
            } else if (v69 == 10) {
                v36 = *(s16 *)(a1 + 128);
                if (v36 > 0x1388) {
                    v37 = (double)(v36 - 0x1388) * 0.2 + 500.0;
                    v35 = v37 * v37;
                    if (v4 > v35) {
                    } else {
                        goto L186_l;
                    }
                } else {
                    v35 = (double)v36 * (double)v36 * 0.010000000000000002;
                    if (v4 > v35) {
                    } else {
                        goto L186_l;
                    }
                }
            } else {
                goto L186_l;
            }
            v4 = v35;
        L186_l:;
            ;
            v33 = *(s16 *)(v34 + 13);
            if (v33 <= 0x1388) {
                v64 = v7 * 10000000.0;
                if (v4 > v64) {
                    v4 = v64;
                }
            } else if (v33 <= 0x1f40) {
                v63 = (double)v33 * v7 * 1666.67 + 1650000.0;
                if (v4 > v63) {
                    v4 = v63;
                }
            } else {
                if (v33 < 0x2328) {
                    v32 = ((double)v33 * 7500.0 - 45000000.0) * v7;
                    if (v4 > v32) {
                        v4 = v32;
                    }
                    v8 = v7 * 1.5;
                } else {
                    v4 = 100000000.0;
                    v8 = v7 * 2.5;
                }
                v7 = v8;
            }
            v68 = v62 - 16;
            switch ((s32)v68) {
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
                v31 = v7 * 500000.0;
                if (v4 > v31) {
                    break;
                }
                goto L225_l;
            case 19:
                v31 = v7 * 750000.0;
                if (v4 > v31) {
                    break;
                }
                goto L225_l;
            case 18:
                v31 = v7 * 1000000.0;
                if (v4 > v31) {
                    break;
                }
                goto L225_l;
            case 17:
                v31 = v7 * 2500000.0;
                if (v4 > v31) {
                    break;
                }
                goto L225_l;
            case 16:
                v31 = v7 * 5000000.0;
                if (v4 > v31) {
                    break;
                }
                goto L225_l;
            case 14:
                v31 = v7 * 10000000.0;
                if (v4 > v31) {
                    break;
                }
                goto L225_l;
            case 13:
                v31 = v7 * 12000000.0;
                if (v4 > v31) {
                } else {
                    goto L225_l;
                }
                break;
            case 12:
                v31 = v7 * 15000000.0;
                if (v4 > v31) {
                    break;
                }
                goto L225_l;
            case 0:
                v31 = v7 * 4500000.0;
                if (v4 > v31) {
                    break;
                }
                goto L225_l;
            case 1:
                v31 = v7 * 6000000.0;
                if (v4 > v31) {
                    break;
                }
                goto L225_l;
            case 2:
            case 15:
                v31 = v7 * 8000000.0;
                if (v4 > v31) {
                    break;
                }
                goto L225_l;
            case 3:
                v31 = v7 * 12000000.0;
                if (v4 <= v31) {
                    goto L225_l;
                }
                break;
            default:
                goto L225_l;
            }
            v4 = v31;
        L225_l:;
            ;
            if (v4 > 1500000.0) {
                v66 = (double)fn_006e86d0(*(s32 *)(a1 + 207), a2, a1, 2, *(s32 *)a4 / 4);
                if (v66 < 145.0) {
                    v65 = v66 * 0.025 - 2.625;
                    if (v65 < 0.0) {
                        v65 = 0.0;
                    }
                    v4 = v65 * (v4 - 1500000.0) + 1500000.0;
                }
            }
            v30 = *(s32 *)(a1 + 87);
            if (v30 != 0) {
                v29 = *(s16 *)(v30 + 105);
                if (v29 < 16) {
                    v28 = *(s16 *)(a1 + 128) / 500;
                    v27 = v29;
                    if (v28 > v27) {
                        v27 = v28;
                    }
                    v26 = v27 * 0xa3930;
                    v24 = v26;
                    if (v26 <= 0xf4240) {
                        v26 = 0xf4240;
                        v24 = 0xf4240;
                    }
                    v25 = *(s16 *)(*(s32 *)(a2 + 97) + 13);
                    if (v25 > 0x1f40) {
                        v24 = v26 + v25 * 0x2710 - 0x4c4b400;
                    }
                    v23 = (double)v24;
                    if (v4 > v23) {
                        if (1.0 < v7) {
                            v7 = 1.0;
                        }
                        v4 = (double)(s32)(v23 * v7);
                    }
                }
            }
            v67 = *(s32 *)*(s32 *)(a1 + 83);
            if (v67 == g_009cf434) {
                if (v4 < 6000000.0) {
                    { double k = v4 * 1.6666666666666668e-07; v4 = v4 * (k * 0.6 + 0.3); }
                } else {
                    v4 = v4 * 0.9;
                }
            } else if (v67 == g_009cf300) {
                v4 = (double)(s32)(v4 * 0.8);
            }
            if (a6 != 0) {
                v5 = (double)v6;
                if (v4 > v5) {
                    v4 = v5;
                }
                v4 = (double)(s32)v4;
            }
            return (s32)v4;
        }
    } else if (((Bits0_1 *)(a3 + 36))->field == 0) {
        goto L260_l;
    }
    if (fn_00544590(a2, 0) != 0) {
        v3 = *(s32 *)a4;
        v1 = (double)(v3 + 0x1388);
        v2 = (double)v3 * 1.2;
        if (v1 <= v2) {
            v1 = v2;
        }
        *(s32 *)a4 = (s32)v1;
    }
L260_l:;
    ;
    return 0;
}

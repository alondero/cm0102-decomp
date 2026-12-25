#include "match.h"

extern "C" s32 g_009cf224;
extern "C" s32 g_009cf2c0;
extern "C" s32 g_009cf2dc;
extern "C" s32 g_009cf2fc;
extern "C" s32 g_009cf3e4;
extern "C" s32 g_009cf408;
extern "C" s32 g_009cf45c;
extern "C" s32 g_009cf4a8;
extern "C" s32 g_009cf4f8;
extern "C" s32 g_009cf510;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23b4[];
s32 fn_0090cfc0(s32);
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_004a4b20(s32, s32, s32);
};
struct V98_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual s32 call(); };
struct V9c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual s32 call(); };

#pragma optimize("p", on)
void fn_005d6280(s32 a1)
{
    u8 local_1c[24];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    double v10;
    s32 v11;
    s16 v12;
    u8 v13;
    double v14;
    s32 v15;
    s16 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s16 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s16 v30;
    u8 v31;
    double v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s16 v37;
    u8 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s8 v42;
    double v43;
    s16 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s16 v50;
    double v51;
    s16 v52;
    u8 v53;
    s32 v54;
    s16 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    v27 = g_00adadfc;
    v46 = *(s32 *)(a1 + 28);
    if (v46 != -1) {
        v45 = *(s32 *)(v27 + v46 * 4);
    } else {
        v45 = 0;
    }
    v26 = *(s32 *)(a1 + 32);
    if (v26 != -1) {
        v25 = *(s32 *)(v27 + v26 * 4);
    } else {
        v25 = 0;
    }
    v61 = *(s32 *)(a1 + 4);
    v57 = *(s32 *)(a1 + 8);
    if (v61 != 0) {
        v60 = *(s32 *)(v61 + 93);
        if (v60 != 0) {
            v59 = *(s32 *)v60;
            if (v59 != g_009cf510 && v59 != g_009cf2dc && v59 != g_009cf3e4 && v59 != g_009cf224) {
                if (v59 != g_009cf2c0 && v59 != g_009cf2fc && v59 != g_009cf408 && v59 != g_009cf4a8 && v59 != g_009cf4f8) {
                    v58 = g_009cf45c;
                    *(s32 *)(local_1c + 12) = 0;
                    if (v59 == v58) {
                        *(s32 *)(local_1c + 16) = 0x3fe00000;
                        goto L23_l;
                    }
                    goto L22_l;
                }
                *(s32 *)(local_1c + 12) = 0;
                *(s32 *)(local_1c + 16) = 0x3fd00000;
                goto L23_l;
            }
            *(s32 *)(local_1c + 12) = -0x66666666;
            *(s32 *)(local_1c + 16) = 0x3fb99999;
            goto L23_l;
        }
    }
    *(s32 *)(local_1c + 12) = 0;
L22_l:;
    ;
    *(s32 *)(local_1c + 16) = 0x3ff00000;
L23_l:;
    ;
    *(s32 *)(local_1c + 4) = ((T *)v57)->fn_004a4b20(1, (u32)local_1c, 1000);
    if (*(s32 *)(local_1c + 4) != 0) {
        for (v1 = 0; v1 < *(s32 *)local_1c; v1 = v1 + 1) {
            v4 = *(s32 *)(local_1c + 4) + v1 * 118;
            v3 = *(s32 *)g_00ae23b4 + *(s32 *)v4 * 581;
            if (*(s8 *)(v4 + 115) == 1 && ((V98_0 *)a1)->call() == 0) {
                v55 = *(u8 *)(v4 + 114) - *(u8 *)(v4 + 115) + 1;
                if (v55 < 0) {
                    v55 = 0;
                }
                v56 = *(s16 *)(*(s32 *)(a1 + 4) + 105);
                if (*(s8 *)(v3 + 109) != 0) {
                    v51 = (double)(v56 * 200 + v55 * 200);
                } else {
                    v51 = (double)(v56 * 100 + v55 * 100);
                }
            } else {
                if (((V98_0 *)a1)->call() == 0) {
                    v53 = *(u8 *)(v4 + 115);
                    if (v53 < 3) {
                        v52 = *(u8 *)(v4 + 114) - v53 + 1;
                        if (v52 < 0) {
                            v52 = 0;
                        }
                        v54 = *(s16 *)(*(s32 *)(a1 + 4) + 105);
                        if (*(s8 *)(v3 + 109) != 0) {
                            v51 = (double)(v54 * 125 + v52 * 125);
                            goto L38_l;
                        }
                        v51 = (double)(v54 * 65 + v52 * 65);
                        goto L38_l;
                    }
                }
                if (((V98_0 *)a1)->call() != 0 && *(u8 *)(v4 + 115) <= *(s8 *)(a1 + 190)) {
                    if (v45 != 0) {
                        v50 = *(s16 *)(*(s32 *)(v45 + 4) + 105) - *(s16 *)(*(s32 *)(a1 + 4) + 105);
                        if (v50 < 1) {
                            v50 = 1;
                        }
                        v49 = (s32)((double)*(s16 *)(v3 + 128) * (double)v50 * *(double *)(local_1c + 12) * 0.1);
                        if (v49 < 100) {
                            v49 = 100;
                        }
                        if (*(s8 *)(v3 + 109) != 0) {
                            *(s32 *)(v3 + 115) += fn_0090cfc0(v49) + v49;
                        } else {
                            *(s32 *)(v3 + 115) += v49;
                        }
                        v44 = *(s16 *)(*(s32 *)(v45 + 4) + 105);
                        if (v44 < 5) {
                            v47 = (s32)((double)(v44 * 250) * *(double *)(local_1c + 12));
                            if (*(s32 *)(v3 + 115) >= v47) {
                                goto L109_l;
                            }
                        } else {
                            v43 = (double)(v44 * 750 - 3000) * *(double *)(local_1c + 12);
                            if (*(s32 *)(v3 + 115) < (s32)v43 + 1000) {
                                v47 = (s32)(v43 + 1000.0);
                            } else {
                                goto L109_l;
                            }
                        }
                        v48 = v3 + 123;
                        *(s32 *)(v3 + 115) = v47;
                        if (v47 > *(s32 *)v48) {
                            *(s32 *)(v3 + 123) = v47;
                            goto L109_l;
                        }
                        goto L109_l;
                    }
                    goto L109_l;
                }
                v42 = *(s8 *)(a1 + 191);
                if (v42 != 0) {
                    v38 = *(u8 *)(v4 + 115);
                    if (v38 <= v42) {
                        v37 = *(u8 *)(v4 + 114) - v38;
                        if (v37 > 0) {
                            v36 = v37;
                            v39 = *(s16 *)(*(s32 *)(a1 + 4) + 105);
                            if (*(s8 *)(v3 + 109) != 0) {
                                *(s32 *)(local_1c + 8) = v39 * v36 * 75;
                                v41 = fn_0090cfc0((s32)((double)*(s32 *)(local_1c + 8) * *(double *)(local_1c + 12)));
                                *(s32 *)(local_1c + 8) = *(s16 *)(*(s32 *)(a1 + 4) + 105) * v36 * 75;
                                v40 = *(s32 *)(local_1c + 8);
                                *(s32 *)(local_1c + 8) = v41;
                                *(s32 *)(v3 + 115) += *(s32 *)(local_1c + 8) + (s32)((double)v40 * *(double *)(local_1c + 12));
                            } else {
                                *(s32 *)(local_1c + 8) = v39 * v36 * 25;
                                v35 = fn_0090cfc0((s32)((double)*(s32 *)(local_1c + 8) * *(double *)(local_1c + 12)));
                                *(s32 *)(local_1c + 8) = *(s16 *)(*(s32 *)(a1 + 4) + 105) * v36 * 10;
                                v34 = *(s32 *)(local_1c + 8);
                                *(s32 *)(local_1c + 8) = v35;
                                *(s32 *)(v3 + 115) += *(s32 *)(local_1c + 8) + (s32)((double)v34 * *(double *)(local_1c + 12));
                            }
                        } else {
                            v33 = *(s16 *)(*(s32 *)(a1 + 4) + 105) * 25;
                            if (*(s8 *)(v3 + 109) != 0) {
                                *(s32 *)(local_1c + 8) = v33 * 2;
                                v32 = (double)*(s32 *)(local_1c + 8);
                            } else {
                                *(s32 *)(local_1c + 8) = v33;
                                v32 = (double)*(s32 *)(local_1c + 8);
                            }
                            *(s32 *)(v3 + 115) += fn_0090cfc0((s32)(v32 * *(double *)(local_1c + 12)));
                        }
                        v31 = *(u8 *)(v4 + 5);
                        if (v31 != 0) {
                            *(s32 *)(local_1c + 8) = *(s32 *)(v4 + 6) / v31 + *(s32 *)(v3 + 115) * 4;
                            *(s32 *)(v3 + 115) = (s32)((double)*(s32 *)(local_1c + 8) * *(double *)(local_1c + 12) * 0.2);
                            goto L109_l;
                        }
                        goto L109_l;
                    }
                }
                if (((V9c_1 *)a1)->call() != 0 && *(u8 *)(v4 + 115) > *(s16 *)(a1 + 62) - *(s8 *)(a1 + 193)) {
                    if (v25 != 0) {
                        v30 = *(s16 *)(*(s32 *)(v25 + 4) + 105) - *(s16 *)(*(s32 *)(a1 + 4) + 105);
                        if (v30 > -1) {
                            v30 = -1;
                        }
                        *(s32 *)(local_1c + 8) = *(s16 *)(v3 + 128);
                        v23 = *(s32 *)(local_1c + 8);
                        *(s32 *)(local_1c + 8) = v30;
                        v22 = (s32)((double)v23 * (double)*(s32 *)(local_1c + 8) * *(double *)(local_1c + 12) * 0.2);
                        if (v22 > -100) {
                            v22 = -100;
                        }
                        if (*(s32 *)(v25 + 32) == -1) {
                            v22 = v22 * 2 - fn_0090cfc0(750) - 250;
                        }
                        v21 = *(s32 *)(v3 + 115) += fn_0090cfc0(v22) + v22;
                        v24 = *(s16 *)(*(s32 *)(v25 + 4) + 105);
                        if (v24 > 7) {
                            *(s32 *)(local_1c + 8) = v24 * 3000;
                            v28 = (s32)((double)*(s32 *)(local_1c + 8) * *(double *)(local_1c + 12));
                            if (v21 > v28) {
                                v29 = v3 + 119;
                                *(s32 *)(v3 + 115) = v28;
                                if (v28 < *(s32 *)v29) {
                                    *(s32 *)(v3 + 119) = v28;
                                    goto L109_l;
                                }
                                goto L109_l;
                            }
                            goto L109_l;
                        }
                        *(s32 *)(local_1c + 8) = v24 * 2000;
                        v19 = (s32)((double)*(s32 *)(local_1c + 8) * *(double *)(local_1c + 12));
                        if (v21 > v19) {
                            v20 = v3 + 119;
                            *(s32 *)(v3 + 115) = v19;
                            if (v19 < *(s32 *)v20) {
                                *(s32 *)(v3 + 119) = v19;
                                goto L109_l;
                            }
                            goto L109_l;
                        }
                        goto L109_l;
                    }
                    goto L109_l;
                }
                v16 = *(u8 *)(v4 + 114) - *(u8 *)(v4 + 115) + 1;
                if (v16 <= 0) {
                    v18 = *(s16 *)(*(s32 *)(a1 + 4) + 105);
                    if (*(s16 *)(v3 + 128) <= (s16)(v18 * 500)) {
                        *(s32 *)(local_1c + 8) = v18 * v16 * 5;
                        v14 = (double)*(s32 *)(local_1c + 8);
                        goto L90_l;
                    }
                }
                v17 = *(s16 *)(*(s32 *)(a1 + 4) + 105);
                v15 = v16;
                if (*(s8 *)(v3 + 109) != 0) {
                    *(s32 *)(local_1c + 8) = v17 * v15 * 10;
                    v14 = (double)*(s32 *)(local_1c + 8);
                } else {
                    *(s32 *)(local_1c + 8) = v17 * v15 * 5;
                    v14 = (double)*(s32 *)(local_1c + 8);
                }
            L90_l:;
                ;
                *(s32 *)(v3 + 115) += fn_0090cfc0((s32)(v14 * *(double *)(local_1c + 12)));
                v13 = *(u8 *)(v4 + 5);
                if (v13 != 0) {
                    *(s32 *)(local_1c + 8) = *(s32 *)(v4 + 6) / v13 + *(s32 *)(v3 + 115) * 4;
                    *(s32 *)(v3 + 115) = (s32)((double)*(s32 *)(local_1c + 8) * 0.2);
                }
                v12 = *(s16 *)(*(s32 *)(a1 + 4) + 105);
                if (v12 < 5) {
                    *(s32 *)(local_1c + 8) = v12 * 250;
                    v9 = (s32)((double)*(s32 *)(local_1c + 8) * *(double *)(local_1c + 12));
                    if (*(s32 *)(v3 + 115) < v9) {
                    } else {
                        goto L100_l;
                    }
                } else {
                    *(s32 *)(local_1c + 8) = v12 * 750 - 3000;
                    v10 = (double)*(s32 *)(local_1c + 8) * *(double *)(local_1c + 12);
                    if (*(s32 *)(v3 + 115) < (s32)v10 + 1000) {
                        v9 = (s32)(v10 + 1000.0);
                    } else {
                        goto L100_l;
                    }
                }
                v11 = v3 + 123;
                *(s32 *)(v3 + 115) = v9;
                if (v9 > *(s32 *)v11) {
                    *(s32 *)(v3 + 123) = v9;
                }
            L100_l:;
                ;
                v7 = *(s16 *)(*(s32 *)(a1 + 4) + 105);
                if (v7 > 12) {
                    v6 = v7 * 0x1388;
                } else if (v7 > 7) {
                    v6 = v7 * 3000;
                } else {
                    v6 = v7 * 2000;
                }
                if (*(s32 *)(v3 + 115) > v6) {
                    v8 = v3 + 119;
                    *(s32 *)(v3 + 115) = v6;
                    if (v6 < *(s32 *)v8) {
                        *(s32 *)(v3 + 119) = v6;
                        goto L109_l;
                    }
                    goto L109_l;
                }
                goto L109_l;
            }
        L38_l:;
            ;
            *(s32 *)(v3 + 115) += (s32)(v51 * *(double *)(local_1c + 12));
        L109_l:;
            ;
            if (*(s32 *)(v3 + 115) < 500) {
                *(s32 *)(v3 + 115) = 500;
            }
            v5 = *(s32 *)(v3 + 115);
            v2 = *(s32 *)(v3 + 119);
            if (v5 >= v2) {
                v2 = *(s32 *)(v3 + 123);
                if (v5 <= v2) {
                    goto L114_l;
                }
            }
            *(s32 *)(v3 + 115) = v2;
        L114_l:;
            ;
        }
        fn_009452ca(*(s32 *)(local_1c + 4));
    }
}

#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15e44[];
extern "C" u8 g_00a16058[];
extern "C" u8 g_00a160d8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f64[];
extern "C" s32 abs(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" double fabs(double);
extern "C" double pow(double, double);
struct T {
    s16 fn_006c38c0(s32);
    s32 fn_006ce110(s32);
    s8 fn_006f9f90(s32, s32, s32, float, float, s32);
    s16 fn_00700bd0(s32, s32);
};

#pragma optimize("p", on)
s16 T::fn_00700bd0(s32 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s16 v1;
    s16 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s16 v7;
    s16 v8;
    s16 v9;
    s8 v10;
    s8 v11;
    s32 v12;
    u32 v13;
    s32 v14;
    double v15;
    double v16;
    s32 v17;
    s32 v18;
    double v19;
    s32 v20;
    s8 v21;
    s8 v22;
    s8 v23;
    s16 v24;
    s32 v25;
    s8 v26;
    s8 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s8 v33;
    s8 v34;
    s32 v35;
    s8 v36;
    s16 v37;
    double v38;
    double v39;
    double v40;
    double v41;
    s8 v42;
    double v43;
    double v44;
    s8 v45;
    s16 v46;
    s16 v47;
    s16 v48;
    s16 v49;
    s32 v50;
    s8 v51;
    double v52;
    double v53;
    s16 v54;
    double v55;
    s16 v56;
    s8 v57;
    s16 v58;
    s8 v59;
    s8 v60;
    s8 v61;
    s32 v62;
    s8 v63;
    s8 v64;
    s8 v65;
    s8 v66;
    s32 v67;
    s8 v68;
    s16 v69;
    s16 v70;
    s16 v71;
    s32 v72;
    s16 v73;
    s8 v74;
    s8 v75;
    s32 v76;
    s8 v77;
    s16 v78;
    s16 v79;
    s16 v80;
    s16 v81;
    s32 v82;
    s16 v83;
    s8 v84;
    s8 v85;
    s32 v86;
    s8 v87;
    s32 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    s32 v92;
    s8 v93;
    s32 v94;
    s8 v95;
    s8 v96;
    s8 v97;
    s8 v98;
    s8 v99;
    s32 v100;
    s32 v101;
    s8 v102;
    v29 = ((T *)*(s32 *)(self + 414))->fn_006ce110((s8)(*(s8 *)(self + 39) == 0));
    v102 = *(s8 *)(v29 + 259);
    v59 = (-5 - *(s8 *)(self + 267)) * 2;
    v12 = 0;
    v11 = 0;
    v10 = 0;
    if (v102 != 11 && v102 != 0) {
        v101 = *(s32 *)(v29 + 414);
        if (v101 != 0 && ((T *)v101)->fn_006c38c0(v29) == 1) {
            v59 = (*(s8 *)(self + 267) + 5) * 2;
        }
    }
    if (*(float *)((u32)g_00a15e44 + ((s8)abs(*(s8 *)(self + 259) - *(s8 *)(v29 + 259)) * 36 + (s8)abs(*(s8 *)(self + 258) - *(s8 *)(v29 + 258)) * 4)) < 1.0) {
        v100 = *(s32 *)(v29 + 414);
        if (v100 != 0 && ((T *)v100)->fn_006c38c0(v29) == 1) {
            v59 = v59 - *(s8 *)(self + 267);
        }
    }
    v21 = *(s8 *)(self + 259);
    v22 = *(s8 *)(self + 258);
    if (*(s8 *)(self + 39) == 0) {
        v20 = (s8)abs(v21 - 11) * 9 + (s8)abs(v22 - 4);
    } else {
        v20 = (s8)abs(v22 - 4) + (s8)abs(v21) * 9;
    }
    v19 = *(float *)((u32)g_00a15e44 + v20 * 4);
    v99 = *(s8 *)a1;
    if (v99 == 51) {
        *(s16 *)a2 = 0x1f7f;
        return fn_0090cfc0(*(s16 *)(self + 384) * 5) + 150;
    }
    if (v99 != 53) {
        if (*(s16 *)(self + 408) == 59) {
            *(s8 *)a1 = 57;
        } else {
            if (*(s8 *)(self + 39) == 0) {
                if (v21 == 11 && v22 >= 3 && v22 <= 5) {
                    goto L29_l;
                }
                v98 = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
            } else {
                if (v21 == 0 && v22 >= 3 && v22 <= 5) {
                    goto L29_l;
                }
                v98 = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
            }
            if (v98 == 0) {
                goto L60_l;
            }
        L29_l:;
            ;
            if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) < 3) {
                v97 = *(s8 *)(self + 267);
                if (v97 <= fn_0090cfc0(3)) {
                    v96 = *(s8 *)(self + 39);
                    if (v96 == 0) {
                        if (*(s8 *)(self + 259) <= *(s8 *)(v29 + 259)) {
                        } else {
                            goto L39_l;
                        }
                    }
                    if (v96 == 1 && *(s8 *)(self + 259) < *(s8 *)(v29 + 259)) {
                    } else {
                        goto L60_l;
                    }
                }
            L39_l:;
                ;
                if (*(s8 *)(v29 + 43) > 1) {
                    v94 = self + 258;
                    if (*(s8 *)(self + 39) == 0) {
                        if (*(s8 *)v94 >= 2 && *(s8 *)v94 <= 6) {
                            v95 = *(s8 *)(self + 259);
                            if (v95 >= 10) {
                                if (v95 > 11) {
                                } else {
                                    goto L59_l;
                                }
                            }
                        }
                    } else if (*(s8 *)v94 >= 2 && *(s8 *)v94 <= 6) {
                        v93 = *(s8 *)(self + 259);
                        if (v93 >= 0 && v93 <= 1) {
                            goto L59_l;
                        }
                    }
                }
                v92 = *(s32 *)(v29 + 414);
                if (v92 != 0 && ((T *)v92)->fn_006c38c0(v29) == 1) {
                    v90 = *(s8 *)(v29 + 259);
                    v89 = *(s8 *)(v29 + 258);
                    if (*(s8 *)(v29 + 39) == 1) {
                        v91 = (s8)abs(v90 - 11) * 9 + (s8)abs(v89 - 4);
                    } else {
                        v91 = (s8)abs(v89 - 4) + (s8)abs(v90) * 9;
                    }
                    if (*(float *)((u32)g_00a15e44 + v91 * 4) < 2.0 || *(float *)((u32)g_00a15e44 + ((s8)abs(v90 - *(s8 *)(self + 259)) * 36 + (s8)abs(v89 - *(s8 *)(self + 258)) * 4)) < 1.0) {
                        v88 = fn_0090cfc0(*(s16 *)(self + 41));
                        if (v88 <= fn_0090cfc0(2000) || v19 >= 1.5) {
                            goto L60_l;
                        }
                    }
                }
            L59_l:;
                ;
                *(s8 *)a1 = 58;
                goto L138_l;
            }
        L60_l:;
            ;
            if (*(s8 *)a1 <= -1) {
                v64 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea9);
                if (v64 == 0) {
                    v86 = self + 259;
                    if (*(s8 *)(self + 39) == 0) {
                        if (*(s8 *)v86 == 11) {
                            v87 = *(s8 *)(self + 258);
                            if (v87 >= 3 && v87 <= 5) {
                                goto L74_l;
                            }
                        }
                        v84 = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
                    } else {
                        if (*(s8 *)v86 == 0) {
                            v85 = *(s8 *)(self + 258);
                            if (v85 >= 3 && v85 <= 5) {
                                goto L74_l;
                            }
                        }
                        v84 = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
                    }
                    if (v84 == 0) {
                        *(s8 *)a1 = 22;
                        *(s16 *)a2 = 0x1f81;
                        return -1000;
                    }
                L74_l:;
                    ;
                    v78 = fn_0090cfc0(*(s16 *)(self + 326));
                    *(s8 *)a1 = 22;
                    v81 = fn_0090cfc0(*(s16 *)(self + 334) + v59 * 20);
                    if (v81 > v78) {
                        *(s8 *)a1 = 26;
                        v78 = v81;
                    }
                    if (v19 >= 1.5) {
                        v80 = fn_0090cfc0(*(s16 *)(self + 338));
                        if (v80 > v78) {
                            *(s8 *)a1 = 28;
                            v78 = v80;
                        }
                    }
                    v83 = *(s16 *)(self + 340);
                    v82 = v83 - fn_0090cfc0(500);
                    v79 = fn_0090cfc0(v82 + fn_0090cfc0(150));
                    if (v79 > v78) {
                        *(s8 *)a1 = 29;
                        v78 = v79;
                    }
                    if ((s16)fn_0090cfc0(*(s16 *)(self + 328)) > v78) {
                        *(s8 *)a1 = 23;
                    }
                } else {
                    if (v64 == 1) {
                        v76 = self + 259;
                        if (*(s8 *)(self + 39) == 0) {
                            if (*(s8 *)v76 == 11) {
                                v77 = *(s8 *)(self + 258);
                                if (v77 >= 3 && v77 <= 5) {
                                    goto L97_l;
                                }
                            }
                            v74 = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
                        } else {
                            if (*(s8 *)v76 == 0) {
                                v75 = *(s8 *)(self + 258);
                                if (v75 >= 3 && v75 <= 5) {
                                    goto L97_l;
                                }
                            }
                            v74 = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
                        }
                        if (v74 == 0) {
                            goto L292_l;
                        }
                    L97_l:;
                        ;
                        v69 = fn_0090cfc0(*(s16 *)(self + 336) + v59 * 22);
                        *(s8 *)a1 = 27;
                        v73 = *(s16 *)(self + 340);
                        v72 = v73 - fn_0090cfc0(500);
                        v71 = fn_0090cfc0(v72 + fn_0090cfc0(150));
                        if (v71 > v69) {
                            *(s8 *)a1 = 29;
                            v69 = v71;
                        }
                        v70 = fn_0090cfc0(*(s16 *)(self + 326));
                        if (v70 > v69) {
                            *(s8 *)a1 = 22;
                            v69 = v70;
                        }
                        if ((s16)fn_0090cfc0(*(s16 *)(self + 332)) > v69) {
                            *(s8 *)a1 = 25;
                            goto L138_l;
                        }
                        goto L138_l;
                    }
                    if (v64 != 2 && v64 != 3) {
                        if (v64 == 4) {
                            v67 = self + 259;
                            if (*(s8 *)(self + 39) == 0) {
                                if (*(s8 *)v67 == 11) {
                                    v68 = *(s8 *)(self + 258);
                                    if (v68 >= 3 && v68 <= 5) {
                                        goto L118_l;
                                    }
                                }
                                v65 = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
                            } else {
                                if (*(s8 *)v67 == 0) {
                                    v66 = *(s8 *)(self + 258);
                                    if (v66 >= 3 && v66 <= 5) {
                                        goto L118_l;
                                    }
                                }
                                v65 = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
                            }
                            if (v65 == 0) {
                                goto L137_l;
                            }
                        L118_l:;
                            ;
                            *(s8 *)a1 = 3;
                            goto L138_l;
                        }
                        *(s8 *)a1 = 22;
                        if (v64 == 5) {
                            *(s16 *)a2 = 0x1f81;
                            return -1000;
                        }
                        *(s16 *)a2 = 0x1f81;
                        return -1000;
                    }
                    v62 = self + 259;
                    if (*(s8 *)(self + 39) == 0) {
                        if (*(s8 *)v62 == 11) {
                            v63 = *(s8 *)(self + 258);
                            if (v63 >= 3 && v63 <= 5) {
                                goto L134_l;
                            }
                        }
                        v60 = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
                    } else {
                        if (*(s8 *)v62 == 0) {
                            v61 = *(s8 *)(self + 258);
                            if (v61 >= 3 && v61 <= 5) {
                                goto L134_l;
                            }
                        }
                        v60 = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
                    }
                    if (v60 == 0) {
                        if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) == 3) {
                            goto L137_l;
                        }
                        goto L292_l;
                    }
                L134_l:;
                    ;
                    v58 = fn_0090cfc0(*(s16 *)(self + 336) + v59 * 22);
                    *(s8 *)a1 = 27;
                    if ((s16)fn_0090cfc0(*(s16 *)(self + 330)) > v58) {
                        *(s8 *)a1 = 24;
                        goto L138_l;
                    }
                    goto L138_l;
                L137_l:;
                    ;
                    *(s8 *)a1 = 5;
                    goto L138_l;
                L292_l:;
                    ;
                    *(s8 *)a1 = 22;
                    *(s16 *)a2 = 0x1f81;
                    return -1000;
                }
            }
        }
    }
L138_l:;
    ;
    v57 = *(s8 *)a1;
    if (v57 == -1) {
        fn_00944c9f((u32)g_00de1f64, (u32)g_00a160d8, -1);
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a16058, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2c44);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = fn_0090cfc0(50);
        *(s16 *)(self + 57) = 0;
    } else {
        v55 = *(float *)(self + 77);
        if (v57 == 58) {
            v5 = (s16)fn_0090cfc0((-(s16)(s32)v55 + 0x2710) * (-(s16)(s32)v55 + 0x2710) / 0xc350) / 5;
            v56 = *(s16 *)(self + 41) / 2 - fn_0090cfc0(v5);
            *(s16 *)(self + 57) = v56 + fn_0090cfc0(*(s16 *)(self + 412) / 5) + 210;
            v4 = *(s16 *)(self + *(s8 *)a1 * 2 + 282) + *(s16 *)(self + 412) / 5 - v5 + *(s16 *)(self + 41);
            v3 = fn_0090cfc0(10);
            v1 = v4 + (v3 - fn_0090cfc0(10));
        } else {
            v54 = fn_0090cfc0((-(s16)(s32)v55 + 0x2710) * (-(s16)(s32)v55 + 0x2710) / 0xc350);
            if (*(s8 *)a1 != 53) {
                *(s16 *)(self + 57) = *(s16 *)(self + 41) / 2 + *(s16 *)(self + 412) - v54;
            } else {
                *(s16 *)(self + 57) = 0;
            }
            v49 = *(s16 *)(self + *(s8 *)a1 * 2 + 282);
            v48 = v49 - fn_0090cfc0(v54);
            v46 = v48 + fn_0090cfc0(*(s16 *)(self + 412));
            v51 = *(s8 *)a1;
            if (v51 == 5 && *(s8 *)(*(s32 *)(self + 414) + 0x8ea9) == 4) {
                v53 = *(float *)(self + 121);
                *(s16 *)(self + 57) -= 300;
                if (v53 < 15.0) {
                    v46 = v46 + fn_0090cfc0((s32)(*(float *)(self + 121) * 667.0 - 10000.0));
                }
                if (*(float *)(self + 129) < 15.0) {
                    v46 = v46 + fn_0090cfc0((s32)(*(float *)(self + 129) * 667.0 - 10000.0));
                }
                if (*(float *)(self + 229) < 15.0) {
                    v46 = v46 + fn_0090cfc0((s32)(*(float *)(self + 229) * 667.0 - 10000.0));
                }
                v46 = v46 + *(s8 *)(self + 265) * 30 - 400;
                goto L170_l;
            }
            if (v51 == 5 && *(s8 *)(*(s32 *)(self + 414) + 0x8ea9) == 3) {
                v52 = *(float *)(self + 121);
                *(s16 *)(self + 57) -= 250;
                if (v52 < 15.0) {
                    v46 = v46 + fn_0090cfc0((s32)(*(float *)(self + 121) * 667.0 - 10000.0));
                }
                if (*(float *)(self + 129) < 15.0) {
                    v46 = v46 + fn_0090cfc0((s32)(*(float *)(self + 129) * 667.0 - 10000.0));
                }
                if (*(float *)(self + 229) < 15.0) {
                    v46 = v46 + fn_0090cfc0((s32)(*(float *)(self + 229) * 667.0 - 10000.0));
                }
                v46 = v46 + *(s8 *)(self + 265) * 20 - 300;
                goto L170_l;
            }
            v50 = self + 414;
            if (v51 == 57) {
                v47 = fn_0090cfc0((s32)((200.0 - *(float *)(self + 121) * 7.5) * (double)(-*(s8 *)(*(s32 *)v50 + 0x8ea9) + 3)));
            } else if (*(s8 *)(*(s32 *)v50 + 0x8ea9) == 3) {
                v47 = fn_0090cfc0(400);
            } else {
                goto L170_l;
            }
            v46 = v46 - v47;
            *(s16 *)(self + 57) -= v47;
        L170_l:;
            ;
            v2 = fn_0090cfc0(*(s16 *)(self + 41));
            v1 = v2 + fn_0090cfc0(v46);
        }
    }
    v42 = *(s8 *)(self + 258);
    if (v42 < 3 || v42 > 5) {
        v45 = *(s8 *)(self + 39);
        v40 = 0.0;
        if (v45 == 0) {
            v43 = (double)(-*(s8 *)(self + 259) + 12);
            v41 = (double)(-v42 + 4);
        } else if (v45 == 1) {
            v43 = (double)(*(s8 *)(self + 259) + 1);
            v41 = (double)(-v42 + 4);
        } else {
            goto L178_l;
        }
        v40 = v43 / fabs(v41);
    L178_l:;
        ;
        v39 = v40 * v40;
        if (v39 < 0.3) {
            v12 = 1;
        }
        v11 = v12;
        v38 = 740.0 - v39 * 2160.0;
        if (v38 < 25.0) {
            v38 = 25.0;
        }
        v37 = (s32)v38;
        if (*(s8 *)a1 == 58) {
            v37 = v37 / 3;
        }
        if (*(float *)(self + 229) < 1.0) {
            v44 = 1.0;
        } else {
            v44 = *(float *)(self + 229);
        }
        v1 = v1 - fn_0090cfc0((s32)((double)v37 * 5.0 / v44));
        *(s16 *)(self + 57) -= v37 / 2;
    }
    if (v19 > 2.2) {
        v35 = self + 258;
        if (*(s8 *)(self + 39) == 0) {
            if (*(s8 *)v35 >= 2 && *(s8 *)v35 <= 6) {
                v36 = *(s8 *)(self + 259);
                if (v36 >= 10) {
                    if (v36 > 11) {
                    } else {
                        goto L215_l;
                    }
                }
            }
        } else if (*(s8 *)v35 >= 2 && *(s8 *)v35 <= 6) {
            v34 = *(s8 *)(self + 259);
            if (v34 >= 0 && v34 <= 1) {
                goto L215_l;
            }
        }
        v31 = *(s32 *)(self + 414);
        v10 = 1;
        if (v31 != 0) {
            v33 = *(s8 *)a1;
            if (v33 != 23 && v33 != 26 && v33 != 27 && v33 != 29) {
                v10 = 1;
                if (v33 == 22) {
                    v32 = *(s8 *)(v31 + 1);
                    if (v32 != 2) {
                        v10 = 1;
                        if (v32 == 32) {
                            v9 = fn_0090cfc0(5);
                            v1 = v1 + (v9 - fn_0090cfc0(5));
                            v10 = 1;
                            goto L216_l;
                        }
                        goto L216_l;
                    }
                    v1 = v1 + fn_0090cfc0(4);
                    v10 = 1;
                    goto L216_l;
                }
                goto L216_l;
            }
            v30 = *(s8 *)(v31 + 0x4756);
            if (v30 != 2) {
                if (v30 != 3) {
                    v10 = 1;
                    if (v30 == 4) {
                        v8 = fn_0090cfc0(15);
                        v1 = v1 + (fn_0090cfc0(10) - v8);
                        v10 = 1;
                        goto L216_l;
                    }
                    goto L216_l;
                }
                v7 = fn_0090cfc0(10);
                v1 = v1 + (fn_0090cfc0(5) - v7);
                v10 = 1;
                goto L216_l;
            }
            v6 = fn_0090cfc0(5);
            v1 = v1 + (fn_0090cfc0(2) - v6);
            v10 = 1;
        }
    }
L215_l:;
    ;
L216_l:;
    ;
    v28 = *(s32 *)(v29 + 414);
    if (v28 == 0 || ((T *)v28)->fn_006c38c0(v29) != 1) {
        v1 = v1 + fn_0090cfc0(500);
        *(s16 *)(self + 57) += 250;
    }
    v27 = *(s8 *)a1;
    if ((v27 == 3 || v27 == 57) && v19 >= 1.0) {
        v26 = *(s8 *)(self + 259);
        if (v26 != 0 && v26 != 11 || abs(*(s8 *)(self + 258) - 4) != 1) {
            v25 = (s32)(pow(v19 + 2.0, 8.0) * 0.3333333333333333);
            if (v25 > 0x3a98) {
                v25 = 0x3a98;
            }
            if ((s16)v25 < 0) {
                v25 = 0x3a98;
            }
            v24 = v25;
            if (*(s8 *)a1 == 58) {
                v24 = (s16)v25 / 8;
            }
            v1 = v1 - fn_0090cfc0(v24);
            *(s16 *)(self + 57) -= v24 / 2;
            goto L250_l;
        }
    }
    if (v19 == 0.0) {
        v1 = v1 + 200;
        *(s16 *)(self + 57) += 200;
    } else if (v19 == 1.0) {
        v1 = v1 + 100;
        *(s16 *)(self + 57) += 100;
    } else if (v19 > 1.5) {
        v18 = (s32)pow(v19 * 0.6 + 1.5, 7.0);
        if (v18 > 0x7530) {
            v18 = 0x7530;
        }
        v23 = *(s8 *)a1;
        if (v23 == 58) {
            v17 = v18 / 20;
            v16 = ((double)*(s8 *)(self + 265) + *(float *)(self + 177)) * 0.025;
        } else if (v23 == 53) {
            v17 = v18 / 15;
            v16 = *(float *)(self + 161) * 0.05;
        } else {
            v17 = v18 / 2;
            v15 = 1.0 - ((double)*(s8 *)(self + 265) + *(float *)(self + 177)) * 0.025;
            if (v15 < 0.2) {
                goto L246_l;
            }
            goto L247_l;
        }
        v15 = 1.0 - v16;
        if (v15 < 0.2) {
        } else {
            goto L247_l;
        }
    L246_l:;
        ;
        v15 = 0.2;
    L247_l:;
        ;
        *(s16 *)(self + 57) -= v17 / 2;
        v14 = (s32)((double)v17 * v15);
        if (v14 > 0x7530) {
            v14 = 0x7530;
        }
        v1 = v1 - fn_0090cfc0(v14);
    }
L250_l:;
    ;
    v13 = *(s8 *)a1 - 3;
    switch ((s32)v13) {
    case 55:
        *(s16 *)a2 = 0x1f9d;
        return v1;
    case 19:
        if (v11 != 0) {
            *(s16 *)a2 = 0x1fb0;
            return v1;
        }
        *(s16 *)a2 = v10 != 0 ? 0x1fa2 : 0x1f86;
        return v1;
    case 23:
        if (v11 != 0) {
            *(s16 *)a2 = 0x1fb1;
            return v1;
        }
        *(s16 *)a2 = v10 != 0 ? 0x1fa3 : 0x1f89;
        return v1;
    case 24:
        if (v11 != 0) {
            *(s16 *)a2 = 0x1fb3;
            return v1;
        }
        *(s16 *)a2 = v10 != 0 ? 0x1fa5 : 0x1f8b;
        return v1;
    case 25:
        if (v11 != 0) {
            *(s16 *)a2 = 0x1fb5;
            return v1;
        }
        *(s16 *)a2 = v10 != 0 ? 0x1fa7 : 0x1f8d;
        return v1;
    case 26:
        if (v11 != 0) {
            *(s16 *)a2 = 0x1fb6;
            return v1;
        }
        *(s16 *)a2 = v10 != 0 ? 0x1fa8 : 0x1f8e;
        return v1;
    case 2:
        if (v11 != 0) {
            *(s16 *)a2 = 0x1fb7;
            return v1;
        }
        *(s16 *)a2 = v10 != 0 ? 0x1fa9 : 0x1f91;
        return v1;
    case 0:
        if (v11 != 0) {
            *(s16 *)a2 = 0x1fb8;
            return v1;
        }
        *(s16 *)a2 = v10 != 0 ? 0x1faa : 0x1f92;
        return v1;
    case 21:
        if (v11 != 0) {
            *(s16 *)a2 = 0x1fb9;
            return v1;
        }
        *(s16 *)a2 = v10 != 0 ? 0x1fab : 0x1f93;
        return v1;
    case 22:
        if (v11 != 0) {
            *(s16 *)a2 = 0x1fba;
            return v1;
        }
        *(s16 *)a2 = v10 != 0 ? 0x1fac : 0x1f96;
        return v1;
    case 20:
        if (v11 != 0) {
            *(s16 *)a2 = 0x1fbb;
            return v1;
        }
        *(s16 *)a2 = v10 != 0 ? 0x1fad : 0x1f99;
        return v1;
    case 54:
        if (v11 != 0) {
            *(s16 *)a2 = 0x1fbc;
            return v1;
        }
        *(s16 *)a2 = v10 != 0 ? 0x1fae : 0x1f9c;
        return v1;
    case 50:
        if (v11 != 0) {
            *(s16 *)a2 = 0x1fbd;
            return v1;
        }
        if (v10 != 0) {
            *(s16 *)a2 = 0x1faf;
            return v1;
        }
        *(s16 *)a2 = fn_0090cfc0(3) != 0 ? 0x1fbe : 0x21bd;
        return v1;
    default:
        *(s16 *)a2 = 0x1f81;
        return v1;
    }
}

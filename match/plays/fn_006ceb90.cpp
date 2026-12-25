#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15884[];
extern "C" u8 g_00a15e44[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00de1d08;
extern "C" s32 abs(s32);
s32 fn_0053b900(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    s32 fn_005fd210(s32);
    s32 fn_005fd480(s32);
    s32 fn_00601070(s32, s32);
    u32 fn_006ceb90(s8, s8, s32);
    double fn_006f09b0(s32, s32);
    s32 fn_00897990(s32, s32, s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_006ceb90(s8 a1, s8 a2, s32 a3)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    double v8;
    float v9;
    s16 v10;
    double v11;
    s32 v12;
    s32 v13;
    s16 v14;
    double v15;
    s32 v16;
    s32 v17;
    s16 v18;
    double v19;
    s32 v20;
    s8 v21;
    s8 v22;
    s8 v23;
    double v24;
    s32 v25;
    s32 v26;
    s8 v27;
    s32 v28;
    s8 v29;
    s32 v30;
    s32 v31;
    s8 v32;
    s8 v33;
    s32 v34;
    s32 v35;
    s8 v36;
    s8 v37;
    s32 v38;
    s8 v39;
    s32 v40;
    s32 v41;
    s8 v42;
    s8 v43;
    s32 v44;
    s32 v45;
    s8 v46;
    double v47;
    s32 v48;
    s32 v49;
    s8 v50;
    s32 v51;
    s8 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s8 v59;
    s8 v60;
    s8 v61;
    s32 v62;
    s32 v63;
    s8 v64;
    s8 v65;
    s32 v66;
    s32 v67;
    s8 v68;
    s8 v69;
    s8 v70;
    s8 v71;
    s32 v72;
    s32 v73;
    s8 v74;
    s8 v75;
    s32 v76;
    s32 v77;
    s8 v78;
    s8 v79;
    u32 v80;
    s8 v81;
    s8 v82;
    s8 v83;
    v4 = 0;
    v5 = a1 * 20;
    v1 = 0;
    v6 = -1;
    while (v4 < 20) {
        v3 = (v5 + v4) * 446 + self;
        v83 = *(s8 *)(v3 + 0x47af);
        v2 = v3 + 0x4796;
        if ((a2 != 5 || a3 == 0 || *(s8 *)(v5 + v4 + a3) == 0) && v83 >= 0) {
            if (a1 == 0) {
                if (v2 != *(s32 *)(self + 0xf59e)) {
                    v79 = a1;
                    goto L28_l;
                }
            } else {
                v79 = a1;
                if (a1 == 1) {
                    v79 = a1;
                    if (v2 != *(s32 *)(self + 0xf5a2)) {
                        goto L28_l;
                    }
                } else {
                    goto L28_l;
                }
            }
            if (a2 != 2 && a2 != 1 && a2 != 3 && a2 != 8) {
                if (a2 != 6) {
                    v79 = a1;
                    if (a2 != 7) {
                        goto L28_l;
                    }
                }
                v81 = *(s8 *)(self + 0x8ea8);
                v82 = *(s8 *)(self + 0x8ea7);
                if (a1 == 1) {
                    if (v82 >= 2 && v82 <= 6 && v81 >= 10) {
                        if (v81 > 11) {
                            goto L198_l;
                        }
                    } else {
                        goto L198_l;
                    }
                } else if (v82 < 2 || v82 > 6 || v81 < 0 || v81 > 1) {
                    goto L198_l;
                }
                v79 = a1;
            } else {
                goto L198_l;
            }
        L28_l:;
            ;
            if (*(s8 *)(v2 + 25) > 10) {
                *(s8 *)(v2 + 25) = -1;
            } else if (*(s32 *)(v2 + 109) == 0) {
                *(s8 *)(v2 + 25) = -1;
            } else {
                v80 = a2 - 1;
                switch ((s32)v80) {
                case 0:
                    v24 = ((T *)v2)->fn_006f09b0(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8));
                    v8 = *(float *)(v2 + 221) - (v24 + v24);
                    break;
                case 1:
                    v24 = ((T *)v2)->fn_006f09b0(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8));
                    v8 = *(float *)(v2 + 233) - (v24 + v24);
                    break;
                case 2:
                    if (v79 == 0) {
                        if (*(s8 *)(self + 0x8ea7) < 4) {
                            goto L42_l;
                        }
                    } else if (v79 == 1 && *(s8 *)(self + 0x8ea7) > 4) {
                        goto L42_l;
                    }
                    v68 = *(s8 *)(v2 + 39);
                    v66 = *(s32 *)(self + 0x4792);
                    if (v68 != 0) {
                        v65 = *(s8 *)(v66 + 65);
                    } else {
                        v65 = *(s8 *)(v66 + 64);
                    }
                    if (v68 != 0) {
                        v67 = *(s32 *)(v66 + 32);
                    } else {
                        v67 = *(s32 *)(v66 + 28);
                    }
                    if (*(s32 *)(v2 + 105) == ((T *)g_00de1d08)->fn_00897990(v67, 3, 0, v65 == 0)) {
                        v7 = -fn_0090cfc0(1000) + 0x2710;
                        goto L195_l;
                    }
                    v64 = *(s8 *)(v2 + 39);
                    v62 = *(s32 *)(self + 0x4792);
                    if (v64 != 0) {
                        v61 = *(s8 *)(v62 + 65);
                    } else {
                        v61 = *(s8 *)(v62 + 64);
                    }
                    if (v64 != 0) {
                        v63 = *(s32 *)(v62 + 32);
                    } else {
                        v63 = *(s32 *)(v62 + 28);
                    }
                    if (*(s32 *)(v2 + 105) == ((T *)g_00de1d08)->fn_00897990(v63, 3, 1, v61 == 0)) {
                        v7 = fn_0090cfc0(500) + 0x2328;
                        goto L195_l;
                    }
                    v7 = (s32)(*(float *)(v2 + 137) - *(float *)(v2 + 173) * 0.5);
                    v60 = *(s8 *)(v2 + 25);
                    if (v60 >= 0 && v60 <= 10) {
                        v59 = *(s16 *)(*(s32 *)(self + *(s8 *)(v2 + 39) * 4 + 0x8ebc) + v60 * 2);
                    } else {
                        v59 = 0;
                    }
                    if ((s8)(v59 & 64) != 0) {
                        if ((s16)v7 > 0) {
                            v7 = (s32)((double)(s16)v7 * 0.75);
                            goto L194_l;
                        }
                        v7 = (s32)((double)(s16)v7 * 1.25);
                        goto L194_l;
                    }
                    goto L195_l;
                L42_l:;
                    ;
                    v78 = *(s8 *)(v2 + 39);
                    v76 = *(s32 *)(self + 0x4792);
                    if (v78 != 0) {
                        v75 = *(s8 *)(v76 + 65);
                    } else {
                        v75 = *(s8 *)(v76 + 64);
                    }
                    if (v78 != 0) {
                        v77 = *(s32 *)(v76 + 32);
                    } else {
                        v77 = *(s32 *)(v76 + 28);
                    }
                    if (*(s32 *)(v2 + 105) == ((T *)g_00de1d08)->fn_00897990(v77, 2, 0, v75 == 0)) {
                        v7 = 0x2710;
                        goto L195_l;
                    }
                    v74 = *(s8 *)(v2 + 39);
                    v72 = *(s32 *)(self + 0x4792);
                    if (v74 != 0) {
                        v71 = *(s8 *)(v72 + 65);
                    } else {
                        v71 = *(s8 *)(v72 + 64);
                    }
                    if (v74 != 0) {
                        v73 = *(s32 *)(v72 + 32);
                    } else {
                        v73 = *(s32 *)(v72 + 28);
                    }
                    if (*(s32 *)(v2 + 105) == ((T *)g_00de1d08)->fn_00897990(v73, 2, 1, v71 == 0)) {
                        v7 = 0x2328;
                        goto L195_l;
                    }
                    v7 = (s32)(*(float *)(v2 + 137) - *(float *)(v2 + 173) * 0.5);
                    v70 = *(s8 *)(v2 + 25);
                    if (v70 >= 0 && v70 <= 10) {
                        v69 = *(s16 *)(*(s32 *)(self + *(s8 *)(v2 + 39) * 4 + 0x8ebc) + v70 * 2);
                    } else {
                        v69 = 0;
                    }
                    if ((s8)(v69 & 64) != 0) {
                        if ((s16)v7 > 0) {
                            v7 = (s32)((double)(s16)v7 * 0.75);
                            goto L194_l;
                        }
                        v7 = (s32)((double)(s16)v7 * 1.25);
                        goto L194_l;
                    }
                    goto L195_l;
                case 3:
                    v22 = *(s8 *)(v2 + 25);
                    if (v22 >= 0 && v22 <= 10) {
                        v7 = (s16)(*(s16 *)(*(s32 *)(self + *(s8 *)(v2 + 39) * 4 + 0x8ebc) + v22 * 2) - 1) != 0 ? 0 : 100;
                        goto L195_l;
                    }
                    v7 = -1 != 0 ? 0 : 100;
                    goto L195_l;
                case 4:
                    v54 = a1 * 208;
                    v56 = *(s32 *)(v54 + self + 0x904d);
                    v53 = v54 + self;
                    if (v56 != 0) {
                        v57 = *(s32 *)g_00ae2364;
                        v58 = *(s32 *)v56;
                        if (v58 >= v57 - 16 && v58 < v57 && *(s8 *)(v56 + 95) != 0 && ((T *)g_00b63c98)->fn_005fd210(v56) == 0) {
                            if (*(s8 *)(v53 + 0x904b) != 0) {
                                if (a1 == 0) {
                                    v55 = *(s32 *)(*(s32 *)(self + 0x4792) + 28);
                                } else {
                                    v55 = *(s32 *)(*(s32 *)(self + 0x4792) + 32);
                                }
                                if (fn_0053b900(v55) == 0 && ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(v53 + 0x904d)) == 0) {
                                    goto L109_l;
                                }
                            }
                            if (a3 == 0) {
                                v7 = (s32)(*(float *)(v2 + 201) - (double)(*(s8 *)(*(s32 *)(v2 + 109) + 15) * 20 - 20));
                                v21 = 0;
                                while (v21 < 50) {
                                    if (((T *)g_00b63c98)->fn_00601070(v21, *(s32 *)(v53 + 0x904d)) == *(s32 *)(v2 + 105)) {
                                        v7 = -(u16)v21 + 0x2710;
                                        goto L195_l;
                                    }
                                    v21 = v21 + 1;
                                }
                                goto L195_l;
                            }
                        }
                    }
                L109_l:;
                    ;
                    if (v2 != *(s32 *)(self + 0xf59e) && v2 != *(s32 *)(self + 0xf5a2)) {
                        v20 = (s32)*(float *)(v2 + 201);
                        v18 = v20;
                        v7 = v20;
                        if ((s16)v20 > 0) {
                            v51 = *(s32 *)(v2 + 105);
                            v52 = *(s8 *)(v51 + 24);
                            if (v52 < 20) {
                                v19 = (double)(s16)v20 * 0.35;
                            } else if (v52 < 24) {
                                v19 = (double)(s16)v20 * 0.75;
                            } else {
                                goto L117_l;
                            }
                            v18 = (s32)v19;
                        L117_l:;
                            ;
                            v50 = *(s8 *)(v51 + 90);
                            if (v50 != 0 && fn_0090cfc0(v50) == 0) {
                                v18 = (s32)((double)v18 * 0.35);
                            }
                            v8 = ((double)*(s16 *)(*(s32 *)(v2 + 109) + 11) * 2.5e-05 + 0.75) * (double)v18;
                        } else {
                            goto L195_l;
                        }
                    } else {
                        v7 = -0x2710;
                        goto L195_l;
                    }
                    break;
                case 5:
                case 6:
                    v23 = *(s8 *)(self + 0x8ea7);
                    if (v23 >= 2) {
                        if (v23 <= 6) {
                            v48 = abs(v23 - 4);
                            v49 = abs(*(s8 *)(self + 0x8ea8) - (s8)(a1 != 0 ? 0 : 11));
                            if ((s8)v48 >= 0 && (s8)v48 <= 8 && (s8)v49 >= 0 && (s8)v49 <= 11) {
                                v47 = *(float *)((u32)g_00a15e44 + ((s8)v49 * 36 + (s8)v48 * 4));
                            } else {
                                v47 = 1000.0;
                            }
                            if (v47 < 4.1) {
                                if (a1 == 0) {
                                    if (v23 < 4) {
                                        goto L137_l;
                                    }
                                } else if (a1 == 1 && v23 > 4) {
                                    goto L137_l;
                                }
                                v36 = *(s8 *)(v2 + 39);
                                v34 = *(s32 *)(self + 0x4792);
                                if (v36 != 0) {
                                    v33 = *(s8 *)(v34 + 65);
                                } else {
                                    v33 = *(s8 *)(v34 + 64);
                                }
                                if (v36 != 0) {
                                    v35 = *(s32 *)(v34 + 32);
                                } else {
                                    v35 = *(s32 *)(v34 + 28);
                                }
                                if (*(s32 *)(v2 + 105) == ((T *)g_00de1d08)->fn_00897990(v35, 1, 0, v33 == 0)) {
                                    v7 = 0x2710;
                                    goto L195_l;
                                }
                                v32 = *(s8 *)(v2 + 39);
                                v30 = *(s32 *)(self + 0x4792);
                                if (v32 != 0) {
                                    v29 = *(s8 *)(v30 + 65);
                                } else {
                                    v29 = *(s8 *)(v30 + 64);
                                }
                                if (v32 != 0) {
                                    v31 = *(s32 *)(v30 + 32);
                                } else {
                                    v31 = *(s32 *)(v30 + 28);
                                }
                                v28 = *(s32 *)(v2 + 105);
                                if (v28 == ((T *)g_00de1d08)->fn_00897990(v31, 1, 1, v29 == 0)) {
                                    v7 = 0x2328;
                                    goto L195_l;
                                }
                                v13 = *(s32 *)(v2 + 109);
                                v12 = (u16)*(s8 *)(v13 + 41) * 5 + (u16)*(s8 *)(v2 + 265) * 2;
                                v10 = v12;
                                v7 = v12;
                                if ((s16)v12 > 0) {
                                    v27 = *(s8 *)(v28 + 24);
                                    if (v27 < 20) {
                                        v11 = (double)(s16)v12 * 0.85;
                                    } else if (v27 < 24) {
                                        v11 = (double)(s16)v12 * 0.95;
                                    } else {
                                        goto L180_l;
                                    }
                                    v10 = (s32)v11;
                                L180_l:;
                                    ;
                                    v8 = ((double)*(s16 *)(v13 + 11) * 2.5e-05 + 0.75) * (double)v10;
                                    break;
                                }
                                goto L195_l;
                            L137_l:;
                                ;
                                v46 = *(s8 *)(v2 + 39);
                                v44 = *(s32 *)(self + 0x4792);
                                if (v46 != 0) {
                                    v43 = *(s8 *)(v44 + 65);
                                } else {
                                    v43 = *(s8 *)(v44 + 64);
                                }
                                if (v46 != 0) {
                                    v45 = *(s32 *)(v44 + 32);
                                } else {
                                    v45 = *(s32 *)(v44 + 28);
                                }
                                if (*(s32 *)(v2 + 105) == ((T *)g_00de1d08)->fn_00897990(v45, 0, 0, v43 == 0)) {
                                    v7 = 0x2710;
                                    goto L195_l;
                                }
                                v42 = *(s8 *)(v2 + 39);
                                v40 = *(s32 *)(self + 0x4792);
                                if (v42 != 0) {
                                    v39 = *(s8 *)(v40 + 65);
                                } else {
                                    v39 = *(s8 *)(v40 + 64);
                                }
                                if (v42 != 0) {
                                    v41 = *(s32 *)(v40 + 32);
                                } else {
                                    v41 = *(s32 *)(v40 + 28);
                                }
                                v38 = *(s32 *)(v2 + 105);
                                if (v38 == ((T *)g_00de1d08)->fn_00897990(v41, 0, 1, v39 == 0)) {
                                    v7 = 0x2328;
                                    goto L195_l;
                                }
                                v17 = *(s32 *)(v2 + 109);
                                v16 = (u16)*(s8 *)(v17 + 41) * 5 + (u16)*(s8 *)(v2 + 265) * 2;
                                v14 = v16;
                                v7 = v16;
                                if ((s16)v16 > 0) {
                                    v37 = *(s8 *)(v38 + 24);
                                    if (v37 < 20) {
                                        v15 = (double)(s16)v16 * 0.85;
                                    } else if (v37 < 24) {
                                        v15 = (double)(s16)v16 * 0.95;
                                    } else {
                                        goto L159_l;
                                    }
                                    v14 = (s32)v15;
                                L159_l:;
                                    ;
                                    v8 = ((double)*(s16 *)(v17 + 11) * 2.5e-05 + 0.75) * (double)v14;
                                    break;
                                }
                                goto L195_l;
                            }
                        }
                        if (v23 >= 2 && v23 <= 6) {
                            goto L191_l;
                        }
                    }
                    v25 = abs(v23 - 4);
                    v26 = abs(*(s8 *)(self + 0x8ea8) - (s8)(a1 != 0 ? 0 : 11));
                    if ((s8)v25 >= 0 && (s8)v25 <= 8 && (s8)v26 >= 0 && (s8)v26 <= 11) {
                        v24 = *(float *)((u32)g_00a15e44 + ((s8)v26 * 36 + (s8)v25 * 4));
                    } else {
                        v24 = 1000.0;
                    }
                    if (v24 < 6.1) {
                        v8 = (double)*(float *)(v2 + 161) + *(float *)(v2 + 161) - *(float *)(v2 + 173) * 0.5;
                        break;
                    }
                L191_l:;
                    ;
                    v9 = ((T *)v2)->fn_006f09b0(v23, *(s8 *)(self + 0x8ea8));
                    v24 = ((T *)v2)->fn_006f09b0(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8)) * v9;
                    v8 = *(float *)(v2 + 161) - v24;
                    break;
                case 7:
                    v8 = 100.0 - ((T *)v2)->fn_006f09b0(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8));
                    break;
                default:
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a15884, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x3e74);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
                }
                v7 = (s32)v8;
            L194_l:;
                ;
            L195_l:;
                ;
                if (v1 == 0 || (s16)v7 > (s16)v6) {
                    v6 = v7;
                    v1 = v2;
                }
            }
        }
    L198_l:;
        ;
        v4 = v4 + 1;
    }
    if (v1 == 0) {
        if (a3 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a15884, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x3e89);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        } else {
            return 0;
        }
    }
    return v1;
}

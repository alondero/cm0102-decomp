#include "match.h"
// number 0x00800000

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15da4[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00de1d08;
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_006e2f20(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s16 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945501(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" double fabs(double);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" double pow(double, double);
struct T {
    s16 fn_005b2ae0(s32, s32);
    s64 fn_005b5270(s32);
    s8 fn_005b57c0(s32);
    s32 fn_005fbd00(s32);
    void fn_005fbe20(s32, s32, s32);
    s32 fn_005fd210(s32);
    s8 fn_005fea50(s32, s32);
    s32 fn_006ddab0();
    s8 fn_006df460();
    u32 fn_006e0230(s32, s8, s32, s8);
    s32 fn_00896570(s32, s32);
    s32 fn_00896660(s32, s32);
    void fn_008967d0(s32, s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_006e0230(s32 a1, s8 a2, s32 a3, s8 a4)
{
    u8 whole_frame[520];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    double v9;
    double v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s16 v16;
    double v17;
    double v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    double v23;
    double v24;
    double v25;
    float v26;
    float v27;
    float v28;
    float v29;
    double v30;
    double v31;
    s32 v32;
    s8 v33;
    s32 v34;
    s8 v35;
    s8 v36;
    s64 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s8 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    u32 v56;
    s32 v57;
    s8 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    v6 = -1;
    v9 = 0.0;
    v33 = ((T *)self)->fn_006df460();
    v12 = *(s32 *)(self + 47);
    v11 = *(s16 *)(v12 + 128) * 8;
    if (v11 <= 2000) {
        v11 = 2000;
    }
    if (*(s8 *)*(s32 *)(self + 18) != 0) {
        v5 = fn_0090cfc0(*(s32 *)(g_00de1d08 + 1533) + *(s32 *)(g_00de1d08 + 1525));
    } else if (a4 == 2) {
        if (*(s8 *)(self + 25) == 0) {
            v63 = *(s32 *)(v12 + 207);
            if (v63 != 0) {
                v64 = *(s32 *)g_00ae2364;
                v65 = *(s32 *)v63;
                if (v65 >= v64 - 16 && v65 < v64 && *(s8 *)(v63 + 95) != 0 && ((T *)g_00b63c98)->fn_005fd210(v63) != 0 && ((T *)g_00b63c98)->fn_005fea50(2, *(s32 *)(*(s32 *)(self + 47) + 207)) != 0) {
                    ((T *)g_00b63c98)->fn_005fbe20(0, *(s32 *)(self + 47), *(s32 *)(*(s32 *)(self + 47) + 207));
                    v1 = ((T *)g_00b63c98)->fn_005fbd00(*(s32 *)(*(s32 *)(self + 47) + 207));
                    goto L174_l;
                }
            }
        }
        v56 = 0;
        v49 = 0;
        do {
            switch ((s32)v56) {
            case 0:
                v59 = 1;
                break;
            case 1:
                v59 = 2;
                break;
            case 2:
                v59 = 4;
                break;
            case 3:
                v59 = 8;
                break;
            case 4:
                v59 = 16;
                break;
            case 5:
                v59 = 32;
                break;
            case 6:
                v59 = 64;
                break;
            }
            v50 = 0;
            v60 = v56;
            while (v50 < 5) {
                v55 = (u32)(*(u8 (*)[120])(whole_frame + 0)) + v56 * 20 + v50 * 4;
                *(s32 *)v55 = 0;
                if (v60 == 0) {
                    if (v50 == 2) {
                    } else {
                        goto L63_l;
                    }
                } else {
                    v60 = v61;
                    switch (v50) {
                    case 0:
                        v60 = 128;
                        break;
                    case 1:
                        v60 = 256;
                        break;
                    case 2:
                        v60 = 512;
                        break;
                    case 3:
                        v60 = 1024;
                        break;
                    case 4:
                        v60 = 2048;
                        break;
                    }
                }
                v57 = a2;
                v54 = -0x2710;
                v58 = 0;
                v52 = -0x2710;
                if (v57 > 0) {
                    v52 = -0x2710;
                    v62 = a1;
                    do {
                        v53 = fn_006e2f20(*(s32 *)v62, *(s32 *)(*(s32 *)v62 + 97), 0, (s16)(v60 | v59), a3, *(s32 *)(self + 47), self, *(s32 *)(self + 27), -1, 0, 0, 0, 0, 0, 0);
                        if (v53 < -0x2710) {
                            v53 = -0x2710;
                        }
                        switch (v58) {
                        default:
                            if (v53 > v54) {
                                v52 = v54;
                                v54 = v53;
                                goto L48_l;
                            }
                            if (v53 > v52) {
                                v52 = v53;
                                goto L48_l;
                            }
                            goto L48_l;
                        case 1:
                            if (v53 > v54) {
                                v52 = v54;
                            } else {
                                v52 = v53;
                                v53 = v54;
                                break;
                            }
                            break;
                        case 0:
                            break;
                        }
                        v58 = v58 + 1;
                        v54 = v53;
                    L48_l:;
                        ;
                        v62 = v62 + 4;
                        v57 = v57 - 1;
                    } while (v57 != 0);
                } else {
                    v54 = -0x2710;
                }
                v51 = v54 + v52;
                *(s32 *)v55 = v51;
                v61 = v60;
                if (a2 < 11) {
                    if (v49 == 6) {
                        *(s32 *)((u32)(*(u8 (*)[136])(whole_frame + 120)) + v50 * 4) = v51 / 2;
                        v61 = v60;
                    } else if ((v49 == 1 || v49 == 2) && v50 != 0 && v50 != 4) {
                        *(s32 *)v55 = v51;
                        v61 = v60;
                    } else {
                        if (v49 != 3) {
                            v61 = v60;
                            if (v49 != 4) {
                                goto L63_l;
                            }
                        }
                        v61 = v60;
                        if (v50 != 0) {
                            v61 = v60;
                            if (v50 != 4) {
                                *(s32 *)v55 = v51;
                                v61 = v60;
                            }
                        }
                    }
                }
            L63_l:;
                ;
                v50 = v50 + 1;
                v60 = v49;
            }
            v49 = v49 + 1;
            v56 = v49;
        } while (v49 < 7);
        if (a2 < 11) {
            v47 = *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 20);
            v48 = *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 36);
            if (v47 >= v48) {
                *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 20) = v48;
            } else {
                *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 36) = v47;
            }
            v45 = *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 40);
            v46 = *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 56);
            if (v45 >= v46) {
                *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 40) = v46;
            } else {
                *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 56) = v45;
            }
            v43 = *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 60);
            v44 = *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 76);
            if (v43 >= v44) {
                *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 60) = v44;
            } else {
                *(s32 *)((*(u8 (*)[120])(whole_frame + 0)) + 76) = v43;
            }
        }
        v8 = fn_00945501(*(s32 *)(g_00de1d08 + 1533) + *(s32 *)(g_00de1d08 + 1525), 8);
        v22 = 0;
        v7 = 0;
        v32 = v8;
        while (1) {
            v5 = v6;
            v4 = v6;
            v3 = g_00de1d08;
            if (v7 < *(s32 *)(v3 + 1533) + *(s32 *)(v3 + 1525)) {
                v21 = v22 + *(s32 *)v3;
                v20 = *(s16 *)(v21 + 2);
                if ((double)v20 > 3000.0) {
                    v20 = 3000;
                }
                if (v33 != 1) {
                    if (v33 > 2 && v33 <= 5) {
                        if (*(double *)(v21 + 32) > 3.0) {
                            v23 = 3.0;
                        } else {
                            v23 = *(double *)(v21 + 32);
                        }
                    } else if (*(double *)(v21 + 24) > 3.0) {
                        v23 = 3.0;
                    } else {
                        v23 = *(double *)(v21 + 24);
                    }
                } else if (*(double *)(v21 + 16) > 3.0) {
                    v23 = 3.0;
                } else {
                    v23 = *(double *)(v21 + 16);
                }
                v34 = 0;
                v17 = ((3000.0 - (double)v20) * 5.0 + v23 * (double)v20) * 0.005;
                v39 = ((T *)v3)->fn_00896570(*(s16 *)v21, 0);
                v19 = *(s32 *)(self + 31);
                v38 = *(s32 *)(v39 + 1412);
                if (v19 != 0) {
                    if ((v38 & 1024) != 0) {
                        v17 = (double)(*(s8 *)(v19 + 28) - 10) + v17;
                    }
                    if ((v38 & 0x1000) != 0) {
                        v17 = v17 + (double)(-*(s8 *)(v19 + 14) + 10);
                    }
                    if ((v38 & 256) != 0) {
                        v17 = v17 + (double)(*(s8 *)(v19 + 31) - 10);
                    }
                    v42 = *(s8 *)(v19 + 67);
                    if (v42 > 0 && v42 < 10) {
                        v41 = *(s32 *)(g_00de1d08 + v42 * 4 + 8);
                        if (v41 != 0 && v41 == *(s32 *)(v39 + 0x187b)) {
                            if (a2 >= 11) {
                                v24 = (double)a2 * 0.2 - 0.2;
                                if (v24 > 3.75) {
                                    v24 = 3.75;
                                }
                                v17 = v24 * v17;
                                goto L110_l;
                            }
                            v18 = v17 * 1.1;
                            goto L109_l;
                        }
                    }
                    v18 = v17 * 0.1;
                L109_l:;
                    ;
                    v17 = v18;
                }
            L110_l:;
                ;
                v13 = 0;
                v27 = 0.0;
                v26 = 0.0;
                v29 = 0.0;
                v28 = 0.0;
                v40 = v39;
                while (1) {
                    v16 = ((T *)v40)->fn_005b2ae0(v34, 0);
                    v35 = ((T *)v40)->fn_005b2ae0(v34, 1);
                    v15 = -1;
                    if (*(s32 *)(self + 31) != 0) {
                        v37 = ((T *)v39)->fn_005b5270(v34);
                        v36 = ((T *)v39)->fn_005b57c0(v34);
                        if ((v37 & 0x8000) != 0 && (v38 & 256) == 0) {
                            v17 = (double)*(s8 *)(*(s32 *)(self + 31) + 31) * 0.25 - 2.5 + v17;
                        }
                        if ((v37 & 0x200000) != 0) {
                            v17 = (double)*(s8 *)(*(s32 *)(self + 31) + 21) - 10.0 + v17;
                        }
                        if ((v37 & 0x800000i64) != 0) {
                            v17 = (double)*(s8 *)(*(s32 *)(self + 31) + 14) * 0.5 - 5.0 + v17;
                        }
                        if ((s8)(v36 & 4) != 0) {
                            v17 = (double)*(s8 *)(*(s32 *)(self + 31) + 26) * 1.5 - 15.0 + v17;
                        }
                    }
                    if ((s8)(v16 & 1) != 0) {
                        v14 = 0;
                        v15 = 2;
                    } else if ((s8)(v16 & 2) != 0) {
                        v28 = v28 + 1.0;
                        v14 = 1;
                    } else if ((s8)(v16 & 4) != 0) {
                        v28 = v28 + 1.0;
                        v14 = 2;
                    } else if ((s8)(v16 & 8) != 0) {
                        v29 = v29 + 1.0;
                        v14 = 3;
                    } else if ((s8)(v16 & 16) != 0) {
                        v14 = 4;
                    } else if ((s8)(v16 & 32) != 0) {
                        v26 = v26 + 1.0;
                        v14 = 5;
                    } else {
                        v27 = v27 + 1.0;
                        v14 = 6;
                    }
                    if ((s8)(v35 & 2) != 0) {
                        v28 = v28 + 0.5;
                        v14 = 1;
                    } else if ((s8)(v35 & 4) != 0) {
                        v28 = v28 + 0.5;
                        v14 = 2;
                    } else if ((s8)(v35 & 8) != 0) {
                        v29 = v29 + 0.5;
                        v14 = 3;
                    } else if ((s8)(v35 & 16) != 0) {
                        v14 = 4;
                    } else if ((s8)(v35 & 32) != 0) {
                        v26 = v26 + 0.5;
                        v14 = 5;
                    } else if ((s8)(v35 & 64) != 0) {
                        v27 = v27 + 0.5;
                        v14 = 6;
                    }
                    if (v15 == -1) {
                        if ((s8)(v16 & 128) != 0) {
                            v15 = 0;
                        } else if ((s16)(v16 & 256) != 0) {
                            v15 = 1;
                        } else if ((s16)(v16 & 512) != 0) {
                            v15 = 2;
                        } else {
                            v15 = (s16)(v16 & 1024) != 0 ? 3 : 4;
                        }
                    }
                    v13 = v13 + *(s32 *)((u32)(*(u8 (*)[120])(whole_frame + 0)) + v14 * 20 + v15 * 4);
                    v34 = v34 + 1;
                    if (v34 >= 11) {
                        break;
                    }
                    v40 = v39;
                }
                v31 = pow(v27, 2.0);
                v30 = pow(v28, 2.0);
                v25 = 44.0 - (32.0 - (v31 + v31 + pow(v26, 2.0) - (v30 + v30) - pow(v29, 2.0)) - fabs((double)v28 - v27 - v26 * 0.5) * ((double)v28 - v27 - v26)) * 0.8;
                switch (v33) {
                case 4:
                    v17 = (1.0 - v25 * 0.025) * v17;
                    break;
                case 3:
                    v17 = (1.0 - v25 * 0.015) * v17;
                    break;
                case 1:
                    v17 = (v25 * 0.015 + 1.0) * v17;
                    break;
                default:
                    break;
                }
                v10 = v17 * ((double)v13 / (double)v11);
                *(double *)v32 = v10;
                if (v6 != -1 && v10 <= v9) {
                } else {
                    v9 = v10;
                    v6 = v7;
                }
                v7 = v7 + 1;
                v22 = v22 + 40;
                v32 = v32 + 8;
            } else {
                break;
            }
        }
        if (v8 != 0) {
            fn_009452ca(v8);
        } else {
            goto L172_l;
        }
    } else {
        goto L173_l;
    }
    v3 = g_00de1d08;
    v4 = v5;
L172_l:;
    ;
    ((T *)v3)->fn_008967d0(*(s32 *)(self + 47), v4, *(s8 *)(self + 25));
L173_l:;
    ;
    v1 = ((T *)g_00de1d08)->fn_00896660(*(s32 *)(self + 47), *(s8 *)(self + 25));
L174_l:;
    ;
    memcpy((s32 *)(*(s8 *)(self + 24) * 0x18e3 + *(s32 *)(self + 18) + 0x91e2), (s32 *)v1, 0x18e3);
    if (v1 != 0) {
        v2 = *(s32 *)(self + 43);
        if (v2 != 0) {
            memcpy((s32 *)v2, (s32 *)v1, 0x18e3);
            ((T *)self)->fn_006ddab0();
            return 0;
        }
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_00a15da4, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3101);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    fn_005cc7d0();
    fn_005a8f60();
    fn_00945934(-1);
}

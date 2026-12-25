#include "match.h"
#include "classes.h"
void before() {}
struct Held1bt28 { u8 gap[0x1b]; Date date; u8 rest[0x5]; Held1bt28() {} ~Held1bt28() {} };

struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099b3e0[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74350;
extern "C" s32 g_00de1f54;
s8 fn_0053c590(s32, s32, s32);
s32 fn_005444a0(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_006e2f20(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 fn_007bca90(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_0048aff0(s32, s32, s32, s32);
    s32 fn_0048ba10(s32, s32);
    s32 fn_004cf5f0(s32, s32);
    s32 fn_004cf6d0(s32);
    s32 fn_0054cdb0(s32, s32);
    double fn_007c1e30(s32, s32, s32, float);
    s32 fn_0083bf40(s32);
};

#pragma optimize("p", on)
void T::fn_0048aff0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 local_238;
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    double v6;
    s32 v7;
    float v8;
    s16 v9;
    s16 v10;
    s16 v11;
    s16 v12;
    double v13;
    s32 v14;
    s16 v15;
    s16 v16;
    double v17;
    s16 v18;
    s16 v19;
    s16 v20;
    s16 v21;
    s16 v22;
    s16 v23;
    s8 v24;
    s8 v25;
    s32 v26;
    double v27;
    s32 v28;
    double v29;
    s32 v30;
    s32 v31;
    double v32;
    s32 v33;
    double v34;
    double v35;
    s32 v36;
    s32 v37;
    s8 v38;
    s32 v39;
    s8 v40;
    double v41;
    double v42;
    double v43;
    s32 v44;
    double v45;
    s32 v46;
    s32 v47;
    double v48;
    double v49;
    double v50;
    double v51;
    s32 v52;
    s16 v53;
    s32 v54;
    s32 v55;
    double v56;
    double v57;
    s8 v58;
    u32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    Held1bt28 o_frame;
    *(s16 *)a3 = 0;
    *(s16 *)a4 = 0;
    v62 = ((T *)self)->fn_0048ba10(a1, a2);
    v26 = ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(a2 + 62), *(s32 *)(a2 + 66));
    if (v26 < v62) {
        *(s8 *)a3 = *(s8 *)a3 | 16;
        *(s8 *)a4 = *(s8 *)a4 | 32;
    }
    v3 = *(s32 *)(a1 + 57);
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099b3e0, v3, v3, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2237);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v60 = club_of(a2);
        v54 = *(s32 *)(a2 + 97);
        v7 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a2, v60);
        if (v7 != 0) {
            v25 = *(s8 *)(a2 + 24);
            v39 = *(s32 *)(a2 + 97);
            v40 = *(s8 *)(v39 + 68) + *(s8 *)(v39 + 63) + *(s8 *)(v39 + 61) + *(s8 *)(v39 + 60) + *(s8 *)(v39 + 46);
            v38 = *(s8 *)(v39 + 54) + *(s8 *)(v39 + 27);
            v31 = fn_007bca90(v3, 0, 0);
            if (v31 < 1750) {
                v31 = 1750;
            }
            *&local_238 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_0083bf40(v3);
            v30 = fn_007bca90(v3, 0, (u32)&local_238);
            v29 = (double)*(s8 *)(a1 + 87) * 0.025 + 0.25;
            v28 = (s32)((1.0 - v29) * (double)v31 + (double)v30 * v29);
            v47 = fn_0090cfc0(500);
            v46 = v47 - fn_0090cfc0(500);
            v44 = v46 + fn_006e2f20(a2, v54, 0, 0, 0x1e82, 0, 0, a1, -1, 0, 0, 0, 0, 0, 0);
            if (v25 < 24) {
                v37 = fn_0090cfc0(500);
                v36 = v37 - fn_0090cfc0(500);
                v33 = v36 + fn_006e2f20(a2, v54, 0, 0, 0x1f02, 0, 0, a1, -1, 0, 0, 0, 0, 0, 0);
                if (v44 < 3250) {
                    v35 = (double)v33 * 0.9;
                } else if (v44 < 0x1388 && *(s8 *)(a2 + 24) > 19) {
                    v35 = (double)v33 * 0.95;
                } else {
                    goto L17_l;
                }
                v33 = (s32)v35;
            L17_l:;
                ;
                v58 = v38;
                if (v38 < 24) {
                    v33 = (s32)(((double)v38 * 0.020833333333333332 + 0.5) * (double)v33);
                    v58 = v38;
                }
                if (v40 < 50) {
                    v33 = (s32)(((double)v40 * 0.01 + 0.5) * (double)v33);
                    v58 = v38;
                }
                if (v40 > 75 && v58 > 30) {
                    v41 = (double)v33 * 1.2;
                } else if (v40 > 65 && v58 > 24) {
                    v41 = (double)v33 * 1.1;
                } else {
                    if (v40 <= 50 || v58 <= 24) {
                        goto L25_l;
                    }
                    v41 = (double)v33 * 1.05;
                }
                v33 = (s32)v41;
            L25_l:;
                ;
            } else {
                v33 = 0;
            }
            v59 = (s8)((Bits4_4 *)(v7 + 79))->field - 1;
            switch ((s32)v59) {
            case 0:
                v48 = (double)v44;
                v57 = (double)v28 * 1.2;
                break;
            case 1:
            case 2:
                v48 = (double)v44;
                v57 = (double)v28;
                break;
            case 3:
                v48 = (double)v44;
                v57 = (double)v28;
                if (v57 * 0.8 > v48) {
                    goto L40_l;
                }
                goto L41_l;
            case 4:
                v45 = (double)v44;
                v56 = (double)v28;
                if (v56 * 0.8 > v45) {
                    v44 = (s32)(v45 * 1.1);
                }
                v34 = (double)v33;
                if (v56 > v34) {
                    goto L46_l;
                }
                goto L47_l;
            default:
                goto L47_l;
            }
            if (v48 < v57) {
            } else {
                goto L41_l;
            }
        L40_l:;
            ;
            v44 = (s32)(v48 * 1.1);
        L41_l:;
            ;
            v34 = (double)v33;
            if (v57 > v34) {
            } else {
                goto L47_l;
            }
        L46_l:;
            ;
            v33 = (s32)(v34 * 1.1);
        L47_l:;
            ;
            if (v54 != 0) {
                if (*(s16 *)(v54 + 11) > 0x186a) {
                    v49 = (double)v44;
                    if (v49 < (double)v28 * 1.2) {
                        v44 = (s32)(v49 * 1.05);
                    }
                }
                if (a1 != 0) {
                    v53 = *(s16 *)(v54 + 5);
                    if (v53 > 145) {
                        v55 = *(s32 *)(a1 + 105);
                        if (v55 != 0 && *(s16 *)(v55 + 4) > (s16)(*(s32 *)a2 % 40 + 80)) {
                            v51 = (double)v44;
                            if (v51 < (double)v28 * 0.9) {
                                v44 = (s32)(v51 * 1.15);
                                goto L65_l;
                            }
                        }
                    }
                    if (v53 > 125) {
                        v52 = *(s32 *)(a1 + 105);
                        if (v52 != 0 && *(s16 *)(v52 + 4) > (s16)(*(s32 *)a2 % 40 + 80)) {
                            v50 = (double)v44;
                            if (v50 < (double)v28 * 0.8) {
                                v44 = (s32)(v50 * 1.1);
                            }
                        }
                    }
                }
            }
        L65_l:;
            ;
            v43 = (double)v44;
            v27 = (double)v28;
            v42 = v27 * 1.2;
            if (v43 > v42) {
                *(s8 *)a3 = *(s8 *)a3 | 8;
            } else if (v43 > v27) {
                *(s8 *)a3 = *(s8 *)a3 | 4;
            } else if (v43 > v27 * 0.9) {
                *(s8 *)(a3 + 1) = *(s8 *)(a3 + 1) | 2;
            } else if (v43 > v27 * 0.8) {
                *(s8 *)a3 = *(s8 *)a3 | 2;
            } else {
                *(s8 *)a3 = *(s8 *)a3 | 1;
            }
            if (v25 > 24) {
                *(s16 *)a4 = 16;
            } else {
                v32 = (double)v33;
                if (v32 > v42) {
                    *(s8 *)a4 = *(s8 *)a4 | 8;
                } else if (v32 > v27) {
                    *(s8 *)a4 = *(s8 *)a4 | 4;
                } else if (v32 > v27 * 0.9) {
                    *(s8 *)(a4 + 1) = *(s8 *)(a4 + 1) | 1;
                } else {
                    if (v32 > v27 * 0.8) {
                        if (v26 < 710 && v25 < 20) {
                            *(s8 *)(a4 + 1) = *(s8 *)(a4 + 1) | 1;
                            goto L93_l;
                        }
                    } else if (v26 >= 1050 || v25 >= 20) {
                        if (v26 < 710 && v25 < 23) {
                            *(s8 *)a4 = *(s8 *)a4 | 2;
                            goto L93_l;
                        }
                        *(s8 *)a4 = *(s8 *)a4 | 1;
                        goto L93_l;
                    }
                    *(s8 *)a4 = *(s8 *)a4 | 2;
                }
            }
        L93_l:;
            ;
            v24 = *(u8 *)(v7 + 79) >> 4;
            if (v24 > 0) {
                if (v24 > 2) {
                    if (v24 == 3 && (*(s8 *)(a1 + 90) < 10 || *(s8 *)(a1 + 88) < 10)) {
                        v23 = *(s16 *)a3;
                        if ((s8)(v23 & 1) != 0) {
                            *(s16 *)a3 = v23 ^ 1 | 2;
                        }
                        v20 = *(s16 *)a4;
                        if ((s8)(v20 & 1) != 0) {
                        } else {
                            goto L108_l;
                        }
                    } else {
                        goto L108_l;
                    }
                } else {
                    v22 = *(s16 *)a3;
                    if ((s8)(v22 & 1) != 0) {
                        v21 = v22 ^ 1 | 2;
                        *(s16 *)a3 = v21;
                        if (*(s8 *)(a1 + 88) > 10 && *(s8 *)(a1 + 90) > 10) {
                            *(s16 *)a3 = v21 | 256;
                        }
                    }
                    v20 = *(s16 *)a4;
                    if ((s8)(v20 & 1) == 0) {
                        goto L108_l;
                    }
                }
                *(s16 *)a4 = v20 ^ 1 | 2;
            }
        L108_l:;
            ;
            if (*(s8 *)(v7 + 63) > 1) {
                v19 = *(s16 *)a3;
                if ((s8)(v19 & 1) != 0) {
                    *(s16 *)a3 = v19 ^ 1 | 2;
                }
                v18 = *(s16 *)a4;
                if ((s8)(v18 & 1) != 0) {
                    *(s16 *)a4 = v18 ^ 1 | 2;
                }
            }
            v8 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(a2 + 97), 6, 1, 6.5);
            v6 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(a2 + 97), 6, 17, 6.5);
            if (v8 > 2.0) {
                v14 = g_00b74350;
                if (*(double *)(v14 + 24) != 0.0) {
                    v17 = *(double *)(v14 + 16) / *(double *)(v14 + 24);
                } else {
                    v17 = 6.8;
                }
                if (v6 > v17 + 0.5) {
                    v16 = *(s16 *)a3;
                    if ((s8)(v16 & 1) != 0) {
                        v15 = v16 ^ 1 | 512;
                    } else if ((s8)(v16 & 2) != 0) {
                        v15 = v16 ^ 2 | 4;
                    } else {
                        goto L123_l;
                    }
                    *(s16 *)a3 = v15;
                L123_l:;
                    ;
                    v11 = *(s16 *)a4;
                    if ((s8)(v11 & 1) != 0) {
                        v9 = v11 ^ 1 | 256;
                    } else if ((s8)(v11 & 2) != 0) {
                        v9 = v11 ^ 2 | 4;
                    } else {
                        goto L136_l;
                    }
                } else {
                    if (*(double *)(v14 + 24) != 0.0) {
                        v13 = *(double *)(v14 + 16) / *(double *)(v14 + 24);
                    } else {
                        v13 = 6.8;
                    }
                    if (v6 > v13 + 0.25) {
                        v12 = *(s16 *)a3;
                        if ((s8)(v12 & 1) != 0) {
                            *(s16 *)a3 = v12 ^ 1 | 2;
                        }
                        v10 = *(s16 *)a4;
                        if ((s8)(v10 & 1) != 0) {
                            v9 = v10 ^ 1 | 2;
                        } else {
                            goto L136_l;
                        }
                    } else {
                        goto L136_l;
                    }
                }
                *(s16 *)a4 = v9;
            }
        L136_l:;
            ;
            if ((v8 <= 5.0 || *(s8 *)(v7 + 62) >= 3) && *(s8 *)(v7 + 63) <= 2) {
            } else if (v6 > 7.0) {
                if ((s8)(*(s16 *)a3 & 1) != 0) {
                    *(s16 *)a3 = *(s16 *)a3 ^ 1 | 32;
                } else if ((s8)(*(s16 *)a3 & 2) != 0) {
                    *(s16 *)a3 = *(s16 *)a3 ^ 2 | 32;
                }
            } else if ((s8)(*(s16 *)a3 & 1) != 0) {
                v5 = *(s8 *)(a1 + 88);
                if (v5 > 10) {
                    if (*(s8 *)(a1 + 90) > 15) {
                        *(s16 *)a3 = *(s16 *)a3 ^ 1 | 258;
                        goto L155_l;
                    }
                    if (v5 >= 10) {
                        goto L153_l;
                    }
                } else if (v5 >= 10) {
                    goto L153_l;
                }
                if (*(s8 *)(a1 + 90) < 6) {
                    *(s16 *)a3 = *(s16 *)a3 ^ 1 | 32;
                    goto L155_l;
                }
            L153_l:;
                ;
                *(s16 *)a3 = *(s16 *)a3 ^ 1 | 2;
            }
        L155_l:;
            ;
            if (fn_005444a0(a2, 0) != 0) {
                *(s8 *)a3 = *(s8 *)a3 | 64;
            }
            if (*(s8 *)(a2 + 61) != 11) {
                *(s8 *)a3 = *(s8 *)a3 | 128;
            }
            if (((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(a2) == 0) {
                if (club_is_5(a2) == 0) {
                    goto L163_l;
                }
            }
            *(s8 *)a4 = *(s8 *)a4 | 64;
        L163_l:;
            ;
            if (*(s8 *)(*(s32 *)(a2 + 97) + 26) + *(s8 *)(*(s32 *)(a2 + 97) + 25) + *(s8 *)(*(s32 *)(a2 + 97) + 24) + *(s8 *)(*(s32 *)(a2 + 97) + 23) + *(s8 *)(*(s32 *)(a2 + 97) + 21) + *(s8 *)(*(s32 *)(a2 + 97) + 20) + *(s8 *)(*(s32 *)(a2 + 97) + 19) + *(s8 *)(*(s32 *)(a2 + 97) + 18) + *(s8 *)(*(s32 *)(a2 + 97) + 17) + *(s8 *)(*(s32 *)(a2 + 97) + 16) + *(s8 *)(*(s32 *)(a2 + 97) + 15) > 95) {
                *(s8 *)a4 = *(s8 *)a4 | 128;
            }
            if (fn_0053c590(v3, 0, 0) < 15) {
                v2 = *(s16 *)a3;
                if ((s8)(v2 & 1) != 0) {
                    *(s16 *)a3 = v2 ^ 1 | 2;
                }
                v1 = *(s16 *)a4;
                if ((s8)(v1 & 1) != 0) {
                    *(s16 *)a4 = v1 ^ 1 | 2;
                }
            }
        }
    }
}

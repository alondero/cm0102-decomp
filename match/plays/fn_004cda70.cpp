#include "match.h"
#include "never_set.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1068[];
extern "C" u8 g_00ae1080[];
extern "C" s8 g_00ae233c;
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" s32 g_00ae2c94;
extern "C" s32 g_00ae2d0c;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
s32 fn_0053b620(s32);
s32 fn_0053b900(s32);
s8 fn_00544820(s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
extern "C" double pow(double, double);
struct T {
    Date fn_00417c10(s32);
    void fn_004cc490(s32, s32, s32, s32, s32, s32, s32);
    u32 fn_004cda70(s32, s32, s32, s32, double, s8);
    s32 fn_004cf5f0(s32, s32);
    Date fn_0054c5b0(s32);
    s32 fn_0054cdb0(s32, s32);
    s32 fn_005968d0(s32, s32);
    s32 fn_00597db0(s32);
    s32 fn_005a0590(s32);
    s32 fn_0062ed70(s32);
    s8 fn_00849f00(s32, s32, s32);
    s32 fn_0085fc50(s32, s32, s32, s32, s32, s32, s32);
    void fn_00867520(s32);
    s32 fn_008c61e0(s32);
    s32 fn_008cca10(s32, s32);
    s32 fn_008e7b50(s32, s32, s32, s32, s32);
};

#pragma optimize("p", on)
struct Record_10 {
    Search at_0;
    u8 at_4f[9];
};

inline void *operator new(unsigned int, void *place) { return place; }

u32 T::fn_004cda70(s32 a1, s32 a2, s32 a3, s32 a4, double a5, s8 a7)
{
    u8 record_0[16];
    s32 self = (s32)this;
    u8 local_100028[8];
    u8 local_100020[8];
    s32 local_78;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s16 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s32 v19;
    s8 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    double v29;
    double v30;
    double v31;
    s32 v32;
    s32 v33;
    u16 v34;
    s32 v35;
    double v36;
    s32 v37;
    s32 v38;
    double v39;
    double v40;
    s32 v41;
    s32 v42;
    double v43;
    double v44;
    s32 v45;
    double v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s8 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    double v61;
    s32 v62;
    u8 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s8 v68;
    s32 v69;
    Record_10 o_frame_10;
    NEVER_SET(*(s32 *)((u8 *)&o_frame_10 + 54), 0);
    v66 = 0;
    if (a2 == 0) {
        if (a1 == 0) {
            v55 = 0;
        } else {
            v57 = *(s32 *)a1;
            if (v57 >= *(s32 *)g_00ae2364) {
                v55 = 0;
            } else {
                v56 = *(s32 *)(v57 * 79 + g_00ae2d0c);
                if (v56 < 0) {
                    v55 = 0;
                } else {
                    v55 = v56 * 80 + *(s32 *)*(s32 *)g_00ae1050;
                }
            }
        }
        *(s32 *)g_00ae1080 = v55;
        if (v55 != 0) {
            a2 = *(s32 *)g_00ae23b4 + *(s32 *)(v55 + 4) * 581;
            if (a2 != 0) {
                goto L11_l;
            }
        }
        v1 = 0;
        return v1;
    }
L11_l:;
    ;
    if (fn_0053b900(a2) != 0) {
        v1 = 0;
    } else if ((s8)(*(s8 *)(*(s32 *)a1 * 79 + g_00ae2d0c + 11) & 48) != 0) {
        v1 = 0;
    } else {
        if (fn_0053b620(*(s8 *)(a1 + 61)) == 0) {
            v69 = *(s32 *)(a1 + 57);
            if (a2 == v69 && (*(s8 *)(*(s32 *)(*(s32 *)(g_00de1f54 + 2134) + 220) + *(s32 *)v69 * 9 + 4) == 2 || *(s32 *)(a2 + 207) == 0 && fn_00544820(a2) != 0)) {
                v1 = 0;
                return v1;
            }
        }
        if (fn_00600a50(a2, 0, 1, 0, 0) != 0) {
            v1 = 0;
        } else if (((T *)g_00de1f54)->fn_008cca10(a1, 0) != 0) {
            v1 = 0;
        } else {
            *(s32 *)((u8 *)&o_frame_10 + 4) = *(s32 *)a2;
            if (a4 != -1) {
                v67 = ((T *)g_00de1f54)->fn_008c61e0(a4);
                if (v67 != 0) {
                    v66 = *(s32 *)v67;
                }
            }
            v68 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849f00(a1, a2, (u32)&local_78);
            if (v68 == 3 && *(s16 *)(*(s32 *)(a1 + 97) + 11) > 0x1482) {
                v68 = 2;
            }
            if ((double)((T *)(u32)(u8 *)&o_frame_10)->fn_0085fc50(a1, a2, a4, v68, *&local_78, 0, 0) == 0.0) {
                v1 = 0;
            } else {
                *(s32 *)((u8 *)&o_frame_10 + 8) = (s32)((double)*(s32 *)((u8 *)&o_frame_10 + 8) * a5);
                *(s32 *)((u8 *)&o_frame_10 + 12) = (s32)((double)*(s32 *)((u8 *)&o_frame_10 + 12) * a5);
                if (*(s8 *)((u8 *)&o_frame_10 + 29) != 0) {
                    if (v66 != 0) {
                        v65 = ((T *)v66)->fn_008e7b50(0, 0, 0, 0, 1);
                        if (v65 > 0x4c4b40) {
                            v64 = (s32)((double)(v65 - 0x4c4b40) * 1.25 + 8425000.0);
                        } else if (v65 > 0xf4240) {
                            v64 = (s32)((double)(v65 - 0xf4240) * 1.5 + 2425000.0);
                        } else if (v65 > 0xc350) {
                            v64 = (s32)((double)(v65 - 0xc350) * 2.5 + 100000.0);
                        } else {
                            v64 = 0;
                            if (*(s32 *)((u8 *)&o_frame_10 + 33) < 0x186a0) {
                                v64 = 0x186a0;
                            }
                        }
                    } else {
                        if (*(s32 *)((u8 *)&o_frame_10 + 33) >= 0xc350) {
                            v64 = 0;
                            goto L45_l;
                        }
                        v64 = 0xc350;
                    }
                L45_l:;
                    ;
                    if (*(s32 *)((u8 *)&o_frame_10 + 33) < v64) {
                        *(s32 *)((u8 *)&o_frame_10 + 33) = v64;
                    }
                } else if ((*(s8 *)((u8 *)&o_frame_10 + 31) != 0 || *(s8 *)((u8 *)&o_frame_10 + 28) != 0) && *(s32 *)((u8 *)&o_frame_10 + 33) < 0xc350) {
                    *(s32 *)((u8 *)&o_frame_10 + 33) = 0xc350;
                }
                v62 = *&local_78;
                if ((s8)v62 == 11) {
                    v63 = *(u8 *)&o_frame_10.at_4f;
                    v61 = (double)((T *)((T *)g_00ae2a38)->fn_005a0590(a2))->fn_005968d0(a1, (u8)(v63 >> 4)) * ((a5 + 1.0) * 0.5);
                } else {
                    v61 = (double)((T *)((T *)g_00ae2a38)->fn_005a0590(a2))->fn_00597db0(v62);
                }
                *(double *)local_100028 = v61;
                v2 = ((T *)self)->fn_004cf5f0(a1, a2);
                if (*(s32 *)(a1 + 97) != 0) {
                    v47 = ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(a1 + 16), *(s32 *)(a1 + 20));
                    v45 = *(s32 *)(a1 + 97);
                    v46 = (double)v47 * 0.0027397260273972603;
                    if (*(s8 *)(v45 + 15) == 20) {
                        v44 = v46 - 2.0;
                    } else {
                        v44 = v46 - ((double)(*(s8 *)(v45 + 60) + *(s8 *)(v45 + 52) + *(s8 *)(a1 + 91)) * 0.3333333333333333 - 15.0) * 0.4;
                    }
                    *(double *)local_100020 = v44;
                    v34 = g_00ae2c92;
                    if (v44 <= 34.0 && (v2 == 0 || (s8)(*(s8 *)(v2 + 79) & 240) != 96)) {
                        if (v44 > 31.0) {
                            if ((u16)*(s32 *)((u8 *)&o_frame_10 + 47) > v34 + 2) {
                                *(s16 *)((u8 *)&o_frame_10 + 47) = v34 + 2;
                                *(s32 *)((u8 *)&o_frame_10 + 12) = (s32)((double)*(s32 *)((u8 *)&o_frame_10 + 12) * 1.1);
                            }
                            v58 = 3;
                            v60 = (u32)((u8 *)&o_frame_10 + 16);
                            do {
                                v59 = *(s32 *)v60;
                                if (v59 > -1) {
                                    *(s32 *)v60 = (s32)((double)v59 * 1.3);
                                }
                                v60 = v60 + 4;
                                v58 = v58 - 1;
                            } while (v58 != 0);
                        } else if (v44 > 29.0 && (double)*(s16 *)(v45 + 13) * 1.2 < (double)*(s16 *)(a2 + 128)) {
                            v54 = (s32)(v44 + 0.5);
                            if ((u16)*(s32 *)((u8 *)&o_frame_10 + 47) > v34 - v54 + 34) {
                                *(s16 *)((u8 *)&o_frame_10 + 47) = v34 - v54 + 34;
                                *(s32 *)((u8 *)&o_frame_10 + 12) = (s32)((double)*(s32 *)((u8 *)&o_frame_10 + 12) * 1.1);
                            }
                            v51 = 3;
                            v53 = (u32)((u8 *)&o_frame_10 + 16);
                            do {
                                v52 = *(s32 *)v53;
                                if (v52 > -1) {
                                    *(s32 *)v53 = (s32)((double)v52 * 1.5);
                                }
                                v53 = v53 + 4;
                                v51 = v51 - 1;
                            } while (v51 != 0);
                        }
                    } else {
                        if ((u16)*(s32 *)((u8 *)&o_frame_10 + 47) > v34 + 1) {
                            *(s16 *)((u8 *)&o_frame_10 + 47) = v34 + 1;
                            *(s32 *)((u8 *)&o_frame_10 + 12) = (s32)((double)*(s32 *)((u8 *)&o_frame_10 + 12) * 1.1);
                        }
                        v48 = 3;
                        v50 = (u32)((u8 *)&o_frame_10 + 16);
                        do {
                            v49 = *(s32 *)v50;
                            if (v49 > -1) {
                                *(s32 *)v50 = (s32)((double)v49 * 1.25);
                            }
                            v50 = v50 + 4;
                            v48 = v48 - 1;
                        } while (v48 != 0);
                    }
                    if (*(s32 *)((u8 *)&o_frame_10 + 12) > 0x2710) {
                        if (v44 > 30.0) {
                            v37 = ((T *)(u32)((u8 *)&o_frame_10 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) / 7;
                            v41 = v37 * *(s32 *)((u8 *)&o_frame_10 + 12);
                            v40 = pow((double)*(s16 *)(*(s32 *)(a1 + 97) + 11), 2.0) * 0.00013333333333333334;
                            if (v40 < 8000.0) {
                                v39 = v40;
                            } else {
                                v39 = 8000.0;
                            }
                            v43 = pow(*(double *)local_100020 - 30.0, 2.0);
                            if (v43 > 1.0) {
                                *(double *)&(*(u8 (*)[8])(record_0 + 8)) = v43;
                            } else {
                                *(s32 *)&(*(u8 (*)[8])(record_0 + 8)) = 0;
                                *(s32 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 4) = 0x3ff00000;
                            }
                            v38 = (s32)(pow(v39, 2.0) / *(double *)&(*(u8 (*)[8])(record_0 + 8)));
                            if ((double)v41 > (double)v38 * 1.5) {
                                while (1) {
                                    if (v37 > 104) {
                                        v37 = v37 - 52;
                                        v42 = (s32)((double)*(s32 *)((u8 *)&o_frame_10 + 12) * 1.1);
                                        *(s32 *)((u8 *)&o_frame_10 + 12) = v42;
                                        v41 = v37 * v42;
                                        if (v38 >= v41) {
                                            v34 = g_00ae2c92;
                                            goto L102_l;
                                        }
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if (v41 > v38) {
                                v36 = (double)(v38 / v37);
                                if (v36 < *(double *)local_100028) {
                                    *(double *)local_100028 = v36;
                                    v34 = g_00ae2c92;
                                    goto L102_l;
                                }
                            }
                        } else {
                            goto L102_l;
                        }
                    } else {
                        goto L102_l;
                    }
                }
                v34 = g_00ae2c92;
            L102_l:;
                ;
                if (v2 != 0) {
                    if (*(u16 *)(v2 + 47) >= *(u16 *)((u8 *)&o_frame_10 + 47)) {
                        v1 = 0;
                        return v1;
                    }
                    v35 = g_00b63d28;
                    if (v35 != 0) {
                        if (((T *)v35)->fn_0062ed70(a1) != 0 && *(s16 *)(((T *)g_00b63d28)->fn_0062ed70(a1) + 44) > 70) {
                            v1 = 0;
                            return v1;
                        }
                        v34 = g_00ae2c92;
                    }
                }
                if (g_00ae233c == 1 && (u16)*(s32 *)((u8 *)&o_frame_10 + 47) > v34 + 5) {
                    *(s16 *)((u8 *)&o_frame_10 + 47) = v34 + 5;
                }
                v31 = (double)*(s32 *)((u8 *)&o_frame_10 + 12);
                if (v31 > *(double *)local_100028 * 1.4) {
                    v1 = 0;
                } else {
                    if (v31 > *(double *)local_100028) {
                        if (1.0 > *(double *)local_100028) {
                            v30 = 1.0;
                        } else {
                            v30 = *(double *)local_100028;
                        }
                        v29 = v31 / v30;
                        *(s32 *)((u8 *)&o_frame_10 + 8) = (s32)((double)*(s32 *)((u8 *)&o_frame_10 + 8) * v29);
                        v28 = 3;
                        v33 = (u32)((u8 *)&o_frame_10 + 16);
                        do {
                            v32 = *(s32 *)v33;
                            if (v32 > -1) {
                                *(s32 *)v33 = (s32)((double)v32 * v29);
                            }
                            v33 = v33 + 4;
                            v28 = v28 - 1;
                        } while (v28 != 0);
                        *(s32 *)((u8 *)&o_frame_10 + 12) = (s32)*(double *)local_100028;
                    }
                    ((T *)(u32)(u8 *)&o_frame_10)->fn_00867520(0);
                    if (a3 != 0) {
                        v27 = *(s32 *)((u8 *)&o_frame_10 + 4);
                        v26 = *(s32 *)((u8 *)&o_frame_10 + 8);
                        *(s32 *)a3 = *(s32 *)&o_frame_10;
                        v25 = *(s32 *)((u8 *)&o_frame_10 + 12);
                        *(s32 *)(a3 + 4) = v27;
                        v24 = *(s32 *)((u8 *)&o_frame_10 + 16);
                        *(s32 *)(a3 + 8) = v26;
                        v23 = *(s32 *)((u8 *)&o_frame_10 + 20);
                        *(s32 *)(a3 + 12) = v25;
                        v22 = *(s32 *)((u8 *)&o_frame_10 + 24);
                        *(s32 *)(a3 + 16) = v24;
                        v21 = *(s32 *)((u8 *)&o_frame_10 + 28);
                        *(s32 *)(a3 + 20) = v23;
                        v20 = *(s8 *)((u8 *)&o_frame_10 + 32);
                        *(s32 *)(a3 + 24) = v22;
                        v19 = *(s32 *)((u8 *)&o_frame_10 + 33);
                        *(s32 *)(a3 + 28) = v21;
                        *(s8 *)(a3 + 32) = v20;
                        *(s32 *)(a3 + 33) = v19;
                        ((T *)(a3 + 37))->fn_00417c10((u32)((u8 *)&o_frame_10 + 37));
                        ((T *)(a3 + 45))->fn_00417c10((u32)((u8 *)&o_frame_10 + 45));
                        v17 = *(s8 *)((u8 *)&o_frame_10 + 53);
                        v18 = (((s8)(v17 * 2) >> 1 ^ (((s8)(v17 * 4) >> 2 ^ *(s8 *)(a3 + 53)) & 63 ^ *(s8 *)(a3 + 53))) & 192 ^ v17 ^ (((s8)(v17 * 4) >> 2 ^ *(s8 *)(a3 + 53)) & 63 ^ *(s8 *)(a3 + 53))) & 127;
                        *(s32 *)(a3 + 54) = *(s32 *)((u8 *)&o_frame_10 + 54);
                        v14 = *(s8 *)((u8 *)&o_frame_10 + 61);
                        v16 = *(s8 *)((u8 *)&o_frame_10 + 58);
                        *(s8 *)(a3 + 53) = v18 ^ v17;
                        v15 = *(s16 *)((u8 *)&o_frame_10 + 59);
                        *(s8 *)(a3 + 58) = v16;
                        v13 = *(s8 *)((u8 *)&o_frame_10 + 62);
                        *(s16 *)(a3 + 59) = v15;
                        v12 = *(s8 *)((u8 *)&o_frame_10 + 63);
                        *(s8 *)(a3 + 61) = v14;
                        v11 = *(s32 *)((u8 *)&o_frame_10 + 64);
                        *(s8 *)(a3 + 62) = v13;
                        v10 = *(s8 *)((u8 *)&o_frame_10 + 68);
                        *(s8 *)(a3 + 63) = v12;
                        v9 = *(s32 *)((u8 *)&o_frame_10 + 69);
                        *(s32 *)(a3 + 64) = v11;
                        v8 = *(s8 *)((u8 *)&o_frame_10 + 73);
                        *(s8 *)(a3 + 68) = v10;
                        v7 = *(s32 *)((u8 *)&o_frame_10 + 74);
                        *(s32 *)(a3 + 69) = v9;
                        v6 = *(s8 *)((u8 *)&o_frame_10 + 78);
                        *(s8 *)(a3 + 73) = v8;
                        *(s32 *)(a3 + 74) = v7;
                        v5 = *(s8 *)&o_frame_10.at_4f;
                        *(s8 *)(a3 + 78) = v6;
                        *(s8 *)(a3 + 79) = v5;
                    } else {
                        if (a7 != 2) {
                            if (v2 != 0 && a7 == 1) {
                                Date &o_frame_0 = *new (record_0) Date(((T *)(u32)g_00ae1068)->fn_0054c5b0(150));
                                v4 = (u32)&o_frame_0;
                                v3 = *(s32 *)(v4 + 4);
                                *(s32 *)((u8 *)&o_frame_10.at_4f + 1) = *(s32 *)v4;
                                *(s32 *)((u8 *)&o_frame_10.at_4f + 5) = v3;
                                if (date_earlier((u32)((u8 *)&o_frame_10.at_4f + 1), v2 + 45) == 0) {
                                    goto L134_l;
                                }
                            } else {
                                goto L134_l;
                            }
                        }
                        ((T *)self)->fn_004cc490((u32)(u8 *)&o_frame_10, a4, -1, *(s8 *)(a1 + 61), 0, 1, 0);
                    }
                L134_l:;
                    ;
                    v1 = 1;
                }
            }
        }
    }
    return v1;
}

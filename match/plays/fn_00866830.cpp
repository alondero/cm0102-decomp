#include "match.h"
#include "classes.h"
void before() {}
#pragma pack(push, 1)
struct Held25x2dt50 { u8 gap[0x25]; Date date; Date date_2d; u8 rest[0x1b]; Held25x2dt50() {} ~Held25x2dt50() {} };
#pragma pack(pop)

struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae2c90;
extern "C" s32 g_00ae2c94;
s8 fn_005b7d20(s32);
extern "C" double fabs(double);
extern "C" double pow(double, double);
struct T {
    Date fn_00417c10(s32);
    s16 fn_0054cdb0(s32, s32);
    void fn_0085fc50(s32, s32, s32, s32, s32, s32, s32);
    u32 fn_00866830(s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_00866830(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 local_100018;
    s32 local_100010;
    s32 v1;
    double v2;
    float v3;
    double v4;
    s16 v5;
    s32 v6;
    double v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    double v20;
    float v21;
    float v22;
    s8 v23;
    s32 v24;
    s8 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    u32 v34;
    s32 v35;
    s16 v36;
    s32 v37;
    s32 v38;
    s8 v39;
    s32 v40;
    s32 v41;
    s8 v42;
    s8 v43;
    s32 v44;
    s8 v45;
    s32 v46;
    s8 v47;
    s32 v48;
    s8 v49;
    s8 v50;
    s8 v51;
    s16 v52;
    s32 v53;
    s8 v54;
    s32 v55;
    s8 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    Held25x2dt50 o_frame_8;
    *(s8 *)((u8 *)&o_frame_8 + 73) = 0;
    *(s32 *)((u8 *)&o_frame_8 + 4) = -1;
    *(s32 *)((u8 *)&o_frame_8 + 74) = -1;
    *(s16 *)((u8 *)&o_frame_8 + 59) = 0;
    *(s8 *)((u8 *)&o_frame_8 + 78) = 0;
    *(s32 *)((u8 *)&o_frame_8 + 64) = 0;
    *(s32 *)((u8 *)&o_frame_8 + 69) = 0;
    *(s32 *)((u8 *)&o_frame_8 + 8) = 0;
    v22 = 1.0;
    if (a2 != 0) {
        v62 = *(s32 *)(a2 + 8);
        v61 = *(s32 *)a2;
        *(s32 *)((u8 *)&o_frame_8 + 4) = *(s32 *)(a2 + 4);
        v60 = *(s32 *)(a2 + 16);
        *(s32 *)((u8 *)&o_frame_8 + 8) = v62;
        v59 = *(s32 *)(a2 + 20);
        *(s32 *)&o_frame_8 = v61;
        v58 = *(s32 *)(a2 + 12);
        *(s32 *)((u8 *)&o_frame_8 + 16) = v60;
        v57 = *(s32 *)(a2 + 28);
        *(s32 *)((u8 *)&o_frame_8 + 20) = v59;
        v56 = *(s8 *)(a2 + 32);
        *(s32 *)((u8 *)&o_frame_8 + 12) = v58;
        v55 = *(s32 *)(a2 + 24);
        *(s32 *)((u8 *)&o_frame_8 + 28) = v57;
        *(s8 *)((u8 *)&o_frame_8 + 32) = v56;
        *(s32 *)((u8 *)&o_frame_8 + 24) = v55;
        *(s32 *)((u8 *)&o_frame_8 + 33) = *(s32 *)(a2 + 33);
        ((T *)(u32)((u8 *)&o_frame_8 + 37))->fn_00417c10(a2 + 37);
        ((T *)(u32)((u8 *)&o_frame_8 + 45))->fn_00417c10(a2 + 45);
        v54 = *(s8 *)(a2 + 53);
        ((SBits0_6 *)((u8 *)&o_frame_8 + 53))->field = v54;
        ((SBits6_1 *)((u8 *)&o_frame_8 + 53))->field = (u8)v54 >> 6;
        *(s8 *)((u8 *)&o_frame_8 + 58) = *(s8 *)(a2 + 58);
        v50 = *(s8 *)(a2 + 62);
        ((Bits7_1 *)((u8 *)&o_frame_8 + 53))->field = (u8)v54 >> 7;
        v53 = *(s32 *)(a2 + 54);
        v52 = *(s16 *)(a2 + 59);
        *(s32 *)((u8 *)&o_frame_8 + 54) = v53;
        v51 = *(s8 *)(a2 + 61);
        *(s16 *)((u8 *)&o_frame_8 + 59) = v52;
        v49 = *(s8 *)(a2 + 63);
        *(s8 *)((u8 *)&o_frame_8 + 61) = v51;
        v48 = *(s32 *)(a2 + 64);
        *(s8 *)((u8 *)&o_frame_8 + 62) = v50;
        v47 = *(s8 *)(a2 + 68);
        *(s8 *)((u8 *)&o_frame_8 + 63) = v49;
        v46 = *(s32 *)(a2 + 69);
        *(s32 *)((u8 *)&o_frame_8 + 64) = v48;
        v45 = *(s8 *)(a2 + 73);
        *(s8 *)((u8 *)&o_frame_8 + 68) = v47;
        v44 = *(s32 *)(a2 + 74);
        *(s32 *)((u8 *)&o_frame_8 + 69) = v46;
        v43 = *(s8 *)(a2 + 78);
        *(s8 *)((u8 *)&o_frame_8 + 73) = v45;
        v42 = *(s8 *)(a2 + 79);
        *(s32 *)((u8 *)&o_frame_8 + 74) = v44;
        *(s8 *)((u8 *)&o_frame_8 + 78) = v43;
        ((Bits0_4 *)((u8 *)&o_frame_8 + 79))->field = v42;
        ((Bits4_4 *)((u8 *)&o_frame_8 + 79))->field = (u8)v42 >> 4;
    } else {
        ((T *)(u32)(u8 *)&o_frame_8)->fn_0085fc50(a1, *(s32 *)g_00ae23b4 + *(s32 *)(self + 4) * 581, -1, -1, 11, 0, 0);
    }
    v5 = ((T *)(self + 45))->fn_0054cdb0(g_00ae2c90, g_00ae2c94);
    if (v5 < 7) {
        v1 = 0;
    } else {
        v23 = *(s8 *)(a1 + 24);
        v41 = *(s32 *)(a1 + 97);
        v7 = (double)*(s32 *)(self + 12);
        v24 = 255;
        if (v41 != 0) {
            v7 = (float)v7;
            v39 = fn_005b7d20(v41);
            if ((s8)(v39 & 1) != 0) {
                v40 = *(s32 *)(self + 24);
                *&local_100010 = v40;
                if (v40 > -1) {
                    v24 = 33;
                    v7 = (double)*&local_100010 * 0.8 + v7;
                } else {
                    v24 = 33;
                }
            } else {
                v24 = 255;
            }
            if ((s8)(v39 & 6) != 0) {
                v19 = self + 16;
                v18 = *(s32 *)v19;
                if (*(s32 *)v19 > -1) {
                    v7 = v7 + (double)v18 * 0.3;
                }
                v17 = self + 20;
                v16 = *(s32 *)v17;
                if (*(s32 *)v17 > -1) {
                    v7 = v7 + (double)v16 * 0.2;
                }
                v24 = 31;
            }
            if ((s8)(v39 & 56) != 0) {
                v15 = self + 16;
                v14 = *(s32 *)v15;
                if (*(s32 *)v15 > -1) {
                    v7 = v7 + (double)v14 * 0.4;
                }
                v13 = self + 20;
                v12 = *(s32 *)v13;
                if (*(s32 *)v13 > -1) {
                    v7 = v7 + (double)v12 * 0.7;
                }
                v24 = 29;
            }
            if ((s8)(v39 & 64) != 0) {
                v11 = self + 16;
                v10 = *(s32 *)v11;
                if (*(s32 *)v11 > -1) {
                    v7 = v7 + (double)v10 * 0.8;
                }
                v9 = self + 20;
                v8 = *(s32 *)v9;
                if (*(s32 *)v9 > -1) {
                    v7 = v7 + (double)v8 * 0.5;
                }
                v24 = 28;
            }
        }
        v6 = *(s32 *)(self + 8);
        v38 = *(s32 *)(self + 8);
        v37 = *(s32 *)(a1 + 97);
        *&local_100018 = v37;
        v4 = v7 + (double)v6 / ((double)v5 * 0.2222222238779068);
        if (v37 != 0) {
            v36 = *(s16 *)(v37 + 13);
            if (v36 > 4000) {
                v3 = v4;
                if ((double)v38 < pow((double)v36, 2.0) * 0.01) {
                    v4 = (double)v3 * 0.5;
                } else {
                    v4 = v3;
                }
            }
        }
        v35 = self + 28;
        v34 = 0;
        v26 = 5;
        while (v26 != 0) {
            if (*(s8 *)v35 > 0) {
                switch ((s32)v34) {
                case 0:
                    if (*(s8 *)(a2 + 29) > 0) {
                        v30 = *(s32 *)(a2 + 33);
                        if (v30 < 0xf4240) {
                            v31 = *(s32 *)(self + 33);
                            if (v31 < 0xf4240) {
                                if (v30 < v31) {
                                    goto L81_l;
                                }
                                goto L82_l;
                            }
                        }
                        v29 = *(s32 *)(self + 33);
                        if (v29 < 0x7270e0 && v30 < 0x7270e0) {
                            if (v30 < v29) {
                                goto L88_l;
                            }
                            goto L89_l;
                        }
                        if (v30 < v29) {
                            v4 = v4 * 1.149999976158142;
                            goto L93_l;
                        }
                        goto L67_l;
                    }
                    goto L67_l;
                case 1:
                    if (*(s8 *)(a2 + 29) > 0) {
                        if (v23 > 28) {
                            if (*(s32 *)(self + 33) < 0xf4240 && *(s32 *)(a2 + 33) < 0xf4240) {
                                break;
                            }
                        } else {
                            v27 = *(s32 *)(self + 33);
                            if (v23 < 24) {
                                if (v27 < 0xf4240) {
                                    v33 = *(s32 *)(a2 + 33);
                                    if (v33 < 0xf4240) {
                                        if (v33 < v27) {
                                            v4 = v4 * 1.9500000476837158;
                                            goto L93_l;
                                        }
                                        v4 = (double)v4 + v4;
                                        goto L93_l;
                                    }
                                }
                                if (v27 < 0x4c4b40) {
                                    v28 = *(s32 *)(a2 + 33);
                                    if (v28 < 0x4c4b40) {
                                        goto L85_l;
                                    }
                                }
                                v4 = v4 * 1.25;
                                goto L93_l;
                            }
                            if (v27 < 0xf4240 && *(s32 *)(a2 + 33) < 0xf4240) {
                                goto L78_l;
                            }
                            if (v27 < 0x4c4b40) {
                                v28 = *(s32 *)(a2 + 33);
                                if (v28 < 0x4c4b40) {
                                    goto L85_l;
                                }
                                goto L90_l;
                            }
                            goto L90_l;
                        }
                    } else {
                        v32 = *(s32 *)(self + 33);
                        if (v32 < 0xf4240 && *(s32 *)(a2 + 33) < 0xf4240) {
                            goto L67_l;
                        }
                        if (v32 >= 0x4c4b40 || *(s32 *)(a2 + 33) >= 0x4c4b40) {
                            v4 = v4 * 1.0099999904632568;
                            goto L93_l;
                        }
                    }
                    v4 = v4 * 1.0499999523162842;
                    goto L93_l;
                case 2:
                    if (*(s32 *)(self + 33) < 0x4c4b40 && *(s32 *)(a2 + 33) < 0x4c4b40) {
                        v4 = v4 * 1.7999999523162842;
                        goto L93_l;
                    }
                    goto L67_l;
                case 3:
                    if (*(s8 *)(a2 + 31) > 0) {
                        v27 = *(s32 *)(self + 33);
                        if (v27 < 0xf4240 && *(s32 *)(a2 + 33) < 0xf4240) {
                            goto L78_l;
                        }
                        if (v27 < 0x4c4b40) {
                            v28 = *(s32 *)(a2 + 33);
                            if (v28 < 0x4c4b40) {
                                goto L85_l;
                            }
                            goto L90_l;
                        }
                        goto L90_l;
                    }
                    break;
                case 4:
                    v4 = v4 * 1.25;
                    goto L93_l;
                default:
                    goto L93_l;
                }
                v4 = v4 * 1.100000023841858;
                goto L93_l;
            L67_l:;
                ;
                v4 = v4 * 1.2000000476837158;
                goto L93_l;
            L78_l:;
                ;
                if (*(s32 *)(a2 + 33) >= v27) {
                    goto L82_l;
                }
            L81_l:;
                ;
                v4 = v4 * 1.7000000476837158;
                goto L93_l;
            L82_l:;
                ;
                v4 = v4 * 1.75;
                goto L93_l;
            L85_l:;
                ;
                if (v28 >= v27) {
                    goto L89_l;
                }
            L88_l:;
                ;
                v4 = v4 * 1.4500000476837158;
                goto L93_l;
            L89_l:;
                ;
                v4 = v4 * 1.5;
                goto L93_l;
            L90_l:;
                ;
                if (*(s32 *)(a2 + 33) >= v27) {
                    goto L67_l;
                }
                v4 = v4 * 1.149999976158142;
            }
        L93_l:;
            ;
            v34 = v34 + 1;
            v35 = v35 + 1;
            v26 = v26 - 1;
        }
        v3 = v4;
        v21 = (double)(*(u16 *)(self + 47) - (u16)*(s32 *)((u8 *)&o_frame_8 + 47));
        if ((s8)v24 != -1) {
            v23 = v24 - v23;
        }
        if (v23 < -5) {
            v23 = -5;
        } else if (v23 > 5) {
            v23 = 5;
        }
        if (*(s8 *)(a2 + 29) > 0) {
            v22 = 0.75;
        } else {
            v25 = v23;
            if (v23 > 0) {
                if (*(s8 *)(a2 + 31) <= 0) {
                    v22 = 1.0;
                    if (*(s8 *)(a2 + 28) <= 0) {
                        goto L107_l;
                    }
                }
                v22 = 0.875;
            } else {
                goto L108_l;
            }
        }
    L107_l:;
        ;
        v25 = v23;
    L108_l:;
        ;
        if (v25 < 0 && *&local_100018 != 0) {
            v22 = (1.0 - (double)v23 * 0.01) * v22;
        }
        v20 = pow(v22, fabs(v21));
        v20 = 0.5 > v20 ? 0.5 : 2.0 < v20 ? 2.0 : v20;
        if (v21 < 0.0) {
            v2 = v3 / v20;
        } else {
            v2 = v20 * v3;
        }
        v1 = (s32)v2;
    }
    return v1;
}

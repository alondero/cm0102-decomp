#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2d0c;
extern "C" s32 g_00de1f54;
s8 fn_005408c0(s32, s32);
void fn_00541f90(s32, s32, s32);
s16 fn_005b7d20(s32);
s32 fn_006e2f20(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    s32 fn_004cf5f0(s32, s32);
    s32 fn_004cf6d0(s32);
    s32 fn_004d1600(s32, s32, s32, s32, s32, s32);
    void fn_0068d080();
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    s32 fn_00840d80(s32, s32, s32, s32, s32, s32);
    double fn_00846920(s32, s32, s32, s32, s32, s32);
    s32 fn_008c5cf0(s32, s32, s32);
    s32 fn_008c5e40(s32, s32);
    s32 fn_008c5fc0(s32, s32);
    u32 fn_008c8860(s32, s32, s32, s32, s32, s32);
    s32 fn_008ce990(s32, s32, s32, s32);
    void fn_008e78f0(s32, s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_008c8860(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    u8 whole_frame[216];
    s32 self = (s32)this;

    u8 frame__e[9];

    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s8 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s16 v28;
    s32 v29;
    s8 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s8 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    v9 = club_of(a2);
    List o_frame;
    v41 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a2, v9);
    v11 = *(s32 *)(*(s32 *)(self + 2134) + 220);
    v8 = *(s32 *)v9 * 9;
    v7 = v11 + v8;
    if (*(s8 *)(v11 + v8 + 4) == 0) {
        v1 = 0;
    } else {
        fn_00541f90(a1, (u32)(*(u8 (*)[200])(whole_frame + 4)), 0);
        v4 = (u32)new fn_008e5680();
        *(s32 *)a4 = v4;
        ((T *)v4)->fn_008e78f0(a2, a1, a6);
        *(s8 *)a5 = 50;
        *(s32 *)(v4 + 27) = a6;
        v32 = (s32)((double)a6 * 1.1);
        v2 = -1;
        v3 = 255;
        while (v2 < 25) {
            v42 = *(s32 *)(v4 + 4);
            if (v42 != 0 && *(s16 *)v42 == 3) {
                break;
            }
            if (v2 != -1) {
                v16 = *(s32 *)(v2 * 37 + *(s32 *)v7 + 15);
                if (v16 > -1) {
                    v15 = *(s32 *)g_00ae23bc + v16 * 110;
                    if (*(s32 *)(v15 + 57) != v9) {
                    } else {
                        goto L99_l;
                    }
                } else {
                    goto L99_l;
                }
            } else if ((s8)(*(s8 *)(v41 + 79) & 240) != 112) {
                v15 = a2;
            } else {
                goto L99_l;
            }
            v39 = club_of(v15);
            v18 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v15, v39);
            v13 = -1;
            v14 = 255;
            while (1) {
                if (v13 == -1) {
                    v38 = *(s32 *)(v15 + 97);
                    v29 = v15 + 97;
                    if (v38 != 0) {
                        v28 = fn_005b7d20(v38);
                        if ((s8)v3 == -1) {
                            v17 = *(u8 *)(v18 + 79) >> 4;
                        } else {
                            v17 = ((Bits1_4 *)((s8)v3 * 37 + *(s32 *)v7 + 36))->field;
                        }
                        v27 = 0x4800;
                        if (v17 != 2) {
                            v27 = 0x4800;
                            if (v17 != 3) {
                                v27 = 0x4900;
                            }
                        }
                        if (v17 != 5) {
                            v27 = v27 | 128;
                            v37 = fn_005408c0(v15, *(s32 *)(v9 + 207));
                            switch (v37) {
                            case 0:
                                v26 = v27 | 64;
                                break;
                            case 1:
                                v26 = v27 | 80;
                                break;
                            case 2:
                                v26 = v27 | 16;
                                break;
                            case 3:
                                v26 = v27 | 48;
                                break;
                            case 4:
                                v26 = v27 | 32;
                                break;
                            }
                        } else {
                            v26 = v27;
                        }
                        v24 = fn_006e2f20(v15, *(s32 *)v29, 0, v28, v26, v9, 0, 0, -1, 0, 0, 0, 0, 0, 0);
                        v12 = v15;
                    } else {
                        goto L95_l;
                    }
                } else {
                    v12 = *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 4)) + v13 * 4);
                    if (v12 != 0 && *(s32 *)v12 < *(s32 *)g_00ae2364) {
                        v36 = *(s32 *)(v12 + 97);
                        v29 = v12 + 97;
                        if (v36 == 0 || (s8)v14 > -1 && fn_005b7d20(v36) != v28) {
                            goto L95_l;
                        }
                    } else {
                        goto L95_l;
                    }
                }
                v34 = club_of(v15);
                v33 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v12, v34);
                if (v33 != 0 && *(s32 *)(v12 + 57) == a1 && ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v12) == 0 && (s8)(*(s8 *)(*(s32 *)v12 * 79 + g_00ae2d0c + 11) & 48) == 0 && ((Bits0_6 *)(v33 + 53))->field != 5 && ((T *)*(s32 *)g_00ae1050)->fn_004d1600(a1, 0, v12, 0, 1, 1) <= v32) {
                    ((T *)(u32)(u8 *)&o_frame)->fn_0068d080();
                    if (((T *)self)->fn_008c5cf0(v12, 0, 0) == 0) {
                        v31 = ((T *)self)->fn_008c5e40(v12, (u32)(u8 *)&o_frame);
                        if (v31 == 0 && ((T *)self)->fn_008c5fc0(a2, v31) == 0) {
                            goto L59_l;
                        }
                    }
                    if (*(s16 *)&o_frame == 1) {
                        *(s32 *)((u8 *)&o_frame + 10) = *(s32 *)((u8 *)&o_frame + 2);
                        if (*(s32 *)(a3 + 32) != *(s32 *)((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0()) {
                            goto L95_l;
                        }
                    } else {
                        goto L95_l;
                    }
                L59_l:;
                    ;
                    if (((T *)self)->fn_008ce990(v12, v9, 0, 1) != 0) {
                        if ((s8)v3 == -1) {
                            if (((T *)*(s32 *)(self + 2134))->fn_00846920(v12, v9, 1, 0, ((Bits4_4 *)(v18 + 79))->field, 0) >= 3.15) {
                            } else {
                                goto L95_l;
                            }
                        } else if (((T *)*(s32 *)(self + 2134))->fn_00846920(v12, v9, 1, 0, ((Bits1_4 *)((s8)v3 * 37 + *(s32 *)v7 + 36))->field, 0) < 3.15) {
                            goto L95_l;
                        }
                        if (v17 != 5) {
                            v27 = v27 | 128;
                            v30 = fn_005408c0(v12, *(s32 *)(v9 + 207));
                            switch (v30) {
                            case 0:
                                v26 = v27 | 64;
                                break;
                            case 1:
                                v26 = v27 | 80;
                                break;
                            case 2:
                                v26 = v27 | 16;
                                break;
                            case 3:
                                v26 = v27 | 48;
                                break;
                            case 4:
                                v26 = v27 | 32;
                                break;
                            }
                        } else {
                            v26 = v27;
                        }
                        v25 = fn_006e2f20(v12, *(s32 *)v29, 0, v28, v26, v9, 0, 0, -1, 0, 0, 0, 0, 0, 0);
                        if (v25 != 0 && v24 != 0 && (double)v25 / (double)v24 > 0.9) {
                            if (v25 > v24) {
                                v23 = *(s8 *)a5 + 20;
                                *(s8 *)a5 = v23;
                                if (v23 < 0) {
                                    v22 = 0;
                                    goto L86_l;
                                }
                            } else {
                                v23 = *(s8 *)a5 + 5;
                                *(s8 *)a5 = v23;
                                if (v23 < 0) {
                                    v22 = 0;
                                    goto L86_l;
                                }
                            }
                            if (v23 > 100) {
                                v22 = 100;
                            } else {
                                v22 = v23;
                            }
                        L86_l:;
                            ;
                            *(s8 *)a5 = v22;
                            if (*(s32 *)(v4 + 4) == 0) {
                                v20 = (u32)new fn_0068d020();
                                *(s32 *)(v4 + 4) = v20;
                            }
                            *(s32 *)(*(s32 *)(v4 + 4) + 10) = *(s32 *)(*(s32 *)(v4 + 4) + 2);
                            v19 = ((T *)*(s32 *)(v4 + 4))->fn_0068d1b0();
                            if (v19 != 0) {
                                while (1) {
                                    if (*(s32 *)v19 != *(s32 *)v12) {
                                        v19 = ((T *)*(s32 *)(v4 + 4))->fn_0068d1b0();
                                        if (v19 != 0) {
                                        } else {
                                            goto L97_l;
                                        }
                                    } else {
                                        break;
                                    }
                                }
                            } else {
                                goto L97_l;
                            }
                        }
                    }
                }
            L95_l:;
                ;
                v13 = v14 + 1;
                v14 = (u8)v13;
                if (v13 < 50) {
                } else {
                    break;
                }
            }
            goto L99_l;
        L97_l:;
            ;
            *(s32 *)((u8 *)&frame__e + 2) = *(s32 *)v12;
            *(s8 *)((u8 *)&frame__e + 6) = 0;
            *(s8 *)((u8 *)&frame__e + 7) = v17;
            ((T *)*(s32 *)(v4 + 4))->fn_0068d0d0((u32)((u8 *)&frame__e + 2), 7);
            v6 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00840d80(v9, v12, (s8)v3 * 37 + *(s32 *)v7, (u32)&(*(s32 *)(whole_frame + 0)), -1, 1);
            v32 = v32 - v6;
            v5 = *(s32 *)(v4 + 27) -= v6;
            if (v5 < 0) {
                *(s32 *)(v4 + 27) = 0;
            }
        L99_l:;
            ;
            v2 = v3 + 1;
            v3 = (u8)v2;
        }
        v1 = 1;
    }
    return v1;
}

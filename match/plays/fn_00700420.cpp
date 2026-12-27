#include "match.h"

extern "C" u8 g_00a15e44[];
extern "C" s32 abs(s32);
s32 fn_0090cfc0(s32);
struct T {
    s32 fn_006c38c0(s32);
    u32 fn_00700420(s32, s32, s8, s8, s32, s32);
    s8 fn_00713d90(s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_00700420(s32 a1, s32 a2, s8 a3, s8 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    double v4;
    s16 v5;
    double v6;
    s16 v7;
    s16 v8;
    double v9;
    s16 v10;
    s16 v11;
    s16 v12;
    double v13;
    double v14;
    s16 v15;
    double v16;
    double v17;
    double v18;
    double v19;
    s16 v20;
    double v21;
    double v22;
    double v23;
    s32 v24;
    s32 v25;
    s8 v26;
    double v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    u32 v37;
    s8 v38;
    s32 v39;
    s8 v40;
    s32 v41;
    s8 v42;
    s8 v43;
    s32 v44;
    *(s8 *)a5 = 0;
    *(s8 *)a6 = 0;
    if (a3 != 0) {
        v11 = *(s16 *)(self + 362);
    } else {
        v11 = *(s16 *)(self + 360);
    }
    v3 = *(s32 *)(self + 414);
    v10 = v11 + 220;
    v2 = *(s8 *)(self + 43);
    v1 = (u8)v2;
    v27 = *(float *)((u32)g_00a15e44 + ((s8)abs(*(s8 *)(self + 259) - *(s8 *)(v3 + 0x8ea8)) * 36 + (s8)abs(*(s8 *)(self + 258) - *(s8 *)(v3 + 0x8ea7)) * 4));
    if (v2 <= 1 && v3 != 0) {
        v1 = ((T *)v3)->fn_006c38c0(self);
        if ((s16)v1 == 1) {
            if (a4 == 51) {
                v44 = v10;
                v7 = fn_0090cfc0(v44 - fn_0090cfc0(v44));
            } else {
                v43 = *(s8 *)(self + 39);
                if (v43 == 1 && *(s8 *)(self + 259) < (s8)a2) {
                    *(s8 *)a5 = 1;
                    v7 = 0;
                } else if (v43 == 0 && *(s8 *)(self + 259) > (s8)a2) {
                    *(s8 *)a5 = 1;
                    v7 = 0;
                } else {
                    v41 = self + 258;
                    if (v43 == 1) {
                        if (*(s8 *)v41 >= 2 && *(s8 *)v41 <= 6) {
                            v42 = *(s8 *)(self + 259);
                            if (v42 >= 10) {
                                if (v42 > 11) {
                                    *(s8 *)a5 = 3;
                                    v7 = 0;
                                    goto L68_l;
                                }
                                goto L25_l;
                            }
                        }
                    } else if (*(s8 *)v41 >= 2 && *(s8 *)v41 <= 6) {
                        v40 = *(s8 *)(self + 259);
                        if (v40 >= 0 && v40 <= 1) {
                            goto L25_l;
                        }
                    }
                    *(s8 *)a5 = 3;
                    v7 = 0;
                    goto L68_l;
                L25_l:;
                    ;
                    if (((T *)self)->fn_00713d90(a1, a2) == 0) {
                        *(s8 *)a5 = 2;
                        v39 = fn_0090cfc0(*(s16 *)(self + 59));
                        if (v39 > fn_0090cfc0(285)) {
                            v22 = (double)v10;
                            v7 = (s32)((double)fn_0090cfc0((s32)(v22 * 0.7)) + v22 * 0.3) - 200;
                        } else {
                            v7 = fn_0090cfc0(v10) - 200;
                        }
                    } else {
                        v38 = *(s8 *)(self + 259);
                        if (v38 != 11 && v38 != 0) {
                            v37 = a4 - 3;
                            switch ((s32)v37) {
                            case 0:
                                v20 = v11 + 70;
                                v36 = fn_0090cfc0(*(s16 *)(self + 59));
                                if (v36 > fn_0090cfc0(285)) {
                                    v21 = (double)v20;
                                    v7 = (s32)((double)fn_0090cfc0((s32)(v21 * 0.7)) + v21 * 0.3);
                                    goto L68_l;
                                }
                                break;
                            case 2:
                                v20 = v11 + 70;
                                v35 = fn_0090cfc0(*(s16 *)(self + 59));
                                if (v35 > fn_0090cfc0(285)) {
                                    v19 = (double)v20;
                                    v7 = (s32)((double)fn_0090cfc0((s32)(v19 * 0.7)) + v19 * 0.3);
                                    goto L68_l;
                                }
                                break;
                            case 23:
                                *(s8 *)a5 = 4;
                                v15 = v11 + 70;
                                v34 = fn_0090cfc0(*(s16 *)(self + 59));
                                if (v34 > fn_0090cfc0(285)) {
                                    v16 = (double)v15;
                                    v7 = (s32)((double)fn_0090cfc0((s32)(v16 * 0.7)) + v16 * 0.3);
                                    goto L61_l;
                                }
                                goto L40_l;
                            case 24:
                                *(s8 *)a5 = 4;
                                v15 = v11 + 20;
                                v33 = fn_0090cfc0(*(s16 *)(self + 59));
                                if (v33 > fn_0090cfc0(285)) {
                                    v14 = (double)v15;
                                    v7 = (s32)((double)fn_0090cfc0((s32)(v14 * 0.7)) + v14 * 0.3);
                                    goto L61_l;
                                }
                                goto L40_l;
                            default:
                                v32 = fn_0090cfc0(*(s16 *)(self + 59));
                                if (v32 > fn_0090cfc0(285)) {
                                    v18 = (double)v10;
                                    v7 = (s32)((double)fn_0090cfc0((s32)(v18 * 0.7)) + v18 * 0.3);
                                } else {
                                    v7 = fn_0090cfc0(v10);
                                }
                                if (v27 > 2.1) {
                                    v7 = v7 + (10 - (s32)((double)*(s16 *)(self + 59) * -0.35));
                                    goto L68_l;
                                }
                                goto L68_l;
                            }
                            v7 = fn_0090cfc0(v20);
                            goto L68_l;
                        L40_l:;
                            ;
                            v7 = fn_0090cfc0(v15);
                        } else if (a4 != 26) {
                            v30 = *(s16 *)(self + 59);
                            if (a4 != 27) {
                                v31 = fn_0090cfc0(v30);
                                if (v31 > fn_0090cfc0(285)) {
                                    v17 = (double)v10;
                                    v7 = (s32)((double)fn_0090cfc0((s32)(v17 * 0.7)) + v17 * 0.3);
                                } else {
                                    v7 = fn_0090cfc0(v10);
                                }
                                if (v27 > 2.1) {
                                    v7 = v7 + (10 - (s32)((double)*(s16 *)(self + 59) * -0.35));
                                    goto L68_l;
                                }
                                goto L68_l;
                            }
                            v29 = fn_0090cfc0(v30);
                            if (v29 > fn_0090cfc0(285)) {
                                v13 = (double)v10;
                                v12 = (s32)((double)fn_0090cfc0((s32)(v13 * 0.7)) + v13 * 0.3);
                            } else {
                                v12 = fn_0090cfc0(v10);
                            }
                            v7 = v12 + 125;
                        } else {
                            v28 = fn_0090cfc0(*(s16 *)(self + 59));
                            if (v28 > fn_0090cfc0(285)) {
                                v9 = (double)v10;
                                v8 = (s32)((double)fn_0090cfc0((s32)(v9 * 0.7)) + v9 * 0.3);
                            } else {
                                v8 = fn_0090cfc0(v10);
                            }
                            v7 = v8 + 75;
                            if (v27 < 1.0) {
                                goto L67_l;
                            }
                            goto L68_l;
                        }
                    L61_l:;
                        ;
                        if (v27 < 1.0) {
                        } else {
                            goto L68_l;
                        }
                    L67_l:;
                        ;
                        v7 = v7 + 100;
                    }
                }
            }
        L68_l:;
            ;
            v26 = *(s8 *)(*(s32 *)(self + 414) + 0x8eaa);
            v25 = fn_0090cfc0((s32)((((double)*(float *)(self + 209) + *(float *)(self + 209)) + (double)*(u8 *)(self + 15)) + 10.0));
            if (v25 > fn_0090cfc0((s32)(((2.0 - v27) * (double)v26) * 10.0))) {
                v23 = (double)(v11 / 6);
                v4 = (double)v7;
            } else {
                *(s8 *)a6 = 1;
                v24 = fn_0090cfc0(*(s16 *)(self + 59));
                if (v24 > fn_0090cfc0(285)) {
                    v6 = (double)v7;
                    v5 = (s32)((double)fn_0090cfc0((s32)(v6 * 0.7)) + v6 * 0.3);
                } else {
                    v5 = fn_0090cfc0(v7);
                }
                v23 = (double)(v11 / 6);
                v4 = (double)v5;
            }
            return (s32)((v23 + v4 * 0.5714285714285714) + 20.0);
        }
    }
    return 0;
}

#include "match.h"

extern "C" u8 g_00a6e24c[];
extern "C" u8 g_00a6e2c0[];
extern "C" u8 g_00a6e35c[];
extern "C" u8 g_00a6e408[];
extern "C" u8 g_00a6e4fc[];
extern "C" u8 g_00a6e5cc[];
extern "C" u8 g_00a6e6cc[];
extern "C" u8 g_00a6e7f8[];
extern "C" u8 g_00a6e930[];
extern "C" u8 g_00a6ea5c[];
extern "C" u8 g_00a6eb44[];
extern "C" u8 g_00a6ec2c[];
extern "C" u8 g_00a6ed10[];
extern "C" u8 g_00a6ee4c[];
extern "C" u8 g_00a6ef84[];
extern "C" u8 g_00a6f0c8[];
extern "C" u8 g_00a6f200[];
extern "C" u8 g_00a6f338[];
extern "C" u8 g_00a6f3cc[];
extern "C" u8 g_00a6f4b0[];
extern "C" u8 g_00a6f57c[];
extern "C" u8 g_00a6f628[];
extern "C" u8 g_00a6f730[];
extern "C" u8 g_00a6f840[];
extern "C" u8 g_00a6f944[];
extern "C" u8 g_00a6fa04[];
extern "C" u8 g_00a6fac8[];
extern "C" u8 g_00a6fb74[];
extern "C" u8 g_00a6fc1c[];
extern "C" u8 g_00a6fd20[];
extern "C" u8 g_00a6fe1c[];
extern "C" u8 g_00a6ff24[];
extern "C" u8 g_00a70020[];
extern "C" u8 g_00a70110[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
s32 fn_0053ad00(s32, s32, s32, s32);
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s32);
    u32 fn_007aa4c0(s32, s32, s32);
};

u32 T::fn_007aa4c0(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[424];
    s32 self = (s32)this;

    s32 name;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    s32 v15;
    s32 v16;
    s8 v17;
    s32 v18;
    s8 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s8 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s8 v30;
    s32 v31;
    s8 v32;
    s32 v33;
    s8 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s8 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    if (a2 == 0) {
        v42 = ((T *)a1)->fn_00785830(0);
        v45 = ((T *)a1)->fn_00785830(1);
        v44 = ((T *)a1)->fn_00785830(2);
        v43 = ((T *)a1)->fn_00785830(3);
        {

            fn_0053e140(v45, v44, v43, (u32)(*(u8 (*)[400])(whole_frame + 24)), 400, 5, v42);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70110, (u32)(*(u8 (*)[400])(whole_frame + 24)));
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            v41 = v42 * 110;
            v2 = fn_0053e990(v41 + *(s32 *)g_00ae23bc, v45, v44, v43, 0);
            if (v2 != 0) {
                return ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 24)), 2007, v41 + *(s32 *)g_00ae23bc);
            }
        }
        return v2;
    }
    v4 = ((T *)a1)->fn_00785830(0);
    v7 = ((T *)a1)->fn_00785830(1);
    v6 = ((T *)a1)->fn_00785830(2);
    v5 = ((T *)a1)->fn_00785830(3);
    v10 = ((T *)a1)->fn_00785830(4);
    v9 = ((T *)a1)->fn_00785830(5);
    v33 = ((T *)a1)->fn_00785830(6);
    v8 = 0;
    if (v9 != -1) {
        v8 = *(s32 *)g_00ae23b4 + v9 * 581;
    }
    {
        u8 local_190_1[400];
        fn_0053e140(v7, v6, v5, (u32)local_190_1, 400, 1, v4);
        if (v8 != 0) {
            v40 = *(s32 *)(v8 + 207);
            if (v40 != 0 && v40 == *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768)) {
                if (v10 == 16) {
                    v38 = *(s32 *)g_00ae23bc + v4 * 110;
                    if (*(s32 *)(v38 + 105) != 0) {
                        v39 = *(s8 *)(v38 + 61);
                        if (v39 != 0 && v39 != v10) {
                            switch (v39) {
                            default:
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70020, (u32)local_190_1);
                                goto L120_l;
                            case 15:
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6ff24, (u32)local_190_1);
                                goto L120_l;
                            case 13:
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6fe1c, (u32)local_190_1);
                                goto L120_l;
                            case 12:
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6fd20, (u32)local_190_1);
                                goto L120_l;
                            }
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6fc1c, (u32)local_190_1);
                            goto L120_l;
                        }
                    } else {
                        if (*(s8 *)(v38 + 24) < 27) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6fb74, (u32)local_190_1);
                            goto L120_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6fac8, (u32)local_190_1);
                        goto L120_l;
                    }
                } else if (v10 == 1) {
                    v37 = *(s32 *)g_00ae23bc;
                    v36 = v4 * 110 + v37;
                    v35 = v36;
                    if (*(s32 *)(v36 + 105) != 0) {
                        v34 = *(s8 *)(v35 + 61);
                        if (v34 != 0 && v34 != 16) {
                            switch (v34) {
                            default:
                                if (v33 > 27) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6fa04, (u32)local_190_1);
                                    goto L120_l;
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6f944, (u32)local_190_1);
                                goto L120_l;
                            case 15:
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6f840, (u32)local_190_1);
                                goto L120_l;
                            case 13:
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6f730, (u32)local_190_1);
                                goto L120_l;
                            case 12:
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6f628, (u32)local_190_1);
                                goto L120_l;
                            case 11:
                                goto L80_l;
                            }
                        } else {
                            goto L80_l;
                        }
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6f57c, (u32)local_190_1);
                        goto L120_l;
                    }
                } else {
                    if (v10 == 32) {
                        v29 = *(s32 *)g_00ae23bc;
                        v27 = v4 * 110;
                        v32 = *(s8 *)(v27 + v29 + 61);
                        v31 = v27 + v29 + 61;
                        if (v32 != 0 && v32 != 16 && *(s32 *)(v27 + v29 + 57) != 0) {
                            name = fn_0053ad00(*(s8 *)v31, 0, 0, (u32)&(*(s8 *)(whole_frame + 7)));
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6f4b0, *&(*(s8 *)(whole_frame + 7)), *&(*(s8 *)(whole_frame + 7)), (u32)local_190_1, name);
                            goto L121_l;
                        }
                        v30 = *(s8 *)(v27 + v29 + 40);
                        v28 = v27 + v29 + 40;
                        if (v30 != 0 && v30 != 16 && *(s32 *)(v27 + v29 + 36) != 0) {
                            name = fn_0053ad00(*(s8 *)v28, 0, 0, (u32)&(*(s8 *)(whole_frame + 7)));
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6f3cc, *(s8 *)(*(s32 *)(v27 + *(s32 *)g_00ae23bc + 36) + 55), *(s8 *)(*(s32 *)(v27 + *(s32 *)g_00ae23bc + 36) + 55), *&(*(s8 *)(whole_frame + 7)), *&(*(s8 *)(whole_frame + 7)), (u32)local_190_1, *(s32 *)(v27 + *(s32 *)g_00ae23bc + 36) + 4, name);
                            goto L121_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6f338, (u32)local_190_1);
                        goto L120_l;
                    }
                    if (v10 == 2) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e24c, (u32)local_190_1);
                        goto L120_l;
                    }
                    goto L121_l;
                }
            }
        }
        if (v10 == 16) {
            v24 = *(s32 *)g_00ae23bc;
            v23 = v4 * 110 + v24;
            v22 = v23;
            if (*(s32 *)(v23 + 105) != 0) {
                v26 = *(s8 *)(v22 + 61);
                if (v26 != 0 && v26 != v10) {
                    if (v26 != 12) {
                        if (v26 != 13) {
                            v25 = *(s8 *)(v8 + 82);
                            if (v26 != 15) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6f200, v25, v25, v8 + 56, (u32)local_190_1);
                                goto L121_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6f0c8, v25, v25, v8 + 56, (u32)local_190_1);
                            goto L121_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6ef84, *(s8 *)(v8 + 82), *(s8 *)(v8 + 82), v8 + 56, (u32)local_190_1);
                        goto L121_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6ee4c, *(s8 *)(v8 + 82), *(s8 *)(v8 + 82), v8 + 56, (u32)local_190_1);
                    goto L121_l;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6ed10, *(s8 *)(v8 + 82), *(s8 *)(v8 + 82), v8 + 56, (u32)local_190_1);
                goto L121_l;
            }
            v21 = *(s8 *)(v8 + 82);
            if (*(s8 *)(v22 + 24) < 27) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6ec2c, v21, v21, v8 + 56, (u32)local_190_1);
                goto L121_l;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6eb44, v21, v21, v8 + 56, (u32)local_190_1);
            goto L121_l;
        }
        if (v10 == 1) {
            v20 = *(s32 *)g_00ae23bc + v4 * 110;
            if (*(s32 *)(v20 + 105) != 0) {
                v19 = *(s8 *)(v20 + 61);
                if (v19 != 0 && v19 != 16 && v19 != 11 && v8 != 0) {
                    if (v19 != 12) {
                        if (v19 != 13) {
                            v18 = *(s8 *)(v8 + 82);
                            if (v19 != 15) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6ea5c, v18, v18, v8 + 56, (u32)local_190_1);
                                goto L121_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e930, v18, v18, v8 + 56, (u32)local_190_1);
                            goto L121_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e7f8, *(s8 *)(v8 + 82), *(s8 *)(v8 + 82), v8 + 56, (u32)local_190_1);
                        goto L121_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e6cc, *(s8 *)(v8 + 82), *(s8 *)(v8 + 82), v8 + 56, (u32)local_190_1);
                    goto L121_l;
                }
            } else {
                if (v8 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e4fc, *(s8 *)(v8 + 82), *(s8 *)(v8 + 82), v8 + 56, (u32)local_190_1);
                    goto L121_l;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6f57c, (u32)local_190_1);
                goto L120_l;
            }
        } else {
            if (v10 == 32) {
                v13 = *(s32 *)g_00ae23bc;
                if (v8 != 0) {
                    v16 = v4 * 110 + v13;
                    v15 = v16;
                    v17 = *(s8 *)(v16 + 61);
                    if (v17 != 0 && v17 != 16 && *(s32 *)(v15 + 57) != 0) {
                        name = fn_0053ad00(*(s8 *)(v15 + 61), 0, 0, (u32)&(*(s8 *)(whole_frame + 7)));
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e408, *(s8 *)(v8 + 82), *(s8 *)(v8 + 82), *&(*(s8 *)(whole_frame + 7)), *&(*(s8 *)(whole_frame + 7)), v8 + 56, (u32)local_190_1, name);
                        goto L121_l;
                    }
                }
                v11 = v4 * 110;
                v14 = *(s8 *)(v11 + v13 + 40);
                v12 = v11 + v13 + 40;
                if (v14 != 0 && v14 != 16 && *(s32 *)(v11 + v13 + 36) != 0) {
                    name = fn_0053ad00(*(s8 *)v12, 0, 0, (u32)&(*(s8 *)(whole_frame + 7)));
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6f3cc, *(s8 *)(*(s32 *)(v11 + *(s32 *)g_00ae23bc + 36) + 55), *(s8 *)(*(s32 *)(v11 + *(s32 *)g_00ae23bc + 36) + 55), *&(*(s8 *)(whole_frame + 7)), *&(*(s8 *)(whole_frame + 7)), (u32)local_190_1, *(s32 *)(v11 + *(s32 *)g_00ae23bc + 36) + 4, name);
                    goto L121_l;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e35c, (u32)local_190_1);
                goto L120_l;
            }
            if (v10 == 2) {
                if (v8 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e2c0, *(s8 *)(v8 + 82), *(s8 *)(v8 + 82), v8 + 56, (u32)local_190_1);
                    goto L121_l;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e24c, (u32)local_190_1);
                goto L120_l;
            }
            goto L121_l;
        }
    L80_l:;
        ;
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e5cc, (u32)local_190_1);
    L120_l:;
        ;
    L121_l:;
        ;
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        v3 = v4 * 110;
        v1 = fn_0053e990(v3 + *(s32 *)g_00ae23bc, v7, v6, v5, 0);
        if (v1 != 0) {
            return ((T *)a3)->fn_004ae8a0((u32)local_190_1, 2007, v3 + *(s32 *)g_00ae23bc);
        }
    }
    return v1;
}

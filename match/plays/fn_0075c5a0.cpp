#include "match.h"

extern "C" u8 g_00991944[];
extern "C" u8 g_00991948[];
extern "C" u8 g_00a24110[];
extern "C" u8 g_00a2413c[];
extern "C" u8 g_00a24144[];
extern "C" u8 g_00a24174[];
extern "C" u8 g_00a24184[];
extern "C" u8 g_00a241b0[];
extern "C" u8 g_00a241bc[];
extern "C" u8 g_00a241f4[];
extern "C" u8 g_00a24208[];
extern "C" u8 g_00a24238[];
extern "C" u8 g_00a24250[];
extern "C" u8 g_00a24284[];
extern "C" u8 g_00a24294[];
extern "C" u8 g_00a242cc[];
extern "C" u8 g_00a592d8[];
extern "C" u8 g_00a5931c[];
extern "C" u8 g_00a59360[];
extern "C" u8 g_00a593a4[];
extern "C" u8 g_00a593cc[];
extern "C" u8 g_00a59444[];
extern "C" u8 g_00a594e0[];
extern "C" u8 g_00a5955c[];
extern "C" u8 g_00a59604[];
extern "C" u8 g_00a596c4[];
extern "C" u8 g_00a59748[];
extern "C" u8 g_00a597bc[];
extern "C" u8 g_00a59874[];
extern "C" u8 g_00a598e8[];
extern "C" u8 g_00a5997c[];
extern "C" u8 g_00a59a08[];
extern "C" u8 g_00a59a40[];
extern "C" u8 g_00a59abc[];
extern "C" u8 g_00a59b78[];
extern "C" u8 g_00a59c18[];
extern "C" u8 g_00a59cd0[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00b74430;
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_006181d0(s32, s32, s32, s8);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    u32 fn_0075c5a0(s32, s32, s32);
    s32 fn_00785830(s8);
    void fn_007dad20(s32, s32, s32, s32);
};

u32 T::fn_0075c5a0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s8 local_41d1;
    u8 local_41a0[400];
    u8 local_3e1c[500];
    u8 local_3c28[400];
    u8 local_3a98[5000];
    u8 local_1388[5000];
    s32 v1;
    s32 v2;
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
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s32 v18;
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
    s32 v30;
    s32 v31;
    s32 v32;
    u32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    v4 = ((T *)a1)->fn_00785830(0);
    v7 = ((T *)a1)->fn_00785830(1);
    v6 = ((T *)a1)->fn_00785830(2);
    v5 = ((T *)a1)->fn_00785830(3);
    v15 = ((T *)a1)->fn_00785830(4);
    v2 = ((T *)a1)->fn_00785830(5);
    ((T *)a1)->fn_00785830(6);
    v34 = ((T *)a1)->fn_00785830(7);
    v35 = ((T *)a1)->fn_00785830(8);
    v11 = ((T *)a1)->fn_00785830(9);
    v10 = ((T *)a1)->fn_00785830(10);
    v22 = ((T *)a1)->fn_00785830(11);
    v25 = ((T *)a1)->fn_00785830(12);
    v16 = ((T *)a1)->fn_00785830(13);
    v14 = v15 * 581;
    v13 = v14 + *(s32 *)g_00ae23b4;
    v1 = v2 * 107 + g_00ae23d0;
    fn_0053e140(v7, v6, v5, (u32)local_3c28, 400, 1, v4);
    fn_0053e140(v7, v6, v5, (u32)local_41a0, 400, 5, v4);
    v32 = 0;
    v36 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
    v31 = *(s32 *)g_00ae23b4;
    if (v36 != 0) {
        v37 = *(s32 *)(v36 + 57);
        if (v37 != 0) {
            v32 = 0;
            if (*(s32 *)(v37 + 83) == *(s32 *)(v14 + v31 + 83)) {
            } else {
                goto L6_l;
            }
        } else {
            v32 = 0;
            if (*(s32 *)(v14 + v31 + 83) != *(s32 *)(v36 + 26)) {
                goto L6_l;
            }
        }
        v32 = 1;
    }
L6_l:;
    ;
    if (v15 != -1 && v34 != -1 && v35 != -1 && *(s32 *)(v14 + v31 + 83) != 0 && v32 != 0) {
        {
            u8 local_4010[500];
            ((T *)g_00b74430)->fn_007dad20(v34, v35, (u32)local_4010, (u32)&local_41d1);
        }
    } else {
        v33 = v34 - 1;
        switch ((s32)v33) {
        case 0:
            if (v32 != 0) {
                {
                    u8 local_4010_1[500];
                    fn_0066f4e0((u32)local_4010_1, (u32)g_00a242cc);
                }
                break;
            }
            fn_006181d0(*(s32 *)(v14 + v31 + 83), (u32)local_3e1c, 120, 22);
            {
                u8 local_4010_2[500];
                fn_0066f4e0((u32)local_4010_2, (u32)g_00a24294, 100, (u32)local_3e1c);
                break;
                case 1:
                    if (v32 != 0) {
                        fn_0066f4e0((u32)local_4010_2, (u32)g_00a24284);
                        break;
                    }
                fn_006181d0(*(s32 *)(v14 + v31 + 83), (u32)local_3e1c, 120, 23);
                fn_0066f4e0((u32)local_4010_2, (u32)g_00a24250, 100, (u32)local_3e1c);
                break;
                case 2:
                    if (v32 != 0) {
                        fn_0066f4e0((u32)local_4010_2, (u32)g_00a24238);
                    } else {
                        fn_006181d0(*(s32 *)(v14 + v31 + 83), (u32)local_3e1c, 120, 24);
                        fn_0066f4e0((u32)local_4010_2, (u32)g_00a24208, 100, (u32)local_3e1c);
                        break;
                    }
                break;
                case 3:
                    if (v32 != 0) {
                        fn_0066f4e0((u32)local_4010_2, (u32)g_00a241f4);
                    } else {
                        fn_006181d0(*(s32 *)(v14 + v31 + 83), (u32)local_3e1c, 120, 24);
                        fn_0066f4e0((u32)local_4010_2, (u32)g_00a241bc, 100, (u32)local_3e1c);
                        break;
                    }
                break;
                case 4:
                    if (v32 != 0) {
                        fn_0066f4e0((u32)local_4010_2, (u32)g_00a241b0);
                        *&local_41d1 = fn_0066f4d0() == 8;
                        goto L52_l;
                    }
                fn_006181d0(*(s32 *)(v14 + v31 + 83), (u32)local_3e1c, 120, 25);
                fn_0066f4e0((u32)local_4010_2, (u32)g_00a24184, 100, (u32)local_3e1c);
                *&local_41d1 = fn_0066f4d0() == 8;
                goto L52_l;
                case 5:
                    if (v32 != 0) {
                        fn_0066f4e0((u32)local_4010_2, (u32)g_00a24174);
                        break;
                    }
                fn_006181d0(*(s32 *)(v14 + v31 + 83), (u32)local_3e1c, 120, 26);
                fn_0066f4e0((u32)local_4010_2, (u32)g_00a24144, 100, (u32)local_3e1c);
            }
            break;
        default:
            if (v32 != 0) {
                {
                    u8 local_4010_3[500];
                    fn_0066f4e0((u32)local_4010_3, (u32)g_00a2413c);
                }
            } else {
                fn_006181d0(*(s32 *)(v14 + v31 + 83), (u32)local_3e1c, 120, 26);
                {
                    u8 local_4010_4[500];
                    fn_0066f4e0((u32)local_4010_4, (u32)g_00a24110, 100, (u32)local_3e1c);
                }
                break;
            }
            break;
        }
    }
    *&local_41d1 = 0;
L52_l:;
    ;
    {
        u8 local_2710[5000];
        if (a2 != 0) {
            switch (v11) {
            default:
                {
                    fn_00944c9f((u32)local_2710, (u32)g_00a59cd0);
                    break;
                    case 3:
                        if (v22 != 0) {
                            fn_0066f4e0((u32)local_1388, (u32)g_00a59c18, *(s8 *)(v13 + 55), *(s8 *)(v13 + 55), *(s8 *)(v1 + 82), *(s8 *)(v1 + 82), v13 + 4, v1 + 56);
                            if (v25 < 365) {
                                fn_0066f4e0((u32)local_3a98, (u32)g_00a59b78, (u32)local_41a0);
                            } else if (v16 - 1500 < *(s16 *)(v1 + 105) * 500) {
                                fn_0066f4e0((u32)local_3a98, (u32)g_00a59abc, *(s8 *)(v13 + 82), *(s8 *)(v13 + 82), v13 + 56, (u32)local_41a0);
                            } else {
                                v30 = 0x1c52;
                                if (v16 < 0x1c52) {
                                    if (v10 > 0x1c52) {
                                        fn_0066f4e0((u32)local_3a98, (u32)g_00a59a40, (u32)local_41a0);
                                        goto L68_l;
                                    }
                                    v30 = 0x1c52;
                                }
                                if (v16 > v30 && v10 < 0x1a5e) {
                                    fn_0066f4e0((u32)local_3a98, (u32)g_00a59a08);
                                } else {
                                    fn_00944c9f((u32)local_2710, (u32)g_00991944, (u32)local_1388);
                                    break;
                                }
                            }
                        L68_l:;
                            ;
                            fn_00944c9f((u32)local_2710, (u32)g_00991948, (u32)local_1388, (u32)local_3a98);
                            break;
                        }
                    v28 = *(s8 *)(v1 + 82);
                    v29 = *(s8 *)(v13 + 55);
                    v26 = v1 + 56;
                    v27 = v13 + 4;
                    if (v10 < 0x128e) {
                        fn_0066f4e0((u32)local_1388, (u32)g_00a5997c, v29, v29, v28, v28, v27, v26);
                    } else {
                        fn_0066f4e0((u32)local_1388, (u32)g_00a598e8, v29, v29, v28, v28, v27, v26);
                    }
                    if (v10 < 0x128e) {
                        fn_0066f4e0((u32)local_3a98, (u32)g_00a59874);
                    } else if (v25 < 365) {
                        fn_0066f4e0((u32)local_3a98, (u32)g_00a59b78, (u32)local_41a0);
                    } else {
                        v24 = *(s16 *)(v1 + 105);
                        if (v16 - 1500 < v24 * 500) {
                            fn_0066f4e0((u32)local_3a98, (u32)g_00a597bc, *(s8 *)(v13 + 82), *(s8 *)(v13 + 82), v13 + 56, (u32)local_41a0);
                            goto L102_l;
                        }
                        if (v16 < 0x1482 && v10 > 0x1c52) {
                            fn_0066f4e0((u32)local_3a98, (u32)g_00a59748, (u32)local_41a0);
                        } else if (v16 < 0x1c52 && v10 > 0x1c52) {
                            fn_0066f4e0((u32)local_3a98, (u32)g_00a59a40, (u32)local_41a0);
                        } else {
                            if (v24 > 10) {
                                v23 = 0x1c52;
                                if (v16 > 0x1c52) {
                                    if (v10 < 0x1a5e) {
                                        fn_0066f4e0((u32)local_3a98, (u32)g_00a59a08);
                                        goto L102_l;
                                    }
                                } else {
                                    goto L92_l;
                                }
                            }
                            v23 = 0x1c52;
                        L92_l:;
                            ;
                            if (v16 < v23 && v10 < 0x1a5e) {
                                fn_0066f4e0((u32)local_3a98, (u32)g_00a596c4, (u32)local_41a0);
                            } else {
                                fn_00944c9f((u32)local_2710, (u32)g_00991944, (u32)local_1388);
                                break;
                            }
                        }
                    }
                L102_l:;
                    ;
                    fn_00944c9f((u32)local_2710, (u32)g_00991948, (u32)local_1388, (u32)local_3a98);
                    break;
                    case 1:
                        v18 = v1 + 56;
                    v21 = *(s8 *)(v13 + 55);
                    v20 = *(s8 *)(v1 + 82);
                    v19 = v13 + 4;
                    if (v22 != 0) {
                        fn_0066f4e0((u32)local_1388, (u32)g_00a59604, v21, v21, 100, v20, v20, v19, (u32)local_3c28, v18);
                    } else {
                        fn_0066f4e0((u32)local_1388, (u32)g_00a5955c, v21, v21, 100, v20, v20, v19, (u32)local_3c28, v18);
                    }
                    v17 = *(s16 *)(v1 + 105);
                    if (v17 > 10 && v16 < 0x1a5e && v10 > 0x1f40) {
                        fn_0066f4e0((u32)local_3a98, (u32)g_00a594e0, (u32)local_41a0);
                    } else if (v16 < 0x1c52 && v10 < 0x1a5e) {
                        fn_0066f4e0((u32)local_3a98, (u32)g_00a59444, 100, (u32)local_41a0);
                    } else if (v17 > 10 && v16 < 0x1c52 && v16 > 0x1482) {
                        fn_0066f4e0((u32)local_3a98, (u32)g_00a593cc, 100, (u32)local_41a0);
                    } else {
                        fn_00944c9f((u32)local_2710, (u32)g_00991944, (u32)local_1388);
                        break;
                    }
                    fn_00944c9f((u32)local_2710, (u32)g_00991948, (u32)local_1388, (u32)local_3a98);
                }
            }
            {
                ((T *)a3)->fn_004ae660((u32)local_2710);
            }
            ((T *)a3)->fn_004ae8a0(v13 + 56, 2005, v13);
            ((T *)a3)->fn_004ae8a0(v13 + 4, 2005, v13);
            v12 = v4 * 110;
            if (fn_0053e990(v12 + *(s32 *)g_00ae23bc, v7, v6, v5, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_3c28, 2007, v12 + *(s32 *)g_00ae23bc);
                ((T *)a3)->fn_004ae8a0((u32)local_41a0, 2007, v12 + *(s32 *)g_00ae23bc);
            }
            ((T *)a3)->fn_004ae8a0(v1 + 4, 2000, v1);
        } else {
            fn_0053e140(v7, v6, v5, (u32)local_3c28, 400, 5, v4);
            switch (v11) {
            default:
                {
                    fn_00944c9f((u32)local_2710, (u32)g_00a593a4);
                    break;
                    case 3:
                        v8 = v1 + 56;
                    v9 = *(s8 *)(v1 + 82);
                    if (v10 < 0x1482) {
                        fn_0066f4e0((u32)local_2710, (u32)g_00a59360, v9, v9, v8);
                    } else {
                        fn_0066f4e0((u32)local_2710, (u32)g_00a5931c, v9, v9, v8);
                    }
                    break;
                    case 1:
                        fn_0066f4e0((u32)local_2710, (u32)g_00a592d8, *(s8 *)(v1 + 82), *(s8 *)(v1 + 82), v1 + 56);
                }
                break;
            }
            {
                ((T *)a3)->fn_004ae660((u32)local_2710);
            }
            v3 = v4 * 110;
            if (fn_0053e990(v3 + *(s32 *)g_00ae23bc, v7, v6, v5, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_3c28, 2007, v3 + *(s32 *)g_00ae23bc);
            }
        }
    }
    return ((T *)a3)->fn_004ae8a0(v1 + 56, 2000, v1);
}

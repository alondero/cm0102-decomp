#include "match.h"

extern "C" u8 g_00a01960[];
extern "C" u8 g_00a019a8[];
extern "C" u8 g_00a01a34[];
extern "C" u8 g_00a01af4[];
extern "C" u8 g_00a01be4[];
extern "C" u8 g_00a01c38[];
extern "C" u8 g_00a01cc8[];
extern "C" u8 g_00a01da0[];
extern "C" u8 g_00a01ea8[];
extern "C" u8 g_00a01fe4[];
extern "C" u8 g_00a02038[];
extern "C" u8 g_00a020fc[];
extern "C" u8 g_00a021dc[];
extern "C" u8 g_00a02318[];
extern "C" u8 g_00a02474[];
extern "C" u8 g_00a024bc[];
extern "C" u8 g_00a02578[];
extern "C" u8 g_00a02614[];
extern "C" u8 g_00a026e0[];
extern "C" u8 g_00a02758[];
extern "C" u8 g_00a02838[];
extern "C" u8 g_00a02904[];
extern "C" u8 g_00a029f0[];
extern "C" u8 g_00a02a7c[];
extern "C" u8 g_00a02b60[];
extern "C" u8 g_00a02c40[];
extern "C" u8 g_00a02d44[];
extern "C" u8 g_00a02d90[];
extern "C" u8 g_00a02ddc[];
extern "C" u8 g_00a02e50[];
extern "C" u8 g_00a02ee0[];
extern "C" u8 g_00a02f30[];
extern "C" u8 g_00a02fa0[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00de1f54;
s32 fn_0053b900(s32);
s8 fn_0053c590(s32, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_00544520(s32, s32);
void fn_00548090(s32, s32, s32);
void fn_005480f0(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_004cf5f0(s32, s32);
    s32 fn_0054cdb0(s32, s32);
    s8 fn_005986b0();
    s32 fn_005a0590(s32);
    u8 fn_00693850(s32, s32, s32);
    s32 fn_008cca10(s32, s32);
};

u8 T::fn_00693850(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[4856];
    s32 self = (s32)this;








    s8 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s8 v7;
    s32 v8;
    u32 v9;
    s32 v10;
    s32 v11;
    u32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s8 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s16 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s8 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s8 v46;
    s8 v47;
    s32 v48;
    s16 v49;
    s32 v50;
    s32 v51;
    v3 = 0;
    v2 = 0;
    v1 = 0;
    v14 = 0;
    if (a1 != 0 && a2 != 0) {
        v51 = *(s32 *)(a2 + 191);
        if (v51 != 0 && *(s32 *)(v51 + 105) != 0) {
            v50 = fn_0053b900(a2);
            if (v50 == 0) {
                v46 = fn_0053c590(a2, v50, v50);
                if (v46 < 15) {
                    v10 = 1;
                    v13 = 0;
                } else {
                    v49 = *(s16 *)(a2 + 128);
                    if (v49 >= 2000 || v46 <= 30) {
                        v10 = 0;
                        v13 = 0;
                        if (v49 < 3250) {
                            v10 = 0;
                            v13 = 0;
                            if (v46 <= 45) {
                                goto L12_l;
                            }
                        } else {
                            goto L12_l;
                        }
                    }
                    v13 = 1;
                    v10 = 0;
                }
            L12_l:;
                ;
                v48 = ((T *)g_00ae2a38)->fn_005a0590(a2);
                if (v48 != 0) {
                    v47 = ((T *)v48)->fn_005986b0();
                    if (v47 != -2) {
                        if (v47 != -1) {
                            v13 = 0;
                        } else {
                            v14 = 1;
                        }
                    } else {
                        v14 = 1;
                        if ((s8)v13 == 0) {
                            v14 = 1;
                            if (*(s16 *)(a2 + 128) < 3500) {
                                v14 = 1;
                                if (v46 > 40) {
                                    v13 = 1;
                                    v14 = 1;
                                }
                            }
                        }
                    }
                } else {
                    v14 = 0;
                }
                fn_005480f0(*(s32 *)(a2 + 191), (u32)(*(u8 (*)[200])(whole_frame + 656)), (u32)&(*(s8 *)(whole_frame + 6)));
                for (v40 = 0; v40 < *&(*(s8 *)(whole_frame + 6)); v40 = v40 + 1) {
                    v41 = (u32)(*(u8 (*)[200])(whole_frame + 656)) + v40 * 4;
                    v45 = *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 656)) + v40 * 4);
                    if (v45 != 0 && *(s32 *)(v45 + 97) != 0 && *(s8 *)(v45 + 61) == 11) {
                        v43 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v45);
                        *(s32 *)g_00ae1080 = v43;
                        if (v43 != 0) {
                            v42 = *(s32 *)g_00ae23b4 + *(s32 *)(v43 + 4) * 581;
                            if (v42 != 0 && v42 == a2) {
                                v44 = *(s32 *)v41;
                                if (*(s16 *)(*(s32 *)(v44 + 97) + 11) < *(s16 *)(a2 + 128) && ((T *)g_00de1f54)->fn_008cca10(v44, 0) == 0 && fn_00544520(*(s32 *)v41, v42) == 0 && ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(*(s32 *)v41, v42) != 0 && *(s8 *)(((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(*(s32 *)v41, v42) + 73) == 0) {
                                    *(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 8)) + v1++ * 4) = *(s32 *)v41;
                                }
                            }
                        }
                    }
                }
                fn_00548090(*(s32 *)(a2 + 191), (u32)(*(u8 (*)[200])(whole_frame + 656)), (u32)&(*(s8 *)(whole_frame + 6)));
                for (v31 = 0; v31 < *&(*(s8 *)(whole_frame + 6)); v31 = v31 + 1) {
                    v33 = (u32)(*(u8 (*)[200])(whole_frame + 656)) + v31 * 4;
                    v39 = *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 656)) + v31 * 4);
                    if (v39 != 0 && *(s32 *)(v39 + 97) != 0 && *(s8 *)(v39 + 61) == 11) {
                        v38 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v39);
                        *(s32 *)g_00ae1080 = v38;
                        if (v38 != 0) {
                            v37 = *(s32 *)g_00ae23b4 + *(s32 *)(v38 + 4) * 581;
                            if (v37 != 0 && v37 == a2) {
                                v36 = *(s32 *)v33;
                                if (*(s8 *)(v36 + 24) < 36 && *(s16 *)(*(s32 *)(v36 + 97) + 11) > *(s16 *)(a2 + 128) - 750) {
                                    *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 36)) + v2++ * 4) = v36;
                                    goto L51_l;
                                }
                            }
                        }
                        v32 = *(s32 *)v33;
                        v35 = *(s16 *)(*(s32 *)(v32 + 97) + 11);
                        if (v35 > 0x1194) {
                            v34 = *(s16 *)(a2 + 128);
                            if (v35 > v34 - 750 && v35 < v34 + 750 && *(s8 *)(v32 + 24) < 35) {
                                *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 24)) + v3++ * 4) = v32;
                            }
                        }
                    }
                L51_l:;
                    ;
                }
                if (a3 != 0) {
                    v23 = v3;
                    v21 = 0;
                    if (v23 > 0) {
                        v29 = a3;
                        v28 = v23;
                        do {
                            v30 = v29 + 4;
                            v28 = v28 - 1;
                            *(s32 *)v29 = *(s32 *)*(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 24)) + v29 - a3);
                            v29 = v30;
                            v21 = v23;
                        } while (v28 != 0);
                    }
                    v22 = v2;
                    if (v22 > 0) {
                        v26 = a3 + v21 * 4;
                        v21 = v21 + v22;
                        v24 = (u32)(*(u8 (*)[12])(whole_frame + 36));
                        do {
                            v25 = v24 + 4;
                            v27 = v26 + 4;
                            v22 = v22 - 1;
                            *(s32 *)v26 = *(s32 *)*(s32 *)v24;
                            v24 = v25;
                            v26 = v27;
                        } while (v22 != 0);
                    }
                    v16 = v1;
                    if (v16 > 0) {
                        v19 = a3 + v21 * 4;
                        v17 = (u32)(*(u8 (*)[16])(whole_frame + 8));
                        do {
                            v18 = v17 + 4;
                            v20 = v19 + 4;
                            v16 = v16 - 1;
                            *(s32 *)v19 = *(s32 *)*(s32 *)v17;
                            v17 = v18;
                            v19 = v20;
                        } while (v16 != 0);
                    }
                }
                switch (v3) {
                default:
                    *(s8 *)(*(u8 (*)[2000])(whole_frame + 2856)) = 0;
                    break;
                case 3:
                    {

                        fn_0053dba0(*(s32 *)(*(u8 (*)[12])(whole_frame + 24)), (u32)(*(u8 (*)[200])(whole_frame + 56)), 200, 1);
                        {

                            fn_0053dba0(*(s32 *)((*(u8 (*)[12])(whole_frame + 24)) + 4), (u32)(*(u8 (*)[200])(whole_frame + 256)), 200, 1);
                            {

                                fn_0053dba0(*(s32 *)((*(u8 (*)[12])(whole_frame + 24)) + 8), (u32)(*(u8 (*)[200])(whole_frame + 456)), 200, 1);
                                fn_0066f4e0((u32)(*(u8 (*)[2000])(whole_frame + 2856)), (u32)g_00a02fa0, (u32)(*(u8 (*)[200])(whole_frame + 56)), (u32)(*(u8 (*)[200])(whole_frame + 256)), (u32)(*(u8 (*)[200])(whole_frame + 456)));
                            }
                            break;
                            case 2:
                                fn_0053dba0(*(s32 *)(*(u8 (*)[12])(whole_frame + 24)), (u32)(*(u8 (*)[200])(whole_frame + 56)), 200, 1);
                            fn_0053dba0(*(s32 *)((*(u8 (*)[12])(whole_frame + 24)) + 4), (u32)(*(u8 (*)[200])(whole_frame + 256)), 200, 1);
                            fn_0066f4e0((u32)(*(u8 (*)[2000])(whole_frame + 2856)), (u32)g_00a02f30, (u32)(*(u8 (*)[200])(whole_frame + 56)), (u32)(*(u8 (*)[200])(whole_frame + 256)));
                        }
                        break;
                        case 1:
                            fn_0053dba0(*(s32 *)(*(u8 (*)[12])(whole_frame + 24)), (u32)(*(u8 (*)[200])(whole_frame + 56)), 200, 1);
                        fn_0066f4e0((u32)(*(u8 (*)[2000])(whole_frame + 2856)), (u32)g_00a02ee0, (u32)(*(u8 (*)[200])(whole_frame + 56)));
                    }
                    break;
                }
                switch (v2) {
                default:
                    *(s8 *)(*(u8 (*)[1000])(whole_frame + 1856)) = 0;
                    break;
                case 3:
                    {
                        u8 local_12c0_1[200];
                        fn_0053dba0(*(s32 *)(*(u8 (*)[12])(whole_frame + 36)), (u32)local_12c0_1, 200, 1);
                        {
                            u8 local_11f8_2[200];
                            fn_0053dba0(*(s32 *)((*(u8 (*)[12])(whole_frame + 36)) + 4), (u32)local_11f8_2, 200, 1);
                            {
                                u8 local_1130_3[200];
                                fn_0053dba0(*(s32 *)((*(u8 (*)[12])(whole_frame + 36)) + 8), (u32)local_1130_3, 200, 1);
                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1856)), (u32)g_00a02e50, (u32)local_12c0_1, (u32)local_11f8_2, (u32)local_1130_3);
                            }
                            break;
                            case 2:
                                fn_0053dba0(*(s32 *)(*(u8 (*)[12])(whole_frame + 36)), (u32)local_12c0_1, 200, 1);
                            fn_0053dba0(*(s32 *)((*(u8 (*)[12])(whole_frame + 36)) + 4), (u32)local_11f8_2, 200, 1);
                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1856)), (u32)g_00a02ddc, (u32)local_12c0_1, (u32)local_11f8_2);
                        }
                        break;
                        case 1:
                            v15 = *(s32 *)(*(u8 (*)[12])(whole_frame + 36));
                        fn_0053dba0(v15, (u32)local_12c0_1, 200, 1);
                        if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v15 + 62), *(s32 *)(v15 + 66)) < 30) {
                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1856)), (u32)g_00a02d90, (u32)local_12c0_1);
                        } else {
                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1856)), (u32)g_00a02d44, (u32)local_12c0_1);
                        }
                    }
                    break;
                }
                switch (v1) {
                default:
                    *(s8 *)(*(u8 (*)[1000])(whole_frame + 856)) = 0;
                    break;
                case 3:
                    {
                        u8 local_12c0_4[200];
                        fn_0053dba0(*(s32 *)(*(u8 (*)[16])(whole_frame + 8)), (u32)local_12c0_4, 200, 1);
                        {
                            u8 local_11f8_5[200];
                            fn_0053dba0(*(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 4), (u32)local_11f8_5, 200, 1);
                            {
                                u8 local_1130_6[200];
                                fn_0053dba0(*(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 8), (u32)local_1130_6, 200, 1);
                                if ((s8)v13 != 0) {
                                    if ((s8)v14 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 856)), (u32)g_00a02c40, (u32)local_12c0_4, (u32)local_11f8_5, (u32)local_1130_6);
                                    } else {
                                        fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 856)), (u32)g_00a02b60, (u32)local_12c0_4, (u32)local_11f8_5, (u32)local_1130_6);
                                        break;
                                    }
                                } else {
                                    if ((s8)v10 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 856)), (u32)g_00a02a7c, (u32)local_12c0_4, (u32)local_11f8_5, (u32)local_1130_6);
                                        break;
                                    }
                                    fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 856)), (u32)g_00a029f0, (u32)local_12c0_4, (u32)local_11f8_5, (u32)local_1130_6);
                                }
                            }
                            break;
                            case 2:
                                fn_0053dba0(*(s32 *)(*(u8 (*)[16])(whole_frame + 8)), (u32)local_12c0_4, 200, 1);
                            fn_0053dba0(*(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 4), (u32)local_11f8_5, 200, 1);
                            if ((s8)v13 != 0) {
                                if ((s8)v14 != 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 856)), (u32)g_00a02904, (u32)local_12c0_4, (u32)local_11f8_5);
                                } else {
                                    fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 856)), (u32)g_00a02838, (u32)local_12c0_4, (u32)local_11f8_5);
                                }
                            } else if ((s8)v10 != 0) {
                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 856)), (u32)g_00a02758, (u32)local_12c0_4, (u32)local_11f8_5);
                            } else {
                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 856)), (u32)g_00a026e0, (u32)local_12c0_4, (u32)local_11f8_5);
                            }
                        }
                        break;
                        case 1:
                            fn_0053dba0(*(s32 *)(*(u8 (*)[16])(whole_frame + 8)), (u32)local_12c0_4, 200, 1);
                        if ((s8)v13 != 0) {
                            if ((s8)v14 != 0) {
                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 856)), (u32)g_00a02614, (u32)local_12c0_4);
                            } else {
                                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 856)), (u32)g_00a02578, (u32)local_12c0_4);
                            }
                        }
                        if ((s8)v10 != 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 856)), (u32)g_00a024bc, (u32)local_12c0_4);
                        } else {
                            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 856)), (u32)g_00a02474, (u32)local_12c0_4);
                        }
                    }
                    break;
                }
                v7 = 0;
                *(s8 *)((*(u8 (*)[2000])(whole_frame + 2856)) + 1000) = 0;
                if (v3 != 0) {
                    v7 = 1;
                    *(s32 *)(*(u8 (*)[16])(whole_frame + 8)) = (u32)(*(u8 (*)[2000])(whole_frame + 2856));
                }
                if (v2 != 0) {
                    *(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 8)) + v7++ * 4) = (u32)(*(u8 (*)[1000])(whole_frame + 1856));
                }
                if (v1 != 0) {
                    *(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 8)) + v7++ * 4) = (u32)(*(u8 (*)[1000])(whole_frame + 856));
                }
                v4 = *(s32 *)(*(u8 (*)[16])(whole_frame + 8));
                if ((s8)v14 != 0) {
                    if ((s8)v13 != 0 && v1 == 0) {
                        v12 = v7 - 1;
                        if (v12 <= 3) {
                            v11 = *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 4);
                            switch ((s32)v12) {
                            case 3:
                                fn_0066f4e0(a1, (u32)g_00a02318, v4, *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 4), *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 8), *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 12));
                                return v3 + v2 + v1;
                            case 2:
                                fn_0066f4e0(a1, (u32)g_00a021dc, v4, v11, *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 8));
                                break;
                            case 1:
                                break;
                            case 0:
                                fn_0066f4e0(a1, (u32)g_00a02038, v4);
                                goto L157_l;
                            }
                            fn_0066f4e0(a1, (u32)g_00a020fc, v4, v11);
                            return v3 + v2 + v1;
                        }
                        fn_0066f4e0(a1, (u32)g_00a01fe4);
                        return v3 + v2 + v1;
                    }
                } else if ((s8)v10 != 0 && v1 == 0) {
                    v9 = v7 - 1;
                    if (v9 <= 3) {
                        v8 = *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 4);
                        switch ((s32)v9) {
                        case 3:
                            fn_0066f4e0(a1, (u32)g_00a01ea8, v4, *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 4), *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 8), *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 12));
                            return v3 + v2 + v1;
                        case 2:
                            fn_0066f4e0(a1, (u32)g_00a01da0, v4, v8, *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 8));
                            break;
                        case 1:
                            break;
                        case 0:
                            fn_0066f4e0(a1, (u32)g_00a01c38, v4);
                            goto L157_l;
                        }
                        fn_0066f4e0(a1, (u32)g_00a01cc8, v4, v8);
                        return v3 + v2 + v1;
                    }
                    fn_0066f4e0(a1, (u32)g_00a01be4);
                    return v3 + v2 + v1;
                }
                v6 = v7 - 1;
                if (v6 <= 3) {
                    v5 = *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 4);
                    switch ((s32)v6) {
                    case 3:
                        fn_0066f4e0(a1, (u32)g_00a01af4, v4, *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 4), *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 8), *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 12));
                        return v3 + v2 + v1;
                    case 2:
                        fn_0066f4e0(a1, (u32)g_00a01a34, v4, v5, *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 8));
                        break;
                    case 1:
                        break;
                    case 0:
                        fn_0066f4e0(a1, (u32)g_00a01960, v4);
                        goto L157_l;
                    }
                    fn_0066f4e0(a1, (u32)g_00a019a8, v4, v5);
                    return v3 + v2 + v1;
                }
                *(s8 *)a1 = 0;
                return 0;
            L157_l:;
                ;
                return v3 + v2 + v1;
            }
        }
    }
    *(s8 *)a1 = 0;
    return 0;
}

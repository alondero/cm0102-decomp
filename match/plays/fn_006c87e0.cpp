#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15884[];
extern "C" u8 g_00a15954[];
extern "C" u8 g_00a15e44[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f64[];
extern "C" s32 abs(s32);
s16 fn_005407e0(s32, s32, s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" double pow(double, double);
struct T {
    s32 fn_006c87e0(s32, s8, s8, s32, s32, s32, s32, s32, s8);
    s8 fn_006cb780(s32);
    void fn_006f56c0(float, s32);
    s8 fn_006f5b20(s32);
    s16 fn_0070d690(s32, s32, s32);
    s8 fn_0070def0();
    s8 fn_0070df20();
    s8 fn_0070df40();
    s8 fn_00714d30();
    s64 fn_007163c0();
    s8 fn_007165b0(s32);
    s16 fn_00717410();
};

#pragma optimize("p", on)
s32 T::fn_006c87e0(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s8 a9)
{
    u8 whole_frame[568];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s8 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s8 v15;
    s32 v16;
    s8 v17;
    s8 v18;
    s8 v19;
    s16 v20;
    s32 v21;
    s8 v22;
    s32 v23;
    s8 v24;
    s32 v25;
    s32 v26;
    s8 v27;
    s32 v28;
    s8 v29;
    s8 v30;
    s32 v31;
    s8 v32;
    s32 v33;
    s8 v34;
    s32 v35;
    s32 v36;
    u32 v37;
    s32 v38;
    u32 v39;
    s32 v40;
    u32 v41;
    s32 v42;
    s16 v43;
    s32 v44;
    s16 v45;
    s16 v46;
    s16 v47;
    s16 v48;
    s16 v49;
    s16 v50;
    s16 v51;
    s32 v52;
    s32 v53;
    u32 v54;
    s8 v55;
    s32 v56;
    s8 v57;
    u32 v58;
    s8 v59;
    s32 v60;
    s8 v61;
    u32 v62;
    float v63;
    double v64;
    s32 v65;
    s32 v66;
    s8 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s8 v71;
    s32 v72;
    s8 v73;
    u32 v74;
    double v75;
    s16 v76;
    s16 v77;
    s32 v78;
    s8 v79;
    s32 v80;
    s32 v81;
    double v82;
    double v83;
    s8 v84;
    s32 v85;
    s32 v86;
    s32 v87;
    s8 v88;
    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) = self;
    v1 = 0;
    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 25) = 0;
    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 24) = 1;
    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1) = 0;
    *(s8 *)a8 = 0;
    if (a1 == 0) {
    } else {
        a2 = ((T *)a1)->fn_00714d30();
    }
    v88 = *(s8 *)(self + 0x8ea9);
    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 26) = a2 == 0;
    if (v88 == -1 && (a1 == *(s32 *)(self + 0xf59e) || a1 == *(s32 *)(self + 0xf5a2))) {
        return 0;
    }
    v7 = *(s8 *)(self + 0x8ea7);
    v85 = v7 - 4;
    if ((s8)(a2 == 0) == 1) {
        v8 = *(s8 *)(self + 0x8ea8);
        v84 = abs(v85);
        v87 = v8 - 11;
    } else {
        v8 = *(s8 *)(self + 0x8ea8);
        v84 = abs(v85);
        v87 = v8;
    }
    v86 = abs(v87);
    if (v84 >= 0 && v84 <= 8 && (s8)v86 >= 0 && (s8)v86 <= 11) {
        v83 = *(float *)((u32)g_00a15e44 + ((s8)v86 * 36 + v84 * 4));
    } else {
        v83 = 1000.0;
    }
    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) = v83 + 0.5;
    if (*(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) > 1.0) {
        v82 = *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) * 0.5;
        *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) = v82 * v82 + v82 + 1.0;
    }
    v5 = *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 26);
    v6 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + v8 * 90 + v7 * 1080 + 0x215e;
    v3 = 0;
    if (*(s8 *)(v5 + v6 + 88) > 0) {
        v4 = v5 * 11;
        do {
            v2 = *(s32 *)(v6 + v4 * 4 + v3 * 4);
            if (v2 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a15884, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2d9a);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
            if (*(s8 *)(v2 + 25) >= 0 && *(s8 *)(v2 + 43) < 2) {
                if (*(s8 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 0x8ea9) == 4) {
                    v75 = 3.5;
                } else {
                    if ((((T *)v2)->fn_007163c0() & 512) != 0) {
                        v81 = *(s32 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + v5 * 0x18e3 + 0x9766);
                        if ((s8)(v81 & 32) != 0) {
                            v75 = 0.5;
                            goto L35_l;
                        }
                        if ((s8)(v81 & 64) != 0) {
                            v75 = 4.0;
                            goto L35_l;
                        }
                    } else {
                        if ((((T *)v2)->fn_007163c0() & 2048) != 0) {
                            v75 = 0.5;
                            goto L35_l;
                        }
                        if ((((T *)v2)->fn_007163c0() & 0x1000) != 0) {
                            v75 = 4.0;
                            goto L35_l;
                        }
                    }
                    v75 = 2.0;
                }
            L35_l:;
                ;
                *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = v75;
                if (*(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) > 5.0) {
                    v75 = v75 * 0.05000000074505806;
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = v75;
                }
                if (a1 != 0) {
                    if (a1 == *(s32 *)(v2 + 422)) {
                        v75 = v75 * 2.25;
                        *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = v75;
                    }
                    if (*(s32 *)(v2 + 426) == a1) {
                        v75 = v75 + v75;
                        *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = v75;
                    }
                    if (*(s8 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 0x8ea9) < 4) {
                        v79 = *(s8 *)(v2 + 262);
                        v77 = *(s16 *)(a1 + 412);
                        v80 = fn_0090cfc0(-v79 + 30);
                        v78 = -v79 + 30;
                        *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = v80;
                        v76 = fn_0090cfc0(v78);
                        *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (s16)(v77 + v76 * 6 - *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) * 6);
                        v75 = ((double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) * 0.0025 + 1.0) * *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2);
                    }
                }
                *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(v2 + 36) * *(s8 *)(v2 + 262);
                *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = ((0.075 - (double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) * 0.0025) * *(float *)(v2 + 117) + 0.5) * v75;
                if (((T *)v2)->fn_00717410() != 1) {
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = *(float *)(v2 + 77) * (*(float *)(v2 + 77) * 1e-08) * *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2);
                }
                if (*(s8 *)(v5 + *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 427) == 5) {
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) * 0.25;
                }
                if (*(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) < 0.05) {
                    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = 0x3d4ccccd;
                }
                v74 = a3 - 12;
                switch ((s32)v74) {
                case 9:
                case 25:
                case 34:
                case 44:
                    if (((T *)v2)->fn_00717410() == 1) {
                        if (*(s8 *)(v2 + 258) == 4) {
                            v73 = *(s8 *)(v2 + 259);
                            if (v73 == 0 || v73 == 11) {
                                *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(v5 + v6 + 88);
                                v70 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6);
                                *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(v2 + 262);
                                v68 = (s32)(pow((double)v70, 5.0) * (double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) + 10.0);
                                goto L66_l;
                            }
                        }
                        *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(v5 + v6 + 88);
                        v69 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6);
                        *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(v2 + 262);
                        v68 = (s32)(pow((double)v69, 5.0) * (double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) + 3.0);
                    } else {
                        v72 = 100;
                        if (*(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) >= 2.0) {
                            v72 = 10;
                        }
                        *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = fn_0090cfc0(v72);
                        if ((double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) <= *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14)) {
                            if ((s16)(*(s16 *)(v2 + 408) & 256) == 0 && (a1 == 0 || ((T *)a1)->fn_00717410() != 1)) {
                                v68 = 3;
                            } else {
                                v68 = 1;
                            }
                        } else {
                            goto L67_l;
                        }
                    }
                L66_l:;
                    ;
                    v71 = *(s8 *)(v2 + 266);
                    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = fn_0090cfc0((s32)((double)*(float *)(v2 + 173) + *(float *)(v2 + 173))) + v71;
                    if (*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) <= fn_0090cfc0((s16)v68)) {
                        goto L240_l;
                    }
                L67_l:;
                    ;
                    v12 = 21;
                    v16 = 46;
                    v13 = (u8)(fn_0090cfc0(5) != 0 ? -1 : 47);
                    break;
                case 3:
                case 4:
                case 91:
                    if (a1 != 0 && ((T *)a1)->fn_00717410() == 1) {
                        v66 = 3;
                    } else {
                        v66 = (s16)(*(s16 *)(v2 + 408) & 256) != 0 ? 5 : 10;
                    }
                    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(v2 + 269) + *(s8 *)(v2 + 266);
                    v65 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6);
                    v64 = *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14);
                    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (s16)v66;
                    v63 = (double)v65 - v64;
                    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = fn_0090cfc0((s32)((double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2)));
                    if ((double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) < v63) {
                        v62 = fn_0090cfc0(4);
                        switch ((s32)v62) {
                        case 3:
                            v12 = 33;
                            goto L169_l;
                        case 2:
                            v12 = 33;
                            goto L168_l;
                        case 1:
                            v12 = 33;
                            goto L167_l;
                        case 0:
                            v12 = 33;
                            goto L166_l;
                        default:
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                fn_00944cff((u32)g_00a15884, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x2f8a);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_005cc7d0();
                            fn_005a8f60();
                            fn_00945934(-1);
                        }
                    } else {
                        goto L240_l;
                    }
                    break;
                case 5:
                    if (((T *)v2)->fn_00717410() == 1) {
                        if (v1 == 0 && *(s8 *)(v5 + v6 + 88) <= 1) {
                            v61 = *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 26);
                            if (v61 == 0) {
                                if (*(s8 *)(v2 + 259) <= 0) {
                                    if (*(s8 *)(v2 + 258) != 4) {
                                        goto L103_l;
                                    }
                                } else {
                                    goto L103_l;
                                }
                            } else if (v61 == 1 && (*(s8 *)(v2 + 259) < 11 || *(s8 *)(v2 + 258) != 4)) {
                                goto L103_l;
                            }
                            v60 = 2;
                        } else {
                            v60 = 12;
                        }
                    } else if (a9 != 0) {
                        v60 = 2;
                    } else if (a1 != 0 && ((T *)a1)->fn_00717410() == 1) {
                        v60 = 3;
                    } else {
                        v60 = (u32)((s16)~*(s16 *)(v2 + 408) & 256 | 512) >> 6;
                    }
                    v59 = *(s8 *)(a1 + 260);
                    *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (double)(*(s8 *)(v2 + 269) + *(s8 *)(v2 + 266)) - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) * 0.5;
                    if ((double)(fn_0090cfc0((s32)((double)(s16)v60 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) + v59) >= *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6)) {
                        goto L240_l;
                    }
                L103_l:;
                    ;
                    v58 = fn_0090cfc0(4);
                    switch ((s32)v58) {
                    case 3:
                        v12 = 19;
                        goto L169_l;
                    case 2:
                        v12 = 19;
                        goto L168_l;
                    case 1:
                        v12 = 19;
                        goto L167_l;
                    case 0:
                        v12 = 19;
                        goto L166_l;
                    default:
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            fn_00944cff((u32)g_00a15884, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x2f8a);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        fn_005cc7d0();
                        fn_005a8f60();
                        fn_00945934(-1);
                    }
                    break;
                case 6:
                    if (((T *)v2)->fn_00717410() == 1) {
                        if (v1 == 0 && *(s8 *)(v5 + v6 + 88) <= 1) {
                            v57 = *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 26);
                            if (v57 == 0) {
                                if (*(s8 *)(v2 + 259) <= 0) {
                                    if (*(s8 *)(v2 + 258) != 4) {
                                        goto L124_l;
                                    }
                                } else {
                                    goto L124_l;
                                }
                            } else if (v57 == 1 && (*(s8 *)(v2 + 259) < 11 || *(s8 *)(v2 + 258) != 4)) {
                                goto L124_l;
                            }
                            v56 = 2;
                        } else {
                            v56 = 12;
                        }
                    } else if (a9 != 0) {
                        v56 = 2;
                    } else if (a1 != 0 && ((T *)a1)->fn_00717410() == 1) {
                        v56 = 3;
                    } else {
                        v56 = (s16)(*(s16 *)(v2 + 408) & 256) != 0 ? 4 : 8;
                    }
                    v55 = *(s8 *)(a1 + 260);
                    *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (double)(*(s8 *)(v2 + 269) + *(s8 *)(v2 + 266)) - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) * 0.5;
                    if ((double)(fn_0090cfc0((s32)((double)(s16)v56 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) + v55) >= *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6)) {
                        goto L240_l;
                    }
                L124_l:;
                    ;
                    v54 = fn_0090cfc0(4);
                    switch ((s32)v54) {
                    case 3:
                        v12 = 19;
                        goto L169_l;
                    case 2:
                        v12 = 19;
                        goto L168_l;
                    case 1:
                        v12 = 19;
                        goto L167_l;
                    case 0:
                        v12 = 19;
                        goto L166_l;
                    default:
                        {
                            u8 file_name_5[256];
                            u8 file_type_6[256];
                            fn_00944cff((u32)g_00a15884, 0, 0, (s32)file_name_5, (s32)file_type_6);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x2f8a);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        fn_005cc7d0();
                        fn_005a8f60();
                        fn_00945934(-1);
                    }
                    break;
                case 96:
                    if (a1 != 0 && ((T *)a1)->fn_00717410() == 1) {
                        v44 = 10;
                    } else {
                        v44 = (s16)(*(s16 *)(v2 + 408) & 256) != 0 ? 500 : 1000;
                    }
                    v45 = v44;
                    v46 = v44;
                    v47 = v44;
                    v48 = v44;
                    v49 = v44;
                    v50 = v44;
                    v51 = v44;
                    v43 = v44;
                    v42 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18);
                    v52 = v42 + 0x8ea8;
                    v53 = v42 + 0x8ea7;
                    if (*(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 26) == 1) {
                        if (*(s8 *)v53 >= 2) {
                            v43 = v51;
                            if (*(s8 *)v53 <= 6) {
                                v43 = v50;
                                if (*(s8 *)v52 >= 10) {
                                    if (*(s8 *)v52 > 11) {
                                        v43 = v49;
                                        goto L141_l;
                                    }
                                } else {
                                    goto L141_l;
                                }
                            } else {
                                goto L141_l;
                            }
                        } else {
                            goto L141_l;
                        }
                    } else {
                        v43 = v48;
                        if (*(s8 *)v53 >= 2) {
                            v43 = v47;
                            if (*(s8 *)v53 <= 6) {
                                v43 = v46;
                                if (*(s8 *)v52 >= 0) {
                                    v43 = v45;
                                    if (*(s8 *)v52 > 1) {
                                        goto L141_l;
                                    }
                                } else {
                                    goto L141_l;
                                }
                            } else {
                                goto L141_l;
                            }
                        } else {
                            goto L141_l;
                        }
                    }
                    v43 = v44 + 1300;
                L141_l:;
                    ;
                    *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (10.5 - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14)) * *(float *)(v2 + 117) + (double)(*(s8 *)(v2 + 269) + *(s8 *)(v2 + 266));
                    if ((double)fn_0090cfc0((s32)((double)v43 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) < *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6) && *(s8 *)(v42 + 0x8ea9) < 4) {
                        v41 = fn_0090cfc0(4);
                        switch ((s32)v41) {
                        case 3:
                            v12 = 34;
                            goto L169_l;
                        case 2:
                            v12 = 34;
                            goto L168_l;
                        case 1:
                            v12 = 34;
                            goto L167_l;
                        case 0:
                            v12 = 34;
                            goto L166_l;
                        default:
                            {
                                u8 file_name_7[256];
                                u8 file_type_8[256];
                                fn_00944cff((u32)g_00a15884, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 0x2f8a);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_005cc7d0();
                            fn_005a8f60();
                            fn_00945934(-1);
                        }
                    } else {
                        goto L240_l;
                    }
                    break;
                case 97:
                    if (((T *)v2)->fn_00717410() == 1) {
                        if (((T *)v2)->fn_006f5b20(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 26)) != 0) {
                            if (*(s8 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 0x8eb3) != 0) {
                                v40 = 5;
                            } else {
                                v40 = a9 != 0 ? 6 : 30;
                            }
                        } else {
                            goto L155_l;
                        }
                    } else if (a9 != 0) {
                        if (*(s8 *)(v2 + 261) == 0) {
                            v40 = 2;
                        } else {
                            goto L155_l;
                        }
                    } else {
                        v40 = (s16)(*(s16 *)(v2 + 408) & 256) != 0 ? 2 : 4;
                    }
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (double)(*(s8 *)(v2 + 269) + *(s8 *)(v2 + 266)) - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14);
                    if ((double)fn_0090cfc0((s32)((double)(s16)v40 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) >= *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6)) {
                        goto L240_l;
                    }
                L155_l:;
                    ;
                    if (*(s8 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 0x8ea9) < 2) {
                        v39 = fn_0090cfc0(4);
                        switch ((s32)v39) {
                        case 3:
                            v12 = 34;
                            goto L169_l;
                        case 2:
                            v12 = 34;
                            goto L168_l;
                        case 1:
                            v12 = 34;
                            goto L167_l;
                        case 0:
                            v12 = 34;
                            goto L166_l;
                        default:
                            {
                                u8 file_name_9[256];
                                u8 file_type_10[256];
                                fn_00944cff((u32)g_00a15884, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 0x2f8a);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_005cc7d0();
                            fn_005a8f60();
                            fn_00945934(-1);
                        }
                    } else {
                        v12 = 12;
                        v16 = 46;
                        v13 = 46;
                    }
                    break;
                case 0:
                case 1:
                case 2:
                    if (a1 != 0 && ((T *)a1)->fn_00717410() == 1) {
                        v38 = 3;
                    } else {
                        v38 = (s16)(*(s16 *)(v2 + 408) & 256) != 0 ? 10 : 20;
                    }
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (double)(*(s8 *)(v2 + 269) + *(s8 *)(v2 + 266)) - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14);
                    if ((double)fn_0090cfc0((s32)((double)(s16)v38 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) < *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6)) {
                        v37 = fn_0090cfc0(4);
                        switch ((s32)v37) {
                        case 3:
                            v12 = 34;
                            goto L169_l;
                        case 2:
                            v12 = 34;
                            goto L168_l;
                        case 1:
                            v12 = 34;
                            goto L167_l;
                        case 0:
                            v12 = 34;
                            goto L166_l;
                        default:
                            {
                                u8 file_name_11[256];
                                u8 file_type_12[256];
                                fn_00944cff((u32)g_00a15884, 0, 0, (s32)file_name_11, (s32)file_type_12);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 0x2f8a);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_005cc7d0();
                            fn_005a8f60();
                            fn_00945934(-1);
                        }
                    } else {
                        goto L240_l;
                    }
                    break;
                case 47:
                    if (a1 != 0 && ((T *)a1)->fn_00717410() == 1) {
                        v36 = 3;
                    } else {
                        v36 = (s16)(*(s16 *)(v2 + 408) & 256) != 0 ? 20 : 60;
                    }
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (double)(*(s8 *)(v2 + 269) + *(s8 *)(v2 + 266)) - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14);
                    if ((double)fn_0090cfc0((s32)((double)(s16)v36 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) < *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6)) {
                        v12 = 12;
                        v16 = 50;
                        v13 = 50;
                    } else {
                        goto L240_l;
                    }
                    break;
                default:
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a15954, a3);
                    {
                        u8 file_name_13[256];
                        u8 file_type_14[256];
                        fn_00944cff((u32)g_00a15884, 0, 0, (s32)file_name_13, (s32)file_type_14);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 0x2eff);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    goto L241_l;
                }
            L68_l:;
                ;
                if (a1 != 0 && *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1) == 0 && a3 != 59 && a3 != 21) {
                    v35 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18);
                    v67 = ((T *)v35)->fn_006cb780(a1);
                    v32 = *(s8 *)(a1 + 259);
                    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 25) = v67;
                    v34 = ((T *)a1)->fn_00714d30();
                    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1) = 0;
                    v33 = v35 + v34 * 0x22d8 + 0x4899;
                    v31 = 20;
                    while (v31 != 0) {
                        if (*(s8 *)(v33 - 234) >= 0) {
                            if (v34 == 1) {
                                if (*(s8 *)v33 >= v32) {
                                    goto L180_l;
                                }
                            } else if (v34 != 0 || *(s8 *)v33 <= v32) {
                                goto L180_l;
                            }
                            *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1) += 1;
                        }
                    L180_l:;
                        ;
                        v33 = v33 + 446;
                        v31 = v31 - 1;
                    }
                    v30 = *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1);
                    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1) = 1;
                    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 24) = v30;
                }
                if (*(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 25) != 0) {
                    *(s8 *)a8 = 1;
                } else {
                    v29 = ((T *)v2)->fn_00714d30();
                    v26 = v2 + 259;
                    v23 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18);
                    if (v29 == 0) {
                        v28 = *(s32 *)(v23 + 0xf58e);
                        if (v28 != 0) {
                            v27 = *(s8 *)(v28 + 259);
                        } else {
                            v27 = 12;
                        }
                        if (*(s8 *)v26 > v27) {
                            goto L195_l;
                        }
                    } else {
                        v25 = *(s32 *)(v23 + 0xf592);
                        if (v25 != 0) {
                            v24 = *(s8 *)(v25 + 259);
                        } else {
                            v24 = -1;
                        }
                        if (*(s8 *)v26 < v24) {
                            goto L195_l;
                        }
                    }
                    if (fn_0090cfc0(10) == 0) {
                        goto L199_l;
                    }
                L195_l:;
                    ;
                    v22 = *(s8 *)(v2 + 25);
                    if (v22 < 0 || v22 > 10 || *(s16 *)(*(s32 *)(v23 + *(s8 *)(v2 + 39) * 4 + 0x8ebc) + v22 * 2) != 1 || fn_0090cfc0(2) != 0) {
                        goto L203_l;
                    }
                L199_l:;
                    ;
                    if (*(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 24) == 0 && (((T *)v2)->fn_0070df20() == 0 || ((T *)v2)->fn_0070def0() == 0)) {
                        *(s8 *)a8 = 1;
                    }
                }
            L203_l:;
                ;
                v14 = fn_0090cfc0(((T *)v2)->fn_007165b0(a1));
                if (a1 != 0 && ((T *)a1)->fn_0070df40() == 0 && *(s8 *)a8 == 0 && *(s8 *)(v2 + 36) == 0) {
                    v21 = fn_0090cfc0((s32)*(float *)(v2 + 117));
                    if (v21 > fn_0090cfc0(12)) {
                        if (*(s16 *)(a1 + 53) <= fn_0090cfc0(1000) + 0x1d4c) {
                            v20 = fn_005407e0(*(s32 *)(a1 + 105), *(s32 *)(v2 + 105), 0);
                            if (v20 <= fn_0090cfc0(0x2710)) {
                                goto L212_l;
                            }
                        }
                        v14 = v14 + fn_0090cfc0(10);
                        if (*(s8 *)(v2 + 262) != 0) {
                            v13 = 255;
                        }
                    }
                }
            L212_l:;
                ;
                if (a3 == 21) {
                    v19 = ((T *)v2)->fn_006f5b20(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 26));
                    if (fn_0090cfc0(*(s8 *)(*(s32 *)(v2 + 105) + 92) * 200 + v19 * 1500 + 250) == 0) {
                        *(s8 *)(*(u8 (*)[30])(whole_frame + 6)) = 37;
                        goto L227_l;
                    }
                }
                v17 = *(s8 *)(v2 + 262);
                v18 = ((T *)v2)->fn_006f5b20(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 26));
                if (v14 > fn_0090cfc0((v17 + 5) * *(s8 *)(v2 + 36) * 25 + v18 * v17 * 350 + v17 * *(s8 *)a8 * 500 + 20)) {
                    *(s8 *)(*(u8 (*)[30])(whole_frame + 6)) = v16;
                } else {
                    if ((s8)v13 > -1) {
                        v15 = *(s8 *)(v2 + 262);
                        if (v14 * v14 > fn_0090cfc0(((T *)v2)->fn_006f5b20(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 26)) * (v15 + 10) * 500 + (*(s8 *)(*(s32 *)(v2 + 105) + 92) + 100) * v15 * *(s8 *)a8 * 80 + 0x1388)) {
                            v11 = v13;
                            goto L226_l;
                        }
                    }
                    if (*(s8 *)a8 != 0 && ((T *)v2)->fn_00717410() != 1 && *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) >= 2.0 && *(s8 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 0x8ea9) != 4 && *(s8 *)(v2 + 262) != 0) {
                        goto L240_l;
                    }
                    v11 = v12;
                L226_l:;
                    ;
                    *(s8 *)(*(u8 (*)[30])(whole_frame + 6)) = v11;
                }
            L227_l:;
                ;
                v9 = fn_0090cfc0(((T *)v2)->fn_0070d690((u32)(*(u8 (*)[30])(whole_frame + 6)), a4, a5));
                if (a3 == 17) {
                    if (*(s8 *)(*(u8 (*)[30])(whole_frame + 6)) != 41) {
                        v9 = v9 + fn_0090cfc0((s32)((double)*(s8 *)(v2 + 260) * *(float *)(v2 + 113)));
                    }
                } else if (a3 == 18 && *(s8 *)(*(u8 (*)[30])(whole_frame + 6)) != 41) {
                    v9 = v9 + *(s8 *)(v2 + 260) * *(s8 *)(v2 + 260);
                }
                if (v9 <= 0 && ((T *)v2)->fn_006f5b20(*(s8 *)(v2 + 39)) == 0) {
                    if (*(s8 *)(v2 + 262) == 0) {
                        v10 = *(s8 *)(v2 + 269);
                        if (v10 <= fn_0090cfc0(100)) {
                            goto L240_l;
                        }
                    } else {
                        goto L240_l;
                    }
                }
                if (v1 != 0 && v9 <= *(s16 *)a6) {
                    goto L240_l;
                }
                *(s8 *)a7 = *(s8 *)(*(u8 (*)[30])(whole_frame + 6));
                *(s16 *)a6 = v9;
                v1 = v2;
                goto L240_l;
            L166_l:;
                ;
                v16 = 42;
                v13 = 44;
                goto L68_l;
            L167_l:;
                ;
                v16 = 45;
                v13 = 44;
                goto L68_l;
            L168_l:;
                ;
                v16 = 43;
                v13 = 44;
                goto L68_l;
            L169_l:;
                ;
                v16 = 46;
                v13 = 44;
                goto L68_l;
            L240_l:;
                ;
            }
        L241_l:;
            ;
            v3 = v3 + 1;
        } while (v3 < *(s8 *)(v5 + v6 + 88));
        if (v1 != 0) {
            ((T *)v1)->fn_006f56c0(-1.0, *(s8 *)a7);
        }
    }
    return v1;
}

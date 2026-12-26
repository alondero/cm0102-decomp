#include "match.h"
#include "classes.h"
void before() {}
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18 { Held10 part; Date date_18; Held10n18() {} ~Held10n18() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b7433c;
extern "C" s32 g_00b7434c;
extern "C" s32 g_00de1f54;
s32 fn_0053e990(s32, s32, s32, s32, s32);
s16 fn_005407e0(s32, s32, s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_006e2f20(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 fn_007bca90(s32, s32, s32);
void fn_007e4920(s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
void fn_007bce50();
void fn_007bce80();
void fn_007bceb0();
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c770(s32);
    void fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0068d1b0();
    s32 fn_00795750(s32, s32);
    s8 fn_007a7eb0(s32);
    u32 fn_007b0050();
    double fn_00846920(s32, s32, s32, s32, s32, s32);
    s32 fn_008cca10(s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_007b0050()
{
    s32 self = (s32)this;
    u32 o_frame_20_plain[2];
    s32 local_100030;
    u8 local_100028[8];
    s32 local_100020;
    u8 local_100018[8];
    s32 local_100010;
    s32 local_100008;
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
    s8 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s8 v37;
    s8 v38;
    s32 v39;
    double v40;
    double v41;
    double v42;
    s32 v43;
    s32 v44;
    s32 v45;
    double v46;
    double v47;
    double v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    double v55;
    s32 v56;
    double v57;
    s32 v58;
    double v59;
    s8 v60;
    s32 v61;
    s8 v62;
    s32 v63;
    s8 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s8 v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s16 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s8 unset8;
    s32 *to;
    s32 n;
    {
    Held10n18 o_frame_38;
    v32 = 0;
    v77 = *(s32 *)(self + 384);
    *(s32 *)&o_frame_20_plain = 0;
    if (v77 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v77 * 110, *(s32 *)(self + 372), *(s32 *)(self + 376), *(s32 *)(self + 380), self + 388) != 0) {
        v12 = *(s32 *)g_00ae23bc + *(s32 *)(self + 384) * 110;
        if (v12 != 0) {
            v25 = *(s32 *)(v12 + 57);
            if (v25 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1222);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v1 = 0;
                return v1;
            }
            v56 = fn_007bca90(v25, 0, 0);
            if (v56 < 1750) {
                v56 = 1750;
            } else if (v56 > 0x88b8) {
                v56 = 0x88b8;
            }
            v76 = *(s32 *)(self + 494);
            if (v76 != 0) {
                fn_009452ca(v76);
                *(s32 *)(self + 494) = 0;
            }
            *(s32 *)(self + 498) = 0;
            *(s32 *)(self + 502) = 0;
            *(s32 *)(self + 676) = 0;
            to = (s32 *)(self + 454);
            for (n = 10; n > 0; n--) {
                *to++ = 0x7fffffff;
            }
            if (*(s32 *)(self + 413) != 0) {
                {
                List o_frame_28;
                Date o_frame_0 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(1);
                v74 = *(s16 *)((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c770(8)) + 2);
                {
                Date o_frame_20 = ((T *)(u32)g_00ae2c90)->fn_0054c770(8);
                v75 = (u32)&o_frame_20;
                ((T *)g_00ae2a58)->fn_005acbe0(*(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2), *(s16 *)v75, v74, *(s32 *)v25, (u32)(u8 *)&o_frame_28, -1, -2, 1);
                if (*(s16 *)&o_frame_28 != 0) {
                    *(s32 *)((u8 *)&o_frame_28 + 10) = *(s32 *)((u8 *)&o_frame_28 + 2);
                    v73 = ((T *)(u32)(u8 *)&o_frame_28)->fn_0068d1b0();
                    if (v73 != 0) {
                        do {
                            if (*(s8 *)(v73 + 67) == -1) {
                                v72 = *(s32 *)(v73 + 28);
                                if (v72 == v25) {
                                    v72 = *(s32 *)(v73 + 32);
                                }
                                *(s32 *)&o_frame_20_plain = v72;
                                if (v72 == 0) {
                                    break;
                                }
                                *(s32 *)(self + 417) = *(s32 *)v72;
                                v32 = 0;
                                goto L27_l;
                            }
                            v73 = ((T *)(u32)(u8 *)&o_frame_28)->fn_0068d1b0();
                        } while (v73 != 0);
                    }
                }
                }
                }
                v1 = 0;
                return v1;
            }
        L27_l:;
            ;
            v33 = 0;
            if (*(s32 *)g_00ae2364 > v32) {
                do {
                    v65 = *(s32 *)&o_frame_20_plain;
                    v71 = *(s32 *)g_00ae1050;
                    v66 = *(s32 *)g_00ae23bc + v33 * 110;
                    *&local_100030 = v66;
                    v68 = club_of(v66);
                    v70 = *(s8 *)(v66 + 61);
                    if ((v70 == 11 || v70 == 15 || v70 == 12 || v70 == 13) && v68 != v25) {
                        v67 = *(s32 *)(v66 + 97);
                        *&local_100010 = v67;
                        if (v67 != 0 && ((T *)g_00b7434c)->fn_007a7eb0(v66) == 0 && *(s8 *)(v66 + 61) != 16 && ((T *)g_00de1f54)->fn_008cca10(v66, 0) == 0 && (v65 == 0 || *(s32 *)(v66 + 57) == v65)) {
                            v61 = *&local_100030;
                            v63 = *(s32 *)(v61 + 97);
                            v62 = *(s8 *)(v63 + 54) + *(s8 *)(v63 + 27);
                            v64 = *(s8 *)(v63 + 68) + *(s8 *)(v63 + 63) + *(s8 *)(v63 + 61) + *(s8 *)(v63 + 60) + *(s8 *)(v63 + 46);
                            v50 = fn_0090cfc0(500);
                            v49 = v50 - fn_0090cfc0(500);
                            v45 = v49 + fn_006e2f20(v61, *&local_100010, 0, 0, 0x1e82, 0, 0, v12, -1, 0, 0, 0, 0, 0, 0);
                            if (v64 > 75 && v62 > 30) {
                                v48 = (double)v45 * 1.2;
                            } else if (v64 > 65 && v62 > 24) {
                                v48 = (double)v45 * 1.1;
                            } else if (v64 > 50 && v62 > 24) {
                                v48 = (double)v45 * 1.05;
                            } else {
                                goto L54_l;
                            }
                            v45 = (s32)v48;
                        L54_l:;
                            ;
                            if (v62 < 15) {
                                v47 = (double)v45 * 0.75;
                            } else if (v62 < 20) {
                                v47 = (double)v45 * 0.95;
                            } else {
                                goto L59_l;
                            }
                            v45 = (s32)v47;
                        L59_l:;
                            ;
                            if (v64 < 25) {
                                v46 = (double)v45 * 0.85;
                            } else if (v64 < 40) {
                                v46 = (double)v45 * 0.95;
                            } else {
                                goto L64_l;
                            }
                            v45 = (s32)v46;
                        L64_l:;
                            ;
                            v60 = *(s8 *)(v61 + 24);
                            if (v60 > 34) {
                                v45 = (s32)((double)v45 * 0.85);
                            }
                            if (v60 < 25) {
                                v44 = fn_0090cfc0(500);
                                v43 = v44 - fn_0090cfc0(500);
                                v39 = v43 + fn_006e2f20(*&local_100030, *&local_100010, 0, 0, 0x1f00, 0, 0, v12, -1, 0, 0, 0, 0, 0, 0);
                                if (*(s32 *)(self + 409) != 0) {
                                    v39 = (v39 * 2 + *(s16 *)(*&local_100010 + 7) * 200) / 3;
                                    if (v45 < 0x1482) {
                                        v42 = (double)v39 * 0.85;
                                    } else if (v45 < 0x1b58 && *(s8 *)(*&local_100030 + 24) > 19) {
                                        v42 = (double)v39 * 0.9;
                                    } else {
                                        goto L74_l;
                                    }
                                    v39 = (s32)v42;
                                }
                            L74_l:;
                                ;
                                if (v62 < 15) {
                                    v41 = (double)v39 * 0.75;
                                } else if (v62 < 24) {
                                    v41 = (double)v39 * 0.95;
                                } else {
                                    goto L79_l;
                                }
                                v39 = (s32)v41;
                            L79_l:;
                                ;
                                if (v64 < 30) {
                                    v40 = (double)v39 * 0.75;
                                } else if (v64 < 45) {
                                    v40 = (double)v39 * 0.9;
                                } else {
                                    goto L84_l;
                                }
                                v39 = (s32)v40;
                            L84_l:;
                                ;
                                if (v64 > 75 && v62 > 30) {
                                    v39 = (s32)((double)v39 * 1.2);
                                } else if (v64 > 65 && v62 > 24) {
                                    v39 = (s32)((double)v39 * 1.1);
                                } else if (v64 > 50 && v62 > 24) {
                                    v39 = (s32)((double)v39 * 1.05);
                                }
                            } else {
                                v39 = 0;
                            }
                            if (*(s32 *)(self + 409) != 0 && v60 > 24) {
                                v45 = 0;
                                v39 = 0;
                            }
                            if (*(s32 *)&o_frame_20_plain == 0) {
                                v59 = (double)v56 * 0.6;
                                if (v59 >= (double)v45) {
                                    if (v59 < (double)v39) {
                                    } else {
                                        goto L140_l;
                                    }
                                }
                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00846920(*&local_100030, v25, 1, 0, 1, 0) < 3.15) {
                                    goto L140_l;
                                }
                            }
                            v58 = *&local_100030;
                            fn_007e4920(v58, (u32)(u8 *)&o_frame_38);
                            ((T *)(u32)((u8 *)&o_frame_38 + 24))->fn_00417c10((u32)g_00ae2c90);
                            v35 = ((T *)g_00b7433c)->fn_00795750(*(s32 *)g_00ae23bc + *(s32 *)self * 110, v58);
                            if (v35 != 0) {
                                v34 = *(u8 *)(v35 + 275);
                            } else {
                                v34 = 255;
                            }
                            *(double *)local_100018 = (double)v45;
                            v55 = (double)v56;
                            *(double *)local_100028 = v55 * 1.2;
                            if (*(double *)local_100018 > *(double *)local_100028 && v45 > *(s16 *)(v25 + 128) * 2 + 0x31ce) {
                                v38 = 5;
                            } else if (v55 < *(double *)local_100018 && v45 > *(s16 *)(v25 + 128) * 2 + 0x29fe) {
                                v38 = 4;
                            } else if (v55 * 0.8 < *(double *)local_100018) {
                                v38 = 3;
                            } else if (v55 * 0.7 < *(double *)local_100018) {
                                v38 = 2;
                            } else if (v55 * 0.6 < *(double *)local_100018) {
                                v38 = 1;
                            } else {
                                v38 = 0;
                            }
                            v57 = (double)v39;
                            if (v57 > *(double *)local_100028 && v39 > *(s16 *)(v25 + 128) * 2 + 0x31ce) {
                                v37 = 5;
                            } else if (v57 > v55 && v39 > *(s16 *)(v25 + 128) * 2 + 0x2904) {
                                v37 = 4;
                            } else if (v57 > v55 * 0.8) {
                                v37 = 3;
                            } else if (v57 > v55 * 0.7) {
                                v37 = 2;
                            } else if (v57 > v55 * 0.6) {
                                v37 = 1;
                            } else {
                                v37 = 0;
                            }
                            v54 = *(s32 *)(self + 498);
                            if (*(s32 *)(self + 502) == v54) {
                                v53 = v54 + 250;
                                *(s32 *)(self + 498) = v53;
                                v52 = fn_00945667(*(s32 *)(self + 494), v53 * 45);
                                *(s32 *)(self + 494) = v52;
                                if (v52 == 0) {
                                    {
                                        u8 file_name_1[256];
                                        u8 file_type_2[256];
                                        fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1548);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                            }
                            v36 = *(s32 *)(self + 502) * 45 + *(s32 *)(self + 494);
                            *(s32 *)v36 = *(s32 *)&o_frame_38;
                            *(s32 *)(v36 + 4) = *(s32 *)((u8 *)&o_frame_38 + 4);
                            *(s32 *)(v36 + 8) = *(s32 *)((u8 *)&o_frame_38 + 8);
                            v51 = v36 + 16;
                            *(s32 *)(v36 + 12) = *(s32 *)((u8 *)&o_frame_38 + 12);
                            ((T *)v51)->fn_00417c10((u32)((u8 *)&o_frame_38 + 16));
                            ((T *)(v36 + 24))->fn_00417c10((u32)((u8 *)&o_frame_38 + 24));
                            *(s8 *)(v36 + 32) = 1;
                            *(s32 *)(v36 + 33) = v45;
                            *(s32 *)(v36 + 37) = v39;
                            *(s8 *)(v36 + 41) = v38;
                            *(s8 *)(v36 + 42) = v37;
                            *(s8 *)(v36 + 43) = unset8;
                            *(s8 *)(v36 + 44) = v34;
                            *(s32 *)(self + 502) += 1;
                        }
                    }
                L140_l:;
                    ;
                    v33 = v33 + 1;
                } while (v33 < *(s32 *)g_00ae2364);
                v32 = 0;
            }
            v31 = *(s32 *)(self + 502);
            if (v31 != v32) {
                fn_00945333(*(s32 *)(self + 494), v31, 45, (u32)fn_007bce80);
                fn_00945333(*(s32 *)(self + 494), *(s32 *)(self + 502), 45, (u32)fn_007bceb0);
                v18 = 0;
                for (v13 = 0; v13 < *(s32 *)(self + 502); v13 = v13 + 1, v18 = v18 + 45) {
                    v23 = v18 + *(s32 *)(self + 494);
                    v24 = *(s32 *)g_00ae23bc;
                    v22 = *(s32 *)(v23 + 12) * 110 + v24;
                    v27 = *(s32 *)(v22 + 57);
                    v21 = v22;
                    if (v27 != 0) {
                        v26 = *(s32 *)(v27 + 83);
                        if (v26 != 0) {
                            goto L147_l;
                        }
                    }
                    v26 = *(s32 *)(v21 + 26);
                L147_l:;
                    ;
                    v30 = *(s32 *)(self + 396);
                    *&local_100008 = v26;
                    *&local_100020 = 0;
                    if (v30 > -1 && v26 != 0 && *(s32 *)v26 == v30) {
                        *&local_100020 = 1;
                    } else {
                        v29 = *(s8 *)(self + 404);
                        if (v29 > -1 && v26 != 0 && *(s8 *)(v26 + 118) == v29) {
                            *&local_100020 = 1;
                        } else if (*(s32 *)(self + 409) != 0 && *(s8 *)(v21 + 24) < 20) {
                            v28 = *&local_100008;
                            if ((v28 != 0 && *(s8 *)(v28 + 118) == *(s8 *)(*(s32 *)(v25 + 83) + 118) || *(s32 *)(v23 + 37) > 0x8235) && (v27 == 0 || ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00846920(v21, v25, 0, 0, 5, 0) >= 3.5)) {
                                v26 = *&local_100008;
                                *&local_100020 = 1;
                            } else {
                                goto L167_l;
                            }
                        } else {
                            goto L167_l;
                        }
                    }
                    if (v26 == *(s32 *)(v25 + 83) && fn_005407e0(v21, v12, 0) >= 4000) {
                        *&local_100020 = 0;
                    }
                L167_l:;
                    ;
                    if (*(s32 *)&o_frame_20_plain == 0 && *&local_100020 == 0) {
                        v17 = *(s32 *)(self + 494);
                        v16 = *(s32 *)(self + 502) * 5;
                        v15 = v17 + v16 * 8;
                        v14 = v16 + v15 - 45;
                        *(s32 *)(v18 + v17) = *(s32 *)(v16 + v15 - 45);
                        *(s32 *)(v18 + v17 + 4) = *(s32 *)(v14 + 4);
                        *(s32 *)(v18 + v17 + 8) = *(s32 *)(v14 + 8);
                        v20 = v14 + 16;
                        v19 = v18 + v17 + 16;
                        *(s32 *)(v18 + v17 + 12) = *(s32 *)(v14 + 12);
                        ((T *)v19)->fn_00417c10(v20);
                        ((T *)(v18 + v17 + 24))->fn_00417c10(v14 + 24);
                        *(s8 *)(v18 + v17 + 32) = *(s8 *)(v14 + 32);
                        *(s32 *)(v18 + v17 + 33) = *(s32 *)(v14 + 33);
                        *(s32 *)(v18 + v17 + 37) = *(s32 *)(v14 + 37);
                        *(s8 *)(v18 + v17 + 41) = *(s8 *)(v14 + 41);
                        *(s8 *)(v18 + v17 + 42) = *(s8 *)(v14 + 42);
                        *(s8 *)(v18 + v17 + 43) = *(s8 *)(v14 + 43);
                        *(s8 *)(v18 + v17 + 44) = *(s8 *)(v14 + 44);
                        v13 = v13 - 1;
                        *(s32 *)(self + 502) -= 1;
                        v18 = v18 - 45;
                    }
                }
                v3 = fn_0090cfc0(*(s16 *)(*(s32 *)(v12 + 105) + 4) / 3 + *(s8 *)(v12 + 91) * 2 + 20) + 50;
                if (*(s32 *)(self + 502) > v3) {
                    do {
                        v10 = fn_0090cfc0(*(s32 *)(self + 502));
                        v8 = *(s32 *)(self + 494);
                        v7 = *(s32 *)(self + 502) * 5;
                        v6 = v8 + v7 * 8;
                        v9 = v10 * 45 + v8;
                        v5 = v7 + v6 - 45;
                        *(s32 *)v9 = *(s32 *)(v7 + v6 - 45);
                        *(s32 *)(v9 + 4) = *(s32 *)(v5 + 4);
                        *(s32 *)(v9 + 8) = *(s32 *)(v5 + 8);
                        v11 = v5 + 16;
                        *(s32 *)(v9 + 12) = *(s32 *)(v5 + 12);
                        ((T *)(v9 + 16))->fn_00417c10(v11);
                        ((T *)(v9 + 24))->fn_00417c10(v5 + 24);
                        *(s8 *)(v9 + 32) = *(s8 *)(v5 + 32);
                        *(s32 *)(v9 + 33) = *(s32 *)(v5 + 33);
                        *(s32 *)(v9 + 37) = *(s32 *)(v5 + 37);
                        *(s8 *)(v9 + 41) = *(s8 *)(v5 + 41);
                        *(s8 *)(v9 + 42) = *(s8 *)(v5 + 42);
                        *(s8 *)(v9 + 43) = *(s8 *)(v5 + 43);
                        *(s8 *)(v9 + 44) = *(s8 *)(v5 + 44);
                        v4 = *(s32 *)(self + 502) -= 1;
                    } while (v4 > v3);
                }
                v2 = *(s32 *)(self + 502);
                if (v2 != 0) {
                    fn_00945333(*(s32 *)(self + 494), v2, 45, (u32)fn_007bce50);
                } else {
                    fn_009452ca(*(s32 *)(self + 494));
                    *(s32 *)(self + 494) = 0;
                    *(s32 *)(self + 498) = 0;
                }
            }
            v1 = 1;
            return v1;
        }
    }
    }
    {
        u8 file_name_3[256];
        u8 file_type_4[256];
        fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_3, (s32)file_type_4);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1212);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    v1 = 0;
    return v1;
    return v1;
}

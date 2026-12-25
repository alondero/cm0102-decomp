#include "match.h"
#include "classes.h"
void before() {}
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18 { Held10 part; Date date_18; Held10n18() {} ~Held10n18() {} };
struct Held1bt28 { u8 gap[0x1b]; Date date; u8 rest[0x5]; Held1bt28() {} ~Held1bt28() {} };

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s8 g_009cc270;
extern "C" s32 g_009cf684;
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2a58;
extern "C" s32 g_00ae2a60;
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00b7433c;
extern "C" s32 g_00b74448;
extern "C" s32 g_00de1f54;
s32 fn_0053b900(s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
s32 fn_00546ab0(s32, s32);
void fn_005a8f60();
s32 fn_005b7d20(s32);
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_006e2f20(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 fn_007bca90(s32, s32, s32);
void fn_007bd9d0(s32, s32, s32, s32);
void fn_007e4750(s32, s32, s32);
void fn_007e4920(s32, s32);
void fn_007e4de0(s32, s32, s32);
void fn_007e5160(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_007bce50();
struct T {
    Date fn_00417c10(s32);
    s32 fn_004cf5a0(s32);
    s32 fn_004d1600(s32, s32, s32, s32, s32, s32);
    s32 fn_004d42d0(s32, s32, s32);
    s64 fn_00598800(s32, s32, s32, s32, s32);
    s32 fn_005a0590(s32);
    s32 fn_005ac7a0(s32);
    s32 fn_005afde0(s32);
    void fn_005b09d0(s32, s32);
    void fn_00754740(s32, s32, s32, double);
    void fn_00785790(s32, s32);
    void fn_00785d40(s32, s32, s32);
    s32 fn_00795750(s32, s32);
    void fn_007b62a0(s32, s32, s32, s8, s32, s32, s8);
    void fn_007f9520(s32, s32);
    double fn_00846920(s32, s32, s32, s32, s32, s32);
    s32 fn_0084b6f0(s32, s32, s32, s32);
    s32 fn_008c7560(s32, s32, s32);
    s32 fn_008c7950(s32, s32, s32, s32, s32);
};

#pragma optimize("p", on)
void T::fn_007b62a0(s32 a1, s32 a2, s32 a3, s8 a4, s32 a5, s32 a6, s8 a7)
{
    u8 whole_frame[736];
    s32 self = (s32)this;
    u8 local_100030[8];
    u8 local_100028[8];
    u8 local_100020[8];




    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s32 v13;
    s8 v14;
    s8 v15;
    s32 v16;
    s8 v17;
    s8 v18;
    s8 v19;
    s32 v20;
    s8 v21;
    s8 v22;
    s32 v23;
    s8 v24;
    s32 v25;
    s8 v26;
    s32 v27;
    s8 v28;
    s32 v29;
    s8 v30;
    s8 v31;
    s8 v32;
    s8 v33;
    s8 v34;
    s8 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    double v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    double v58;
    double v59;
    double v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    double v69;
    double v70;
    double v71;
    s32 v72;
    double v73;
    s8 v74;
    s8 v75;
    s32 v76;
    s8 v77;
    s8 v78;
    double v79;
    double v80;
    s8 v81;
    double v82;
    s8 v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s32 v87;
    s8 unset8;
    Held10n18 o_frame_c;
    Held10 o_frame_74;
    Held0t1f o_frame_18c;
    Held1bt28 o_frame_4c;
    v87 = *(s32 *)(self + 384);
    if (v87 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v87 * 110, *(s32 *)(self + 372), *(s32 *)(self + 376), *(s32 *)(self + 380), self + 388) != 0) {
        v8 = *(s32 *)g_00ae23bc + *(s32 *)(self + 384) * 110;
    } else {
        v8 = 0;
    }
    v86 = *(s32 *)(v8 + 57);
    *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17) = v86;
    if (v86 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1015);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = *(s32 *)g_00ae23bc + *(s32 *)self * 110;
        if (a2 != 0) {
            *(s8 *)(a2 + 102) = -1;
        }
        *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) = fn_007bca90(v86, 0, 0);
        if (*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) < 1750) {
            *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) = 1750;
        } else if (*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) > 0x88b8) {
            *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) = 0x88b8;
        }
        v2 = club_of(a1);
        v37 = *(s32 *)(a1 + 97);
        if (v37 != 0) {
            ((T *)g_00b74448)->fn_007f9520(a1, v86);
            if (g_009cc270 != 0) {
                v85 = ((T *)g_00ae2a60)->fn_005afde0(*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9));
                if (v85 != 0) {
                    ((T *)v85)->fn_005b09d0(a1, v8);
                }
            }
            if (a5 != 0 && *(s32 *)a5 == g_009cf684) {
                v84 = ((T *)g_00ae2a58)->fn_005ac7a0(a5);
                if (v84 != 0) {
                    *(s8 *)(v84 + 58) = 2;
                }
            }
            v62 = a3 - fn_0090cfc0(500);
            v61 = v62 + fn_006e2f20(a1, v37, 0, 0, 0x1e80, 0, 0, v8, -1, 0, 0, 0, 0, 0, 0);
            v57 = v61 + fn_0090cfc0(500);
            v76 = *(s32 *)(a1 + 97);
            *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = v57;
            v77 = *(s8 *)(v76 + 63);
            v83 = *(s8 *)(v76 + 54) + *(s8 *)(v76 + 27);
            v78 = *(s8 *)(v76 + 68);
            *(s8 *)((*(u8 (*)[29])(whole_frame + 3)) + 8) = v83;
            v75 = v78 + v77 + *(s8 *)(v76 + 61) + *(s8 *)(v76 + 60) + *(s8 *)(v76 + 46);
            if (v75 > 75 && v83 > 30) {
                v60 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) * 1.2;
            } else if (v75 > 65 && v83 > 24) {
                v60 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) * 1.1;
            } else if (v75 > 50 && v83 > 24) {
                v60 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) * 1.05;
            } else {
                goto L33_l;
            }
            v57 = (s32)v60;
            v83 = *(s8 *)((*(u8 (*)[29])(whole_frame + 3)) + 8);
            *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = v57;
        L33_l:;
            ;
            if (v83 < 15) {
                v59 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) * 0.75;
            } else if (v83 < 20) {
                v59 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) * 0.95;
            } else {
                goto L38_l;
            }
            v57 = (s32)v59;
            *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = v57;
        L38_l:;
            ;
            if (v75 < 25) {
                v58 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) * 0.85;
            } else if (v75 < 40) {
                v58 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) * 0.95;
            } else {
                goto L43_l;
            }
            v57 = (s32)v58;
            *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = v57;
        L43_l:;
            ;
            if (*(s8 *)(a1 + 24) > 34) {
                v57 = (s32)((double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) * 0.85);
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = v57;
            }
            if (*(s8 *)(a1 + 24) < 25) {
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = a3 - fn_0090cfc0(500);
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) += fn_006e2f20(a1, v37, 0, 0, 0x1f00, 0, 0, v8, -1, 0, 0, 0, 0, 0, 0);
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) += fn_0090cfc0(500);
                if (v57 < 0x1482) {
                    v82 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 0.85;
                } else if (v57 < 0x1b58 && *(s8 *)(a1 + 24) > 19) {
                    v82 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 0.9;
                } else {
                    goto L52_l;
                }
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = (s32)v82;
            L52_l:;
                ;
                v81 = *(s8 *)((*(u8 (*)[29])(whole_frame + 3)) + 8);
                if (v81 < 15) {
                    v80 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 0.75;
                } else if (v81 < 24) {
                    v80 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 0.95;
                } else {
                    goto L57_l;
                }
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = (s32)v80;
            L57_l:;
                ;
                if (v75 < 30) {
                    v79 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 0.75;
                } else if (v75 < 45) {
                    v79 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 0.9;
                } else {
                    goto L62_l;
                }
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = (s32)v79;
            L62_l:;
                ;
                v74 = *(s8 *)((*(u8 (*)[29])(whole_frame + 3)) + 8);
                if (v75 > 75 && v74 > 30) {
                    *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = (s32)((double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 1.2);
                } else if (v75 > 65 && v74 > 24) {
                    *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = (s32)((double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 1.1);
                } else if (v75 > 50 && v74 > 24) {
                    *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = (s32)((double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) * 1.05);
                }
            } else {
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = 0;
            }
            v73 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9);
            *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = v73;
            v70 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21);
            *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 21) = v70;
            v69 = v70 * 0.6;
            if ((v73 > v69 || (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) > v69 || a4 == 1) && (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00846920(a1, *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17), 1, 0, 1, 0) >= 3.15 || a4 == 1)) {
                fn_007e4920(a1, (u32)(u8 *)&o_frame_c);
                ((T *)(u32)((u8 *)&o_frame_c + 24))->fn_00417c10((u32)g_00ae2c90);
                v56 = *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1);
                v54 = ((T *)g_00b7433c)->fn_00795750(*(s32 *)g_00ae23bc + *(s32 *)self * 110, a1);
                if (v54 != 0) {
                    v53 = *(u8 *)(v54 + 275);
                } else {
                    v53 = 255;
                }
                v72 = *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17);
                *(double *)local_100030 = *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 21) * 1.2;
                if (*(double *)((*(u8 (*)[29])(whole_frame + 3)) + 9) > *(double *)local_100030 && v57 > *(s16 *)(v72 + 128) * 2 + 0x31ce) {
                    v27 = 5;
                } else if (*(double *)((*(u8 (*)[29])(whole_frame + 3)) + 9) > *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 21) && v57 > *(s16 *)(v72 + 128) * 2 + 0x29fe) {
                    v27 = 4;
                } else if (*(double *)((*(u8 (*)[29])(whole_frame + 3)) + 21) * 0.8 < *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 9)) {
                    v27 = 3;
                } else if (*(double *)((*(u8 (*)[29])(whole_frame + 3)) + 21) * 0.7 < *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 9)) {
                    v27 = 2;
                } else {
                    v27 = 1;
                    if (*(double *)((*(u8 (*)[29])(whole_frame + 3)) + 9) <= v69) {
                        v27 = 0;
                    }
                }
                v71 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1);
                if (v71 > *(double *)local_100030 && v56 > *(s16 *)(v72 + 128) * 2 + 0x31ce) {
                    v25 = 5;
                } else if (v71 > *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 21) && v56 > *(s16 *)(v72 + 128) * 2 + 0x2904) {
                    v25 = 4;
                } else if (v71 > *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 21) * 0.8) {
                    v25 = 3;
                } else if (v71 > *(double *)((*(u8 (*)[29])(whole_frame + 3)) + 21) * 0.7) {
                    v25 = 2;
                } else {
                    v25 = 1;
                    if (v71 <= v69) {
                        v25 = 0;
                    }
                }
                v68 = *(s32 *)(self + 502);
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = 0;
                if (v68 != 0) {
                    v67 = fn_00946464((u32)(u8 *)&o_frame_c, *(s32 *)(self + 494), v68, 45, (u32)fn_007bce50);
                    if (v67 != 0) {
                        if (*(s8 *)(v67 + 41) == 5 || *(s8 *)(v67 + 42) == 5) {
                            *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) = 1;
                        }
                        ((T *)(v67 + 24))->fn_00417c10((u32)g_00ae2c90);
                        *(s8 *)(v67 + 32) = *(s8 *)(v67 + 32);
                        *(s32 *)(v67 + 33) = v57;
                        *(s32 *)(v67 + 37) = v56;
                        *(s8 *)(v67 + 41) = v27;
                        *(s8 *)(v67 + 42) = v25;
                        *(s8 *)(v67 + 44) = v53;
                        goto L120_l;
                    }
                }
                if ((s8)v27 == 0 && (s8)v25 == 0) {
                    goto L121_l;
                }
                if (*(s32 *)(self + 396) > -1 || *(s32 *)(self + 405) > -1 || *(s32 *)(self + 409) != 0 || *(s8 *)(self + 404) > -1) {
                    v66 = *(s32 *)(self + 498);
                    if (*(s32 *)(self + 502) == v66) {
                        v65 = v66 + 250;
                        *(s32 *)(self + 498) = v65;
                        v64 = fn_00945667(*(s32 *)(self + 494), v65 * 45);
                        *(s32 *)(self + 494) = v64;
                        if (v64 == 0) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                fn_00944cff((u32)g_00a701b0, v64, v64, (s32)file_name_1, (s32)file_type_2);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1131);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_005cc7d0();
                            fn_005a8f60();
                            fn_00945934(-1);
                        }
                    }
                    v55 = *(s32 *)(self + 502) * 45 + *(s32 *)(self + 494);
                    *(s32 *)v55 = *(s32 *)&o_frame_c;
                    *(s32 *)(v55 + 4) = *(s32 *)((u8 *)&o_frame_c + 4);
                    *(s32 *)(v55 + 8) = *(s32 *)((u8 *)&o_frame_c + 8);
                    v63 = v55 + 16;
                    *(s32 *)(v55 + 12) = *(s32 *)((u8 *)&o_frame_c + 12);
                    ((T *)v63)->fn_00417c10((u32)((u8 *)&o_frame_c + 16));
                    ((T *)(v55 + 24))->fn_00417c10((u32)((u8 *)&o_frame_c + 24));
                    *(s8 *)(v55 + 32) = 0;
                    *(s32 *)(v55 + 33) = v57;
                    *(s32 *)(v55 + 37) = v56;
                    *(s8 *)(v55 + 41) = v27;
                    *(s8 *)(v55 + 42) = v25;
                    *(s8 *)(v55 + 43) = unset8;
                    *(s8 *)(v55 + 44) = v53;
                    v52 = *(s32 *)(self + 502) += 1;
                    fn_00945333(*(s32 *)(self + 494), v52, 45, (u32)fn_007bce50);
                }
            L120_l:;
                ;
                if ((s8)v27 > 2) {
                    goto L122_l;
                }
            L121_l:;
                ;
                if ((s8)v25 <= 2) {
                    goto L149_l;
                }
            L122_l:;
                ;
                v50 = *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17);
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = ((T *)g_00ae2a38)->fn_005a0590(v50);
                if (*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) != 0 && fn_0053b900(v50) == 0 && fn_0090cfc0(-(*(s16 *)(*(s32 *)(a1 + 97) + 11) / 300) + 37) == 0) {
                    if (*(s16 *)(*(s32 *)(a1 + 97) + 11) <= fn_0090cfc0(2000) + 0x1388) {
                        v51 = *(s32 *)(a1 + 57);
                        if (v51 == 0 || fn_00600a50(v51, 0, 1, 0, 0) == 0) {
                            goto L149_l;
                        }
                    }
                    if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00846920(a1, v50, 1, 0, 1, 0) >= 3.15) {
                        v2 = club_unless_5(a1);
                        v49 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
                        *(s32 *)((u8 *)&o_frame_4c + 11) = (s16)fn_0090cfc0(0x4e20);
                        *(s32 *)((u8 *)&o_frame_4c + 3) = (s16)fn_0090cfc0(0x9c40);
                        if (((T *)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9))->fn_00598800(a1, 1, 0, 1, 0) <= 0 || *(s64 *)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) <= 0) {
                            *(s32 *)((u8 *)&o_frame_4c + 11) = -0x2710;
                        }
                        v48 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_0084b6f0((u32)(u8 *)&o_frame_4c, v49, *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17), (u32)&(*(s32 *)(whole_frame + 112)));
                        if (v2 != 0 && v48 == 0) {
                            if (fn_00600a50(v2, v48, 1, v48, v48) != 0) {
                                v44 = ((T *)*(s32 *)g_00ae1050)->fn_004d42d0(v2, *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17), a1);
                            } else {
                                v44 = ((T *)*(s32 *)g_00ae1050)->fn_004d1600(v2, *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17), a1, 0, 1, 1);
                            }
                        } else {
                            v44 = 0;
                        }
                        *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) = v44;
                        v47 = *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9);
                        v46 = (double)*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) * 0.75;
                        *(s64 *)local_100028 = ((T *)v47)->fn_00598800(a1, 1, 0, 1, 0);
                        if ((double)*(s64 *)local_100028 < v46) {
                            *(s64 *)local_100020 = *(s64 *)v47;
                            if ((double)*(s64 *)local_100020 < v46) {
                                goto L149_l;
                            }
                        }
                        v45 = *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17);
                        ((T *)g_00b6b7c8)->fn_00754740(a1, v45, v44, ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00846920(a1, v45, 1, 0, 1, 0));
                    }
                }
            L149_l:;
                ;
                v43 = *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17);
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17) = ((T *)g_00de1f54)->fn_008c7560(a1, v43, 1);
                if (*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17) != 0) {
                    v42 = ((T *)g_00de1f54)->fn_008c7950(a1, *(s32 *)(v43 + 83), 0, 0, 1);
                    *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) = 0;
                    if (v42 == 0) {
                        goto L152_l;
                    }
                }
                *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21) = 1;
            L152_l:;
                ;
                if (a4 != 0 && a2 != 0) {
                    if ((a4 != 2 || (s8)v27 >= 4 || (s8)v25 >= 4) && *(s32 *)(v8 + 57) != 0) {
                        *(s8 *)(a2 + 102) = a4;
                        *(s8 *)(a2 + 79) = *(s8 *)(self + 4);
                        *(s8 *)(a2 + 89) = *(s8 *)(a1 + 24);
                        *(s16 *)(a2 + 90) = fn_005b7d20(v37);
                        *(s8 *)(a2 + 92) = v27;
                        *(s8 *)(a2 + 93) = v25;
                        *(s32 *)(a2 + 80) = *(s32 *)*(s32 *)(v8 + 57);
                        fn_007e4920(a1, a2 + 31);
                        fn_007e4920(v8, a2 + 55);
                        if (a5 != 0) {
                            *(s32 *)(a2 + 94) = 1;
                            *(s32 *)(a2 + 98) = *(s8 *)(a5 + 64) == 0;
                            if (a7 != 0) {
                                v41 = *(s32 *)(a6 + 4);
                            } else {
                                v41 = *(s32 *)a6;
                            }
                            fn_007e4750(a5, *(s32 *)g_00ae23b4 + v41 * 581, a2);
                            v38 = 0;
                        } else {
                            v38 = 0;
                            *(s32 *)(a2 + 94) = 0;
                        }
                        if (*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17) != v38) {
                            v40 = *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21);
                            *(s8 *)(a2 + 88) = 1;
                            *(s32 *)(a2 + 84) = v40;
                        } else {
                            if (*(s8 *)(*(s32 *)(a1 + 26) + 127) != 2) {
                                v39 = *(s32 *)(a1 + 30);
                                if (v39 != v38 && *(s8 *)(v39 + 127) == 2 && *(s8 *)(*(s32 *)(*(s32 *)(v8 + 57) + 83) + 118) == 14) {
                                    *(s8 *)(a2 + 88) = 2;
                                    *(s32 *)(a2 + 84) = v38;
                                    goto L204_l;
                                }
                            }
                            *(s8 *)(a2 + 88) = 0;
                            *(s32 *)(a2 + 84) = v38;
                        }
                    } else {
                        return;
                    }
                } else if (*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 1) == 0 && *(s32 *)(self + 413) == 0 && ((s8)v27 >= 5 || (s8)v25 >= 5)) {
                    Message o_frame_8c(0x138b, 0);
                    v32 = *(s8 *)(a1 + 24);
                    *(s8 *)(*(u8 (*)[29])(whole_frame + 3)) = 0;
                    *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 9) = fn_005b7d20(v37);
                    fn_007e4920(a1, (u32)(u8 *)&o_frame_74);
                    if (v2 != 0) {
                        v29 = *(s32 *)v2;
                    } else {
                        v29 = -1;
                    }
                    if (a5 != 0) {
                        if (a7 != 0) {
                            v36 = *(s32 *)(a6 + 4);
                        } else {
                            v36 = *(s32 *)a6;
                        }
                        fn_007e4750(a5, *(s32 *)g_00ae23b4 + v36 * 581, (u32)(u8 *)&o_frame_18c);
                    }
                    v34 = *(s8 *)(self + 4);
                    ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, v34);
                    fn_007e5160(self + 372, (u32)(u8 *)&o_frame_8c, (u32)(*(u8 (*)[29])(whole_frame + 3)));
                    ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, v32);
                    ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, *(s16 *)((*(u8 (*)[29])(whole_frame + 3)) + 9));
                    fn_007e5160((u32)(u8 *)&o_frame_74, (u32)(u8 *)&o_frame_8c, (u32)(*(u8 (*)[29])(whole_frame + 3)));
                    ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, v29);
                    ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, (s8)v27);
                    ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, (s8)v25);
                    v23 = *(s32 *)(self + 396);
                    ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, v23);
                    ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, *(s8 *)(self + 404));
                    v20 = *(s32 *)(self + 405);
                    ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, v20);
                    ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, *(s32 *)(self + 409));
                    ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, a5 != 0);
                    if (a5 != 0 && *(s8 *)(a5 + 64) == 0) {
                        v16 = 1;
                    } else {
                        v16 = 0;
                    }
                    ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, v16);
                    ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, a4 != 0);
                    if (*(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 17) != 0) {
                        ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, 1);
                        ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, *(s32 *)((*(u8 (*)[29])(whole_frame + 3)) + 21));
                    } else {
                        if (*(s8 *)(*(s32 *)(a1 + 26) + 127) != 2) {
                            v13 = *(s32 *)(a1 + 30);
                            if (v13 != 0 && *(s8 *)(v13 + 127) == 2 && *(s8 *)(*(s32 *)(*(s32 *)(v8 + 57) + 83) + 118) == 14) {
                                ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, 2);
                                goto L198_l;
                            }
                        }
                        ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, 0);
                    L198_l:;
                        ;
                        ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, 0);
                    }
                    fn_007bd9d0(a1, v8, (u32)&(*(s16 *)(whole_frame + 110)), (u32)&(*(s16 *)(whole_frame + 108)));
                    ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, *&(*(s16 *)(whole_frame + 110)));
                    ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, *&(*(s16 *)(whole_frame + 108)));
                    if (a5 != 0) {
                        fn_007e4de0((u32)(u8 *)&o_frame_18c, (u32)(u8 *)&o_frame_8c, (u32)(*(u8 (*)[29])(whole_frame + 3)));
                    }
                    ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, 0x420e9);
                    ((T *)(u32)(u8 *)&o_frame_8c)->fn_00785790((*(s8 *)(*(u8 (*)[29])(whole_frame + 3)))++, fn_00546ab0(a1, v2));
                    ((T *)g_00b7431c)->fn_00785d40((u32)(u8 *)&o_frame_8c, *(s32 *)g_00ae23bc + *(s32 *)self * 110, 0);
                }
            L204_l:;
                ;
                *(s32 *)(self + 676) = 0;
            }
        }
    }
}

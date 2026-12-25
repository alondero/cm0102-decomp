#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_3 {
    u8 field : 3;
};
extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
extern "C" u8 g_0099cae4[];
extern "C" u8 g_009b5084[];
extern "C" s8 g_009b5981;
extern "C" u8 g_00a782d0[];
extern "C" u8 g_00a782f4[];
extern "C" u8 g_00a78300[];
extern "C" u8 g_00a78310[];
extern "C" u8 g_00a78340[];
extern "C" s32 g_00ad9dac;
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae236c;
extern "C" s32 g_00ae2374;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae23cc;
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae2c90;
extern "C" u16 g_00ae2c92;
extern "C" u8 g_00ae2c98[];
extern "C" u8 g_00b67a34[];
extern "C" s8 g_00b74348;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd6ec8[];
extern "C" u8 g_00dd6eca[];
extern "C" u8 g_00de1f64[];
s32 fn_004c0aa0(s32, s32, s32);
void fn_004c0c10(s32);
void fn_00527ee0();
void fn_0053dba0(s32, s32, s32, s32);
void fn_005a8f60();
s16 fn_005b7d20(s32);
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s64 fn_00946464(s32, s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void fn_007c6d40();
void fn_007c6d90();
void fn_007c6de0();
struct T {
    void fn_00448cb0(s32, s32, s32, s32);
    s16 fn_0054cdb0(s32, s32);
    void fn_0058e9b0(s32, s32, s32);
    void fn_0068d040();
    s32 fn_0068d0d0(s32, s32);
    s32 fn_007bfd50(s32);
    s32 fn_007c48b0(s32);
    s16 fn_007c6930(s32, s32);
    s64 fn_007c6a30(s32, s32, s32, s32);
    void fn_00802f80(s32, s32, s32, s32);
};

#pragma optimize("p", on)
s32 T::fn_007bfd50(s32 a1)
{
    u8 whole_frame[2056];
    s32 self = (s32)this;






    u8 frame[43];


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
    double v13;
    double v14;
    s16 v15;
    s32 v16;
    s8 v17;
    s32 v18;
    u16 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s8 v23;
    s32 v24;
    s32 v25;
    s8 v26;
    s32 v27;
    s8 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s8 v33;
    s8 v34;
    s32 v35;
    s32 v36;
    s16 v37;
    s8 v38;
    s64 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s16 v43;
    s32 v44;
    s32 v45;
    s16 v46;
    s32 v47;
    s8 v48;
    s32 v49;
    s8 v50;
    s8 v51;
    s32 v52;
    s16 v53;
    s32 v54;
    s32 v55;
    s16 v56;
    s32 v57;
    s32 v58;
    s16 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s8 v69;
    s32 v70;
    s8 v71;
    s8 v72;
    s32 v73;
    s32 v74;
    s32 v75;
    s8 v76;
    s32 v77;
    s32 v78;
    s32 v79;
    s8 v80;
    s8 v81;
    s32 v82;
    s32 v83;
    s16 v84;
    s32 v85;
    s32 v86;
    s32 v87;
    s32 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    s8 v92;
    s32 v93;
    v63 = 0;
    v56 = 0;
    v59 = 0;
    *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8) = 0;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 596))) != 0) {
            v92 = 0;
            if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 596)) != 0) {
                v93 = (u32)(*(u8 (*)[200])(whole_frame + 596));
                do {
                    if (GetDriveTypeA(v93) == 5) {
                        fn_00944c9f((u32)(*(u8 (*)[260])(whole_frame + 1252)), (u32)g_00987e00, v93, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (fn_004c0aa0((u32)(*(u8 (*)[260])(whole_frame + 1252)), (u32)(*(u8 (*)[276])(whole_frame + 1768)), 0) != 0) {
                            fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 1768)));
                        } else {
                        L9_l:;
                            ;
                            v89 = (u32)new fn_0058e280(fn_0090bde0((u32)g_00987da0, (u32)g_00a78340), 43);
                            *(s32 *)self = v89;
                            if (v89 == 0) {
                                {
                                    u8 file_name[256];
                                    u8 file_type[256];
                                    fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name, (s32)file_type);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 94);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                fn_005cc7d0();
                                fn_005a8f60();
                                fn_00945934(-1);
                            }
                            if (a1 == 0 || ((T *)self)->fn_007c48b0(a1) == 0) {
                                *(s32 *)(self + 8) = 100;
                                *(s32 *)(self + 12) = 0;
                                *(s32 *)(self + 56) = 0;
                                v88 = fn_00944e46(3200);
                                *(s32 *)(self + 4) = v88;
                                if (v88 == 0) {
                                    {
                                        u8 file_name_1[256];
                                        u8 file_type_2[256];
                                        fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 121);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                v87 = g_00ae236c;
                                *(s32 *)(self + 52) = v87;
                                v86 = fn_00944e46(v87 * 39);
                                *(s32 *)(self + 48) = v86;
                                if (v86 == 0) {
                                    {
                                        u8 file_name_3[256];
                                        u8 file_type_4[256];
                                        fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 133);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                v9 = *(s32 *)(self + 52);
                                *(s32 *)(self + 32) = 0;
                                *(s32 *)(self + 16) = 0;
                                *(s32 *)(self + 36) = 0x40854000;
                                *(s32 *)(self + 20) = 0x40854000;
                                *(s32 *)(self + 40) = 0;
                                *(s32 *)(self + 24) = 0;
                                *(s32 *)(self + 44) = 0x40590000;
                                *(s32 *)(self + 28) = 0x40590000;
                                v85 = 0;
                                if (v9 > 0) {
                                    v9 = 0;
                                    do {
                                        v3 = v9 + *(s32 *)(self + 48);
                                        v85 = v85 + 1;
                                        v9 = v9 + 39;
                                        *(s32 *)v3 = -1;
                                        *(s32 *)(v3 + 4) = -1;
                                        *(s32 *)(v3 + 8) = -1;
                                        *(s32 *)(v3 + 12) = -1;
                                        *(s32 *)(v3 + 16) = -1;
                                        *(s32 *)(v3 + 20) = -1;
                                        *(s32 *)(v3 + 24) = -1;
                                        *(s32 *)(v3 + 28) = -1;
                                        *(s16 *)(v3 + 32) = 0;
                                        *(s16 *)(v3 + 34) = 0;
                                        *(s8 *)(v3 + 38) = 0;
                                        *(s8 *)(v3 + 37) = 0;
                                        *(s8 *)(v3 + 36) = 0;
                                    } while (v85 < *(s32 *)(self + 52));
                                }
                                *(s32 *)(self + 60) = 0;
                                *(s32 *)(self + 64) = 0;
                                *(s32 *)(self + 68) = 0;
                                v70 = *(s32 *)g_00ae23bc;
                                v68 = 0;
                                if (*(s32 *)g_00ae2364 > 0) {
                                    do {
                                        v83 = -((u16)*(s8 *)(v70 + 86) * 10) + 200;
                                        v80 = 1;
                                        *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12) = v83;
                                        do {
                                            v84 = ((T *)self)->fn_007c6930(v70, v80);
                                            if (v84 != 0 && v84 >= (s16)v83) {
                                                v81 = 10;
                                                v82 = (v84 - (s16)v83) / 50;
                                                if (v82 <= 10) {
                                                    v81 = v82;
                                                }
                                                ((T *)self)->fn_007c6a30(v70, v80, v81, 0);
                                            }
                                            v80 = v80 + 1;
                                        } while (v80 <= 64);
                                        if (*(s32 *)(v70 + 97) == 0 && *(s32 *)(v70 + 105) != 0) {
                                            v74 = *(s32 *)(v70 + 57);
                                            if (v74 != 0) {
                                                v73 = *(s32 *)(v74 + 83);
                                                if (v73 != 0 && v73 != *(s32 *)(v70 + 26)) {
                                                    v71 = *(s8 *)g_00dd6eca - *(s8 *)(v70 + 64);
                                                    if (v71 >= 0) {
                                                        if (v71 > 10) {
                                                            v71 = 10;
                                                        } else if (v71 == 0) {
                                                            goto L48_l;
                                                        }
                                                        v69 = (s32)((double)v71 * (double)*(s8 *)(v70 + 86) * 0.05);
                                                        v72 = *(s8 *)(v73 + 119);
                                                        v78 = *(s32 *)(self + 60);
                                                        if (v78 == 0) {
                                                            ((T *)self)->fn_007c6a30(v70, v72, v69, 1);
                                                        } else {
                                                            v79 = *(s32 *)v70;
                                                            *(s8 *)((*(u8 (*)[16])(whole_frame + 0)) + 4) = v72;
                                                            v77 = *(s32 *)(self + 68);
                                                            *(s32 *)(*(u8 (*)[16])(whole_frame + 0)) = v79;
                                                            v75 = fn_00946464((u32)(*(u8 (*)[16])(whole_frame + 0)), v78, v77, 6, (u32)fn_007c6d40);
                                                            if (v75 != 0) {
                                                                v76 = *(s8 *)(v75 + 5) += v69;
                                                                if (v76 > 10) {
                                                                    *(s8 *)(v75 + 5) = 10;
                                                                }
                                                            } else {
                                                                ((T *)self)->fn_007c6a30(v70, v72, v69, 1);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    L48_l:;
                                        ;
                                        v9 = *(s32 *)g_00ae2364;
                                        v68 = v68 + 1;
                                        v70 = v70 + 110;
                                    } while (v68 < v9);
                                    v63 = 0;
                                }
                                fn_00945333(*(s32 *)(self + 60), *(s32 *)(self + 68), 6, (u32)fn_007c6d40);
                                if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a78300) == 0 && g_00b74348 == 0 && g_009b5981 != 0) {
                                    if (g_00ae23cc == v63) {
                                        {
                                            u8 file_name_5[256];
                                            u8 file_type_6[256];
                                            fn_00944cff((u32)g_00a78310, v63, v63, (s32)file_name_5, (s32)file_type_6);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 239);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v63);
                                            *(s32 *)g_00b67a34 = v63;
                                        }
                                    } else {
                                        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 796)), (u32)g_009b5084);
                                        fn_00945333(g_00ae23cc, g_00ae2374, 17, (u32)fn_007c6d90);
                                        v62 = 0;
                                        v60 = 0;
                                        if (g_00ae2374 - 1 >= 0) {
                                            v58 = 0;
                                            v61 = 0;
                                            do {
                                                if (v63 % 500 == 0) {
                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 796)), v63 + 1, g_00ae2374 * 2, -1);
                                                }
                                                v57 = v58 + g_00ae23cc;
                                                if (*(s8 *)(v57 + 16) != 0 && *(s8 *)(v57 + 15) == 0) {
                                                    *(s8 *)(v57 + 16) = 0;
                                                }
                                                v67 = *(s32 *)(v57 + 4);
                                                if (v67 != 0 && *(s32 *)(v67 + 97) != 0) {
                                                    v66 = *(s32 *)(v57 + 10);
                                                    if (v66 != 0) {
                                                        if (v67 != v62 || v66 != v60) {
                                                            if (v62 != 0 && v60 != 0) {
                                                                ((T *)g_00ad9dac)->fn_00448cb0(v62, v60, v59, v56);
                                                            }
                                                            v61 = *(s32 *)(v57 + 10);
                                                            v62 = *(s32 *)(v57 + 4);
                                                            v59 = 0;
                                                            v56 = 0;
                                                            v60 = v61;
                                                        }
                                                        if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a782f4) != 0) {
                                                            v65 = *(s32 *)(v57 + 4);
                                                            if (v65 != 0) {
                                                                v64 = *(s32 *)(v65 + 97);
                                                                if (v64 != 0 && fn_005b7d20(v64) == 1 && *(u8 *)(v57 + 16) >= 6) {
                                                                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a782d0);
                                                                    fn_0053dba0(*(s32 *)(v57 + 4), (u32)g_00de1f64 + strlen((s8 *)g_00de1f64), 2000, 1);
                                                                    strcat((s8 *)g_00de1f64, (s8 *)g_0099cae4);
                                                                    {
                                                                        u8 file_name_7[256];
                                                                        u8 file_type_8[256];
                                                                        fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 313);
                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                        *(s32 *)g_00b67a34 = 0;
                                                                    }
                                                                    v60 = v61;
                                                                }
                                                            }
                                                        }
                                                        v59 = v59 + *(u8 *)(v57 + 15);
                                                        v56 = v56 + *(u8 *)(v57 + 16);
                                                    }
                                                }
                                                v63 = v63 + 1;
                                                v58 = v58 + 17;
                                            } while (v63 <= g_00ae2374 - 1);
                                            if (v62 != 0 && v60 != 0) {
                                                ((T *)g_00ad9dac)->fn_00448cb0(v62, v60, v59, v56);
                                            }
                                        }
                                        fn_00945333(g_00ae23cc, g_00ae2374, 17, (u32)fn_007c6de0);
                                        v47 = 1;
                                        if (g_00ae2374 - 2 > 1) {
                                            do {
                                                v54 = *(s32 *)(v47 * 17 + g_00ae23cc - 13);
                                                if (v54 == *(s32 *)(v47 * 17 + g_00ae23cc + 4)) {
                                                    v53 = *(s16 *)(v47 * 17 + g_00ae23cc - 9);
                                                    if (v53 != *(s16 *)(v47 * 17 + g_00ae23cc + 25) && v53 == *(s16 *)(v47 * 17 + g_00ae23cc + 8)) {
                                                        v52 = *(s32 *)(v47 * 17 + g_00ae23cc - 7);
                                                        if (v52 != *(s32 *)(v47 * 17 + g_00ae23cc + 10) && v52 == *(s32 *)(v47 * 17 + g_00ae23cc + 27) && v54 == *(s32 *)(v47 * 17 + g_00ae23cc + 21)) {
                                                            v50 = *(s8 *)(v47 * 17 + g_00ae23cc - 2);
                                                            v51 = *(s8 *)(v47 * 17 + g_00ae23cc - 3);
                                                            v55 = *(s32 *)(v47 * 17 + g_00ae23cc - 17);
                                                            v48 = *(s8 *)(v47 * 17 + g_00ae23cc - 1);
                                                            *(s32 *)(v47 * 17 + g_00ae23cc - 17) = *(s32 *)(v47 * 17 + g_00ae23cc);
                                                            *(s32 *)(v47 * 17 + g_00ae23cc - 13) = *(s32 *)(v47 * 17 + g_00ae23cc + 4);
                                                            *(s16 *)(v47 * 17 + g_00ae23cc - 9) = *(s16 *)(v47 * 17 + g_00ae23cc + 8);
                                                            *(s32 *)(v47 * 17 + g_00ae23cc - 7) = *(s32 *)(v47 * 17 + g_00ae23cc + 10);
                                                            *(s8 *)(v47 * 17 + g_00ae23cc - 3) = *(s8 *)(v47 * 17 + g_00ae23cc + 14);
                                                            *(s8 *)(v47 * 17 + g_00ae23cc - 2) = *(s8 *)(v47 * 17 + g_00ae23cc + 15);
                                                            *(s8 *)(v47 * 17 + g_00ae23cc - 1) = *(s8 *)(v47 * 17 + g_00ae23cc + 16);
                                                            *(s32 *)(v47 * 17 + g_00ae23cc) = v55;
                                                            *(s32 *)(v47 * 17 + g_00ae23cc + 4) = v54;
                                                            *(s16 *)(v47 * 17 + g_00ae23cc + 8) = v53;
                                                            *(s32 *)(v47 * 17 + g_00ae23cc + 10) = v52;
                                                            *(s8 *)(v47 * 17 + g_00ae23cc + 14) = v51;
                                                            *(s8 *)(v47 * 17 + g_00ae23cc + 15) = v50;
                                                            *(s8 *)(v47 * 17 + g_00ae23cc + 16) = v48;
                                                        }
                                                    }
                                                }
                                                v47 = v47 + 1;
                                            } while (v47 < g_00ae2374 - 2);
                                            v7 = g_00ae23cc;
                                        } else {
                                            v7 = g_00ae23cc;
                                        }
                                        v40 = 0;
                                        v1 = 0;
                                        if (g_00ae2374 > 0) {
                                            v2 = 0;
                                            v10 = 0;
                                            v25 = 0;
                                            v29 = 0;
                                            do {
                                                if (v10 % 500 == 0) {
                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 796)), g_00ae2374 + v10 + 1, g_00ae2374 * 2, -1);
                                                    v7 = g_00ae23cc;
                                                }
                                                v6 = v10 * 17 + v7;
                                                v46 = *(s16 *)(v6 + 8);
                                                if (v46 >= 1900 && v46 < *(u16 *)g_00dd6eca) {
                                                    v5 = *(s32 *)(v6 + 4);
                                                    if (v5 == 0) {
                                                        if (v40 != 0 && v1 != 0) {
                                                            ((T *)*(s32 *)self)->fn_0058e9b0(v3 + 24, v3 + 28, v1);
                                                            ((T *)v1)->fn_0068d040();
                                                            fn_00944c94(v1);
                                                            v7 = g_00ae23cc;
                                                            v1 = 0;
                                                            v2 = 0;
                                                            v25 = 0;
                                                            v40 = 0;
                                                        }
                                                    } else {
                                                        v4 = *(s32 *)(v5 + 97);
                                                        if (v4 != 0) {
                                                            if (v5 != v40) {
                                                                if (v1 != 0) {
                                                                    ((T *)*(s32 *)self)->fn_0058e9b0(v3 + 24, v3 + 28, v1);
                                                                    ((T *)v1)->fn_0068d040();
                                                                    fn_00944c94(v1);
                                                                    v32 = 0;
                                                                    *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8) = 0;
                                                                    v29 = 0;
                                                                    v2 = 0;
                                                                    v25 = 0;
                                                                } else {
                                                                    v32 = 0;
                                                                }
                                                                v3 = *(s32 *)v4 * 39 + *(s32 *)(self + 48);
                                                                if (v40 != v32) {
                                                                    v36 = *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12);
                                                                    v38 = 1;
                                                                    while (v38 <= 64) {
                                                                        v44 = *(s32 *)(v40 + 26);
                                                                        if (v44 == 0) {
                                                                            break;
                                                                        }
                                                                        v45 = *(s32 *)(v40 + 57);
                                                                        if (v45 != 0 && *(s8 *)(*(s32 *)(v45 + 83) + 119) == v38 && *(s8 *)(v44 + 119) != v38) {
                                                                            v43 = *(s16 *)((u32)&(*(s16 *)(whole_frame + 594)) + v38 * 2);
                                                                            if (v43 > ((T *)(u32)g_00dd6ec8)->fn_0054cdb0(*(s32 *)(v40 + 62), *(s32 *)(v40 + 66))) {
                                                                            } else {
                                                                                v43 = ((T *)(u32)g_00dd6ec8)->fn_0054cdb0(*(s32 *)(v40 + 62), *(s32 *)(v40 + 66));
                                                                            }
                                                                            *(s16 *)((u32)&(*(s16 *)(whole_frame + 594)) + v38 * 2) = v43;
                                                                            v36 = *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12);
                                                                        }
                                                                        v32 = v38;
                                                                        v37 = *(s16 *)((u32)&(*(s16 *)(whole_frame + 594)) + v32 * 2);
                                                                        if (v37 != 0 && v37 >= (s16)v36) {
                                                                            v34 = 10;
                                                                            v35 = (v37 - (s16)v36) / 50;
                                                                            if (v35 <= 10) {
                                                                                v34 = v35;
                                                                            }
                                                                            v42 = *(s32 *)(self + 60);
                                                                            if (v42 != 0) {
                                                                                v41 = *(s32 *)(self + 68);
                                                                                *(s32 *)(*(u8 (*)[16])(whole_frame + 0)) = *(s32 *)v40;
                                                                                *(s8 *)((*(u8 (*)[16])(whole_frame + 0)) + 4) = v38;
                                                                                v39 = fn_00946464((u32)(*(u8 (*)[16])(whole_frame + 0)), v42, v41, 6, (u32)fn_007c6d40);
                                                                                if ((s32)v39 != 0) {
                                                                                    v32 = (u8)v33;
                                                                                    v33 = *(s8 *)((s32)v39 + 5) += v34;
                                                                                    if (v33 > 10) {
                                                                                        *(s8 *)((s32)v39 + 5) = 10;
                                                                                        goto L128_l;
                                                                                    }
                                                                                    goto L128_l;
                                                                                }
                                                                            }
                                                                            v32 = (s32)(((T *)self)->fn_007c6a30(v40, v38, v34, 1) >> 32);
                                                                        }
                                                                    L128_l:;
                                                                        ;
                                                                        v38 = v38 + 1;
                                                                    }
                                                                }
                                                                memset((s32 *)(*(u8 (*)[200])(whole_frame + 596)), 0, 128);
                                                                *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12) = -((u16)*(s8 *)(v5 + 86) * 10) + 200;
                                                                v1 = v2;
                                                            }
                                                            v30 = v10 * 17 + v7;
                                                            memset((s32 *)(frame + 0), 0, 43);
                                                            *(s16 *)(frame + 0) = *(s16 *)(v30 + 8);
                                                            v31 = *(s32 *)(v30 + 10);
                                                            if (v31 != 0) {
                                                                *(s32 *)(frame + 2) = *(s32 *)v31;
                                                            } else {
                                                                *(s32 *)(frame + 2) = -2;
                                                            }
                                                            *(s16 *)(frame + 20) = -1;
                                                            v23 = ((Bits0_3 *)(frame + 42))->field | 48;
                                                            *(s8 *)(frame + 42) = v23;
                                                            *(s8 *)(frame + 6) = *(s8 *)(v30 + 15);
                                                            *(s8 *)(frame + 8) = *(s8 *)(v30 + 16);
                                                            *(s32 *)(frame + 38) = -1;
                                                            if (v29 != 0) {
                                                                v27 = *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8);
                                                                if (v27 != 0) {
                                                                    v28 = *(s8 *)(v29 + 42);
                                                                    if (*(s8 *)(v30 + 14) != 0) {
                                                                        *(s8 *)(v29 + 42) = v28 & 249 | 1;
                                                                        v26 = *(s8 *)(v27 + 42) & 249 | 1;
                                                                    } else {
                                                                        *(s8 *)(v29 + 42) = v28 & 248;
                                                                        v26 = *(s8 *)(v27 + 42) & 248;
                                                                    }
                                                                    *(s8 *)(v27 + 42) = v26;
                                                                    v23 = *(s8 *)(frame + 42);
                                                                }
                                                            }
                                                            if (*(u16 *)(frame + 0) < (u16)v25) {
                                                                {
                                                                    u8 file_name_9[256];
                                                                    u8 file_type_10[256];
                                                                    fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 480);
                                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                    v23 = *(s8 *)(frame + 42);
                                                                    *(s32 *)g_00b67a34 = 0;
                                                                }
                                                            }
                                                            v25 = *(s32 *)(frame + 0);
                                                            if (v1 == 0) {
                                                                v1 = (u32)new fn_0068d020();
                                                                v23 = *(s8 *)(frame + 42);
                                                                v2 = v1;
                                                            }
                                                            *(s8 *)(frame + 42) = v23 & 7 | 48;
                                                            v29 = ((T *)v1)->fn_0068d0d0((u32)(frame + 0), 43);
                                                            *(s8 *)(frame + 42) = ((Bits0_3 *)(frame + 42))->field | 16;
                                                            v22 = ((T *)v1)->fn_0068d0d0((u32)(frame + 0), 43);
                                                            v11 = *(s32 *)(frame + 2);
                                                            *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8) = v22;
                                                            if (v11 > -1) {
                                                                v18 = *(s32 *)(*(s32 *)g_00ae23b4 + v11 * 581 + 83);
                                                                if (v18 != 0 && v18 != *(s32 *)(v5 + 26)) {
                                                                    v21 = *(s32 *)(v5 + 30);
                                                                    if (v21 == 0 || v18 != v21) {
                                                                        v17 = *(s8 *)(v18 + 119);
                                                                        if (v17 > 0 && v17 <= 64) {
                                                                            v16 = (u32)&(*(s16 *)(whole_frame + 594)) + v17 * 2;
                                                                            v19 = g_00ae2c92;
                                                                            v20 = *(s32 *)(v5 + 57);
                                                                            *(s16 *)v16 += *(frame + 6) * 6 + *(s32 *)(frame + 0) * 2 - v19 * 2 + 180;
                                                                            v15 = *(s16 *)v16;
                                                                            if (v20 != 0 && *(s32 *)v20 == v11) {
                                                                                v13 = (double)(v19 * 365 + g_00ae2c90 - *(u16 *)(v5 + 64) * 365 - *(s16 *)(v5 + 62)) * 0.7;
                                                                                v14 = (double)v15;
                                                                                if (v13 <= v14) {
                                                                                    v13 = v14;
                                                                                }
                                                                                *(s16 *)v16 = (s32)v13;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            v12 = *(s32 *)(v5 + 57);
                                                            if (v12 != 0 && *(s32 *)v12 == v11) {
                                                                *(s16 *)(v3 + 32) += *(frame + 6);
                                                                *(s16 *)(v3 + 34) += *(frame + 8);
                                                            }
                                                            v7 = g_00ae23cc;
                                                        }
                                                        v40 = v5;
                                                    }
                                                }
                                                v10 = v10 + 1;
                                            } while (v10 < g_00ae2374);
                                            if (v1 != 0) {
                                                ((T *)*(s32 *)self)->fn_0058e9b0(v3 + 24, v3 + 28, v1);
                                                ((T *)v1)->fn_0068d040();
                                                fn_00944c94(v1);
                                            }
                                        }
                                        fn_00527ee0();
                                    }
                                }
                            }
                            return self;
                        }
                    }
                    v92 = v92 + 4;
                    v91 = v92;
                    v93 = (u32)(*(u8 (*)[200])(whole_frame + 596)) + v91;
                } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 596)) + v91) != 0);
            }
        }
        fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 84)), (u32)g_00987df4);
        fn_0066f4e0((u32)(*(u8 (*)[254])(whole_frame + 340)), (u32)g_00987dc4);
        fn_005e8290((u32)(*(u8 (*)[256])(whole_frame + 84)), (u32)(*(u8 (*)[254])(whole_frame + 340)), 1);
    }
    goto L9_l;
}

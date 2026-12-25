#include "match.h"
#include "classes.h"
void before() {}

extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
extern "C" u8 g_009899d4[];
extern "C" u8 g_009b5348[];
extern "C" s8 g_009b5981;
extern "C" s8 g_009b5984;
extern "C" u8 g_009cc2ac[];
extern "C" s32 g_009cd1fc;
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf31c;
extern "C" s32 g_009cf86c;
extern "C" s32 g_009cf870;
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a80340[];
extern "C" u8 g_00a81354[];
extern "C" u8 g_00a81384[];
extern "C" u8 g_00a81394[];
extern "C" u8 g_00a813a0[];
extern "C" u8 g_00a813ac[];
extern "C" u8 g_00a813b4[];
extern "C" u8 g_00a813c4[];
extern "C" u8 g_00a813d4[];
extern "C" s32 g_00ad9c60;
extern "C" u8 g_00ad9c64[];
extern "C" s32 g_00ad9c6c;
extern "C" s32 g_00ad9da8;
extern "C" s32 g_00ad9dac;
extern "C" s32 g_00ae1000;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a30;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2a3c;
extern "C" s32 g_00ae2a58;
extern "C" s32 g_00ae2a60;
extern "C" s32 g_00ae2c74;
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" u8 g_00ae2c98[];
extern "C" s32 g_00ae2d0c;
extern "C" s32 g_00ae2d10;
extern "C" s32 g_00ae2d14;
extern "C" s32 g_00ae2d18;
extern "C" s32 g_00ae2d1c;
extern "C" s32 g_00ae3138;
extern "C" s32 g_00b5e134;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b67a44;
extern "C" s32 g_00b6b7c0;
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b74318;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00b7433c;
extern "C" s32 g_00b74340;
extern "C" s8 g_00b74348;
extern "C" s32 g_00b7434c;
extern "C" s32 g_00b74350;
extern "C" s32 g_00b74430;
extern "C" s32 g_00b74434;
extern "C" s32 g_00b74448;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd6ec8[];
extern "C" s32 g_00dd6ecc;
extern "C" s8 g_00dd7114;
extern "C" s32 g_00dd711c;
extern "C" s32 g_00dd7130;
extern "C" s32 g_00dd7134;
extern "C" s32 g_00dd7138;
extern "C" s32 g_00dd7140;
extern "C" s32 g_00dd7144;
extern "C" s32 g_00dd7ee4;
extern "C" s32 g_00dd7ef0;
extern "C" s32 g_00dd7ef4;
extern "C" s32 g_00dd7f00;
extern "C" s32 g_00de1d08;
extern "C" s32 g_00de1f44;
extern "C" s32 g_00de1f54;
extern "C" s32 g_00de1f58;
extern "C" s32 g_00de2f70;
extern "C" s32 g_00de2f74;
void fn_0041bc20();
s32 fn_004c0aa0(s32, s32, s32);
void fn_004c0c10(s32);
s32 fn_00524d50(s32, s32);
void fn_00524d70(s32);
void fn_005267c0(s32);
void fn_00532e00();
void fn_00535a80(s32);
void fn_00539750();
void fn_00539ae0();
s32 fn_0053b900(s32);
s32 fn_0053d980(s32, s32, s32);
void fn_0053db40(s32);
void fn_00541e60();
void fn_00544970();
void fn_005a8f60();
void fn_005cc7d0();
void fn_005cc850();
void fn_005e8290(s32, s32, s32);
void fn_005f2840();
s32 fn_00669140();
s32 fn_00669180();
void fn_0066f4e0(s32, s32, ...);
s32 fn_007a1710();
s32 fn_007a1820(s32);
void fn_007a30c0(s32, s32);
void fn_00830520();
s32 fn_008386f0();
void fn_00839920(s32, s32);
void fn_00905d40();
s32 fn_0090bde0(s32, s32);
s32 fn_0090c120(s32);
void fn_0090cd50(s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00946ebb(s32);
extern "C" s32 fn_00946fa0(s32, s32, s32);
struct fn_00794ad0 { u8 body[0x1070]; fn_00794ad0(s32); };
struct fn_00418440 { u8 body[0x10]; fn_00418440(s32); };
struct fn_00442ab0 { u8 body[0x10]; fn_00442ab0(s32); };
struct fn_005fb430 { u8 body[0x10]; fn_005fb430(s32); };
struct fn_0079b580 { u8 body[0x10]; fn_0079b580(s32); };
struct fn_00785b20 { u8 body[0x14]; fn_00785b20(s32); };
struct fn_0072b1d0 { u8 body[0x18]; fn_0072b1d0(s32); };
struct fn_00868390 { u8 body[0x18]; fn_00868390(s32); };
struct fn_0085b670 { u8 body[0x19]; fn_0085b670(); };
struct fn_0068dbf0 { u8 body[0x1c]; fn_0068dbf0(s32); };
struct fn_00729000 { u8 body[0x20]; fn_00729000(s32, s32); };
struct fn_00859aa0 { u8 body[0x2]; fn_00859aa0(s32); };
struct fn_005554a0 { u8 body[0x2a]; fn_005554a0(s32); };
struct fn_0062a680 { u8 body[0x2c]; fn_0062a680(s32); };
struct fn_00444520 { u8 body[0x30]; fn_00444520(s32); };
struct fn_005c1f80 { u8 body[0x3507]; fn_005c1f80(); };
struct fn_0076a4e0 { u8 body[0x3a]; fn_0076a4e0(s32); };
struct fn_004c7040 { u8 body[0x3c]; fn_004c7040(s32); };
struct fn_005af630 { u8 body[0x40]; fn_005af630(s32); };
struct fn_007bfd50 { u8 body[0x48]; fn_007bfd50(s32); };
struct fn_0059a370 { u8 body[0x4]; fn_0059a370(s32); };
struct fn_00893dc0 { u8 body[0x609]; fn_00893dc0(s32); };
struct fn_007a5380 { u8 body[0x60]; fn_007a5380(s32); };
struct fn_008b0ec0 { u8 body[0x688f]; fn_008b0ec0(s32); };
struct fn_00903360 { u8 body[0x698]; fn_00903360(); };
struct fn_005f97c0 { u8 body[0x6]; fn_005f97c0(); };
struct fn_0090d140 { u8 body[0x6a]; fn_0090d140(); };
struct fn_004c5fe0 { u8 body[0x75]; fn_004c5fe0(); };
struct fn_005697e0 { u8 body[0x8]; fn_005697e0(s32); };
struct fn_0084b940 { u8 body[0x8]; fn_0084b940(s32); };
struct fn_008bba30 { u8 body[0x94a]; fn_008bba30(s32); };
struct fn_007da190 { u8 body[0xa]; fn_007da190(s8); };
struct fn_007e5fc0 { u8 body[0xab]; fn_007e5fc0(s32); };
struct fn_005a4fc0 { u8 body[0xc]; fn_005a4fc0(s32); };
struct fn_009226c0 { u8 body[0xc]; fn_009226c0(); };
struct fn_00413180 { u8 body[0xe0]; fn_00413180(s32); };
struct fn_007f6760 { u8 body[0xe8]; fn_007f6760(s32); };
extern "C" s8 *strcpy(s8 *, s8 *);
struct Plain { s16 day, year; s32 leap; Plain fn_0054cab0(s32); };
struct T {
    Date fn_00417c10(s32);
    void fn_004c7560();
    Date fn_0054cab0(s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_0059cf50();
    s32 fn_005a9cf0(s32, s32, s32);
    void fn_005d8480();
    void fn_007e61c0();
    void fn_00802f80(s32, s32, s32, s32);
    void fn_00859dc0();
};

#pragma optimize("p", on)
u32 fn_00828110(u32 a1)
{
    u8 whole_frame[2880];












    u8 frame__2ec[8];
    u8 frame__0[8];

    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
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
    s32 v29;
    s8 v30;
    s8 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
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
    s32 v46;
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
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s32 v78;
    s32 v79;
    s32 v80;
    s32 v81;
    s32 v82;
    s32 v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s32 v87;
    s32 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    s32 v92;
    s32 v93;
    s32 v94;
    s32 v95;
    s32 v96;
    s32 v97;
    s32 v98;
    s32 v99;
    s32 v100;
    s32 v101;
    s32 v102;
    s32 v103;
    s32 v104;
    s32 v105;
    s32 v106;
    s32 v107;
    s32 v108;
    s32 v109;
    s32 v110;
    s32 v111;
    s32 v112;
    s32 v113;
    s32 v114;
    s32 v115;
    s32 v116;
    s32 v117;
    s32 v118;
    s32 v119;
    s32 v120;
    s32 v121;
    u16 v122;
    u16 v123;
    s32 v124;
    s8 v125;
    s32 v126;
    s8 v127;
    s8 v128;
    s32 v129;
    s8 v130;
    s32 v131;
    s8 v132;
    s32 v133;
    s32 v134;
    s8 v135;
    s32 v136;
    s32 v137;
    s8 v138;
    s32 v139;
    v2 = 0;
    if (fn_007a1820(0) >= 25) {
        if (g_009cd1fc == 0 || fn_007a1710() >= 50) {
            while (1) {
                if (GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 736))) != 0) {
                    v138 = 0;
                    if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 736)) != 0) {
                        v139 = (u32)(*(u8 (*)[200])(whole_frame + 736));
                        do {
                            if (GetDriveTypeA(v139) == 5) {
                                fn_00944c9f((u32)(*(u8 (*)[260])(whole_frame + 1536)), (u32)g_00987e00, v139, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                                if (fn_004c0aa0((u32)(*(u8 (*)[260])(whole_frame + 1536)), (u32)(*(u8 (*)[276])(whole_frame + 2056)), 0) != 0) {
                                    fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 2056)));
                                } else {
                                L14_l:;
                                    ;
                                    if (g_00ae23a8 == 0) {
                                        v136 = fn_0090bde0((u32)g_009b5348, (u32)g_00ad9c64);
                                        strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 2332)), (s8 *)v136);
                                        if (fn_00524d50((u32)(*(u8 (*)[260])(whole_frame + 2332)), 1) == 0) {
                                            {
                                                u8 file_name[256];
                                                u8 file_type[256];
                                                fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1e3d);
                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                *(s32 *)g_00b67a34 = v2;
                                            }
                                            v1 = 0;
                                            return v1;
                                        }
                                        ((T *)g_00ae3138)->fn_005d8480();
                                    }
                                    fn_00541e60();
                                    if (fn_00945a60((u32)g_00ae2c98, (u32)g_009899d4) != 0) {
                                        fn_0041bc20();
                                    }
                                    if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a813d4) != 0) {
                                        fn_005f2840();
                                    }
                                    if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a813c4) != 0) {
                                        fn_007a30c0(0x203b, 1);
                                    }
                                    if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a813b4) != 0) {
                                        fn_00905d40();
                                    }
                                    fn_00539750();
                                    fn_00539ae0();
                                    v135 = *(s32 *)(g_00ae3138 + 4) & 7;
                                    g_00dd7114 = v135;
                                    fn_00524d70(v135);
                                    fn_005267c0(g_00dd7114);
                                    if (*(s8 *)(g_00ae23a8 + g_009cf31c * 290 + 284) != 0) {
                                        fn_00839920(g_009cf86c, 14);
                                        fn_00839920(g_009cf870, 14);
                                    }
                                    fn_00544970();
                                    v134 = fn_00944e46(*(s32 *)g_00ae235c * 4);
                                    g_00ae2d1c = v134;
                                    if (v134 == 0) {
                                        {
                                            u8 file_name_1[256];
                                            u8 file_type_2[256];
                                            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1ea0);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                            *(s32 *)g_00b67a34 = 0;
                                        }
                                        fn_005cc7d0();
                                        fn_005a8f60();
                                        fn_00945934(-1);
                                    }
                                    fn_0053db40(1);
                                    fn_00830520();
                                    ((T *)(u32)g_00dd6ec8)->fn_00417c10((u32)&(((Plain *)(u32)g_00dd6ec8)->fn_0054cab0(4)));
                                    v133 = *(s32 *)g_00ae2364;
                                    g_00ae2d10 = v133;
                                    v116 = fn_00944e46(v133 * 79);
                                    g_00ae2d0c = v116;
                                    if (v116 == 0) {
                                        {
                                            u8 file_name_3[256];
                                            u8 file_type_4[256];
                                            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x1eaf);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                            *(s32 *)g_00b67a34 = 0;
                                        }
                                        fn_005cc7d0();
                                        fn_005a8f60();
                                        fn_00945934(-1);
                                    }
                                    v120 = *(s32 *)g_00ae23bc;
                                    v119 = v120;
                                    for (v113 = 0; v113 < *(s32 *)g_00ae2364; v113 = v113 + 1, v119 = v119 + 110) {
                                        *(s32 *)v116 = -1;
                                        v132 = *(s8 *)(v116 + 11) & 128;
                                        *(s32 *)(v116 + 4) = -1;
                                        *(s8 *)(v116 + 8) = 0;
                                        *(s8 *)(v116 + 11) = v132;
                                        v131 = g_00dd6ecc;
                                        *(s32 *)&frame__2ec = *(s32 *)g_00dd6ec8;
                                        *(s32 *)((u8 *)&frame__2ec + 4) = v131;
                                        if (date_earlier((u32)(u8 *)&frame__2ec, v119 + 43 + 19) != 0) {
                                            ((T *)(v119 + 43 + 19))->fn_00417c10((u32)g_00dd6ec8);
                                        }
                                        v126 = ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v119 + 43 + 19), *(s32 *)(v119 + 43 + 23));
                                        if (*(s32 *)(v119 + 43 + 54) != 0 && *(s32 *)(v119 + 43 + 14) != 0) {
                                            v129 = *(s8 *)(v119 + 43 + 43);
                                            if (v126 < -(v129 * 10) + 415) {
                                                v128 = (s32)((double)v129 * 0.5);
                                                if (v126 < 215) {
                                                    v127 = fn_0090cfc0(v128);
                                                    v130 = 26;
                                                } else {
                                                    v127 = fn_0090cfc0(v128);
                                                    v130 = 21;
                                                }
                                                *(s8 *)(v116 + 10) = v130 - v128 - v127;
                                                if (*(s32 *)(v119 + 43 - 17) == 0) {
                                                    *(s32 *)(v119 + 43 - 17) = g_00ae23a8 + g_009cf2e4 * 290;
                                                }
                                                if (v126 < 275 && fn_0053d980(v120, *(s32 *)(v119 + 43 - 17), 1) != 0) {
                                                    *(s8 *)(v116 + 10) += fn_0090cfc0(5) + 5;
                                                }
                                                v125 = (s32)((double)*(s16 *)(*(s32 *)(v119 + 43 + 54) + 5) * 0.15);
                                                if (*(u8 *)(v116 + 10) > v125) {
                                                    *(s8 *)(v116 + 10) = v125;
                                                    goto L52_l;
                                                }
                                                goto L52_l;
                                            }
                                        }
                                        *(s8 *)(v116 + 10) = 0;
                                    L52_l:;
                                        ;
                                        v121 = *(s32 *)g_00dd6ec8;
                                        v124 = g_00dd6ecc;
                                        *(s32 *)&frame__0 = v121;
                                        v123 = *(u16 *)((u8 *)&frame__0 + 2);
                                        *(s32 *)((u8 *)&frame__0 + 4) = v124;
                                        v122 = *(u16 *)(v119 + 43);
                                        if (v123 < v122 || v123 <= v122 && (s16)v121 < *(s16 *)(v119 + 43 - 2)) {
                                            ((T *)(v119 + 43 - 2))->fn_00417c10((u32)g_00dd6ec8);
                                        }
                                        *(s8 *)(v116 + 13) = 0;
                                        v117 = 5;
                                        *(s8 *)(v116 + 12) = *(s8 *)(v116 + 12) & 253;
                                        v118 = v116 + 18;
                                        do {
                                            *(s32 *)(v118 - 4) = -1;
                                            *(s8 *)v118 = 0;
                                            v118 = v118 + 5;
                                            v117 = v117 - 1;
                                        } while (v117 != 0);
                                        v115 = v116 + 43;
                                        v114 = 2;
                                        do {
                                            *(s32 *)(v115 + 8) = -1;
                                            *(s32 *)v115 = -1;
                                            *(s32 *)(v115 + 4) = -1;
                                            *(s32 *)(v115 - 4) = -1;
                                            *(s32 *)(v115 + 12) = -1;
                                            v115 = v115 + 20;
                                            v114 = v114 - 1;
                                        } while (v114 != 0);
                                        v120 = v120 + 110;
                                        v116 = v116 + 79;
                                    }
                                    v112 = *(s32 *)g_00ae235c;
                                    g_00ae2d18 = v112;
                                    v111 = fn_00944e46(v112 * 6);
                                    v2 = 0;
                                    g_00ae2d14 = v111;
                                    if (v111 == 0) {
                                        {
                                            u8 file_name_5[256];
                                            u8 file_type_6[256];
                                            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x1f0c);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                            *(s32 *)g_00b67a34 = 0;
                                        }
                                        fn_005cc7d0();
                                        fn_005a8f60();
                                        fn_00945934(-1);
                                    }
                                    v110 = 0;
                                    if (*(s32 *)g_00ae235c > 0) {
                                        v89 = -1;
                                        do {
                                            *(s32 *)v111 = -1;
                                            *(s8 *)(v111 + 4) = 0;
                                            *(s8 *)(v111 + 5) = 0;
                                            v110 = v110 + 1;
                                            v111 = v111 + 6;
                                        } while (v110 < *(s32 *)g_00ae235c);
                                    } else {
                                        v89 = -1;
                                    }
                                    g_00dd7144 = fn_00946ebb((u32)&(*(s32 *)(whole_frame + 516)));
                                    v105 = 0;
                                    g_00dd7140 = 0;
                                    if (*(s32 *)g_00ae235c > 0) {
                                        do {
                                            *(s32 *)(v105 * 581 + *(s32 *)g_00ae23b4 + 475) = -1;
                                            v106 = 50;
                                            v109 = v105 * 581;
                                            do {
                                                v108 = *(s32 *)(v109 + *(s32 *)g_00ae23b4 + 215);
                                                if (v108 != 0 && *(s32 *)(v108 + 57) == 0) {
                                                    *(s32 *)(v108 + 57) = *(s32 *)g_00ae23b4 + v105 * 581;
                                                }
                                                v109 = v109 + 4;
                                                v106 = v106 - 1;
                                            } while (v106 != 0);
                                            v105 = v105 + 1;
                                        } while (v105 < *(s32 *)g_00ae235c);
                                        v89 = -1;
                                    }
                                    fn_00535a80((u32)g_00ae2c90);
                                    if (g_00b74348 != 0 || g_009b5981 == 0) {
                                        fn_00532e00();
                                    }
                                    v1 = 1;
                                    v11 = 1;
                                    v104 = 2;
                                    v7 = 1;
                                    while (v7 <= 2) {
                                        if (v7 == v104) {
                                            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 520)), (u32)g_009cc2ac);
                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), v1, v11, v89);
                                            fn_0090cd50((u32)g_00a813ac);
                                            if (fn_007a1820(v2) >= 25) {
                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                    goto L427_l;
                                                }
                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 2, v11, v89);
                                                if (fn_00669140() == 0) {
                                                    {
                                                        u8 file_name_7[256];
                                                        u8 file_type_8[256];
                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_7, (s32)file_type_8);
                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 0x1f6d);
                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                        *(s32 *)g_00b67a34 = v2;
                                                    }
                                                    v1 = 0;
                                                    return v1;
                                                }
                                                if (fn_007a1820(v2) >= 25) {
                                                    if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                        goto L427_l;
                                                    }
                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 3, v11, v89);
                                                    v102 = (u32)new fn_00893dc0(v2);
                                                    g_00de1d08 = v102;
                                                    if (v102 == v2) {
                                                        {
                                                            u8 file_name_9[256];
                                                            u8 file_type_10[256];
                                                            fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_9, (s32)file_type_10);
                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 0x1f82);
                                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                            *(s32 *)g_00b67a34 = v2;
                                                        }
                                                        v1 = 0;
                                                        return v1;
                                                    }
                                                    if (fn_007a1820(v2) >= 25) {
                                                        if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                            goto L427_l;
                                                        }
                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 4, v11, v89);
                                                        v100 = (u32)new fn_005fb430(v2);
                                                        g_00b63c98 = v100;
                                                        if (v100 == v2) {
                                                            {
                                                                u8 file_name_11[256];
                                                                u8 file_type_12[256];
                                                                fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_11, (s32)file_type_12);
                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 0x1f97);
                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                *(s32 *)g_00b67a34 = v2;
                                                            }
                                                            v1 = 0;
                                                            return v1;
                                                        }
                                                        if (fn_007a1820(v2) >= 25) {
                                                            if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                goto L427_l;
                                                            }
                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 5, v11, v89);
                                                            v98 = (u32)new fn_007f6760(v2);
                                                            g_00b74448 = v98;
                                                            if (v98 == v2) {
                                                                {
                                                                    u8 file_name_13[256];
                                                                    u8 file_type_14[256];
                                                                    fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_13, (s32)file_type_14);
                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 0x1fac);
                                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                    *(s32 *)g_00b67a34 = v2;
                                                                }
                                                                v1 = 0;
                                                                return v1;
                                                            }
                                                            if (fn_007a1820(v2) >= 25) {
                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                    goto L427_l;
                                                                }
                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 6, v11, v89);
                                                                v96 = (u32)new fn_00785b20(v2);
                                                                g_00b7431c = v96;
                                                                if (v96 == v2) {
                                                                    {
                                                                        u8 file_name_15[256];
                                                                        u8 file_type_16[256];
                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_15, (s32)file_type_16);
                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 0x1fc1);
                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                        *(s32 *)g_00b67a34 = v2;
                                                                    }
                                                                    v1 = 0;
                                                                    return v1;
                                                                }
                                                                if (fn_007a1820(v2) >= 25) {
                                                                    if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                        goto L427_l;
                                                                    }
                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 7, v11, v89);
                                                                    v94 = (u32)new fn_005c1f80();
                                                                    g_00ae2c74 = v94;
                                                                    if (v94 == v2) {
                                                                        {
                                                                            u8 file_name_17[256];
                                                                            u8 file_type_18[256];
                                                                            fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_17, (s32)file_type_18);
                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 0x1fd6);
                                                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                            *(s32 *)g_00b67a34 = v2;
                                                                        }
                                                                        v1 = 0;
                                                                        return v1;
                                                                    }
                                                                    if (fn_007a1820(v2) >= 25) {
                                                                        if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                            goto L427_l;
                                                                        }
                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 8, v11, v89);
                                                                        v92 = (u32)new fn_00903360();
                                                                        g_00de1f58 = v92;
                                                                        if (v92 == v2) {
                                                                            {
                                                                                u8 file_name_19[256];
                                                                                u8 file_type_20[256];
                                                                                fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_19, (s32)file_type_20);
                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 0x1feb);
                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                *(s32 *)g_00b67a34 = v2;
                                                                            }
                                                                            v1 = 0;
                                                                            return v1;
                                                                        }
                                                                        if (fn_007a1820(v2) >= 25) {
                                                                            if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                goto L427_l;
                                                                            }
                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 9, v11, v89);
                                                                            v90 = (u32)new fn_004c5fe0();
                                                                            g_00ae1000 = v90;
                                                                            if (v90 == v2) {
                                                                                {
                                                                                    u8 file_name_21[256];
                                                                                    u8 file_type_22[256];
                                                                                    fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_21, (s32)file_type_22);
                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 0x2000);
                                                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                    *(s32 *)g_00b67a34 = v2;
                                                                                }
                                                                                v1 = 0;
                                                                                return v1;
                                                                            }
                                                                            if (fn_007a1820(v2) >= 25) {
                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                    goto L427_l;
                                                                                }
                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 10, v11, v89);
                                                                                v87 = (u32)new fn_00868390(v2);
                                                                                g_00dd7f00 = v87;
                                                                                if (v87 == v2) {
                                                                                    {
                                                                                        u8 file_name_23[256];
                                                                                        u8 file_type_24[256];
                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_23, (s32)file_type_24);
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 0x2015);
                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                    }
                                                                                    v1 = 0;
                                                                                    return v1;
                                                                                }
                                                                                v85 = *(s32 *)(g_00ae3138 + 4);
                                                                                if ((v85 & 1024) != 0) {
                                                                                    v84 = 0x1388;
                                                                                } else {
                                                                                    v84 = (v85 & 2048) != 0 ? 0x4e20 : 0x2710;
                                                                                }
                                                                                v86 = (u32)(v84 * 3450) >> 20;
                                                                                if (v86 == 0) {
                                                                                    v86 = 25;
                                                                                }
                                                                                if (fn_007a1820(v2) < v86) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 11, v11, -1);
                                                                                v82 = (u32)new fn_00729000(v2, v84);
                                                                                g_00b6b7c0 = v82;
                                                                                if (v82 == v2) {
                                                                                    {
                                                                                        u8 file_name_25[256];
                                                                                        u8 file_type_26[256];
                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_25, (s32)file_type_26);
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 0x2037);
                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                    }
                                                                                    v1 = 0;
                                                                                    return v1;
                                                                                }
                                                                                if (fn_007a1820(v2) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 12, v11, -1);
                                                                                v80 = (u32)new fn_00444520(v2);
                                                                                g_00ad9dac = v80;
                                                                                if (v80 == v2) {
                                                                                    {
                                                                                        u8 file_name_27[256];
                                                                                        u8 file_type_28[256];
                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_27, (s32)file_type_28);
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_27, file_type_28, 0x204c);
                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                    }
                                                                                    v1 = 0;
                                                                                    return v1;
                                                                                }
                                                                                if (fn_007a1820(v2) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 13, v11, -1);
                                                                                v78 = (u32)new fn_007bfd50(v2);
                                                                                g_00b74350 = v78;
                                                                                if (v78 == v2) {
                                                                                    {
                                                                                        u8 file_name_29[256];
                                                                                        u8 file_type_30[256];
                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_29, (s32)file_type_30);
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_29, file_type_30, 0x2061);
                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                    }
                                                                                    v1 = 0;
                                                                                    return v1;
                                                                                }
                                                                                if (fn_007a1820(v2) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 14, v11, -1);
                                                                                v76 = (u32)new fn_00442ab0(v2);
                                                                                g_00ad9da8 = v76;
                                                                                if (v76 == v2) {
                                                                                    {
                                                                                        u8 file_name_31[256];
                                                                                        u8 file_type_32[256];
                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_31, (s32)file_type_32);
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_31, file_type_32, 0x2076);
                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                    }
                                                                                    v1 = 0;
                                                                                    return v1;
                                                                                }
                                                                                if (fn_007a1820(v2) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 15, v11, -1);
                                                                                v74 = (u32)new fn_005f97c0();
                                                                                g_00b5e134 = v74;
                                                                                if (v74 == v2) {
                                                                                    {
                                                                                        u8 file_name_33[256];
                                                                                        u8 file_type_34[256];
                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_33, (s32)file_type_34);
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_33, file_type_34, 0x208b);
                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                    }
                                                                                    v1 = 0;
                                                                                    return v1;
                                                                                }
                                                                                if (fn_007a1820(v2) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 16, v11, -1);
                                                                                v72 = (u32)new fn_005554a0(v2);
                                                                                g_00ae28f0 = v72;
                                                                                if (v72 == v2) {
                                                                                    {
                                                                                        u8 file_name_35[256];
                                                                                        u8 file_type_36[256];
                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_35, (s32)file_type_36);
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_35, file_type_36, 0x20a0);
                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                    }
                                                                                    v1 = 0;
                                                                                    return v1;
                                                                                }
                                                                                if (fn_007a1820(v2) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 17, v11, -1);
                                                                                v70 = (u32)new fn_00413180(v2);
                                                                                g_00ad9c60 = v70;
                                                                                if (v70 == v2) {
                                                                                    {
                                                                                        u8 file_name_37[256];
                                                                                        u8 file_type_38[256];
                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_37, (s32)file_type_38);
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_37, file_type_38, 0x20b5);
                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                    }
                                                                                    v1 = 0;
                                                                                    return v1;
                                                                                }
                                                                                if (fn_007a1820(v2) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 18, v11, -1);
                                                                                v68 = (u32)new fn_005a4fc0(v2);
                                                                                g_00ae2a3c = v68;
                                                                                if (v68 == v2) {
                                                                                    {
                                                                                        u8 file_name_39[256];
                                                                                        u8 file_type_40[256];
                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_39, (s32)file_type_40);
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_39, file_type_40, 0x20c9);
                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                    }
                                                                                    v1 = 0;
                                                                                    return v1;
                                                                                }
                                                                                if (fn_007a1820(v2) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 19, v11, -1);
                                                                                v66 = (u32)new fn_00418440(v2);
                                                                                g_00ad9c6c = v66;
                                                                                if (v66 == v2) {
                                                                                    {
                                                                                        u8 file_name_41[256];
                                                                                        u8 file_type_42[256];
                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_41, (s32)file_type_42);
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_41, file_type_42, 0x20dd);
                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                    }
                                                                                    v1 = 0;
                                                                                    return v1;
                                                                                }
                                                                                if (fn_007a1820(v2) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 20, v11, -1);
                                                                                v64 = (u32)new fn_005697e0(v2);
                                                                                g_00ae2a30 = v64;
                                                                                if (v64 == v2) {
                                                                                    {
                                                                                        u8 file_name_43[256];
                                                                                        u8 file_type_44[256];
                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_43, (s32)file_type_44);
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_43, file_type_44, 0x20f1);
                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                    }
                                                                                    v1 = 0;
                                                                                    return v1;
                                                                                }
                                                                                if (fn_007a1820(v2) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 21, v11, -1);
                                                                                v62 = (u32)new fn_00794ad0(v2);
                                                                                g_00b7433c = v62;
                                                                                if (v62 == v2) {
                                                                                    {
                                                                                        u8 file_name_45[256];
                                                                                        u8 file_type_46[256];
                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_45, (s32)file_type_46);
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_45, file_type_46, 0x2104);
                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                    }
                                                                                    v1 = 0;
                                                                                    return v1;
                                                                                }
                                                                                if (fn_007a1820(v2) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 22, v11, -1);
                                                                                v60 = (u32)new fn_0062a680(v2);
                                                                                g_00b63d28 = v60;
                                                                                if (v60 == v2) {
                                                                                    {
                                                                                        u8 file_name_47[256];
                                                                                        u8 file_type_48[256];
                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_47, (s32)file_type_48);
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_47, file_type_48, 0x2119);
                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                    }
                                                                                    v1 = 0;
                                                                                    return v1;
                                                                                }
                                                                                if (fn_007a1820(v2) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 23, v11, -1);
                                                                                v58 = (u32)new fn_0076a4e0(v2);
                                                                                g_00b74318 = v58;
                                                                                if (v58 == v2) {
                                                                                    {
                                                                                        u8 file_name_49[256];
                                                                                        u8 file_type_50[256];
                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_49, (s32)file_type_50);
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_49, file_type_50, 0x212e);
                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                    }
                                                                                    v1 = 0;
                                                                                    return v1;
                                                                                }
                                                                                if (fn_007a1820(v2) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 24, v11, -1);
                                                                                v56 = (u32)new fn_0090d140();
                                                                                g_00de2f70 = v56;
                                                                                if (v56 == v2) {
                                                                                    {
                                                                                        u8 file_name_51[256];
                                                                                        u8 file_type_52[256];
                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_51, (s32)file_type_52);
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_51, file_type_52, 0x2143);
                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                    }
                                                                                    v1 = 0;
                                                                                    return v1;
                                                                                }
                                                                                if (fn_007a1820(v2) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 25, v11, -1);
                                                                                v54 = (u32)new fn_0085b670();
                                                                                g_00dd7ef4 = v54;
                                                                                if (v54 == v2) {
                                                                                    {
                                                                                        u8 file_name_53[256];
                                                                                        u8 file_type_54[256];
                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_53, (s32)file_type_54);
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_53, file_type_54, 0x2158);
                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                    }
                                                                                    v1 = 0;
                                                                                    return v1;
                                                                                }
                                                                                if (fn_007a1820(v2) < 25) {
                                                                                    goto L1_l;
                                                                                }
                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                    goto L4_l;
                                                                                }
                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 26, v11, -1);
                                                                                v53 = fn_00944cf1(0x1184);
                                                                                if (v53 != v2) {
                                                                                    v3 = 1;
                                                                                    v52 = ((T *)v53)->fn_005a9cf0(g_00ae2c92, v2, 1);
                                                                                } else {
                                                                                    v52 = 0;
                                                                                    v3 = 1;
                                                                                }
                                                                                g_00ae2a58 = v52;
                                                                                if (v52 == v2) {
                                                                                    {
                                                                                        u8 file_name_55[256];
                                                                                        u8 file_type_56[256];
                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_55, (s32)file_type_56);
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_55, file_type_56, 0x216d);
                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                    }
                                                                                    v1 = 0;
                                                                                    return v1;
                                                                                }
                                                                                if (fn_007a1820(v2) >= 25) {
                                                                                    if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                        goto L454_l;
                                                                                    }
                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 27, v11, -1);
                                                                                    v50 = (u32)new fn_007e5fc0(v2);
                                                                                    g_00b74434 = v50;
                                                                                    if (v50 == v2) {
                                                                                        {
                                                                                            u8 file_name_57[256];
                                                                                            u8 file_type_58[256];
                                                                                            fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_57, (s32)file_type_58);
                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_57, file_type_58, 0x2182);
                                                                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                            *(s32 *)g_00b67a34 = v2;
                                                                                        }
                                                                                        v1 = 0;
                                                                                        return v1;
                                                                                    }
                                                                                    if (fn_007a1820(v2) >= 25) {
                                                                                        if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                            goto L454_l;
                                                                                        }
                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 27, v11, -1);
                                                                                        if (fn_00669180() == 0) {
                                                                                            {
                                                                                                u8 file_name_59[256];
                                                                                                u8 file_type_60[256];
                                                                                                fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_59, (s32)file_type_60);
                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_59, file_type_60, 0x2193);
                                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                                *(s32 *)g_00b67a34 = v2;
                                                                                            }
                                                                                            v1 = 0;
                                                                                            return v1;
                                                                                        }
                                                                                        if (fn_007a1820(v2) >= 25) {
                                                                                            if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                goto L454_l;
                                                                                            }
                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 28, v11, -1);
                                                                                            if (fn_008386f0() == 0) {
                                                                                                {
                                                                                                    u8 file_name_61[256];
                                                                                                    u8 file_type_62[256];
                                                                                                    fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_61, (s32)file_type_62);
                                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_61, file_type_62, 0x21a7);
                                                                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                                    *(s32 *)g_00b67a34 = v2;
                                                                                                }
                                                                                                v1 = 0;
                                                                                                return v1;
                                                                                            }
                                                                                            if (fn_007a1820(v2) >= 25) {
                                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                    goto L454_l;
                                                                                                }
                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 29, v11, -1);
                                                                                                v48 = (u32)new fn_00859aa0(v2);
                                                                                                g_00dd7ef0 = v48;
                                                                                                if (v48 == v2) {
                                                                                                    {
                                                                                                        u8 file_name_63[256];
                                                                                                        u8 file_type_64[256];
                                                                                                        fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_63, (s32)file_type_64);
                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_63, file_type_64, 0x21bc);
                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                                        *(s32 *)g_00b67a34 = v2;
                                                                                                    }
                                                                                                    v1 = 0;
                                                                                                    return v1;
                                                                                                }
                                                                                                if (fn_007a1820(v2) >= 25) {
                                                                                                    if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                        goto L454_l;
                                                                                                    }
                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 30, v11, -1);
                                                                                                    ((T *)g_00b74434)->fn_007e61c0();
                                                                                                    if (fn_007a1820(v2) >= 25) {
                                                                                                        if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                            goto L454_l;
                                                                                                        }
                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 31, v11, -1);
                                                                                                        v46 = (u32)new fn_0059a370(v2);
                                                                                                        g_00ae2a38 = v46;
                                                                                                        if (v46 == v2) {
                                                                                                            {
                                                                                                                u8 file_name_65[256];
                                                                                                                u8 file_type_66[256];
                                                                                                                fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_65, (s32)file_type_66);
                                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_65, file_type_66, 0x21e1);
                                                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                                                *(s32 *)g_00b67a34 = v2;
                                                                                                            }
                                                                                                            v1 = 0;
                                                                                                            return v1;
                                                                                                        }
                                                                                                        if (fn_007a1820(v2) >= 25) {
                                                                                                            if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                                goto L454_l;
                                                                                                            }
                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 32, v11, -1);
                                                                                                            v44 = (u32)new fn_004c7040(v2);
                                                                                                            *(s32 *)g_00ae1050 = v44;
                                                                                                            if (v44 == v2) {
                                                                                                                {
                                                                                                                    u8 file_name_67[256];
                                                                                                                    u8 file_type_68[256];
                                                                                                                    fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_67, (s32)file_type_68);
                                                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_67, file_type_68, 0x21f6);
                                                                                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                                                    *(s32 *)g_00b67a34 = v2;
                                                                                                                }
                                                                                                                v1 = 0;
                                                                                                                return v1;
                                                                                                            }
                                                                                                            ((T *)v44)->fn_004c7560();
                                                                                                            if (fn_007a1820(v2) >= 25) {
                                                                                                                if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                                    goto L454_l;
                                                                                                                }
                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 33, v11, -1);
                                                                                                                ((T *)g_00ae2a38)->fn_0059cf50();
                                                                                                                if (fn_007a1820(v2) >= 25) {
                                                                                                                    if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                                        goto L454_l;
                                                                                                                    }
                                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 34, v11, -1);
                                                                                                                    v42 = (u32)new fn_008bba30(v2);
                                                                                                                    g_00de1f54 = v42;
                                                                                                                    if (v42 == v2) {
                                                                                                                        {
                                                                                                                            u8 file_name_69[256];
                                                                                                                            u8 file_type_70[256];
                                                                                                                            fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_69, (s32)file_type_70);
                                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_69, file_type_70, 0x221e);
                                                                                                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                                                            *(s32 *)g_00b67a34 = v2;
                                                                                                                        }
                                                                                                                        v1 = 0;
                                                                                                                        return v1;
                                                                                                                    }
                                                                                                                    if (fn_007a1820(v2) >= 25) {
                                                                                                                        if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                                            goto L454_l;
                                                                                                                        }
                                                                                                                        v10 = -1;
                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 35, v11, -1);
                                                                                                                        v29 = *(s32 *)g_00ae23b4;
                                                                                                                        v2 = 0;
                                                                                                                        v28 = 0;
                                                                                                                        if (*(s32 *)g_00ae235c > 0) {
                                                                                                                            do {
                                                                                                                                v41 = v29 + 4;
                                                                                                                                if (fn_00946fa0(v41, (u32)g_00a813a0, 6) != 0 && fn_00946fa0(v41, (u32)g_00a81394, 6) != 0) {
                                                                                                                                    *(s8 *)(v29 + 109) = 1;
                                                                                                                                } else {
                                                                                                                                    *(s8 *)(v29 + 109) = 0;
                                                                                                                                }
                                                                                                                                if (*(s16 *)(v29 + 128) <= 0) {
                                                                                                                                    *(s16 *)(v29 + 128) = (s8)(fn_0090cfc0(4000) + 1);
                                                                                                                                }
                                                                                                                                if (*(s32 *)(v29 + 115) <= 0) {
                                                                                                                                    v40 = fn_0053b900(v29);
                                                                                                                                    v39 = *(s16 *)(v29 + 128);
                                                                                                                                    if (v40 != 0) {
                                                                                                                                        v38 = v39 * v39 / 1000;
                                                                                                                                        if (v38 < 250) {
                                                                                                                                        } else {
                                                                                                                                            goto L324_l;
                                                                                                                                        }
                                                                                                                                    } else {
                                                                                                                                        v38 = v39 * v39 / 2000;
                                                                                                                                        if (v38 >= 250) {
                                                                                                                                            goto L324_l;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    v38 = 250;
                                                                                                                                L324_l:;
                                                                                                                                    ;
                                                                                                                                    *(s32 *)(v29 + 115) = v38;
                                                                                                                                }
                                                                                                                                if (*(s32 *)(v29 + 119) <= 0) {
                                                                                                                                    v37 = fn_0053b900(v29);
                                                                                                                                    v36 = *(s16 *)(v29 + 128);
                                                                                                                                    if (v37 != 0) {
                                                                                                                                        v35 = v36 * v36 / 3350;
                                                                                                                                        if (v35 < 750) {
                                                                                                                                            v35 = 750;
                                                                                                                                        }
                                                                                                                                    } else {
                                                                                                                                        v35 = v36 * v36 / 0x2710;
                                                                                                                                        if (v35 <= 75) {
                                                                                                                                            v35 = 75;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    *(s32 *)(v29 + 119) = v35;
                                                                                                                                }
                                                                                                                                if (*(s32 *)(v29 + 123) <= 0) {
                                                                                                                                    v34 = fn_0053b900(v29);
                                                                                                                                    v33 = *(s16 *)(v29 + 128);
                                                                                                                                    if (v34 != 0) {
                                                                                                                                        v32 = v33 * v33 / 500;
                                                                                                                                        if (v32 < 3250) {
                                                                                                                                            v32 = 3250;
                                                                                                                                        }
                                                                                                                                    } else {
                                                                                                                                        v32 = v33 * v33 / 1000;
                                                                                                                                        if (v32 < 0x30d4) {
                                                                                                                                            v32 = 0x30d4;
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    *(s32 *)(v29 + 123) = fn_0090cfc0(0x1d4c) + v32;
                                                                                                                                }
                                                                                                                                v31 = *(s8 *)(v29 + 127);
                                                                                                                                if (v31 < 1 || v31 > 20) {
                                                                                                                                    v30 = *(s16 *)(v29 + 128) / 500;
                                                                                                                                    *(s8 *)(v29 + 127) = v30;
                                                                                                                                    if (v30 < 1) {
                                                                                                                                        *(s8 *)(v29 + 127) = 1;
                                                                                                                                    } else if (*(s8 *)(v29 + 127) > 20) {
                                                                                                                                        *(s8 *)(v29 + 127) = 20;
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                v28 = v28 + 1;
                                                                                                                                v29 = v29 + 581;
                                                                                                                            } while (v28 < *(s32 *)g_00ae235c);
                                                                                                                            v2 = 0;
                                                                                                                            v10 = -1;
                                                                                                                        }
                                                                                                                        if (fn_007a1820(v2) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 36, v11, v10);
                                                                                                                        v26 = (u32)new fn_007a5380(v2);
                                                                                                                        g_00b7434c = v26;
                                                                                                                        if (v26 == v2) {
                                                                                                                            {
                                                                                                                                u8 file_name_71[256];
                                                                                                                                u8 file_type_72[256];
                                                                                                                                fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_71, (s32)file_type_72);
                                                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_71, file_type_72, 0x2243);
                                                                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                                                                *(s32 *)g_00b67a34 = v2;
                                                                                                                            }
                                                                                                                            v1 = 0;
                                                                                                                            return v1;
                                                                                                                        }
                                                                                                                        if (fn_007a1820(v2) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 37, v11, v10);
                                                                                                                        v24 = (u32)new fn_0068dbf0(v2);
                                                                                                                        g_00b67a44 = v24;
                                                                                                                        if (v24 == v2) {
                                                                                                                            {
                                                                                                                                u8 file_name_73[256];
                                                                                                                                u8 file_type_74[256];
                                                                                                                                fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_73, (s32)file_type_74);
                                                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_73, file_type_74, 0x2258);
                                                                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                                                                *(s32 *)g_00b67a34 = v2;
                                                                                                                            }
                                                                                                                            v1 = 0;
                                                                                                                            return v1;
                                                                                                                        }
                                                                                                                        if (fn_007a1820(v2) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 38, v11, v10);
                                                                                                                        v22 = (u32)new fn_0072b1d0(v2);
                                                                                                                        g_00b6b7c8 = v22;
                                                                                                                        if (v22 == v2) {
                                                                                                                            {
                                                                                                                                u8 file_name_75[256];
                                                                                                                                u8 file_type_76[256];
                                                                                                                                fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_75, (s32)file_type_76);
                                                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_75, file_type_76, 0x226d);
                                                                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                                                                *(s32 *)g_00b67a34 = v2;
                                                                                                                            }
                                                                                                                            v1 = 0;
                                                                                                                            return v1;
                                                                                                                        }
                                                                                                                        if (fn_007a1820(v2) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 39, v11, v10);
                                                                                                                        v20 = (u32)new fn_005af630(v2);
                                                                                                                        g_00ae2a60 = v20;
                                                                                                                        if (g_00b6b7c8 == v2) {
                                                                                                                            {
                                                                                                                                u8 file_name_77[256];
                                                                                                                                u8 file_type_78[256];
                                                                                                                                fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_77, (s32)file_type_78);
                                                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_77, file_type_78, 0x2282);
                                                                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                                                                *(s32 *)g_00b67a34 = v2;
                                                                                                                            }
                                                                                                                            v1 = 0;
                                                                                                                            return v1;
                                                                                                                        }
                                                                                                                        if (fn_007a1820(v2) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 40, v11, v10);
                                                                                                                        v18 = (u32)new fn_0079b580(v2);
                                                                                                                        g_00b74340 = v18;
                                                                                                                        if (v18 == v2) {
                                                                                                                            {
                                                                                                                                u8 file_name_79[256];
                                                                                                                                u8 file_type_80[256];
                                                                                                                                fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_79, (s32)file_type_80);
                                                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_79, file_type_80, 0x2297);
                                                                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                                                                *(s32 *)g_00b67a34 = v2;
                                                                                                                            }
                                                                                                                            v1 = 0;
                                                                                                                            return v1;
                                                                                                                        }
                                                                                                                        if (fn_007a1820(v2) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 41, v11, v10);
                                                                                                                        ((T *)g_00dd7ef0)->fn_00859dc0();
                                                                                                                        if (fn_007a1820(v2) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 42, v11, v10);
                                                                                                                        v16 = (u32)new fn_0084b940(v2);
                                                                                                                        g_00dd7ee4 = v16;
                                                                                                                        if (v16 == v2) {
                                                                                                                            {
                                                                                                                                u8 file_name_81[256];
                                                                                                                                u8 file_type_82[256];
                                                                                                                                fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_81, (s32)file_type_82);
                                                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_81, file_type_82, 0x22bc);
                                                                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                                                                *(s32 *)g_00b67a34 = v2;
                                                                                                                            }
                                                                                                                            v1 = 0;
                                                                                                                            return v1;
                                                                                                                        }
                                                                                                                        if (fn_007a1820(v2) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 43, v11, v10);
                                                                                                                        v14 = (u32)new fn_009226c0();
                                                                                                                        g_00de2f74 = v14;
                                                                                                                        if (v14 == v2) {
                                                                                                                            {
                                                                                                                                u8 file_name_83[256];
                                                                                                                                u8 file_type_84[256];
                                                                                                                                fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_83, (s32)file_type_84);
                                                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_83, file_type_84, 0x22d1);
                                                                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                                                                *(s32 *)g_00b67a34 = v2;
                                                                                                                            }
                                                                                                                            v1 = 0;
                                                                                                                            return v1;
                                                                                                                        }
                                                                                                                        if (fn_007a1820(v2) < 25) {
                                                                                                                            goto L1_l;
                                                                                                                        }
                                                                                                                        if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                                            goto L4_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 44, v11, v10);
                                                                                                                        v12 = (u32)new fn_008b0ec0(v2);
                                                                                                                        g_00de1f44 = v12;
                                                                                                                        if (v12 == v2) {
                                                                                                                            {
                                                                                                                                u8 file_name_85[256];
                                                                                                                                u8 file_type_86[256];
                                                                                                                                fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_85, (s32)file_type_86);
                                                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_85, file_type_86, 0x22e6);
                                                                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                                                                *(s32 *)g_00b67a34 = v2;
                                                                                                                            }
                                                                                                                            v1 = 0;
                                                                                                                            return v1;
                                                                                                                        }
                                                                                                                        if (fn_007a1820(v2) >= 25) {
                                                                                                                            if (g_009cd1fc != v2 && fn_007a1710() < 25) {
                                                                                                                                g_00dd7138 = 1;
                                                                                                                                v1 = 0;
                                                                                                                                return v1;
                                                                                                                            }
                                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 520)), 44, v11, v10);
                                                                                                                            v8 = (u32)new fn_007da190(g_009b5984);
                                                                                                                            g_00b74430 = v8;
                                                                                                                            if (v8 == v2) {
                                                                                                                                {
                                                                                                                                    u8 file_name_87[256];
                                                                                                                                    u8 file_type_88[256];
                                                                                                                                    fn_00944cff((u32)g_00a801dc, v2, v2, (s32)file_name_87, (s32)file_type_88);
                                                                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_87, file_type_88, 0x22f8);
                                                                                                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                                                                                                                                    *(s32 *)g_00b67a34 = v2;
                                                                                                                                }
                                                                                                                                v1 = 0;
                                                                                                                                return v1;
                                                                                                                            }
                                                                                                                            v2 = 0;
                                                                                                                            v89 = -1;
                                                                                                                            v1 = 1;
                                                                                                                        } else {
                                                                                                                            g_00dd7134 = 1;
                                                                                                                            v1 = 0;
                                                                                                                            return v1;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        goto L453_l;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    goto L453_l;
                                                                                                                }
                                                                                                            } else {
                                                                                                                goto L453_l;
                                                                                                            }
                                                                                                        } else {
                                                                                                            goto L453_l;
                                                                                                        }
                                                                                                    } else {
                                                                                                        goto L453_l;
                                                                                                    }
                                                                                                } else {
                                                                                                    goto L453_l;
                                                                                                }
                                                                                            } else {
                                                                                                goto L453_l;
                                                                                            }
                                                                                        } else {
                                                                                            goto L453_l;
                                                                                        }
                                                                                    } else {
                                                                                        goto L453_l;
                                                                                    }
                                                                                } else {
                                                                                    goto L453_l;
                                                                                }
                                                                            } else {
                                                                                goto L426_l;
                                                                            }
                                                                        } else {
                                                                            goto L426_l;
                                                                        }
                                                                    } else {
                                                                        goto L426_l;
                                                                    }
                                                                } else {
                                                                    goto L426_l;
                                                                }
                                                            } else {
                                                                goto L426_l;
                                                            }
                                                        } else {
                                                            goto L426_l;
                                                        }
                                                    } else {
                                                        goto L426_l;
                                                    }
                                                } else {
                                                    goto L426_l;
                                                }
                                            } else {
                                                goto L426_l;
                                            }
                                        } else if (v7 == v1) {
                                            v11 = 44;
                                        }
                                        v7 = v7 + 1;
                                        v104 = 2;
                                    }
                                    fn_005cc850();
                                    g_00dd711c = v1;
                                    g_00dd7130 = v2;
                                    if (fn_0090c120((u32)g_00a80340) == 0 && GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 936))) != 0) {
                                        v5 = 0;
                                        if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 936)) != 0) {
                                            v6 = (u32)(*(u8 (*)[200])(whole_frame + 936));
                                            do {
                                                if (GetDriveTypeA(v6) == 5) {
                                                    fn_00944c9f((u32)(*(u8 (*)[260])(whole_frame + 1796)), (u32)g_00987e00, v6, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                                                    if (fn_004c0aa0((u32)(*(u8 (*)[260])(whole_frame + 1796)), (u32)(*(u8 (*)[276])(whole_frame + 2592)), v2) != 0) {
                                                        fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 2592)));
                                                    } else {
                                                        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 1336)), (u32)g_00a81384);
                                                        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 1136)), (u32)g_00a81354);
                                                        fn_005e8290((u32)(*(u8 (*)[200])(whole_frame + 1336)), (u32)(*(u8 (*)[200])(whole_frame + 1136)), v2);
                                                        break;
                                                    }
                                                }
                                                v5 = v5 + 4;
                                                v4 = v5;
                                                v6 = (u32)(*(u8 (*)[200])(whole_frame + 936)) + v4;
                                            } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 936)) + v4) != 0);
                                            v1 = 1;
                                        }
                                    }
                                    return v1;
                                L426_l:;
                                    ;
                                    g_00dd7134 = v1;
                                    v1 = 0;
                                    return v1;
                                L427_l:;
                                    ;
                                    g_00dd7138 = v1;
                                    v1 = 0;
                                    return v1;
                                L453_l:;
                                    ;
                                    g_00dd7134 = v3;
                                    v1 = 0;
                                    return v1;
                                L454_l:;
                                    ;
                                    g_00dd7138 = v3;
                                    v1 = 0;
                                    return v1;
                                }
                            }
                            v138 = v138 + 4;
                            v137 = v138;
                            v139 = (u32)(*(u8 (*)[200])(whole_frame + 736)) + v137;
                        } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 736)) + v137) != 0);
                    }
                }
                fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)g_00987df4);
                fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 4)), (u32)g_00987dc4);
                fn_005e8290((u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)(*(u8 (*)[256])(whole_frame + 4)), 1);
            }
            goto L14_l;
        }
    L4_l:;
        ;
        g_00dd7138 = 1;
        v1 = 0;
        return v1;
    }
L1_l:;
    ;
    g_00dd7134 = 1;
    v1 = 0;
    return v1;
}

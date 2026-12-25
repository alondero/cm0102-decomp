#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_7 {
    u8 field : 7;
};
struct Bits1_1 {
    u8 before : 1;
    u8 field : 1;
};
struct Bits4_2 {
    u8 before : 4;
    u8 field : 2;
};
struct Bits6_1 {
    u8 before : 6;
    u8 field : 1;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009af334[];
extern "C" u8 g_009af3e0[];
extern "C" s8 g_009b5980;
extern "C" s8 g_009b5984;
extern "C" u8 g_009c7680[];
extern "C" u8 g_009c7774[];
extern "C" u8 g_009c7b84[];
extern "C" s32 g_009cd1fc;
extern "C" s32 g_00a801bc;
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a80340[];
extern "C" u8 g_00a81354[];
extern "C" u8 g_00a81384[];
extern "C" u8 g_00a813ac[];
extern "C" u8 g_00a813e0[];
extern "C" u8 g_00a81418[];
extern "C" u8 g_00a81450[];
extern "C" u8 g_00a81490[];
extern "C" u8 g_00a814cc[];
extern "C" u8 g_00a8151c[];
extern "C" u8 g_00a81560[];
extern "C" u8 g_00a8159c[];
extern "C" u8 g_00a815d0[];
extern "C" u8 g_00a81604[];
extern "C" u8 g_00a81634[];
extern "C" u8 g_00a8166c[];
extern "C" u8 g_00a816a4[];
extern "C" u8 g_00a816e0[];
extern "C" u8 g_00a81720[];
extern "C" u8 g_00a81758[];
extern "C" u8 g_00a81790[];
extern "C" s8 g_00a83608;
extern "C" s32 g_00ad9c60;
extern "C" u8 g_00ad9c64[];
extern "C" s32 g_00ad9c6c;
extern "C" s32 g_00ad9da8;
extern "C" s32 g_00ad9dac;
extern "C" s32 g_00ae1000;
extern "C" u8 g_00ae1050[];
extern "C" s32 g_00ae2330;
extern "C" s32 g_00ae2334;
extern "C" s8 g_00ae233c;
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a30;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2a3c;
extern "C" s32 g_00ae2a58;
extern "C" s32 g_00ae2a60;
extern "C" s32 g_00ae2c74;
extern "C" u8 g_00ae2c78[];
extern "C" u8 g_00ae2c88[];
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" u8 g_00ae2cfc[];
extern "C" u8 g_00ae2d00[];
extern "C" u8 g_00ae2d04[];
extern "C" s32 g_00ae2d08;
extern "C" s32 g_00ae2d0c;
extern "C" u8 g_00ae2d10[];
extern "C" s32 g_00ae2d14;
extern "C" s32 g_00ae2d18;
extern "C" s32 g_00ae2d1c;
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
extern "C" s32 g_00b7434c;
extern "C" s32 g_00b74350;
extern "C" s32 g_00b74430;
extern "C" s32 g_00b74434;
extern "C" s32 g_00b74448;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd6ec8[];
extern "C" u8 g_00dd70a0[];
extern "C" s32 g_00dd7110;
extern "C" u8 g_00dd7114[];
extern "C" s32 g_00dd711c;
extern "C" u8 g_00dd7120[];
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
extern "C" s32 abs(s32);
s32 fn_004c0aa0(s32, s32, s32);
void fn_004c0c10(s32);
void fn_00524d10(s32, s32);
void fn_00528080();
void fn_00538bc0(s32);
void fn_00539750();
void fn_0053db40(s32);
void fn_0058a890(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_00667150();
s32 fn_00669140();
s32 fn_00669180();
void fn_0066f4e0(s32, s32, ...);
s32 fn_007a1710();
s32 fn_007a1820(s32);
s32 fn_008386f0();
void fn_00839760(s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090c120(s32);
void fn_0090cd50(s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
s32 fn_00933320(s32, s32, s32);
s32 fn_00933860(s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 fn_00946ebb(s32);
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
struct T {
    Date fn_00417c10(s32);
    void fn_004ccbf0(s32);
    void fn_004d0b50(s32);
    void fn_004d0bd0(s32);
    void fn_0054a130(s32, s32, s32, s32);
    s32 fn_005a9cf0(s32, s32, s32);
    void fn_005fd2f0(s32, s32);
    void fn_005fd590(s32, s32);
    void fn_005fe140(s32, s32);
    void fn_00775ba0(s32);
    void fn_00787630(s32);
    void fn_007e61c0();
    void fn_007ff990(s32, s32);
    void fn_00802f80(s32, s32, s32, s32);
    void fn_0086fb80(s32);
    void fn_0086fc70(s32);
};

// a saved game begins with this block, and it is read in two pieces
struct Saved {
    u8 before[8];
    Date first;
    u8 between[5148];
    Date second;
    u8 after[8];
};

u32 fn_0082a9c0(s32 a1)
{
    u8 whole_frame[5728];









    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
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
    s32 v30;
    s32 v31;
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
    s32 v122;
    s32 v123;
    s32 v124;
    s32 v125;
    s32 v126;
    s32 v127;
    s32 v128;
    s32 v129;
    s32 v130;
    s32 v131;
    s32 v132;
    s32 v133;
    s32 v134;
    s32 v135;
    s32 v136;
    s32 v137;
    s32 v138;
    s32 v139;
    s32 v140;
    s32 v141;
    s32 v142;
    s32 v143;
    s32 v144;
    s32 v145;
    s32 v146;
    s32 v147;
    s32 v148;
    s32 v149;
    s32 v150;
    s32 v151;
    s32 v152;
    s32 v153;
    s32 v154;
    s32 v155;
    s32 v156;
    s32 v157;
    s32 v158;
    s32 v159;
    s32 v160;
    s32 v161;
    s8 v162;
    s32 v163;
    s32 v164;
    Saved saved;
    v8 = 1;
    if (fn_007a1820(0) < 25) {
        v8 = 1;
    } else {
        if (g_009cd1fc == 0 || fn_007a1710() >= 50) {
            v164 = fn_0090bde0((u32)g_00987da0, (u32)g_00ad9c64);
            strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 1500)), (s8 *)v164);
            while (1) {
                if (GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 764))) != 0) {
                    v162 = 0;
                    if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 764)) != 0) {
                        v163 = (u32)(*(u8 (*)[200])(whole_frame + 764));
                        do {
                            if (GetDriveTypeA(v163) == 5) {
                                fn_00944c9f((u32)(*(u8 (*)[260])(whole_frame + 964)), (u32)g_00987e00, v163, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                                if (fn_004c0aa0((u32)(*(u8 (*)[260])(whole_frame + 964)), (u32)(*(u8 (*)[276])(whole_frame + 1224)), 0) != 0) {
                                    fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 1224)));
                                } else {
                                L14_l:;
                                    ;
                                    if (a1 == 0) {
                                        {
                                            u8 file_name[256];
                                            u8 file_type[256];
                                            fn_00944cff((u32)g_00a801dc, a1, a1, (s32)file_name, (s32)file_type);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x233b);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
                                            *(s32 *)g_00b67a34 = a1;
                                        }
                                        v1 = 0;
                                        return v1;
                                    }
                                    if (g_00ae23a8 != 0) {
                                        fn_00528080();
                                    }
                                    fn_00524d10(a1, 1);
                                    v158 = 1;
                                    v11 = -1;
                                    *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 4) = 1;
                                    v160 = 2;
                                    v12 = 1;
                                    while (v12 <= 2) {
                                        if (v12 == v160) {
                                            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 564)), (u32)g_00a81790);
                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 1, v158, v11);
                                            fn_0090cd50((u32)g_00a813ac);
                                            v159 = fn_00933860(a1, (u32)g_00a813ac) / 0x100000;
                                            if (v159 == 0) {
                                                v159 = 25;
                                            }
                                            if (fn_007a1820(0) >= v159) {
                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                    goto L423_l;
                                                }
                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 2, v158, v11);
                                                if (fn_00933320(a1, (u32)(*(u8 (*)[260])(whole_frame + 1500)), (u32)g_00a813ac) != 0) {
                                                    if (fn_007a1820(0) >= 25) {
                                                        if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                            goto L423_l;
                                                        }
                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 3, v158, v11);
                                                        *(s32 *)(*(u8 (*)[16])(whole_frame + 4)) = fn_009326e0(a1, (u32)g_009c7b84, 0, 21, 4);
                                                        if (*(s32 *)(*(u8 (*)[16])(whole_frame + 4)) != 0) {
                                                            if (fn_00932c30((u32)(u8 *)&saved.before, 4, 1, *(s32 *)(*(u8 (*)[16])(whole_frame + 4))) == 1) {
                                                                v157 = *(s32 *)&saved.before;
                                                                g_00dd7110 = v157;
                                                                v156 = abs(v157);
                                                                if (v156 >= 0x3e023) {
                                                                    if (v156 < 0x3e027) {
                                                                        if (fn_00932c30((u32)((u8 *)&saved + 1224), 3952, 1, *(s32 *)(*(u8 (*)[16])(whole_frame + 4))) == 1) {
                                                                            *(s32 *)((u8 *)&saved.after + 4) = 0;
                                                                        } else {
                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23b2, (u32)g_00a816a4);
                                                                            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                                                                            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                                                                            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                                                            fn_00932b00((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                                                            v1 = 0;
                                                                            return v1;
                                                                        }
                                                                    } else if (fn_00932c30((u32)((u8 *)&saved + 1224), 3956, 1, *(s32 *)(*(u8 (*)[16])(whole_frame + 4))) == 1) {
                                                                        g_00dd7140 = *(s32 *)&saved.after;
                                                                    } else {
                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23bf, (u32)g_00a816a4);
                                                                        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                                                                        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                                                                        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                                                        fn_00932b00((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                                                        v1 = 0;
                                                                        return v1;
                                                                    }
                                                                }
                                                                g_00dd7144 = fn_00946ebb((u32)&(*(s32 *)(whole_frame + 560)));
                                                                v155 = fn_00932c30((u32)g_00dd7120, 4, 1, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                if (v155 == 1) {
                                                                    v154 = fn_00932c30((u32)g_00dd7114, v155, v155, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                    if (v154 == 1) {
                                                                        if (fn_00932c30((u32)g_00dd6ec8, 8, v154, *(s32 *)(*(u8 (*)[16])(whole_frame + 4))) == 1) {
                                                                            v153 = fn_00932c30((u32)(u8 *)&saved.first, 8, 1, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                            if (v153 == 1) {
                                                                                if (fn_00932c30((u32)g_00ae2c88, v153, v153, *(s32 *)(*(u8 (*)[16])(whole_frame + 4))) == 1) {
                                                                                    v152 = fn_00932c30((u32)g_00ae2c78, 8, 1, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                    if (v152 == 1) {
                                                                                        v151 = fn_00932c30((u32)g_00ae2cfc, v152, v152, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                        if (v151 == 1) {
                                                                                            if (fn_00932c30((u32)g_00ae2d00, 4, v151, *(s32 *)(*(u8 (*)[16])(whole_frame + 4))) == 1) {
                                                                                                v150 = fn_00932c30((u32)g_00ae2d04, 4, 1, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                if (v150 == 1) {
                                                                                                    if (fn_00932c30((u32)((u8 *)&saved.before + 4), 4, v150, *(s32 *)(*(u8 (*)[16])(whole_frame + 4))) == 1) {
                                                                                                        v149 = *(s32 *)((u8 *)&saved.before + 4);
                                                                                                        if (v149 > v11) {
                                                                                                            g_00ae2d08 = g_00ae23a8 + v149 * 290;
                                                                                                        } else {
                                                                                                            g_00ae2d08 = 0;
                                                                                                        }
                                                                                                        if (fn_00932c30((u32)g_00ae2d10, 4, 1, *(s32 *)(*(u8 (*)[16])(whole_frame + 4))) == 1) {
                                                                                                            v109 = fn_00944e46(*(s32 *)g_00ae2d10 * 79);
                                                                                                            g_00ae2d0c = v109;
                                                                                                            if (v109 == 0) {
                                                                                                                {
                                                                                                                    u8 file_name_1[256];
                                                                                                                    u8 file_type_2[256];
                                                                                                                    fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x2427);
                                                                                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                    *(s32 *)g_00b67a34 = 0;
                                                                                                                }
                                                                                                                fn_005cc7d0();
                                                                                                                fn_005a8f60();
                                                                                                                fn_00945934(v11);
                                                                                                            } else {
                                                                                                                v120 = abs(g_00dd7110);
                                                                                                                if (v120 < 0x3e042) {
                                                                                                                    v139 = fn_00944e46(*(s32 *)g_00ae2d10 * 38);
                                                                                                                    if (v139 == 0) {
                                                                                                                        {
                                                                                                                            u8 file_name_3[256];
                                                                                                                            u8 file_type_4[256];
                                                                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x242f);
                                                                                                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                            *(s32 *)g_00b67a34 = 0;
                                                                                                                        }
                                                                                                                        fn_005cc7d0();
                                                                                                                        fn_005a8f60();
                                                                                                                        fn_00945934(v11);
                                                                                                                    } else {
                                                                                                                        v148 = fn_00932c30(v139, 38, *(s32 *)g_00ae2d10, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                        v147 = *(s32 *)g_00ae2d10;
                                                                                                                        if (v148 == v147) {
                                                                                                                            v140 = 0;
                                                                                                                            if (v147 > 0) {
                                                                                                                                v146 = v139 + 11;
                                                                                                                                do {
                                                                                                                                    *(s32 *)(g_00ae2d0c + v140 * 79) = *(s32 *)(v146 - 11);
                                                                                                                                    ((Bits7_1 *)(g_00ae2d0c + v140 * 79 + 11))->field = ((Bits7_1 *)v146)->field;
                                                                                                                                    *(s8 *)(g_00ae2d0c + v140 * 79 + 10) = *(s8 *)(v146 - 1);
                                                                                                                                    *(s32 *)(g_00ae2d0c + v140 * 79 + 4) = *(s32 *)(v146 - 7);
                                                                                                                                    *(s8 *)(g_00ae2d0c + v140 * 79 + 9) = *(s8 *)(v146 - 2);
                                                                                                                                    *(s8 *)(g_00ae2d0c + v140 * 79 + 8) = *(s8 *)(v146 - 3);
                                                                                                                                    ((Bits0_4 *)(g_00ae2d0c + v140 * 79 + 11))->field = ((Bits0_4 *)v146)->field;
                                                                                                                                    ((Bits6_1 *)(g_00ae2d0c + v140 * 79 + 11))->field = ((Bits6_1 *)v146)->field;
                                                                                                                                    ((Bits4_2 *)(g_00ae2d0c + v140 * 79 + 11))->field = ((Bits4_2 *)v146)->field;
                                                                                                                                    ((Bits0_1 *)(g_00ae2d0c + v140 * 79 + 12))->field = ((Bits0_1 *)(v146 + 1))->field;
                                                                                                                                    *(s8 *)(g_00ae2d0c + v140 * 79 + 13) = 0;
                                                                                                                                    *(s8 *)(g_00ae2d0c + v140 * 79 + 12) = *(s8 *)(g_00ae2d0c + v140 * 79 + 12) & 253;
                                                                                                                                    v144 = 5;
                                                                                                                                    v145 = v140 * 79;
                                                                                                                                    do {
                                                                                                                                        v145 = v145 + 5;
                                                                                                                                        v144 = v144 - 1;
                                                                                                                                        *(s8 *)(g_00ae2d0c + v145 + 13) = 0;
                                                                                                                                        *(s32 *)(g_00ae2d0c + v145 + 9) = v11;
                                                                                                                                    } while (v144 != 0);
                                                                                                                                    v141 = 2;
                                                                                                                                    v142 = v140 * 79;
                                                                                                                                    do {
                                                                                                                                        v142 = v142 + 20;
                                                                                                                                        v141 = v141 - 1;
                                                                                                                                        *(s32 *)(g_00ae2d0c + v142 + 31) = v11;
                                                                                                                                        *(s32 *)(g_00ae2d0c + v142 + 23) = v11;
                                                                                                                                        *(s32 *)(g_00ae2d0c + v142 + 27) = v11;
                                                                                                                                        *(s32 *)(g_00ae2d0c + v142 + 19) = v11;
                                                                                                                                        *(s32 *)(g_00ae2d0c + v142 + 35) = v11;
                                                                                                                                    } while (v141 != 0);
                                                                                                                                    v140 = v140 + 1;
                                                                                                                                    v146 = v146 + 38;
                                                                                                                                } while (v140 < *(s32 *)g_00ae2d10);
                                                                                                                            }
                                                                                                                            fn_009452ca(v139);
                                                                                                                        } else {
                                                                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x2434, (u32)g_00a81418);
                                                                                                                            goto L436_l;
                                                                                                                        }
                                                                                                                    }
                                                                                                                } else if (v120 < 0x3e038) {
                                                                                                                    v129 = fn_00944e46(*(s32 *)g_00ae2d10 * 13);
                                                                                                                    if (v129 == 0) {
                                                                                                                        {
                                                                                                                            u8 file_name_5[256];
                                                                                                                            u8 file_type_6[256];
                                                                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x2463);
                                                                                                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                            *(s32 *)g_00b67a34 = 0;
                                                                                                                        }
                                                                                                                        fn_005cc7d0();
                                                                                                                        fn_005a8f60();
                                                                                                                        fn_00945934(-1);
                                                                                                                    } else {
                                                                                                                        v138 = fn_00932c30(v129, 13, *(s32 *)g_00ae2d10, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                        v137 = *(s32 *)g_00ae2d10;
                                                                                                                        if (v138 == v137) {
                                                                                                                            v130 = 0;
                                                                                                                            if (v137 > 0) {
                                                                                                                                v136 = v129 + 11;
                                                                                                                                do {
                                                                                                                                    *(s32 *)(v130 * 79 + g_00ae2d0c) = *(s32 *)(v136 - 11);
                                                                                                                                    ((Bits7_1 *)(v130 * 79 + g_00ae2d0c + 11))->field = ((Bits7_1 *)v136)->field;
                                                                                                                                    *(s8 *)(v130 * 79 + g_00ae2d0c + 10) = *(s8 *)(v136 - 1);
                                                                                                                                    *(s32 *)(v130 * 79 + g_00ae2d0c + 4) = *(s32 *)(v136 - 7);
                                                                                                                                    *(s8 *)(v130 * 79 + g_00ae2d0c + 9) = *(s8 *)(v136 - 2);
                                                                                                                                    *(s8 *)(v130 * 79 + g_00ae2d0c + 8) = *(s8 *)(v136 - 3);
                                                                                                                                    ((Bits0_4 *)(v130 * 79 + g_00ae2d0c + 11))->field = ((Bits0_4 *)v136)->field;
                                                                                                                                    ((Bits6_1 *)(v130 * 79 + g_00ae2d0c + 11))->field = ((Bits6_1 *)v136)->field;
                                                                                                                                    ((Bits4_2 *)(v130 * 79 + g_00ae2d0c + 11))->field = ((Bits4_2 *)v136)->field;
                                                                                                                                    ((Bits0_1 *)(v130 * 79 + g_00ae2d0c + 12))->field = ((Bits0_1 *)(v136 + 1))->field;
                                                                                                                                    v134 = 5;
                                                                                                                                    v135 = v130 * 79;
                                                                                                                                    do {
                                                                                                                                        v135 = v135 + 5;
                                                                                                                                        v134 = v134 - 1;
                                                                                                                                        *(s8 *)(v135 + g_00ae2d0c + 13) = 0;
                                                                                                                                        *(s32 *)(v135 + g_00ae2d0c + 9) = -1;
                                                                                                                                    } while (v134 != 0);
                                                                                                                                    v131 = 2;
                                                                                                                                    v132 = v130 * 79;
                                                                                                                                    do {
                                                                                                                                        v132 = v132 + 20;
                                                                                                                                        v131 = v131 - 1;
                                                                                                                                        *(s32 *)(v132 + g_00ae2d0c + 31) = -1;
                                                                                                                                        *(s32 *)(v132 + g_00ae2d0c + 23) = -1;
                                                                                                                                        *(s32 *)(v132 + g_00ae2d0c + 27) = -1;
                                                                                                                                        *(s32 *)(v132 + g_00ae2d0c + 19) = -1;
                                                                                                                                        *(s32 *)(v132 + g_00ae2d0c + 35) = -1;
                                                                                                                                    } while (v131 != 0);
                                                                                                                                    v130 = v130 + 1;
                                                                                                                                    v136 = v136 + 13;
                                                                                                                                } while (v130 < *(s32 *)g_00ae2d10);
                                                                                                                            }
                                                                                                                            fn_009452ca(v129);
                                                                                                                        } else {
                                                                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x2468, (u32)g_00a81418);
                                                                                                                            goto L475_l;
                                                                                                                        }
                                                                                                                    }
                                                                                                                } else if (v120 < 0x3e034) {
                                                                                                                    v121 = fn_00944e46(*(s32 *)g_00ae2d10 * 12);
                                                                                                                    if (v121 == 0) {
                                                                                                                        {
                                                                                                                            u8 file_name_7[256];
                                                                                                                            u8 file_type_8[256];
                                                                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 0x2494);
                                                                                                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                            *(s32 *)g_00b67a34 = 0;
                                                                                                                        }
                                                                                                                        fn_005cc7d0();
                                                                                                                        fn_005a8f60();
                                                                                                                        fn_00945934(v11);
                                                                                                                    } else {
                                                                                                                        v128 = fn_00932c30(v121, 12, *(s32 *)g_00ae2d10, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                        v127 = *(s32 *)g_00ae2d10;
                                                                                                                        if (v128 == v127) {
                                                                                                                            v122 = 0;
                                                                                                                            if (v127 > 0) {
                                                                                                                                v126 = v121 + 11;
                                                                                                                                do {
                                                                                                                                    *(s32 *)(v122 * 79 + g_00ae2d0c) = *(s32 *)(v126 - 11);
                                                                                                                                    ((Bits7_1 *)(v122 * 79 + g_00ae2d0c + 11))->field = ((Bits7_1 *)v126)->field;
                                                                                                                                    *(s8 *)(v122 * 79 + g_00ae2d0c + 10) = *(s8 *)(v126 - 1);
                                                                                                                                    *(s32 *)(v122 * 79 + g_00ae2d0c + 4) = *(s32 *)(v126 - 7);
                                                                                                                                    *(s8 *)(v122 * 79 + g_00ae2d0c + 9) = *(s8 *)(v126 - 2);
                                                                                                                                    *(s8 *)(v122 * 79 + g_00ae2d0c + 8) = *(s8 *)(v126 - 3);
                                                                                                                                    ((Bits0_4 *)(v122 * 79 + g_00ae2d0c + 11))->field = ((Bits0_4 *)v126)->field;
                                                                                                                                    ((Bits6_1 *)(v122 * 79 + g_00ae2d0c + 11))->field = ((Bits6_1 *)v126)->field;
                                                                                                                                    ((Bits4_2 *)(v122 * 79 + g_00ae2d0c + 11))->field = ((Bits4_2 *)v126)->field;
                                                                                                                                    *(s8 *)(v122 * 79 + g_00ae2d0c + 12) = *(s8 *)(v122 * 79 + g_00ae2d0c + 12) & 254;
                                                                                                                                    v123 = 2;
                                                                                                                                    v124 = v122 * 79;
                                                                                                                                    do {
                                                                                                                                        v124 = v124 + 20;
                                                                                                                                        v123 = v123 - 1;
                                                                                                                                        *(s32 *)(v124 + g_00ae2d0c + 31) = -1;
                                                                                                                                        *(s32 *)(v124 + g_00ae2d0c + 23) = -1;
                                                                                                                                        *(s32 *)(v124 + g_00ae2d0c + 27) = -1;
                                                                                                                                        *(s32 *)(v124 + g_00ae2d0c + 19) = -1;
                                                                                                                                        *(s32 *)(v124 + g_00ae2d0c + 35) = -1;
                                                                                                                                    } while (v123 != 0);
                                                                                                                                    v122 = v122 + 1;
                                                                                                                                    v126 = v126 + 12;
                                                                                                                                } while (v122 < *(s32 *)g_00ae2d10);
                                                                                                                            }
                                                                                                                            fn_009452ca(v121);
                                                                                                                        } else {
                                                                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x2499, (u32)g_00a81418);
                                                                                                                            goto L475_l;
                                                                                                                        }
                                                                                                                    }
                                                                                                                } else if (v120 < 0x3e045) {
                                                                                                                    v110 = fn_00944e46(*(s32 *)g_00ae2d10 * 39);
                                                                                                                    if (v110 == 0) {
                                                                                                                        {
                                                                                                                            u8 file_name_9[256];
                                                                                                                            u8 file_type_10[256];
                                                                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 0x24bd);
                                                                                                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                            *(s32 *)g_00b67a34 = 0;
                                                                                                                        }
                                                                                                                        fn_005cc7d0();
                                                                                                                        fn_005a8f60();
                                                                                                                        fn_00945934(-1);
                                                                                                                    } else {
                                                                                                                        v119 = fn_00932c30(v110, 39, *(s32 *)g_00ae2d10, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                        v118 = *(s32 *)g_00ae2d10;
                                                                                                                        if (v119 == v118) {
                                                                                                                            v111 = 0;
                                                                                                                            if (v118 > 0) {
                                                                                                                                v117 = v110 + 11;
                                                                                                                                do {
                                                                                                                                    *(s32 *)(v111 * 79 + g_00ae2d0c) = *(s32 *)(v117 - 11);
                                                                                                                                    ((Bits7_1 *)(v111 * 79 + g_00ae2d0c + 11))->field = ((Bits7_1 *)v117)->field;
                                                                                                                                    *(s8 *)(v111 * 79 + g_00ae2d0c + 10) = *(s8 *)(v117 - 1);
                                                                                                                                    *(s32 *)(v111 * 79 + g_00ae2d0c + 4) = *(s32 *)(v117 - 7);
                                                                                                                                    *(s8 *)(v111 * 79 + g_00ae2d0c + 9) = *(s8 *)(v117 - 2);
                                                                                                                                    *(s8 *)(v111 * 79 + g_00ae2d0c + 8) = *(s8 *)(v117 - 3);
                                                                                                                                    ((Bits0_4 *)(v111 * 79 + g_00ae2d0c + 11))->field = ((Bits0_4 *)v117)->field;
                                                                                                                                    ((Bits6_1 *)(v111 * 79 + g_00ae2d0c + 11))->field = ((Bits6_1 *)v117)->field;
                                                                                                                                    ((Bits4_2 *)(v111 * 79 + g_00ae2d0c + 11))->field = ((Bits4_2 *)v117)->field;
                                                                                                                                    ((Bits0_1 *)(v111 * 79 + g_00ae2d0c + 12))->field = ((Bits0_1 *)(v117 + 1))->field;
                                                                                                                                    *(s8 *)(v111 * 79 + g_00ae2d0c + 13) = *(s8 *)(v117 + 2);
                                                                                                                                    ((Bits1_1 *)(v111 * 79 + g_00ae2d0c + 12))->field = ((Bits1_1 *)(v117 + 1))->field;
                                                                                                                                    v115 = 5;
                                                                                                                                    v116 = v111 * 79;
                                                                                                                                    do {
                                                                                                                                        v116 = v116 + 5;
                                                                                                                                        v115 = v115 - 1;
                                                                                                                                        *(s8 *)(g_00ae2d0c + v116 + 13) = 0;
                                                                                                                                        *(s32 *)(g_00ae2d0c + v116 + 9) = -1;
                                                                                                                                    } while (v115 != 0);
                                                                                                                                    v112 = 2;
                                                                                                                                    v113 = v111 * 79;
                                                                                                                                    do {
                                                                                                                                        v113 = v113 + 20;
                                                                                                                                        v112 = v112 - 1;
                                                                                                                                        *(s32 *)(v113 + g_00ae2d0c + 31) = -1;
                                                                                                                                        *(s32 *)(v113 + g_00ae2d0c + 23) = -1;
                                                                                                                                        *(s32 *)(v113 + g_00ae2d0c + 27) = -1;
                                                                                                                                        *(s32 *)(v113 + g_00ae2d0c + 19) = -1;
                                                                                                                                        *(s32 *)(v113 + g_00ae2d0c + 35) = -1;
                                                                                                                                    } while (v112 != 0);
                                                                                                                                    v111 = v111 + 1;
                                                                                                                                    v117 = v117 + 39;
                                                                                                                                } while (v111 < *(s32 *)g_00ae2d10);
                                                                                                                            }
                                                                                                                            fn_009452ca(v110);
                                                                                                                        } else {
                                                                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x24c2, (u32)g_00a81418);
                                                                                                                            goto L475_l;
                                                                                                                        }
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    v108 = fn_00932c30(v109, 79, *(s32 *)g_00ae2d10, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                    if (v108 != *(s32 *)g_00ae2d10) {
                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x24f0, (u32)g_00a81418);
                                                                                                                        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                                                                                                                        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                                                                                                                        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                                                                                                        fn_00932b00((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                        goto L479_l;
                                                                                                                    }
                                                                                                                }
                                                                                                                if (abs(g_00dd7110) < 0x3e018) {
                                                                                                                    v9 = 0;
                                                                                                                    v9 = 0;
                                                                                                                    v107 = 0;
                                                                                                                    for (v106 = 0; v106 < *(s32 *)g_00ae2364; v106 = v106 + 1) {
                                                                                                                        v107 = v107 + 79;
                                                                                                                        *(s8 *)(v107 + g_00ae2d0c - 68) = ((Bits0_7 *)(v107 + g_00ae2d0c - 68))->field;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    v9 = 0;
                                                                                                                }
                                                                                                                v105 = *(s32 *)g_00ae235c;
                                                                                                                g_00ae2d18 = v105;
                                                                                                                v101 = fn_00944e46(v105 * 6);
                                                                                                                g_00ae2d14 = v101;
                                                                                                                if (v101 == v9) {
                                                                                                                    {
                                                                                                                        u8 file_name_11[256];
                                                                                                                        u8 file_type_12[256];
                                                                                                                        fn_00944cff((u32)g_00a801dc, v9, v9, (s32)file_name_11, (s32)file_type_12);
                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 0x2503);
                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v9);
                                                                                                                        *(s32 *)g_00b67a34 = v9;
                                                                                                                    }
                                                                                                                    fn_005cc7d0();
                                                                                                                    fn_005a8f60();
                                                                                                                    fn_00945934(-1);
                                                                                                                } else {
                                                                                                                    if (abs(g_00dd7110) < 0x3e022) {
                                                                                                                        v103 = 0;
                                                                                                                        if (g_00ae2d18 > v9) {
                                                                                                                            v104 = 0;
                                                                                                                            while (1) {
                                                                                                                                *(s32 *)(v104 + v101) = -1;
                                                                                                                                v103 = v103 + 1;
                                                                                                                                *(s8 *)(v104 + g_00ae2d14 + 4) = 0;
                                                                                                                                *(s8 *)(v104 + g_00ae2d14 + 5) = 0;
                                                                                                                                v104 = v104 + 6;
                                                                                                                                if (v103 >= g_00ae2d18) {
                                                                                                                                    break;
                                                                                                                                }
                                                                                                                                v101 = g_00ae2d14;
                                                                                                                            }
                                                                                                                        }
                                                                                                                        v102 = fn_00944e46(*(s32 *)g_00ae235c * 4);
                                                                                                                        v9 = 0;
                                                                                                                        g_00ae2d1c = v102;
                                                                                                                        if (v102 == 0) {
                                                                                                                            {
                                                                                                                                u8 file_name_13[256];
                                                                                                                                u8 file_type_14[256];
                                                                                                                                fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_13, (s32)file_type_14);
                                                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 0x2516);
                                                                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                *(s32 *)g_00b67a34 = 0;
                                                                                                                            }
                                                                                                                            fn_005cc7d0();
                                                                                                                            fn_005a8f60();
                                                                                                                            fn_00945934(-1);
                                                                                                                        } else {
                                                                                                                            v10 = 1;
                                                                                                                            fn_0053db40(1);
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        v100 = fn_00932c30(v101, 6, g_00ae2d18, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                        if (v100 == g_00ae2d18) {
                                                                                                                            v99 = fn_00944e46(*(s32 *)g_00ae235c * 4);
                                                                                                                            g_00ae2d1c = v99;
                                                                                                                            if (v99 == v9) {
                                                                                                                                {
                                                                                                                                    u8 file_name_15[256];
                                                                                                                                    u8 file_type_16[256];
                                                                                                                                    fn_00944cff((u32)g_00a801dc, v9, v9, (s32)file_name_15, (s32)file_type_16);
                                                                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 0x2528);
                                                                                                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v9);
                                                                                                                                    *(s32 *)g_00b67a34 = v9;
                                                                                                                                }
                                                                                                                                fn_005cc7d0();
                                                                                                                                fn_005a8f60();
                                                                                                                                fn_00945934(-1);
                                                                                                                            } else {
                                                                                                                                v98 = fn_00932c30(v99, 4, *(s32 *)g_00ae235c, *(s32 *)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                                if (v98 != *(s32 *)g_00ae235c) {
                                                                                                                                    {
                                                                                                                                        u8 file_name_17[256];
                                                                                                                                        u8 file_type_18[256];
                                                                                                                                        fn_00944cff((u32)g_00a801dc, v9, v9, (s32)file_name_17, (s32)file_type_18);
                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 0x252c);
                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v9);
                                                                                                                                        *(s32 *)g_00b67a34 = v9;
                                                                                                                                    }
                                                                                                                                    fn_00932b00((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                                    v1 = 0;
                                                                                                                                    return v1;
                                                                                                                                }
                                                                                                                                v10 = 1;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            fn_00944cff((u32)g_00a801dc, v9, v9, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x251f, (u32)g_00a813e0);
                                                                                                                            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                                                                                                                            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                                                                                                                            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, v9);
                                                                                                                            fn_00932b00((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                            goto L440_l;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    v95 = *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 4);
                                                                                                                    fn_00932b00((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                                                                                                    if (fn_007a1820(v9) >= 25) {
                                                                                                                        if (g_009cd1fc != v9 && fn_007a1710() < 25) {
                                                                                                                            goto L486_l;
                                                                                                                        }
                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 4, v95, -1);
                                                                                                                        fn_00539750();
                                                                                                                        if (fn_007a1820(v9) >= 25) {
                                                                                                                            if (g_009cd1fc != v9 && fn_007a1710() < 25) {
                                                                                                                                goto L486_l;
                                                                                                                            }
                                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 5, v95, -1);
                                                                                                                            if (fn_00667150() == 0) {
                                                                                                                                {
                                                                                                                                    u8 file_name_19[256];
                                                                                                                                    u8 file_type_20[256];
                                                                                                                                    fn_00944cff((u32)g_00a801dc, v9, v9, (s32)file_name_19, (s32)file_type_20);
                                                                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 0x2555);
                                                                                                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v9);
                                                                                                                                    *(s32 *)g_00b67a34 = v9;
                                                                                                                                }
                                                                                                                                v1 = 0;
                                                                                                                                return v1;
                                                                                                                            }
                                                                                                                            ((T *)(u32)g_00ae2c90)->fn_00417c10((u32)(u8 *)&saved.first);
                                                                                                                            if (fn_007a1820(v9) >= 25) {
                                                                                                                                if (g_009cd1fc != v9 && fn_007a1710() < 25) {
                                                                                                                                    goto L486_l;
                                                                                                                                }
                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 6, v95, -1);
                                                                                                                                if (fn_00669140() == 0) {
                                                                                                                                    {
                                                                                                                                        u8 file_name_21[256];
                                                                                                                                        u8 file_type_22[256];
                                                                                                                                        fn_00944cff((u32)g_00a801dc, v9, v9, (s32)file_name_21, (s32)file_type_22);
                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 0x256c);
                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v9);
                                                                                                                                        *(s32 *)g_00b67a34 = v9;
                                                                                                                                    }
                                                                                                                                    v1 = 0;
                                                                                                                                    return v1;
                                                                                                                                }
                                                                                                                                if (fn_007a1820(v9) >= 25) {
                                                                                                                                    if (g_009cd1fc != v9 && fn_007a1710() < 25) {
                                                                                                                                        goto L486_l;
                                                                                                                                    }
                                                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 7, v95, -1);
                                                                                                                                    v96 = (u32)new fn_00893dc0(a1);
                                                                                                                                    g_00de1d08 = v96;
                                                                                                                                    if (v96 == v9) {
                                                                                                                                        {
                                                                                                                                            u8 file_name_23[256];
                                                                                                                                            u8 file_type_24[256];
                                                                                                                                            fn_00944cff((u32)g_00a801dc, v9, v9, (s32)file_name_23, (s32)file_type_24);
                                                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 0x2581);
                                                                                                                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v9);
                                                                                                                                            *(s32 *)g_00b67a34 = v9;
                                                                                                                                        }
                                                                                                                                        v1 = 0;
                                                                                                                                        return v1;
                                                                                                                                    }
                                                                                                                                    if (fn_007a1820(v9) >= 25) {
                                                                                                                                        if (g_009cd1fc != v9 && fn_007a1710() < 25) {
                                                                                                                                            goto L486_l;
                                                                                                                                        }
                                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 8, v95, -1);
                                                                                                                                        v93 = (u32)new fn_005fb430(a1);
                                                                                                                                        g_00b63c98 = v93;
                                                                                                                                        if (v93 == v9) {
                                                                                                                                            {
                                                                                                                                                u8 file_name_25[256];
                                                                                                                                                u8 file_type_26[256];
                                                                                                                                                fn_00944cff((u32)g_00a801dc, v9, v9, (s32)file_name_25, (s32)file_type_26);
                                                                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 0x2596);
                                                                                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v9);
                                                                                                                                                *(s32 *)g_00b67a34 = v9;
                                                                                                                                            }
                                                                                                                                            v1 = 0;
                                                                                                                                            return v1;
                                                                                                                                        }
                                                                                                                                        v88 = 0;
                                                                                                                                        do {
                                                                                                                                            v91 = *(s32 *)g_00ae23bc;
                                                                                                                                            v90 = (*(s32 *)g_00ae2364 - v88 - 1) * 110 + v91;
                                                                                                                                            v89 = v90;
                                                                                                                                            if (*(s8 *)(v90 + 95) == 5) {
                                                                                                                                                *(s8 *)(v89 + 95) = 0;
                                                                                                                                                ((T *)g_00b7431c)->fn_00787630(v89);
                                                                                                                                                ((T *)g_00b63c98)->fn_005fd2f0(0, v89);
                                                                                                                                                ((T *)g_00b63c98)->fn_005fd590(0, v89);
                                                                                                                                                ((T *)g_00b63c98)->fn_005fe140(0, v89);
                                                                                                                                                ((T *)*(s32 *)g_00ae1050)->fn_004ccbf0(v89);
                                                                                                                                                ((T *)*(s32 *)g_00ae1050)->fn_004d0b50(v89);
                                                                                                                                                ((T *)*(s32 *)g_00ae1050)->fn_004d0bd0(v89);
                                                                                                                                                ((T *)g_00b74318)->fn_00775ba0(v89);
                                                                                                                                                ((T *)g_00dd7f00)->fn_0086fb80(v89);
                                                                                                                                                ((T *)g_00dd7f00)->fn_0086fc70(v89);
                                                                                                                                                v92 = v89 + 4;
                                                                                                                                                *(s8 *)(v89 + 95) = 0;
                                                                                                                                                *(s8 *)*(s32 *)v92 = 0;
                                                                                                                                                *(s8 *)*(s32 *)(v89 + 8) = 0;
                                                                                                                                                *(s8 *)*(s32 *)(v89 + 12) = 0;
                                                                                                                                                ((T *)(v89 + 16))->fn_0054a130(1, 0, 1966, -1);
                                                                                                                                                *(s16 *)(v89 + 24) = 1966;
                                                                                                                                                *(s32 *)(v89 + 36) = 0;
                                                                                                                                                *(s32 *)(v89 + 57) = 0;
                                                                                                                                                ((T *)(u32)g_00b74450)->fn_007ff990(v89, -1);
                                                                                                                                            }
                                                                                                                                            v88 = v88 + 1;
                                                                                                                                        } while (v88 < 16);
                                                                                                                                        if (fn_007a1820(0) >= 25) {
                                                                                                                                            if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                goto L423_l;
                                                                                                                                            }
                                                                                                                                            v15 = *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 4);
                                                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 9, v15, -1);
                                                                                                                                            v86 = (u32)new fn_007f6760(a1);
                                                                                                                                            g_00b74448 = v86;
                                                                                                                                            if (v86 == 0) {
                                                                                                                                                {
                                                                                                                                                    u8 file_name_27[256];
                                                                                                                                                    u8 file_type_28[256];
                                                                                                                                                    fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_27, (s32)file_type_28);
                                                                                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_27, file_type_28, 0x25d0);
                                                                                                                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                    *(s32 *)g_00b67a34 = 0;
                                                                                                                                                }
                                                                                                                                                v1 = 0;
                                                                                                                                                return v1;
                                                                                                                                            }
                                                                                                                                            if (fn_007a1820(0) >= 25) {
                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                    goto L423_l;
                                                                                                                                                }
                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 10, v15, -1);
                                                                                                                                                v84 = (u32)new fn_00785b20(a1);
                                                                                                                                                g_00b7431c = v84;
                                                                                                                                                if (v84 == 0) {
                                                                                                                                                    {
                                                                                                                                                        u8 file_name_29[256];
                                                                                                                                                        u8 file_type_30[256];
                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_29, (s32)file_type_30);
                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_29, file_type_30, 0x25e5);
                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                    }
                                                                                                                                                    v1 = 0;
                                                                                                                                                    return v1;
                                                                                                                                                }
                                                                                                                                                if (fn_007a1820(0) >= 25) {
                                                                                                                                                    if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                        goto L423_l;
                                                                                                                                                    }
                                                                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 11, v15, -1);
                                                                                                                                                    v82 = (u32)new fn_005c1f80();
                                                                                                                                                    g_00ae2c74 = v82;
                                                                                                                                                    if (v82 == 0) {
                                                                                                                                                        {
                                                                                                                                                            u8 file_name_31[256];
                                                                                                                                                            u8 file_type_32[256];
                                                                                                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_31, (s32)file_type_32);
                                                                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_31, file_type_32, 0x25fa);
                                                                                                                                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                            *(s32 *)g_00b67a34 = 0;
                                                                                                                                                        }
                                                                                                                                                        v1 = 0;
                                                                                                                                                        return v1;
                                                                                                                                                    }
                                                                                                                                                    if (fn_007a1820(0) >= 25) {
                                                                                                                                                        if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                            goto L423_l;
                                                                                                                                                        }
                                                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 12, v15, -1);
                                                                                                                                                        v80 = (u32)new fn_00903360();
                                                                                                                                                        g_00de1f58 = v80;
                                                                                                                                                        if (v80 == 0) {
                                                                                                                                                            {
                                                                                                                                                                u8 file_name_33[256];
                                                                                                                                                                u8 file_type_34[256];
                                                                                                                                                                fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_33, (s32)file_type_34);
                                                                                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_33, file_type_34, 0x260f);
                                                                                                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                *(s32 *)g_00b67a34 = 0;
                                                                                                                                                            }
                                                                                                                                                            v1 = 0;
                                                                                                                                                            return v1;
                                                                                                                                                        }
                                                                                                                                                        if (fn_007a1820(0) >= 25) {
                                                                                                                                                            if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                goto L423_l;
                                                                                                                                                            }
                                                                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 13, v15, -1);
                                                                                                                                                            v78 = (u32)new fn_004c5fe0();
                                                                                                                                                            g_00ae1000 = v78;
                                                                                                                                                            if (v78 == 0) {
                                                                                                                                                                {
                                                                                                                                                                    u8 file_name_35[256];
                                                                                                                                                                    u8 file_type_36[256];
                                                                                                                                                                    fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_35, (s32)file_type_36);
                                                                                                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_35, file_type_36, 0x2624);
                                                                                                                                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                    *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                }
                                                                                                                                                                v1 = 0;
                                                                                                                                                                return v1;
                                                                                                                                                            }
                                                                                                                                                            if (fn_007a1820(0) >= 25) {
                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                    goto L423_l;
                                                                                                                                                                }
                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 14, v15, -1);
                                                                                                                                                                v76 = (u32)new fn_00868390(a1);
                                                                                                                                                                g_00dd7f00 = v76;
                                                                                                                                                                if (v76 == 0) {
                                                                                                                                                                    {
                                                                                                                                                                        u8 file_name_37[256];
                                                                                                                                                                        u8 file_type_38[256];
                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_37, (s32)file_type_38);
                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_37, file_type_38, 0x2639);
                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                    }
                                                                                                                                                                    v1 = 0;
                                                                                                                                                                    return v1;
                                                                                                                                                                }
                                                                                                                                                                if (fn_007a1820(0) >= 25) {
                                                                                                                                                                    if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                        goto L423_l;
                                                                                                                                                                    }
                                                                                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 15, v15, -1);
                                                                                                                                                                    v74 = (u32)new fn_00729000(a1, 0x2710);
                                                                                                                                                                    g_00b6b7c0 = v74;
                                                                                                                                                                    if (v74 == 0) {
                                                                                                                                                                        {
                                                                                                                                                                            u8 file_name_39[256];
                                                                                                                                                                            u8 file_type_40[256];
                                                                                                                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_39, (s32)file_type_40);
                                                                                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_39, file_type_40, 0x264e);
                                                                                                                                                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                            *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                        }
                                                                                                                                                                        v1 = 0;
                                                                                                                                                                        return v1;
                                                                                                                                                                    }
                                                                                                                                                                    if (fn_007a1820(0) >= 25) {
                                                                                                                                                                        if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                            goto L423_l;
                                                                                                                                                                        }
                                                                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 16, v15, -1);
                                                                                                                                                                        v72 = (u32)new fn_00444520(a1);
                                                                                                                                                                        g_00ad9dac = v72;
                                                                                                                                                                        if (v72 == 0) {
                                                                                                                                                                            {
                                                                                                                                                                                u8 file_name_41[256];
                                                                                                                                                                                u8 file_type_42[256];
                                                                                                                                                                                fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_41, (s32)file_type_42);
                                                                                                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_41, file_type_42, 0x2663);
                                                                                                                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                            }
                                                                                                                                                                            v1 = 0;
                                                                                                                                                                            return v1;
                                                                                                                                                                        }
                                                                                                                                                                        if (fn_007a1820(0) >= 25) {
                                                                                                                                                                            if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                goto L423_l;
                                                                                                                                                                            }
                                                                                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 17, v15, -1);
                                                                                                                                                                            v70 = (u32)new fn_007bfd50(a1);
                                                                                                                                                                            g_00b74350 = v70;
                                                                                                                                                                            if (v70 == 0) {
                                                                                                                                                                                {
                                                                                                                                                                                    u8 file_name_43[256];
                                                                                                                                                                                    u8 file_type_44[256];
                                                                                                                                                                                    fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_43, (s32)file_type_44);
                                                                                                                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_43, file_type_44, 0x2678);
                                                                                                                                                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                    *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                }
                                                                                                                                                                                v1 = 0;
                                                                                                                                                                                return v1;
                                                                                                                                                                            }
                                                                                                                                                                            if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                    goto L423_l;
                                                                                                                                                                                }
                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 18, v15, -1);
                                                                                                                                                                                v68 = (u32)new fn_00442ab0(a1);
                                                                                                                                                                                g_00ad9da8 = v68;
                                                                                                                                                                                if (v68 == 0) {
                                                                                                                                                                                    {
                                                                                                                                                                                        u8 file_name_45[256];
                                                                                                                                                                                        u8 file_type_46[256];
                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_45, (s32)file_type_46);
                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_45, file_type_46, 0x268d);
                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                    }
                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                    return v1;
                                                                                                                                                                                }
                                                                                                                                                                                if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                    if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                        goto L423_l;
                                                                                                                                                                                    }
                                                                                                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 19, v15, -1);
                                                                                                                                                                                    v66 = (u32)new fn_005f97c0();
                                                                                                                                                                                    g_00b5e134 = v66;
                                                                                                                                                                                    if (v66 == 0) {
                                                                                                                                                                                        {
                                                                                                                                                                                            u8 file_name_47[256];
                                                                                                                                                                                            u8 file_type_48[256];
                                                                                                                                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_47, (s32)file_type_48);
                                                                                                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_47, file_type_48, 0x26a2);
                                                                                                                                                                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                            *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                        }
                                                                                                                                                                                        v1 = 0;
                                                                                                                                                                                        return v1;
                                                                                                                                                                                    }
                                                                                                                                                                                    if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                        if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                            goto L423_l;
                                                                                                                                                                                        }
                                                                                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 20, v15, -1);
                                                                                                                                                                                        v64 = (u32)new fn_005554a0(a1);
                                                                                                                                                                                        g_00ae28f0 = v64;
                                                                                                                                                                                        if (v64 == 0) {
                                                                                                                                                                                            {
                                                                                                                                                                                                u8 file_name_49[256];
                                                                                                                                                                                                u8 file_type_50[256];
                                                                                                                                                                                                fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_49, (s32)file_type_50);
                                                                                                                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_49, file_type_50, 0x26b7);
                                                                                                                                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                            }
                                                                                                                                                                                            v1 = 0;
                                                                                                                                                                                            return v1;
                                                                                                                                                                                        }
                                                                                                                                                                                        if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                            if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                goto L423_l;
                                                                                                                                                                                            }
                                                                                                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 21, v15, -1);
                                                                                                                                                                                            v62 = (u32)new fn_00413180(a1);
                                                                                                                                                                                            g_00ad9c60 = v62;
                                                                                                                                                                                            if (v62 == 0) {
                                                                                                                                                                                                {
                                                                                                                                                                                                    u8 file_name_51[256];
                                                                                                                                                                                                    u8 file_type_52[256];
                                                                                                                                                                                                    fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_51, (s32)file_type_52);
                                                                                                                                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_51, file_type_52, 0x26cc);
                                                                                                                                                                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                    *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                }
                                                                                                                                                                                                v1 = 0;
                                                                                                                                                                                                return v1;
                                                                                                                                                                                            }
                                                                                                                                                                                            if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                    goto L423_l;
                                                                                                                                                                                                }
                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 22, v15, -1);
                                                                                                                                                                                                v60 = (u32)new fn_005a4fc0(a1);
                                                                                                                                                                                                g_00ae2a3c = v60;
                                                                                                                                                                                                if (v60 == 0) {
                                                                                                                                                                                                    {
                                                                                                                                                                                                        u8 file_name_53[256];
                                                                                                                                                                                                        u8 file_type_54[256];
                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_53, (s32)file_type_54);
                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_53, file_type_54, 0x26e0);
                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                    }
                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                }
                                                                                                                                                                                                if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                    if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                        goto L423_l;
                                                                                                                                                                                                    }
                                                                                                                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 23, v15, -1);
                                                                                                                                                                                                    v58 = (u32)new fn_00418440(a1);
                                                                                                                                                                                                    g_00ad9c6c = v58;
                                                                                                                                                                                                    if (v58 == 0) {
                                                                                                                                                                                                        {
                                                                                                                                                                                                            u8 file_name_55[256];
                                                                                                                                                                                                            u8 file_type_56[256];
                                                                                                                                                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_55, (s32)file_type_56);
                                                                                                                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_55, file_type_56, 0x26f4);
                                                                                                                                                                                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                            *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                        }
                                                                                                                                                                                                        v1 = 0;
                                                                                                                                                                                                        return v1;
                                                                                                                                                                                                    }
                                                                                                                                                                                                    if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                        if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                            goto L423_l;
                                                                                                                                                                                                        }
                                                                                                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 24, v15, -1);
                                                                                                                                                                                                        v56 = (u32)new fn_005697e0(a1);
                                                                                                                                                                                                        g_00ae2a30 = v56;
                                                                                                                                                                                                        if (v56 == 0) {
                                                                                                                                                                                                            {
                                                                                                                                                                                                                u8 file_name_57[256];
                                                                                                                                                                                                                u8 file_type_58[256];
                                                                                                                                                                                                                fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_57, (s32)file_type_58);
                                                                                                                                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_57, file_type_58, 0x2708);
                                                                                                                                                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                            }
                                                                                                                                                                                                            v1 = 0;
                                                                                                                                                                                                            return v1;
                                                                                                                                                                                                        }
                                                                                                                                                                                                        if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                            if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                goto L423_l;
                                                                                                                                                                                                            }
                                                                                                                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 25, v15, -1);
                                                                                                                                                                                                            v54 = (u32)new fn_00794ad0(a1);
                                                                                                                                                                                                            g_00b7433c = v54;
                                                                                                                                                                                                            if (v54 == 0) {
                                                                                                                                                                                                                {
                                                                                                                                                                                                                    u8 file_name_59[256];
                                                                                                                                                                                                                    u8 file_type_60[256];
                                                                                                                                                                                                                    fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_59, (s32)file_type_60);
                                                                                                                                                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_59, file_type_60, 0x271b);
                                                                                                                                                                                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                    *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                }
                                                                                                                                                                                                                v1 = 0;
                                                                                                                                                                                                                return v1;
                                                                                                                                                                                                            }
                                                                                                                                                                                                            if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                    goto L423_l;
                                                                                                                                                                                                                }
                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 26, v15, -1);
                                                                                                                                                                                                                v52 = (u32)new fn_0062a680(a1);
                                                                                                                                                                                                                g_00b63d28 = v52;
                                                                                                                                                                                                                if (v52 == 0) {
                                                                                                                                                                                                                    {
                                                                                                                                                                                                                        u8 file_name_61[256];
                                                                                                                                                                                                                        u8 file_type_62[256];
                                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_61, (s32)file_type_62);
                                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_61, file_type_62, 0x272f);
                                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                }
                                                                                                                                                                                                                if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                                    if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                        goto L423_l;
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 27, v15, -1);
                                                                                                                                                                                                                    v50 = (u32)new fn_0076a4e0(a1);
                                                                                                                                                                                                                    g_00b74318 = v50;
                                                                                                                                                                                                                    if (v50 == 0) {
                                                                                                                                                                                                                        {
                                                                                                                                                                                                                            u8 file_name_63[256];
                                                                                                                                                                                                                            u8 file_type_64[256];
                                                                                                                                                                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_63, (s32)file_type_64);
                                                                                                                                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_63, file_type_64, 0x2744);
                                                                                                                                                                                                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                            *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                        v1 = 0;
                                                                                                                                                                                                                        return v1;
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                    if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                                        if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                            goto L423_l;
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 28, v15, -1);
                                                                                                                                                                                                                        v48 = (u32)new fn_0090d140();
                                                                                                                                                                                                                        g_00de2f70 = v48;
                                                                                                                                                                                                                        if (v48 == 0) {
                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                u8 file_name_65[256];
                                                                                                                                                                                                                                u8 file_type_66[256];
                                                                                                                                                                                                                                fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_65, (s32)file_type_66);
                                                                                                                                                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_65, file_type_66, 0x2759);
                                                                                                                                                                                                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                            v1 = 0;
                                                                                                                                                                                                                            return v1;
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                        if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                                            if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                goto L423_l;
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 29, v15, -1);
                                                                                                                                                                                                                            v46 = (u32)new fn_0085b670();
                                                                                                                                                                                                                            g_00dd7ef4 = v46;
                                                                                                                                                                                                                            if (v46 == 0) {
                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                    u8 file_name_67[256];
                                                                                                                                                                                                                                    u8 file_type_68[256];
                                                                                                                                                                                                                                    fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_67, (s32)file_type_68);
                                                                                                                                                                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_67, file_type_68, 0x276e);
                                                                                                                                                                                                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                    *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                v1 = 0;
                                                                                                                                                                                                                                return v1;
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                            if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                    goto L423_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 30, v15, -1);
                                                                                                                                                                                                                                v45 = fn_00944cf1(0x1184);
                                                                                                                                                                                                                                if (v45 != 0) {
                                                                                                                                                                                                                                    v8 = 1;
                                                                                                                                                                                                                                    *(s16 *)((*(u8 (*)[16])(whole_frame + 4)) + 8) = g_00ae2c92;
                                                                                                                                                                                                                                    v44 = ((T *)v45)->fn_005a9cf0(*(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 8), 0, 1);
                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                    v44 = 0;
                                                                                                                                                                                                                                    v8 = 1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                g_00ae2a58 = v44;
                                                                                                                                                                                                                                if (v44 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_69[256];
                                                                                                                                                                                                                                        u8 file_type_70[256];
                                                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_69, (s32)file_type_70);
                                                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_69, file_type_70, 0x2783);
                                                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (fn_007a1820(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 31, v15, -1);
                                                                                                                                                                                                                                if (fn_00669180() == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_71[256];
                                                                                                                                                                                                                                        u8 file_type_72[256];
                                                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_71, (s32)file_type_72);
                                                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_71, file_type_72, 0x2797);
                                                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (fn_007a1820(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 32, v15, -1);
                                                                                                                                                                                                                                if (fn_008386f0() == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_73[256];
                                                                                                                                                                                                                                        u8 file_type_74[256];
                                                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_73, (s32)file_type_74);
                                                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_73, file_type_74, 0x27ab);
                                                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (fn_007a1820(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 33, v15, -1);
                                                                                                                                                                                                                                v42 = (u32)new fn_00859aa0(a1);
                                                                                                                                                                                                                                g_00dd7ef0 = v42;
                                                                                                                                                                                                                                if (v42 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_75[256];
                                                                                                                                                                                                                                        u8 file_type_76[256];
                                                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_75, (s32)file_type_76);
                                                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_75, file_type_76, 0x27c0);
                                                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (fn_007a1820(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 34, v15, -1);
                                                                                                                                                                                                                                v40 = (u32)new fn_007e5fc0(a1);
                                                                                                                                                                                                                                g_00b74434 = v40;
                                                                                                                                                                                                                                if (v40 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_77[256];
                                                                                                                                                                                                                                        u8 file_type_78[256];
                                                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_77, (s32)file_type_78);
                                                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_77, file_type_78, 0x27d5);
                                                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)v40)->fn_007e61c0();
                                                                                                                                                                                                                                if (fn_007a1820(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 35, v15, -1);
                                                                                                                                                                                                                                v38 = (u32)new fn_0059a370(a1);
                                                                                                                                                                                                                                g_00ae2a38 = v38;
                                                                                                                                                                                                                                if (v38 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_79[256];
                                                                                                                                                                                                                                        u8 file_type_80[256];
                                                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_79, (s32)file_type_80);
                                                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_79, file_type_80, 0x27ed);
                                                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (fn_007a1820(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 36, v15, -1);
                                                                                                                                                                                                                                v36 = (u32)new fn_004c7040(a1);
                                                                                                                                                                                                                                *(s32 *)g_00ae1050 = v36;
                                                                                                                                                                                                                                if (v36 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_81[256];
                                                                                                                                                                                                                                        u8 file_type_82[256];
                                                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_81, (s32)file_type_82);
                                                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_81, file_type_82, 0x2802);
                                                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (fn_007a1820(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 37, v15, -1);
                                                                                                                                                                                                                                v34 = (u32)new fn_008bba30(a1);
                                                                                                                                                                                                                                g_00de1f54 = v34;
                                                                                                                                                                                                                                if (v34 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_83[256];
                                                                                                                                                                                                                                        u8 file_type_84[256];
                                                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_83, (s32)file_type_84);
                                                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_83, file_type_84, 0x2817);
                                                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (fn_007a1820(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 38, v15, -1);
                                                                                                                                                                                                                                v32 = (u32)new fn_007a5380(a1);
                                                                                                                                                                                                                                g_00b7434c = v32;
                                                                                                                                                                                                                                if (v32 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_85[256];
                                                                                                                                                                                                                                        u8 file_type_86[256];
                                                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_85, (s32)file_type_86);
                                                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_85, file_type_86, 0x282c);
                                                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (fn_007a1820(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 39, v15, -1);
                                                                                                                                                                                                                                v30 = (u32)new fn_0068dbf0(a1);
                                                                                                                                                                                                                                g_00b67a44 = v30;
                                                                                                                                                                                                                                if (v30 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_87[256];
                                                                                                                                                                                                                                        u8 file_type_88[256];
                                                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_87, (s32)file_type_88);
                                                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_87, file_type_88, 0x2840);
                                                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (fn_007a1820(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 40, v15, -1);
                                                                                                                                                                                                                                v28 = (u32)new fn_0072b1d0(a1);
                                                                                                                                                                                                                                g_00b6b7c8 = v28;
                                                                                                                                                                                                                                if (v28 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_89[256];
                                                                                                                                                                                                                                        u8 file_type_90[256];
                                                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_89, (s32)file_type_90);
                                                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_89, file_type_90, 0x2855);
                                                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (fn_007a1820(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 41, v15, -1);
                                                                                                                                                                                                                                v26 = (u32)new fn_005af630(a1);
                                                                                                                                                                                                                                g_00ae2a60 = v26;
                                                                                                                                                                                                                                if (g_00b6b7c8 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_91[256];
                                                                                                                                                                                                                                        u8 file_type_92[256];
                                                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_91, (s32)file_type_92);
                                                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_91, file_type_92, 0x286a);
                                                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (fn_007a1820(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 42, v15, -1);
                                                                                                                                                                                                                                v24 = (u32)new fn_0079b580(a1);
                                                                                                                                                                                                                                g_00b74340 = v24;
                                                                                                                                                                                                                                if (v24 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_93[256];
                                                                                                                                                                                                                                        u8 file_type_94[256];
                                                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_93, (s32)file_type_94);
                                                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_93, file_type_94, 0x287f);
                                                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (fn_007a1820(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 43, v15, -1);
                                                                                                                                                                                                                                v22 = (u32)new fn_0084b940(a1);
                                                                                                                                                                                                                                g_00dd7ee4 = v22;
                                                                                                                                                                                                                                if (v22 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_95[256];
                                                                                                                                                                                                                                        u8 file_type_96[256];
                                                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_95, (s32)file_type_96);
                                                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_95, file_type_96, 0x2894);
                                                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (fn_007a1820(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 44, v15, -1);
                                                                                                                                                                                                                                v20 = (u32)new fn_009226c0();
                                                                                                                                                                                                                                g_00de2f74 = v20;
                                                                                                                                                                                                                                if (v20 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_97[256];
                                                                                                                                                                                                                                        u8 file_type_98[256];
                                                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_97, (s32)file_type_98);
                                                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_97, file_type_98, 0x28a9);
                                                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (fn_007a1820(0) < 25) {
                                                                                                                                                                                                                                    goto L1_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                    goto L4_l;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 45, v15, -1);
                                                                                                                                                                                                                                v18 = (u32)new fn_008b0ec0(a1);
                                                                                                                                                                                                                                g_00de1f44 = v18;
                                                                                                                                                                                                                                if (v18 == 0) {
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        u8 file_name_99[256];
                                                                                                                                                                                                                                        u8 file_type_100[256];
                                                                                                                                                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_99, (s32)file_type_100);
                                                                                                                                                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_99, file_type_100, 0x28be);
                                                                                                                                                                                                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                        *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (abs(g_00dd7110) < 0x3e032) {
                                                                                                                                                                                                                                    v16 = 0;
                                                                                                                                                                                                                                    if (*(s32 *)g_00ae2364 > 0) {
                                                                                                                                                                                                                                        do {
                                                                                                                                                                                                                                            fn_00538bc0(*(s32 *)g_00ae23bc + v16 * 110);
                                                                                                                                                                                                                                            v16 = v16 + 1;
                                                                                                                                                                                                                                        } while (v16 < *(s32 *)g_00ae2364);
                                                                                                                                                                                                                                        v8 = 1;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                if (fn_007a1820(0) >= 25) {
                                                                                                                                                                                                                                    if (g_009cd1fc != 0 && fn_007a1710() < 25) {
                                                                                                                                                                                                                                        g_00dd7138 = v8;
                                                                                                                                                                                                                                        v1 = 0;
                                                                                                                                                                                                                                        return v1;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 564)), 45, v15, -1);
                                                                                                                                                                                                                                    v13 = (u32)new fn_007da190(g_009b5984);
                                                                                                                                                                                                                                    g_00b74430 = v13;
                                                                                                                                                                                                                                    if (v13 == 0) {
                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                            u8 file_name_101[256];
                                                                                                                                                                                                                                            u8 file_type_102[256];
                                                                                                                                                                                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_101, (s32)file_type_102);
                                                                                                                                                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_101, file_type_102, 0x28d9);
                                                                                                                                                                                                                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                                                                                                                                                                                                            *(s32 *)g_00b67a34 = 0;
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                        v1 = 0;
                                                                                                                                                                                                                                        return v1;
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    v158 = *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 4);
                                                                                                                                                                                                                                    v11 = -1;
                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                    g_00dd7134 = v8;
                                                                                                                                                                                                                                    v1 = 0;
                                                                                                                                                                                                                                    return v1;
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                goto L422_l;
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                            goto L422_l;
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                        goto L422_l;
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                    goto L422_l;
                                                                                                                                                                                                                }
                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                goto L422_l;
                                                                                                                                                                                                            }
                                                                                                                                                                                                        } else {
                                                                                                                                                                                                            goto L422_l;
                                                                                                                                                                                                        }
                                                                                                                                                                                                    } else {
                                                                                                                                                                                                        goto L422_l;
                                                                                                                                                                                                    }
                                                                                                                                                                                                } else {
                                                                                                                                                                                                    goto L422_l;
                                                                                                                                                                                                }
                                                                                                                                                                                            } else {
                                                                                                                                                                                                goto L422_l;
                                                                                                                                                                                            }
                                                                                                                                                                                        } else {
                                                                                                                                                                                            goto L422_l;
                                                                                                                                                                                        }
                                                                                                                                                                                    } else {
                                                                                                                                                                                        goto L422_l;
                                                                                                                                                                                    }
                                                                                                                                                                                } else {
                                                                                                                                                                                    goto L422_l;
                                                                                                                                                                                }
                                                                                                                                                                            } else {
                                                                                                                                                                                goto L422_l;
                                                                                                                                                                            }
                                                                                                                                                                        } else {
                                                                                                                                                                            goto L422_l;
                                                                                                                                                                        }
                                                                                                                                                                    } else {
                                                                                                                                                                        goto L422_l;
                                                                                                                                                                    }
                                                                                                                                                                } else {
                                                                                                                                                                    goto L422_l;
                                                                                                                                                                }
                                                                                                                                                            } else {
                                                                                                                                                                goto L422_l;
                                                                                                                                                            }
                                                                                                                                                        } else {
                                                                                                                                                            goto L422_l;
                                                                                                                                                        }
                                                                                                                                                    } else {
                                                                                                                                                        goto L422_l;
                                                                                                                                                    }
                                                                                                                                                } else {
                                                                                                                                                    goto L422_l;
                                                                                                                                                }
                                                                                                                                            } else {
                                                                                                                                                goto L422_l;
                                                                                                                                            }
                                                                                                                                        } else {
                                                                                                                                            goto L422_l;
                                                                                                                                        }
                                                                                                                                    } else {
                                                                                                                                        goto L485_l;
                                                                                                                                    }
                                                                                                                                } else {
                                                                                                                                    goto L485_l;
                                                                                                                                }
                                                                                                                            } else {
                                                                                                                                goto L485_l;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            goto L485_l;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        goto L485_l;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        } else {
                                                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x2420, (u32)g_00a81450);
                                                                                                            goto L449_l;
                                                                                                        }
                                                                                                    } else {
                                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x2417, (u32)g_00a81490);
                                                                                                        goto L436_l;
                                                                                                    }
                                                                                                } else {
                                                                                                    fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x240f, (u32)g_00a814cc);
                                                                                                    goto L460_l;
                                                                                                }
                                                                                            } else {
                                                                                                fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x2407, (u32)g_00a8151c);
                                                                                                goto L449_l;
                                                                                            }
                                                                                        } else {
                                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23ff, (u32)g_00a81560);
                                                                                            goto L436_l;
                                                                                        }
                                                                                    } else {
                                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23f7, (u32)g_00a8159c);
                                                                                        goto L460_l;
                                                                                    }
                                                                                } else {
                                                                                    fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23ef, (u32)g_00a815d0);
                                                                                    goto L449_l;
                                                                                }
                                                                            } else {
                                                                                fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23e7, (u32)g_00a81604);
                                                                                goto L436_l;
                                                                            }
                                                                        } else {
                                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23df, (u32)g_00a81604);
                                                                            goto L460_l;
                                                                        }
                                                                    } else {
                                                                        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23d7, (u32)g_00a81634);
                                                                        goto L449_l;
                                                                    }
                                                                } else {
                                                                    fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x23cf, (u32)g_00a8166c);
                                                                    goto L436_l;
                                                                }
                                                            } else {
                                                                fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x239e, (u32)g_00a816e0);
                                                                goto L436_l;
                                                            }
                                                        } else {
                                                            fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x2397, (u32)g_00a81720);
                                                            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                                                            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                                                            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                                            goto L427_l;
                                                        }
                                                    } else {
                                                        goto L422_l;
                                                    }
                                                } else {
                                                    fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)));
                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0x2382, (u32)g_00a81758);
                                                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c7774);
                                                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c7680, (u32)g_00ae24d0);
                                                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                                    goto L427_l;
                                                }
                                            } else {
                                                goto L422_l;
                                            }
                                        } else if (v12 == 1) {
                                            v158 = 45;
                                            *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 4) = 45;
                                        }
                                        v12 = v12 + 1;
                                        v160 = 2;
                                    }
                                    if (abs(g_00dd7110) >= 0x3e039) {
                                        fn_00839760(a1);
                                    }
                                    g_00dd711c = 1;
                                    g_00dd7130 = 1;
                                    g_00a801bc = 0;
                                    ((T *)(u32)g_00dd70a0)->fn_00417c10((u32)g_00ae2c90);
                                    if (g_009b5980 != 0) {
                                        v7 = g_00ae233c;
                                        v6 = g_00ae2334;
                                        v5 = g_00ae2330;
                                        if (v7 != 0 || g_00a83608 != 10) {
                                            *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 12) = v6;
                                            *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 8) = v5;
                                            if (date_later((u32)((*(u8 (*)[16])(whole_frame + 4)) + 8), (u32)g_00ae2c90) != 0) {
                                                g_00ae233c = 0;
                                                g_00a83608 = 10;
                                                goto L596_l;
                                            }
                                        }
                                        if (v7 == 0 || g_00a83608 != 5) {
                                            *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 12) = v6;
                                            *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 8) = v5;
                                            if (date_earlier((u32)((*(u8 (*)[16])(whole_frame + 4)) + 8), (u32)g_00ae2c90) != 0) {
                                                g_00ae233c = 1;
                                                g_00a83608 = 5;
                                                fn_0058a890(1);
                                            }
                                        }
                                    }
                                L596_l:;
                                    ;
                                    if (fn_0090c120((u32)g_00a80340) == 0 && GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 764))) != 0) {
                                        v3 = 0;
                                        if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 764)) != 0) {
                                            v4 = (u32)(*(u8 (*)[200])(whole_frame + 764));
                                            do {
                                                if (GetDriveTypeA(v4) == 5) {
                                                    fn_00944c9f((u32)(*(u8 (*)[260])(whole_frame + 964)), (u32)g_00987e00, v4, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                                                    if (fn_004c0aa0((u32)(*(u8 (*)[260])(whole_frame + 964)), (u32)(*(u8 (*)[276])(whole_frame + 1224)), 0) != 0) {
                                                        fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 1224)));
                                                    } else {
                                                        fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)g_00a81384);
                                                        fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 280)), (u32)g_00a81354);
                                                        fn_005e8290((u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)(*(u8 (*)[256])(whole_frame + 280)), 0);
                                                        break;
                                                    }
                                                }
                                                v3 = v3 + 4;
                                                v2 = v3;
                                                v4 = (u32)(*(u8 (*)[200])(whole_frame + 764)) + v2;
                                            } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 764)) + v2) != 0);
                                        }
                                    }
                                    v1 = 1;
                                    return v1;
                                L422_l:;
                                    ;
                                    g_00dd7134 = 1;
                                    v1 = 0;
                                    return v1;
                                L423_l:;
                                    ;
                                    g_00dd7138 = 1;
                                    v1 = 0;
                                    return v1;
                                L427_l:;
                                    ;
                                    v1 = 0;
                                    return v1;
                                L436_l:;
                                    ;
                                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                    fn_00932b00((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                L440_l:;
                                    ;
                                    v1 = 0;
                                    return v1;
                                L449_l:;
                                    ;
                                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                    fn_00932b00((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                    goto L479_l;
                                L460_l:;
                                    ;
                                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                    fn_00932b00((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                    v1 = 0;
                                    return v1;
                                L475_l:;
                                    ;
                                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
                                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
                                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                    fn_00932b00((u32)(*(u8 (*)[16])(whole_frame + 4)));
                                    goto L440_l;
                                L479_l:;
                                    ;
                                    v1 = 0;
                                    return v1;
                                L485_l:;
                                    ;
                                    g_00dd7134 = v10;
                                    v1 = 0;
                                    return v1;
                                L486_l:;
                                    ;
                                    g_00dd7138 = v10;
                                    v1 = 0;
                                    return v1;
                                }
                            }
                            v162 = v162 + 4;
                            v161 = v162;
                            v163 = (u32)(*(u8 (*)[200])(whole_frame + 764)) + v161;
                        } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 764)) + v161) != 0);
                    }
                }
                fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 280)), (u32)g_00987df4);
                fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 24)), (u32)g_00987dc4);
                fn_005e8290((u32)(*(u8 (*)[256])(whole_frame + 280)), (u32)(*(u8 (*)[256])(whole_frame + 24)), 1);
            }
            goto L14_l;
        }
    L4_l:;
        ;
        g_00dd7138 = v8;
        v1 = 0;
        return v1;
    }
L1_l:;
    ;
    g_00dd7134 = v8;
    v1 = 0;
    return v1;
}

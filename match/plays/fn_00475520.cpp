#include "match.h"
// Emulator: differs, but only the upper bytes of an argument that the callee reads one byte of (7c25b0)
#include "classes.h"
void before() {}
// number 0x00800000

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987ff0[];
extern "C" u8 g_00988004[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_009880a8[];
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_0098de84[];
extern "C" u8 g_0098de90[];
extern "C" u8 g_0098de9c[];
extern "C" u8 g_0098dea8[];
extern "C" u8 g_0098deb4[];
extern "C" u8 g_0098dec0[];
extern "C" u8 g_0098decc[];
extern "C" u8 g_0098e598[];
extern "C" u8 g_0098e614[];
extern "C" u8 g_0098e8c8[];
extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_0098e8d4[];
extern "C" u8 g_0098e8e0[];
extern "C" u8 g_0098e8e8[];
extern "C" u8 g_0098e8f0[];
extern "C" u8 g_0098e8f8[];
extern "C" u8 g_0098e900[];
extern "C" u8 g_0098e904[];
extern "C" u8 g_0098e908[];
extern "C" u8 g_0098e934[];
extern "C" u8 g_0098e938[];
extern "C" u8 g_0098e96c[];
extern "C" u8 g_0098e970[];
extern "C" u8 g_0098e974[];
extern "C" u8 g_0098e978[];
extern "C" u8 g_0098e97c[];
extern "C" u8 g_0098e984[];
extern "C" u8 g_0098e98c[];
extern "C" u8 g_0098e990[];
extern "C" u8 g_0098e994[];
extern "C" u8 g_0098e998[];
extern "C" u8 g_0098e9c8[];
extern "C" u8 g_0098e9cc[];
extern "C" u8 g_0098e9d4[];
extern "C" u8 g_0098e9dc[];
extern "C" u8 g_0098e9e0[];
extern "C" u8 g_0098e9e8[];
extern "C" u8 g_0098e9f0[];
extern "C" u8 g_0098e9f8[];
extern "C" u8 g_0098ea00[];
extern "C" u8 g_0098ea0c[];
extern "C" u8 g_0098ea14[];
extern "C" u8 g_0098ea20[];
extern "C" u8 g_0098ea34[];
extern "C" u8 g_0098ea44[];
extern "C" u8 g_0098ea4c[];
extern "C" u8 g_0098ea5c[];
extern "C" u8 g_0098ea64[];
extern "C" u8 g_0098ec40[];
extern "C" u8 g_0098ec58[];
extern "C" u8 g_0098ec64[];
extern "C" u8 g_0098ec7c[];
extern "C" u8 g_0098ec88[];
extern "C" u8 g_0098eca0[];
extern "C" u8 g_0098ecac[];
extern "C" u8 g_0098ecc0[];
extern "C" u8 g_0098ecc8[];
extern "C" u8 g_0098ecdc[];
extern "C" u8 g_0098ece8[];
extern "C" u8 g_0098ecf4[];
extern "C" u8 g_0098ed14[];
extern "C" u8 g_0098ed18[];
extern "C" u8 g_0098ed28[];
extern "C" u8 g_0098ed34[];
extern "C" u8 g_0098ed40[];
extern "C" u8 g_0098ed4c[];
extern "C" u8 g_0098ed54[];
extern "C" u8 g_0098ed5c[];
extern "C" u8 g_0098ed70[];
extern "C" u8 g_0098ed84[];
extern "C" u8 g_0098ed90[];
extern "C" u8 g_0098ed9c[];
extern "C" u8 g_0098eda8[];
extern "C" u8 g_0098edb0[];
extern "C" u8 g_0098edb8[];
extern "C" u8 g_0098edc8[];
extern "C" u8 g_0098edd4[];
extern "C" u8 g_0098eddc[];
extern "C" u8 g_0098ede4[];
extern "C" u8 g_0098edf4[];
extern "C" u8 g_0098ee04[];
extern "C" u8 g_0098ee0c[];
extern "C" u8 g_0098ee24[];
extern "C" u8 g_0098ee30[];
extern "C" u8 g_0098ee58[];
extern "C" u8 g_0098ee64[];
extern "C" u8 g_0098ee70[];
extern "C" u8 g_0098ee78[];
extern "C" u8 g_0098ee88[];
extern "C" u8 g_0098eeb4[];
extern "C" u8 g_0098eec4[];
extern "C" u8 g_0098eed0[];
extern "C" u8 g_0098eedc[];
extern "C" u8 g_009910c0[];
extern "C" u8 g_009910c8[];
extern "C" u8 g_009910f8[];
extern "C" u8 g_00991124[];
extern "C" u8 g_00991128[];
extern "C" u8 g_0099112c[];
extern "C" u8 g_0099114c[];
extern "C" u8 g_00991160[];
extern "C" u8 g_00991174[];
extern "C" u8 g_009911a0[];
extern "C" u8 g_009911c8[];
extern "C" u8 g_009911d8[];
extern "C" u8 g_009911f8[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae3150;
extern "C" s16 g_00ae3152;
extern "C" s16 g_00ae317c;
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae3190;
extern "C" s16 g_00ae3192;
extern "C" s16 g_00ae31a8;
extern "C" s16 g_00ae31aa;
extern "C" s16 g_00aebdcc;
extern "C" s16 g_00aebdd4;
extern "C" s16 g_00aebde8;
extern "C" s16 g_00aebdea;
extern "C" s16 g_00aebdec;
extern "C" s16 g_00aebe04;
extern "C" s32 g_00b63d28;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
extern "C" s32 g_00b74350;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00dd7ef0;
extern "C" s32 g_00de1d08;
extern "C" s32 g_00de1f44;
extern "C" u8 g_00de1f64[];
extern "C" u8 g_00de1f65[];
extern "C" s32 abs(s32);
void fn_0041c250(s32, s32, s32);
void fn_00441c10(s32, s32, s64, s32);
void fn_004841d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s8 fn_004849f0(s32, s32, s32);
s32 fn_0053b3d0(s32);
void fn_0053b640(s32, s32, s32, s32);
s32 fn_0053b900(s32);
void fn_0053dba0(s32, s32, s32, s32);
void fn_0053ee50(s32, s32, s32, s32);
void fn_00541f90(s32, s32, s32);
void fn_005428a0(s32, s32, s32, s32);
s8 fn_005431e0(s32, s32);
s32 fn_005e4800(s32, s32, s32, s32);
s32 fn_005e5cd0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600c90(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void fn_00487720();
struct T {
    void fn_00403320(s32);
    s64 fn_0043f460(s32);
    void fn_004cc2e0(s32, s32, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_004cf5f0(s32, s32);
    s32 fn_004cf6d0(s32);
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s8 fn_0062c400(s32);
    s16 fn_0062c590(s32, s32);
    s32 fn_0068d1b0();
    s32 fn_0068d2e0();
    s32 fn_00775790(s32);
    s32 fn_007757d0(s32, s32, s32, s32, s32);
    void fn_007c14b0(s32, s32, s32);
    void fn_007c1660(s32, s32, s32);
    void fn_007c1b20(s32, s32, s32);
    void fn_007c25b0(s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s8 fn_0085a760(s32, s32);
    s32 fn_0085add0(s32, s32);
    void fn_0085e750(s32, s32, s32);
    void fn_0085e8f0(s32);
    void fn_00867ef0(s32, s32);
    s8 fn_00868020(s32, s32);
    s32 fn_00868210(s32, s32, s32);
    s8 fn_008972c0(s32, s32, s32);
    void fn_008b1750(s32, s32);
};

#pragma optimize("p", on)
void fn_00475520()
{
    u8 whole_frame[1088];


    u8 local_100014[128];









    s16 v1;
    s16 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    s32 v16;
    s8 v17;
    s8 v18;
    s32 v19;
    s8 v20;
    s16 v21;
    s8 v22;
    s8 v23;
    s32 v24;
    s8 v25;
    s16 v26;
    s8 v27;
    s32 v28;
    s8 v29;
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
    s16 v48;
    s32 v49;
    s8 v50;
    s32 v51;
    s8 v52;
    s8 v53;
    s8 v54;
    s8 v55;
    s8 v56;
    s8 v57;
    s8 v58;
    s8 v59;
    s32 v60;
    s8 v61;
    u8 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s16 v67;
    s16 v68;
    s32 v69;
    s8 v70;
    s32 v71;
    s8 v72;
    s32 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    s16 v77;
    s8 v78;
    s32 v79;
    s32 v80;
    s8 v81;
    s16 v82;
    s8 v83;
    s32 v84;
    s32 v85;
    s8 v86;
    s16 v87;
    s16 v88;
    s32 v89;
    s8 v90;
    s32 v91;
    s32 v92;
    s32 v93;
    s32 v94;
    s32 v95;
    s8 v96;
    s32 v97;
    s16 v98;
    s32 v99;
    s8 v100;
    s16 v101;
    s32 v102;
    s16 v103;
    s16 v104;
    s16 v105;
    s32 v106;
    s32 v107;
    s16 v108;
    s32 v109;
    s32 v110;
    s32 v111;
    s16 v112;
    s32 v113;
    s32 v114;
    s32 v115;
    s32 v116;
    s32 v117;
    List o_frame_80;
    *(s8 *)(*(u8 (*)[28])(whole_frame + 104)) = 6;
    *(s8 *)((*(u8 (*)[28])(whole_frame + 104)) + 1) = 5;
    *(s8 *)((*(u8 (*)[28])(whole_frame + 104)) + 2) = 30;
    *(s8 *)((*(u8 (*)[28])(whole_frame + 104)) + 3) = 16;
    *(s8 *)((*(u8 (*)[28])(whole_frame + 104)) + 4) = 6;
    *(s8 *)((*(u8 (*)[28])(whole_frame + 104)) + 5) = 5;
    *(s8 *)((*(u8 (*)[28])(whole_frame + 104)) + 6) = 30;
    *(s8 *)((*(u8 (*)[28])(whole_frame + 104)) + 7) = 16;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 4)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 4)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 4)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 4)) + 3) = 14;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 4)) + 4) = 14;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 4)) + 5) = 15;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 4)) + 6) = 11;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 4)) + 7) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 4)) + 8) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 4)) + 9) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 4)) + 10) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 4)) + 11) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 4)) + 12) = 10;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 24)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 3) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 4) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 5) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 6) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 7) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 8) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 9) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 10) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 11) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 24)) + 12) = 10;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 72)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 72)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 72)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 72)) + 3) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 72)) + 4) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 72)) + 5) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 72)) + 6) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 72)) + 7) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 72)) + 8) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 72)) + 9) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 72)) + 10) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 72)) + 11) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 72)) + 12) = 10;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 56)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 56)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 56)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 56)) + 3) = 8;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 56)) + 4) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 56)) + 5) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 56)) + 6) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 56)) + 7) = 10;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 56)) + 8) = 12;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 56)) + 9) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 56)) + 10) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 56)) + 11) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 56)) + 12) = 10;
    *(s8 *)(*(u8 (*)[6])(whole_frame + 18)) = 3;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 18)) + 1) = 1;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 40)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 40)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 40)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 40)) + 3) = 14;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 40)) + 4) = 10;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 40)) + 5) = 12;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 40)) + 6) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 40)) + 7) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 40)) + 8) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 40)) + 9) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 40)) + 10) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 40)) + 11) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 40)) + 12) = 10;
    v31 = *(s32 *)(((T *)(u32)g_00b74450)->fn_007ff010(0) + 57);
    v59 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    *(s32 *)(local_100014 + 4) = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    *(s32 *)(local_100014 + 8) = ((T *)(u32)g_00b74450)->fn_007ff010(5);
    *(s8 *)((*(u8 (*)[6])(whole_frame + 18)) + 2) = ((T *)(u32)g_00b74450)->fn_007ff010(6);
    v90 = ((T *)(u32)g_00b74450)->fn_007ff010(9);
    *(s8 *)(local_100014 + 12) = ((T *)(u32)g_00b74450)->fn_007ff010(10);
    v57 = ((T *)(u32)g_00b74450)->fn_007ff010(11);
    v52 = ((T *)(u32)g_00b74450)->fn_007ff010(12);
    v53 = ((T *)(u32)g_00b74450)->fn_007ff010(13);
    v55 = ((T *)(u32)g_00b74450)->fn_007ff010(14);
    v54 = ((T *)(u32)g_00b74450)->fn_007ff010(15);
    v89 = ((T *)(u32)g_00b74450)->fn_007ff010(17);
    v60 = ((T *)(u32)g_00b74450)->fn_007ff010(18);
    if (v60 != 0) {
        if (v31 == *(s32 *)(v60 + 28)) {
            *(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 24) = *(s8 *)(v60 + 64) == 0;
        } else {
            *(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 24) = *(s8 *)(v60 + 65) == 0;
        }
    }
    if (v89 == 0) {
        v89 = fn_00944e46(200);
        if (v89 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_0098e598, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x398a);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            goto L751_l;
        }
        fn_00541f90(v31, v89, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(17, v89, 0);
        if (v59 == 2) {
            v114 = 50;
            v115 = v89;
            while (v114 != 0) {
                v117 = *(s32 *)v115;
                if (v117 != 0) {
                    if (((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v117) == 0) {
                        if (club_is_5(v117) == 0) {
                            goto L14_l;
                        }
                    }
                    *(s32 *)v115 = 0;
                }
            L14_l:;
                ;
                v115 = v115 + 4;
                v114 = v114 - 1;
            }
        }
    }
    fn_0041c250(v31, 0, 0);
    v113 = *(s8 *)(v31 + 82);
    if (v59 == 1) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009911f8, v113, v113, v31 + 56);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009911d8, v113, v113, v31 + 56);
    }
    fn_0053b640(v31, 1, (u32)&(*(s32 *)(whole_frame + 160)), (u32)(*(u8 (*)[8])(whole_frame + 148)));
    ((T *)(u32)g_00b74450)->fn_00803f30(*(s32 *)(*(u8 (*)[8])(whole_frame + 148)), *&(*(s32 *)(whole_frame + 160)), (u32)g_00de1f64);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009911c8);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    fn_0075db00(4, 0);
    v112 = g_00b77c7a;
    *(s8 *)&(*(u8 (*)[200])(whole_frame + 164)) = 0;
    v106 = ((T *)*(s32 *)((u32)g_00b74c4c + v112 * 768))->fn_0055fba0(110, 145, 360, 165, 2, 0, 1, 0, 1, 0, -1);
    {
    {
    Money o_frame_0(v106);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00988004);
    v108 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_008040a0(v106, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eedc);
    v107 = *(s32 *)(local_100014 + 4) & 1;
    *(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 16) = v107;
    if (v107 != 0) {
        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 164)), (u32)g_0098eed0);
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 1, v108);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 1, v108);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eec4);
    v37 = *(s32 *)(local_100014 + 4) & 2;
    if (v37 != 0) {
        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 164)), (u32)g_0098eeb4);
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 2, v108);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 2, v108);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee88, (u32)g_00ad9c64);
    v28 = *(s32 *)(local_100014 + 4) & 0x1000;
    if (v28 != 0) {
        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 164)), (u32)g_0098ee78);
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 0x1000, v108);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 0x1000, v108);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee70);
    v111 = *(s32 *)(local_100014 + 4) & 4;
    *(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 12) = v111;
    if (v111 != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 4, v108);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 4, v108);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee64);
    v110 = *(s32 *)(local_100014 + 4) & 8;
    *(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 20) = v110;
    if (v110 != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 8, v108);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 8, v108);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee58);
    v109 = *(s32 *)(local_100014 + 4) & 16;
    *(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 8) = v109;
    if (v109 != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 16, v108);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 16, v108);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee30, (u32)g_00ad9c64);
    v14 = *(s32 *)(local_100014 + 4) & 32;
    if (v14 != 0) {
        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 164)), (u32)g_0098ee24);
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 32, v108);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 32, v108);
    }
    if (v107 != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee0c);
        v103 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_008040a0(v106, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee04);
        v104 = g_00aebdea;
        v105 = g_00aebdec;
        if ((s8)(*(s8 *)(local_100014 + 8) & 4) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, v105, 1, 1, v104, (u32)g_00de1f64, 0, 6, 4, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, v105, 1, 1, v104, (u32)g_00de1f64, 0, 6, 4, v103);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098edf4);
        if ((s8)(*(s8 *)(local_100014 + 8) & 8) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 8, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 8, v103);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ede4);
        if ((s8)(*(s8 *)(local_100014 + 8) & 32) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 32, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 32, v103);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eddc);
        if ((s8)(*(s8 *)(local_100014 + 8) & 128) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 128, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 128, v103);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098edd4);
        if ((*(s32 *)(local_100014 + 8) & 256) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 256, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 256, v103);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098edc8);
        if ((*(s32 *)(local_100014 + 8) & 512) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 512, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 512, v103);
        }
        if (((T *)g_00b74318)->fn_00775790(v31) == 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098edb8);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098edb0);
        }
        if ((*(s32 *)(local_100014 + 8) & 0x2000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x2000, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x2000, v103);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eda8);
        if ((*(s32 *)(local_100014 + 8) & 0x4000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x4000, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x4000, v103);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed9c);
        if ((*(s32 *)(local_100014 + 8) & 0x8000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x8000, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x8000, v103);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed90);
        if ((*(s32 *)(local_100014 + 8) & 0x10000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x10000, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x10000, v103);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed84);
        if ((*(s32 *)(local_100014 + 8) & 0x20000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x20000, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x20000, v103);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed70);
        if ((*(s32 *)(local_100014 + 8) & 0x40000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x40000, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x40000, v103);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed5c);
        if ((*(s32 *)(local_100014 + 8) & 0x20000000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x20000000, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x20000000, v103);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed54);
        if ((*(s32 *)(local_100014 + 8) & 0x80000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x80000, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x80000, v103);
        }
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 0, 0, 0, 0, 0, 0, 0x1000010, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, 0, 0, 0, 0, v103);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed4c);
        if ((*(s32 *)(local_100014 + 8) & 0x100000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x100000, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x100000, v103);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed40);
        if ((*(s32 *)(local_100014 + 8) & 0x200000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x200000, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x200000, v103);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed34);
        if ((*(s32 *)(local_100014 + 8) & 0x400000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x400000, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x400000, v103);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed28);
        if ((*(s32 *)(local_100014 + 8) & 0x800000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x800000, v103);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 164)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x800000, v103);
        }
    }
    if (*(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 12) != 0 || *(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 20) != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed18);
        v101 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_008040a0(*(s32 *)&o_frame_0, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
        v100 = 1;
        *(s8 *)(local_100014 + 16) = 1;
        v102 = 1;
        do {
            ((T *)g_00b74350)->fn_007c14b0(*(s8 *)(local_100014 + 16), (u32)(*(u8 (*)[200])(whole_frame + 364)), 200);
            fn_00944c9f((u32)g_00de1f64, (u32)g_0098ed14, (u32)(*(u8 (*)[200])(whole_frame + 364)));
            if (v100 == *(s8 *)((*(u8 (*)[6])(whole_frame + 18)) + 2)) {
                fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 164)), (u32)g_0098ecf4, (u32)(*(u8 (*)[200])(whole_frame + 364)));
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 2, v102, v101);
            } else {
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 2, v102, v101);
            }
            v100 = v100 + 1;
            v102 = v102 + 1;
            *(s8 *)(local_100014 + 16) = v100;
        } while (v100 <= 6);
    }
    v99 = *(s32 *)(local_100014 + 4);
    if (*(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 8) != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ece8);
        v98 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_008040a0(*(s32 *)&o_frame_0, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ecdc);
        if ((s8)(v99 & 64) != 0) {
            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 164)), (u32)g_0098ecc8);
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 64, v98);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 64, v98);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ecc0);
        if ((s8)(v99 & 128) != 0) {
            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 164)), (u32)g_0098ecac);
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 128, v98);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 128, v98);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eca0);
        if ((v99 & 256) != 0) {
            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 164)), (u32)g_0098ec88);
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 256, v98);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 256, v98);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ec7c);
        if ((v99 & 512) != 0) {
            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 164)), (u32)g_0098ec64);
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 512, v98);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 512, v98);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ec58);
        if ((v99 & 1024) != 0) {
            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 164)), (u32)g_0098ec40);
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 1024, v98);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 1, 1024, v98);
        }
    }
    v2 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(530, 145, 780, 165, 2, 0, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009911a0, (u32)g_00ad9c64);
    ((T *)(u32)g_00b74450)->fn_008040a0(v2, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 3, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00991174, (u32)g_00ad9c64);
    ((T *)(u32)g_00b74450)->fn_008040a0(v2, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 4, 0);
    ((T *)(u32)g_00b74450)->fn_00803fd0(110, 170, 780, 205, 2, 0, 12, 3, g_00aebdec, (u32)(*(u8 (*)[200])(whole_frame + 164)), 1);
    v64 = 210;
    if (v59 == 1) {
        v2 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 210, 780, 230, 25, 0, 1, 0, 1, 0, -1);
        v3 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 515, 780, 535, 25, 0, 1, 0, 1, 0, -1);
        v93 = 0;
        v94 = 1;
        *(s32 *)&o_frame_0 = 50;
        do {
            v95 = 0;
            v96 = 0;
            while (v96 < 50) {
                if (v95 != 0) {
                    break;
                }
                v97 = *(s32 *)(v89 + v96 * 4);
                if (v97 != 0 && *(s32 *)v97 < *(s32 *)g_00ae2364 && abs(((T *)g_00dd7ef0)->fn_0085a760(v97, v31)) == v94) {
                    v95 = *(s32 *)(v89 + v96 * 4);
                }
                v96 = v96 + 1;
            }
            fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, v94);
            if (v95 == 0) {
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(70, v95, v95, v95, v95, v93, v95, 48, g_00ae3150, g_00ae3150, 12, 1, g_00ae3184, (u32)g_00de1f64, v95, 5, v94, v2);
            } else if (((T *)g_00dd7ef0)->fn_0085a760(v95, v31) > 0) {
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(70, 0, 0, 0, 0, v93, 0, 112, g_00ae3150, g_00ae3150, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 5, v94, v2);
            } else {
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 0, 0, 0, 0, v93, 0, 112, g_00ae3150, g_00ae3150, 44, 1, g_00aebdec, (u32)g_00de1f64, 0, 0, 0, v2);
            }
            v93 = v93 + 1;
            if (v93 >= 25) {
                v93 = 0;
                v2 = v3;
            }
            v94 = v94 + 1;
            v92 = *(s32 *)&o_frame_0 -= 1;
        } while (v92 != 0);
        v65 = 510;
        v64 = 235;
        fn_004841d0(v31, 0, *(s32 *)(local_100014 + 8), 3, *(s8 *)(s32 *)((*(u8 (*)[6])(whole_frame + 18)) + 2), v90, *(s32 *)(local_100014 + 12), 0x164c21, (u32)(u8 *)&o_frame_80, 0, 0, 0, v89, 0);
    } else {
        v91 = v55 + v53 - v54;
        if (v91 == 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00991160);
        } else if (v91 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0099114c);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0099112c, v91);
        }
        ((T *)(u32)g_00b74450)->fn_00803fd0(110, 500, 780, 535, 2, 0, 12, 3, g_00aebdec, (u32)g_00de1f64, 1);
        v65 = 495;
        fn_004841d0(v31, 0, *(s32 *)(local_100014 + 8), 3, *(s8 *)(s32 *)((*(u8 (*)[6])(whole_frame + 18)) + 2), v90, *(s32 *)(local_100014 + 12), 0x224c21, (u32)(u8 *)&o_frame_80, 0, 0, 0, v89, 0);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(16, *(s16 *)&o_frame_80, 0);
    if (*(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 16) != 0) {
        v2 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v64, 780, v65, 8, (u32)(*(u8 (*)[28])(whole_frame + 104)), (s8)((v65 - v64 - 16) / fn_005e5cd0(3)), 0, 2, 0, -1);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v64, 780, v65, 1, 0, 1, 0, 2, 0, -1);
        v63 = v65 - v64 - 16;
        v62 = v63 / fn_005e5cd0(2);
        *(s32 *)(local_100014 + 12) = v62;
        v66 = (s32)((double)v63 / (double)*(s32 *)(local_100014 + 12) + 0.5);
        if (v37 != 0) {
            if (fn_0053b900(v31) != 0) {
                *(s8 *)((*(u8 (*)[13])(whole_frame + 4)) + 3) = 18;
                *(s8 *)((*(u8 (*)[13])(whole_frame + 4)) + 4) = 18;
                *(s8 *)((*(u8 (*)[13])(whole_frame + 4)) + 5) = 18;
                *(s8 *)((*(u8 (*)[13])(whole_frame + 4)) + 6) = 0;
            }
            if (*(s16 *)&o_frame_80 > *(s32 *)(local_100014 + 12) - 1) {
                v88 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 4)), 1, 0, 1, 0, -1);
            } else {
                v88 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 4)), 1, 0, 1, 0, -1);
            }
            if (v59 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00991128);
                ((T *)(u32)g_00b74450)->fn_008040a0(v88, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 32);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00991124);
                ((T *)(u32)g_00b74450)->fn_008040a0(v88, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 64);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
            ((T *)(u32)g_00b74450)->fn_008040a0(v88, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v88, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 4);
            if (((T *)g_00b74318)->fn_00775790(v31) == 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea4c);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea44);
            }
            ((T *)(u32)g_00b74450)->fn_008040a0(v88, 3, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 16);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea34);
            ((T *)(u32)g_00b74450)->fn_008040a0(v88, 4, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x20000);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea20);
            ((T *)(u32)g_00b74450)->fn_008040a0(v88, 5, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x40000);
            if (fn_0053b900(v31) == 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea14);
                ((T *)(u32)g_00b74450)->fn_008040a0(v88, 6, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x2000000);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea0c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v88, 12, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x80000);
            v2 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 4)), (s8)(v62 - 1), 0, 1, 0, -1);
        } else if (v28 != 0) {
            if (*(s16 *)&o_frame_80 > *(s32 *)(local_100014 + 12) - 1) {
                v87 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 40)), 1, 0, 1, 0, -1);
            } else {
                v87 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 40)), 1, 0, 1, 0, -1);
            }
            if (v59 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00991128);
                ((T *)(u32)g_00b74450)->fn_008040a0(v87, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 32);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00991124);
                ((T *)(u32)g_00b74450)->fn_008040a0(v87, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 64);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
            ((T *)(u32)g_00b74450)->fn_008040a0(v87, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v87, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 4);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea00);
            ((T *)(u32)g_00b74450)->fn_008040a0(v87, 3, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 8);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9f8);
            ((T *)(u32)g_00b74450)->fn_008040a0(v87, 4, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 128);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9f0);
            ((T *)(u32)g_00b74450)->fn_008040a0(v87, 5, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 256);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9e8);
            ((T *)(u32)g_00b74450)->fn_008040a0(v87, 6, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 512);
            ((T *)g_00b74350)->fn_007c1b20(1, (u32)g_00de1f64, 2000);
            ((T *)(u32)g_00b74450)->fn_008040a0(v87, 7, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x10000000);
            ((T *)g_00b74350)->fn_007c1b20(17, (u32)g_00de1f64, 2000);
            ((T *)(u32)g_00b74450)->fn_008040a0(v87, 8, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x800000);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea0c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v87, 12, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x80000);
            v2 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 40)), (s8)(v62 - 1), 0, 1, 0, -1);
        } else if (*(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 12) != 0) {
            if (*(s16 *)&o_frame_80 > *(s32 *)(local_100014 + 12) - 1) {
                v82 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), 1, 0, 1, 0, -1);
            } else {
                v82 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), 1, 0, 1, 0, -1);
            }
            if (v59 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00991128);
                ((T *)(u32)g_00b74450)->fn_008040a0(v82, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 32);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00991124);
                ((T *)(u32)g_00b74450)->fn_008040a0(v82, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 64);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
            ((T *)(u32)g_00b74450)->fn_008040a0(v82, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v82, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 4);
            v83 = *(s8 *)g_0098de84;
            *(s8 *)(local_100014 + 16) = 0;
            if (v83 != -1) {
                *(s32 *)&o_frame_0 = (u32)g_0098de84;
                v85 = 0;
                do {
                    ((T *)g_00b74350)->fn_007c1b20(v83, (u32)g_00de1f64, 2000);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v82, v85 + 3, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 7, *(s8 *)*(s32 *)&o_frame_0);
                    v86 = *(s8 *)(local_100014 + 16) + 1;
                    v85 = v86;
                    *(s8 *)(local_100014 + 16) = v86;
                    v84 = (u32)g_0098de84 + v85;
                    *(s32 *)&o_frame_0 = v84;
                    v83 = *(s8 *)v84;
                } while (v83 != -1);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea0c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v82, 12, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x80000);
            v2 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), (s8)(v62 - 1), 0, 1, 0, -1);
        } else if (*(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 20) != 0) {
            if (*(s16 *)&o_frame_80 > *(s32 *)(local_100014 + 12) - 1) {
                v77 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), 1, 0, 1, 0, -1);
            } else {
                v77 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), 1, 0, 1, 0, -1);
            }
            if (v59 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00991128);
                ((T *)(u32)g_00b74450)->fn_008040a0(v77, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 32);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00991124);
                ((T *)(u32)g_00b74450)->fn_008040a0(v77, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 64);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
            ((T *)(u32)g_00b74450)->fn_008040a0(v77, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v77, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 4);
            v78 = *(s8 *)g_0098de90;
            *(s8 *)(local_100014 + 16) = 0;
            if (v78 != -1) {
                *(s32 *)&o_frame_0 = (u32)g_0098de90;
                v80 = 0;
                do {
                    ((T *)g_00b74350)->fn_007c1b20(v78, (u32)g_00de1f64, 2000);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v77, v80 + 3, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 7, *(s8 *)*(s32 *)&o_frame_0);
                    v81 = *(s8 *)(local_100014 + 16) + 1;
                    v80 = v81;
                    *(s8 *)(local_100014 + 16) = v81;
                    v79 = (u32)g_0098de90 + v80;
                    *(s32 *)&o_frame_0 = v79;
                    v78 = *(s8 *)v79;
                } while (v78 != -1);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea0c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v77, 12, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x80000);
            v2 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), (s8)(v62 - 1), 0, 1, 0, -1);
        } else if (*(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 8) != 0) {
            if (*(s16 *)&o_frame_80 > *(s32 *)(local_100014 + 12) - 1) {
                v69 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 72)), 1, 0, 1, 0, -1);
            } else {
                v69 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 72)), 1, 0, 1, 0, -1);
            }
            v68 = v69;
            *(s32 *)&o_frame_0 = v69;
            if (v59 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00991128);
                ((T *)(u32)g_00b74450)->fn_008040a0(v69, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 32);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00991124);
                ((T *)(u32)g_00b74450)->fn_008040a0(v69, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 64);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
            ((T *)(u32)g_00b74450)->fn_008040a0(v69, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v69, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 4);
            if ((s8)(*(s8 *)(local_100014 + 4) & 64) != 0) {
                *(s32 *)(local_100014 + 12) = (u32)g_0098de9c;
            }
            v76 = *(s32 *)(local_100014 + 4);
            if ((s8)(v76 & 128) != 0) {
                *(s32 *)(local_100014 + 12) = (u32)g_0098dea8;
            }
            if ((v76 & 256) != 0) {
                *(s32 *)(local_100014 + 12) = (u32)g_0098deb4;
            }
            if ((v76 & 512) != 0) {
                *(s32 *)(local_100014 + 12) = (u32)g_0098dec0;
            }
            if ((v76 & 1024) != 0) {
                *(s32 *)(local_100014 + 12) = (u32)g_0098decc;
            }
            v75 = *(s32 *)(local_100014 + 12);
            fn_00945333(v75, 9, 1, (u32)fn_00487720);
            v70 = *(s8 *)v75;
            *(s8 *)(local_100014 + 16) = 0;
            if (v70 != -1) {
                v74 = *(s32 *)(local_100014 + 12);
                v71 = 0;
                do {
                    fn_005428a0(v70, (u32)g_00de1f64, 2000, 1);
                    ((T *)(u32)g_00b74450)->fn_008040a0(*(s32 *)&o_frame_0, v71 + 3, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 8, *(s8 *)v74);
                    v73 = *(s32 *)(local_100014 + 12);
                    v72 = *(s8 *)(local_100014 + 16) + 1;
                    v71 = v72;
                    *(s8 *)(local_100014 + 16) = v72;
                    v70 = *(s8 *)(v73 + v71);
                    v74 = v73 + v71;
                } while (v70 != -1);
                v68 = *(s32 *)&o_frame_0;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea0c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v68, 12, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x80000);
            v2 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 72)), (s8)(v62 - 1), 0, 1, 0, -1);
        } else if (v14 != 0) {
            if (*(s16 *)&o_frame_80 > *(s32 *)(local_100014 + 12) - 1) {
                v67 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v64 + 8, 758, v66 + v64 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 56)), 1, 0, 1, 0, -1);
            } else {
                v67 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v64 + 8, 780, v66 + v64 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 56)), 1, 0, 1, 0, -1);
            }
            if (v59 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00991128);
                ((T *)(u32)g_00b74450)->fn_008040a0(v67, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 32);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00991124);
                ((T *)(u32)g_00b74450)->fn_008040a0(v67, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 64);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
            ((T *)(u32)g_00b74450)->fn_008040a0(v67, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v67, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 4);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9e0);
            ((T *)(u32)g_00b74450)->fn_008040a0(v67, 3, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x1000);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9dc);
            ((T *)(u32)g_00b74450)->fn_008040a0(v67, 4, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x4000);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9d4);
            ((T *)(u32)g_00b74450)->fn_008040a0(v67, 5, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x8000);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9cc);
            ((T *)(u32)g_00b74450)->fn_008040a0(v67, 6, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x10000);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9f8);
            ((T *)(u32)g_00b74450)->fn_008040a0(v67, 7, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 128);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9f0);
            ((T *)(u32)g_00b74450)->fn_008040a0(v67, 8, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 256);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9e8);
            ((T *)(u32)g_00b74450)->fn_008040a0(v67, 9, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 512);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea0c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v67, 12, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x80000);
            v2 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v66 + v64 + 8, 780, v65 - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 56)), (s8)(v62 - 1), 0, 1, 0, -1);
        }
    }
    v6 = 0;
    v8 = 0;
    v7 = 0;
    *(s32 *)((u8 *)&o_frame_80 + 10) = *(s32 *)((u8 *)&o_frame_80 + 2);
    if (((T *)(u32)(u8 *)&o_frame_80)->fn_0068d2e0() != 0) {
        do {
            v9 = *(s32 *)((T *)(u32)(u8 *)&o_frame_80)->fn_0068d1b0();
            if (v59 == 1 && v60 != 0) {
                v61 = ((T *)g_00de1d08)->fn_008972c0(v31, v9, *(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 24));
                if (v61 < 0 || v61 >= (u8)(*(s8 *)(v60 + 77) & 15) + 11 || ((T *)g_00dd7ef0)->fn_0085a760(v9, v31) < 0) {
                    continue;
                }
            }
            if (*(s32 *)(v9 + 97) != 0) {
                ((T *)g_00de1f44)->fn_008b1750(v9, 0);
                if (v59 == 1) {
                    v58 = ((T *)g_00dd7ef0)->fn_0085a760(v9, v31);
                    if (v58 != 0) {
                        fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, abs(v58));
                        if (v58 > 0) {
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(70, 0, 0, 0, 0, v8, v6, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 5, v58, v2);
                        } else {
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 0, 0, 0, 0, v8, v6, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae317e, (u32)g_00de1f64, 0, 0, 0, v2);
                        }
                    } else {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(6, 0, 0, 0, 0, v8, v6, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00ad9c64, 0, 9, v9, v2);
                    }
                } else {
                    v56 = *(s8 *)(v9 + 109);
                    if (v56 == 1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009910f8, (u32)g_00ad9c64);
                        ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8, v6, 48, g_00aebe04, 12, 1, g_00aebdec, (u32)g_00de1f64, 10, v9);
                    } else {
                        if (v56 == 2) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009910f8, (u32)g_00ad9c64);
                            if (v57 == 3 && v54 < 2) {
                                ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8, v6, 48, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 10, v9);
                                goto L359_l;
                            }
                            ((T *)(u32)g_00b74450)->fn_00804100(v2, v8, v6, 48, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64);
                            goto L359_l;
                        }
                        if (v56 == 4) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009910c8, (u32)g_00ad9c64);
                            if (v55 + v53 - v54 < v52) {
                                ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8, v6, 48, g_00aebe04, 12, 1, g_00ae317e, (u32)g_00de1f64, 10, v9);
                                goto L359_l;
                            }
                            ((T *)(u32)g_00b74450)->fn_00804100(v2, v8, v6, 48, g_00aebe04, 12, 1, g_00ae317e, (u32)g_00de1f64);
                            goto L359_l;
                        }
                        if (v56 != 8 && v56 != 16) {
                            if (v55 + v53 - v54 < v52) {
                                ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8, v6, 48, g_00aebe04, 12, 1, g_00ae3184, 0, 10, v9);
                            } else {
                                ((T *)(u32)g_00b74450)->fn_00804100(v2, v8, v6, 48, g_00aebe04, 12, 1, g_00ae3184, 0);
                            }
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e994);
                            ((T *)(u32)g_00b74450)->fn_00804100(v2, v8, v6, 48, g_00aebdcc, 12, 1, g_00ae3184, (u32)g_00de1f64);
                        }
                    }
                }
            L359_l:;
                ;
                v50 = fn_004849f0(v9, v31, 0);
                if (v50 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9c8);
                    if (fn_0053b900(v31) != 0) {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2016, v9, v2);
                    } else {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2011, v9, v2);
                    }
                } else {
                    if (v50 == 2) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e998, (u32)g_00ad9c64);
                        v51 = fn_0053b900(v31);
                    } else if (v50 == 3) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e994);
                        v51 = fn_0053b900(v31);
                    } else {
                        if (v50 == 4) {
                            v49 = ((T *)g_00b74318)->fn_007757d0(v9, (u32)g_00ae2c90, v31, 0, 0);
                            if (v49 != 0) {
                                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2005, v49, v2);
                                goto L515_l;
                            }
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(513, 0, 0, 0, 0, v8 + 1, v6, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0, 0, v2);
                            goto L515_l;
                        }
                        if (v50 == 5) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e990);
                            if (fn_0053b900(v31) != 0) {
                                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00aebdcc, g_00aebdcc, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2014, v9, v2);
                                goto L515_l;
                            }
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00aebdcc, g_00aebdcc, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2009, v9, v2);
                            goto L515_l;
                        }
                        if (v50 == 6) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e98c);
                            if (fn_0053b900(v31) != 0) {
                                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00aebdcc, g_00aebdcc, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2013, v9, v2);
                                goto L515_l;
                            }
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00aebdcc, g_00aebdcc, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2008, v9, v2);
                            goto L515_l;
                        }
                        if (v50 == 7) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e984);
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2011, v9, v2);
                            goto L515_l;
                        }
                        if (v50 == 8) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e98c);
                            if (fn_0053b900(v31) != 0) {
                                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00ae3190, g_00ae3190, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2013, v9, v2);
                                goto L515_l;
                            }
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00ae3190, g_00ae3190, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2008, v9, v2);
                            goto L515_l;
                        }
                        if (v50 == 22) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e97c);
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00ae3190, g_00ae3190, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2008, v9, v2);
                            goto L515_l;
                        }
                        if (v50 == 9) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e984);
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2011, v9, v2);
                            goto L515_l;
                        }
                        if (v50 == 23) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e938, (u32)g_00ad9c64);
                            if (fn_0053b900(v31) != 0) {
                                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2016, v9, v2);
                                goto L515_l;
                            }
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2011, v9, v2);
                            goto L515_l;
                        }
                        if (v50 == 10) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e978);
                            if (fn_0053b900(v31) != 0) {
                                v48 = g_00aebdea;
                                *(s32 *)&o_frame_0 = fn_005e4800(-76, -76, 0, 0);
                                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, (s16)fn_005e4800(-76, -76, 0, 0), *(s32 *)&o_frame_0, 12, 1, v48, (u32)g_00de1f64, 0, 2014, v9, v2);
                                goto L515_l;
                            }
                            *(s16 *)((*(u8 (*)[8])(whole_frame + 148)) + 4) = g_00aebdea;
                            *(s32 *)&o_frame_0 = fn_005e4800(-76, -76, 0, 0);
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, (s16)fn_005e4800(-76, -76, 0, 0), *(s32 *)&o_frame_0, 12, 1, *(s16 *)(s32 *)((*(u8 (*)[8])(whole_frame + 148)) + 4), (u32)g_00de1f64, 0, 2009, v9, v2);
                            goto L515_l;
                        }
                        if (v50 == 24) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e970);
                        } else {
                            if (v50 == 11) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e974);
                                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2011, v9, v2);
                                goto L515_l;
                            }
                            if (v50 == 12) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e96c);
                            } else {
                                if (v50 == 13) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e934);
                                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2011, v9, v2);
                                    goto L515_l;
                                }
                                if (v50 == 14) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e908, (u32)g_00ad9c64);
                                    goto L472_l;
                                }
                                if (v50 == 15) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e904);
                                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2011, v9, v2);
                                    goto L515_l;
                                }
                                if (v50 == 16) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e900);
                                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2010, v9, v2);
                                    goto L515_l;
                                }
                                if (v50 == 17) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8f8);
                                    if (fn_0053b900(v31) != 0) {
                                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2016, v9, v2);
                                        goto L515_l;
                                    }
                                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2011, v9, v2);
                                    goto L515_l;
                                }
                                if (v50 == 18) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8f0);
                                } else {
                                    if (v50 == 19) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8e8);
                                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2011, v9, v2);
                                        goto L515_l;
                                    }
                                    if (v50 == 20) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8e0);
                                    } else {
                                        goto L515_l;
                                    }
                                }
                            }
                        }
                    L472_l:;
                        ;
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2011, v9, v2);
                        goto L515_l;
                    }
                    if (v51 == 0) {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2011, v9, v2);
                    } else {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v8 + 1, v6, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2016, v9, v2);
                    }
                }
            L515_l:;
                ;
                if (v9 != 0 && *(s32 *)v9 >= *(s32 *)g_00ae2364) {
                    *(s32 *)(local_100014 + 4) = 0;
                } else {
                    *(s32 *)(local_100014 + 4) = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v9, v31);
                }
                v30 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v9);
                v47 = *(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 16);
                *(s32 *)&o_frame_0 = v47 != 0 ? 3 : 2;
                if (v47 != 0) {
                    fn_0053dba0(v9, (u32)g_00de1f64, 2000, 4);
                } else {
                    fn_0053dba0(v9, (u32)g_00de1f64, 2000, 1);
                }
                if (fn_0053b900(v31) != 0) {
                    v46 = *(s32 *)(v9 + 57);
                    if (v46 != 0 && fn_00600c90(v46, 0, 1) != 0) {
                        ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, g_00aebdec, (u32)g_00de1f64, 2012, v9);
                        goto L560_l;
                    }
                }
                if (fn_0053b900(v31) == 0) {
                    v45 = *(s32 *)(v9 + 36);
                    if (v45 != 0 && fn_00600c90(v45, 0, 1) != 0) {
                        ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, g_00aebdec, (u32)g_00de1f64, 2007, v9);
                        goto L560_l;
                    }
                }
                if (fn_0053b900(v31) != 0 && v9 != 0 && *(s32 *)v9 >= *(s32 *)g_00ae2364) {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, g_00ae317e, (u32)g_00de1f64, 2012, v9);
                } else if (fn_0053b900(v31) == 0 && v9 != 0 && *(s32 *)v9 >= *(s32 *)g_00ae2364) {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, g_00ae317e, (u32)g_00de1f64, 2007, v9);
                } else if (fn_0053b900(v31) != 0) {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, g_00ae3184, (u32)g_00de1f64, 2012, v9);
                } else {
                    v44 = *(s32 *)(local_100014 + 4);
                    if ((v44 == 0 || ((Bits0_6 *)(v44 + 53))->field != 5) && ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v9) == 0) {
                        ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, g_00ae3184, (u32)g_00de1f64, 2007, v9);
                    } else {
                        ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8 + 2, v6, 1, 0, 1, *(s32 *)&o_frame_0, g_00ae3152, (u32)g_00de1f64, 2007, v9);
                    }
                }
            L560_l:;
                ;
                v12 = ((T *)g_00b63d28)->fn_0062c400(v9);
                if (*(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 16) != 0) {
                    v38 = *(s32 *)(local_100014 + 8);
                    if ((s8)(v38 & 32) != 0) {
                        if (((T *)g_00dd7ef0)->fn_0085add0(v31, 0) != 0 && ((T *)g_00dd7ef0)->fn_0085a760(v9, v31) != 0) {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, abs(((T *)g_00dd7ef0)->fn_0085a760(v9, v31)));
                        } else {
                            *(s8 *)g_00de1f64 = 0;
                        }
                    } else {
                        if ((s8)(v38 & 128) != 0) {
                            if (v9 != 0 && *(s32 *)v9 >= *(s32 *)g_00ae2364) {
                                strcpy((s8 *)g_00de1f64, (s8 *)g_0098ba0c);
                                ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 3, v7, 1, 0, 12, 1, g_00aebdec, (u32)g_00de1f64);
                                v6 = v7;
                                goto L660_l;
                            }
                            ((T *)g_00b74350)->fn_007c1660(*(s32 *)(v9 + 97), (u32)g_00de1f64, 2000);
                            ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 3, v6, 1, 0, 12, 1, g_00aebdec, (u32)g_00de1f64);
                            goto L660_l;
                        }
                        if ((v38 & 256) != 0) {
                            ((T *)*(s32 *)g_00ae1050)->fn_004cc2e0(v9, (u32)g_00de1f64, 2000);
                        } else if ((v38 & 512) != 0) {
                            if (v12 == 2) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e98c);
                                goto L593_l;
                            }
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8d4, ((T *)g_00b63d28)->fn_0062c590(v9, 1));
                        } else {
                            if ((v38 & 0x2000) != 0) {
                                if (((T *)g_00b74318)->fn_00775790(v31) == 0) {
                                    v43 = *(s32 *)(v9 + 26);
                                    if (v43 != 0) {
                                        ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8 + 3, v6, 1, 0, 12, 2, g_00aebdec, *(s32 *)(v9 + 26) + 83, 2005, fn_0053b3d0(v43));
                                        goto L660_l;
                                    }
                                    goto L660_l;
                                }
                                v42 = *(s32 *)(v9 + 57);
                                if (v42 != 0) {
                                    ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8 + 3, v6, 1, 0, 1, 2, g_00aebdec, v42 + 56, 2005, v42);
                                    goto L660_l;
                                }
                                goto L660_l;
                            }
                            if ((v38 & 0x4000) != 0) {
                                v41 = *(s8 *)(v9 + 24);
                            } else if ((v38 & 0x8000) != 0) {
                                v41 = *(u8 *)(v9 + 34);
                            } else if ((v38 & 0x10000) != 0) {
                                v41 = *(u8 *)(v9 + 35);
                            } else {
                                if ((v38 & 0x20000) != 0) {
                                    if (*(s32 *)(local_100014 + 4) == 0) {
                                        if (v30 == 0) {
                                            *(s8 *)g_00de1f64 = 0;
                                            goto L648_l;
                                        }
                                        ((T *)v30)->fn_0085e750((u32)(*(u8 (*)[200])(whole_frame + 364)), 0, 2);
                                        if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 364))) > 8) {
                                            ((T *)v30)->fn_0085e750((u32)(*(u8 (*)[200])(whole_frame + 364)), 0, 1);
                                        }
                                    } else {
                                        ((T *)*(s32 *)(local_100014 + 4))->fn_0085e750((u32)(*(u8 (*)[200])(whole_frame + 364)), 0, 2);
                                        if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 364))) > 8) {
                                            ((T *)*(s32 *)(local_100014 + 4))->fn_0085e750((u32)(*(u8 (*)[200])(whole_frame + 364)), 0, 1);
                                        }
                                    }
                                    fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[200])(whole_frame + 364)));
                                } else {
                                    if ((v38 & 0x40000) != 0) {
                                        if (*(s32 *)(local_100014 + 4) == 0) {
                                            if (v30 == 0) {
                                                *(s8 *)g_00de1f64 = 0;
                                                goto L614_l;
                                            }
                                            ((T *)v30)->fn_0085e8f0((u32)(*(u8 (*)[200])(whole_frame + 364)));
                                        } else {
                                            ((T *)*(s32 *)(local_100014 + 4))->fn_0085e8f0((u32)(*(u8 (*)[200])(whole_frame + 364)));
                                        }
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[200])(whole_frame + 364)));
                                    L614_l:;
                                        ;
                                        ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 3, v6, 1, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                                        goto L660_l;
                                    }
                                    if ((v38 & 0x20000000) != 0) {
                                        if (v30 != 0 && ((T *)v30)->fn_00868210(0, 0, 0) != 0) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
                                        } else {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
                                        }
                                        ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 3, v6, 1, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                                        goto L660_l;
                                    }
                                    if ((v38 & 0x80000) != 0) {
                                        if (*(s32 *)(v9 + 57) != 0) {
                                            v40 = *(s32 *)(v9 + 82);
                                            if (v40 != 0) {
                                                *(s32 *)&o_frame_0 = v40;
                                                fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_0)->fn_0043f460(5), 5);
                                                goto L628_l;
                                            }
                                        }
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e614);
                                    L628_l:;
                                        ;
                                        if (v9 != 0 && *(s32 *)v9 >= *(s32 *)g_00ae2364) {
                                            goto L645_l;
                                        }
                                        v39 = *(s32 *)(v9 + 57);
                                        if (v39 != 0 && fn_00600c90(v39, 0, 1) != 0) {
                                            ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8 + 3, v6, 1, 0, 12, 2, g_00aebdec, (u32)g_00de1f64, 13, v9);
                                            goto L660_l;
                                        }
                                        goto L645_l;
                                    }
                                    if ((v38 & 0x100000) != 0) {
                                        ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v9 + 97), 6, 2, (u32)g_00de1f64, 2000, 1, 0, 1);
                                        goto L645_l;
                                    }
                                    if ((v38 & 0x200000) != 0) {
                                        ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v9 + 97), 6, 3, (u32)g_00de1f64, 2000, 1, 0, 1);
                                        goto L645_l;
                                    }
                                    if ((v38 & 0x400000) != 0) {
                                        ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v9 + 97), 6, 5, (u32)g_00de1f64, 2000, 1, 0, 1);
                                        goto L645_l;
                                    }
                                    if ((v38 & 0x800000) != 0) {
                                        ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v9 + 97), 6, 17, (u32)g_00de1f64, 2000, 1, 0, 1);
                                        goto L645_l;
                                    }
                                    fn_0053ee50(*(s32 *)(v9 + 97), (u32)g_00de1f64, 2000, 1);
                                }
                            L648_l:;
                                ;
                                ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 3, v6, 1, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                                goto L660_l;
                            }
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, v41);
                        }
                    L593_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 3, v6, 1, 0, 12, 2, g_00aebdec, (u32)g_00de1f64);
                        goto L660_l;
                    }
                L645_l:;
                    ;
                    ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 3, v6, 1, 0, 12, 2, g_00aebdec, (u32)g_00de1f64);
                L660_l:;
                    ;
                    v8 = v8 + 4;
                    if (v8 > 4) {
                        v6 = v6 + 1;
                        v8 = 0;
                        v7 = v6;
                    }
                } else {
                    if (v37 != 0) {
                        v36 = ((T *)g_00b74318)->fn_00775790(v31);
                        if (v36 == 0) {
                            if (fn_00600c90(v31, v36, 1) != 0) {
                                v35 = *(s32 *)(local_100014 + 4);
                                if (v35 != 0) {
                                    ((T *)v35)->fn_00867ef0((u32)(*(u8 (*)[200])(whole_frame + 364)), 2000);
                                    fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[200])(whole_frame + 364)));
                                    ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8 + 3, v6, 1, 0, 1, 2, g_00aebde8, (u32)g_00de1f64, 13, v9);
                                    goto L672_l;
                                }
                            }
                            ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 3, v6, 1, 0, 1, 2, g_00aebde8, (u32)g_0098e8c8);
                        } else {
                            v34 = *(s32 *)(v9 + 57);
                            if (v34 != 0) {
                                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v34 + 56);
                                ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8 + 3, v6, 1, 0, 1, 2, g_00aebde8, (u32)g_00de1f64, 2005, *(s32 *)(v9 + 57));
                            }
                        }
                    L672_l:;
                        ;
                        v33 = *(s32 *)(local_100014 + 4);
                        if (v33 != 0) {
                            ((T *)v33)->fn_0085e750((u32)(*(u8 (*)[200])(whole_frame + 364)), 0, 2);
                            if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 364))) > 8) {
                                ((T *)*(s32 *)(local_100014 + 4))->fn_0085e750((u32)(*(u8 (*)[200])(whole_frame + 364)), 0, 1);
                            }
                            fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[200])(whole_frame + 364)));
                        } else {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8c8);
                        }
                        ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 4, v6, 1, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                        v32 = *(s32 *)(local_100014 + 4);
                        if (v32 != 0) {
                            ((T *)v32)->fn_0085e8f0((u32)(*(u8 (*)[200])(whole_frame + 364)));
                            fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[200])(whole_frame + 364)));
                        } else {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8c8);
                        }
                        ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 5, v6, 1, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                        if (fn_0053b900(v31) == 0) {
                            if (v30 != 0) {
                                v29 = ((T *)v30)->fn_00868020((u32)(*(u8 (*)[200])(whole_frame + 364)), 2000);
                                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[200])(whole_frame + 364)));
                                if (v29 == 2) {
                                    ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8 + 6, v6, 1, 0, 1, 2, g_00ae31a8, (u32)g_00de1f64, 2010, v9);
                                } else if (v29 == 1) {
                                    ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8 + 6, v6, 1, 0, 1, 2, g_00aebdd4, (u32)g_00de1f64, 2010, v9);
                                } else {
                                    ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 6, v6, 1, 0, 1, 2, g_00aebdd4, (u32)g_00de1f64);
                                }
                            } else {
                                ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 6, v6, 1, 0, 1, 2, g_00aebdd4, (u32)g_0098e8c8);
                            }
                        }
                    } else if (v28 != 0) {
                        fn_0053ee50(*(s32 *)(v9 + 97), (u32)(*(u8 (*)[200])(whole_frame + 364)), 200, 1);
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[200])(whole_frame + 364)));
                        ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 3, v6, 1, 0, 1, 2, g_00aebde8, (u32)g_00de1f64);
                        if (v9 != 0 && *(s32 *)v9 >= *(s32 *)g_00ae2364) {
                            strcpy((s8 *)g_00de1f64, (s8 *)g_0098ba0c);
                        } else {
                            ((T *)g_00b74350)->fn_007c1660(*(s32 *)(v9 + 97), (u32)g_00de1f64, 2000);
                            v7 = v6;
                        }
                        ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 4, v7, 1, 0, 12, 1, g_00aebdec, (u32)g_00de1f64);
                        ((T *)*(s32 *)g_00ae1050)->fn_004cc2e0(v9, (u32)g_00de1f64, 2000);
                        ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 5, v7, 1, 0, 12, 2, g_00aebdec, (u32)g_00de1f64);
                        if (v12 == 2) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e98c);
                        } else {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8d4, ((T *)g_00b63d28)->fn_0062c590(v9, 1));
                        }
                        ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 6, v7, 1, 0, 12, 2, g_00aebdd4, (u32)g_00de1f64);
                        ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v9 + 97), 6, 1, (u32)g_00de1f64, 2000, 1, 0, 1);
                        ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 7, v7, 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                        ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v9 + 97), 6, 17, (u32)g_00de1f64, 2000, 1, 0, 1);
                        ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 8, v7, 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                        v6 = v7;
                    } else if (*(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 12) != 0) {
                        v27 = *(s8 *)g_0098de84;
                        *(s8 *)(local_100014 + 16) = 0;
                        if (v27 != -1) {
                            *(s32 *)(local_100014 + 4) = 0;
                            *(s32 *)&o_frame_0 = (u32)g_0098de84;
                            do {
                                ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v9 + 97), *(s8 *)(s32 *)((*(u8 (*)[6])(whole_frame + 18)) + 2), *(s8 *)*(s32 *)&o_frame_0, (u32)g_00de1f64, 2000, 1, 0, 1);
                                if (*(s8 *)*(s32 *)&o_frame_0 == 17) {
                                    v26 = g_00aebdec;
                                } else {
                                    v26 = g_00aebde8;
                                }
                                ((T *)(u32)g_00b74450)->fn_00804100(v2, *(s32 *)(local_100014 + 4) + v8 + 3, v6, 1, 0, 12, 2, v26, (u32)g_00de1f64);
                                v25 = *(s8 *)(local_100014 + 16) += 1;
                                v24 = v25;
                                v23 = *(s8 *)((u32)g_0098de84 + v24);
                                *(s32 *)(local_100014 + 4) = v24;
                                *(s32 *)&o_frame_0 = (u32)g_0098de84 + v24;
                            } while (v23 != -1);
                        }
                    } else if (*(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 20) != 0) {
                        v22 = *(s8 *)g_0098de90;
                        *(s8 *)(local_100014 + 16) = 0;
                        if (v22 != -1) {
                            *(s32 *)(local_100014 + 4) = 0;
                            *(s32 *)&o_frame_0 = (u32)g_0098de90;
                            do {
                                ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v9 + 97), *(s8 *)(s32 *)((*(u8 (*)[6])(whole_frame + 18)) + 2), *(s8 *)*(s32 *)&o_frame_0, (u32)g_00de1f64, 2000, 1, 0, 1);
                                if (*(s8 *)*(s32 *)&o_frame_0 == 17) {
                                    v21 = g_00aebdec;
                                } else {
                                    v21 = g_00aebde8;
                                }
                                ((T *)(u32)g_00b74450)->fn_00804100(v2, *(s32 *)(local_100014 + 4) + v8 + 3, v6, 1, 0, 12, 2, v21, (u32)g_00de1f64);
                                v20 = *(s8 *)(local_100014 + 16) += 1;
                                v19 = v20;
                                v18 = *(s8 *)((u32)g_0098de90 + v19);
                                *(s32 *)(local_100014 + 4) = v19;
                                *(s32 *)&o_frame_0 = (u32)g_0098de90 + v19;
                            } while (v18 != -1);
                        }
                    } else if (*(s32 *)((*(u8 (*)[28])(whole_frame + 104)) + 8) != 0) {
                        *(s8 *)(local_100014 + 16) = 0;
                        v15 = *(s8 *)*(s32 *)(local_100014 + 12);
                        if (v15 != -1) {
                            *(s32 *)(local_100014 + 4) = 0;
                            do {
                                fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, fn_005431e0(v9, v15));
                                ((T *)(u32)g_00b74450)->fn_00804100(v2, *(s32 *)(local_100014 + 4) + v8 + 3, v6, 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                                v17 = *(s8 *)(local_100014 + 16) += 1;
                                v16 = v17;
                                *(s32 *)(local_100014 + 4) = v16;
                                v15 = *(s8 *)(v16 + *(s32 *)(local_100014 + 12));
                            } while (v15 != -1);
                        }
                    } else if (v14 != 0) {
                        v13 = *(s32 *)(v9 + 26);
                        if (v13 != 0) {
                            ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8 + 3, v6, 1, 0, 12, 2, g_00aebde8, *(s32 *)(v9 + 26) + 83, 2005, fn_0053b3d0(v13));
                        }
                        fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, *(s8 *)(v9 + 24));
                        ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 4, v6, 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                        fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, *(u8 *)(v9 + 34));
                        ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 5, v6, 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                        fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, *(u8 *)(v9 + 35));
                        ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 6, v6, 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                        if (v9 != 0 && *(s32 *)v9 >= *(s32 *)g_00ae2364) {
                            strcpy((s8 *)g_00de1f64, (s8 *)g_0098ba0c);
                        } else {
                            ((T *)g_00b74350)->fn_007c1660(*(s32 *)(v9 + 97), (u32)g_00de1f64, 2000);
                            v7 = v6;
                        }
                        ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 7, v7, 1, 0, 12, 1, g_00aebdec, (u32)g_00de1f64);
                        ((T *)*(s32 *)g_00ae1050)->fn_004cc2e0(v9, (u32)g_00de1f64, 2000);
                        ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 8, v7, 1, 0, 12, 2, g_00aebdec, (u32)g_00de1f64);
                        if (v12 == 2) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e98c);
                        } else {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8d4, ((T *)g_00b63d28)->fn_0062c590(v9, 1));
                        }
                        ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 9, v7, 1, 0, 12, 2, g_00aebdd4, (u32)g_00de1f64);
                        v6 = v7;
                    }
                    if (*(s32 *)(v9 + 57) != 0) {
                        v11 = *(s32 *)(v9 + 82);
                        if (v11 != 0) {
                            fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)(u32)&Money(v11))->fn_0043f460(5), 5);
                            goto L740_l;
                        }
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e614);
                L740_l:;
                    ;
                    if (v9 == 0 || *(s32 *)v9 < *(s32 *)g_00ae2364) {
                        v10 = *(s32 *)(v9 + 57);
                        if (v10 != 0 && fn_00600c90(v10, 0, 1) != 0) {
                            ((T *)(u32)g_00b74450)->fn_008040a0(v2, v8 + 12, v6, 48, g_00ae3192, 12, 1, g_00ae3184, (u32)g_00de1f64, 13, v9);
                            goto L746_l;
                        }
                    }
                    ((T *)(u32)g_00b74450)->fn_00804100(v2, v8 + 12, v6, 48, g_00ae3192, 12, 1, g_00ae3184, (u32)g_00de1f64);
                L746_l:;
                    ;
                    v6 = v6 + 1;
                    v7 = v6;
                }
            }
        } while (((T *)(u32)(u8 *)&o_frame_80)->fn_0068d2e0() != 0);
    }
    }
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
    v4 = (u32)g_00b74c4c + g_00b77c7a * 768;
    if (v2 != -1) {
        ((T *)(v2 * 3057 + *(s32 *)v4 + 4))->fn_00403320(v5);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(8, v2, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)(*(u8 (*)[6])(whole_frame + 18)), 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009880a8);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 11, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009910c0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 12, 0);
    }
L751_l:;
    ;
}

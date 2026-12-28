#include "match.h"
#include "classes.h"
void before() {}
// number 0x00800000

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00987ff0[];
extern "C" u8 g_00988004[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_0098de84[];
extern "C" u8 g_0098de90[];
extern "C" u8 g_0098de9c[];
extern "C" u8 g_0098dea8[];
extern "C" u8 g_0098deb4[];
extern "C" u8 g_0098dec0[];
extern "C" u8 g_0098decc[];
extern "C" u8 g_0098e614[];
extern "C" u8 g_0098e8c8[];
extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_0098e8d4[];
extern "C" u8 g_0098e8dc[];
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
extern "C" u8 g_0098e988[];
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
extern "C" u8 g_0098ea68[];
extern "C" u8 g_0098ea6c[];
extern "C" u8 g_0098ea88[];
extern "C" u8 g_0098ead4[];
extern "C" u8 g_0098eb08[];
extern "C" u8 g_0098eb1c[];
extern "C" u8 g_0098eb30[];
extern "C" u8 g_0098eb40[];
extern "C" u8 g_0098eb6c[];
extern "C" u8 g_0098eb7c[];
extern "C" u8 g_0098eb8c[];
extern "C" u8 g_0098eb98[];
extern "C" u8 g_0098eba4[];
extern "C" u8 g_0098ebb0[];
extern "C" u8 g_0098ebbc[];
extern "C" u8 g_0098ebcc[];
extern "C" u8 g_0098ebd8[];
extern "C" u8 g_0098ebe8[];
extern "C" u8 g_0098ebf8[];
extern "C" u8 g_0098ec00[];
extern "C" u8 g_0098ec0c[];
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
extern "C" u8 g_0098ee14[];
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
extern "C" s32 g_009cfa10;
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ad9db8[];
extern "C" u8 g_00ad9f0c[];
extern "C" u8 g_00ad9f48[];
extern "C" u8 g_00ae1050[];
extern "C" s8 g_00ae233c;
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae3150;
extern "C" s16 g_00ae3152;
extern "C" s16 g_00ae317c;
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae3190;
extern "C" s16 g_00ae3192;
extern "C" s16 g_00ae31a2;
extern "C" s16 g_00ae31a8;
extern "C" s16 g_00ae31aa;
extern "C" s16 g_00aebdcc;
extern "C" s16 g_00aebdd4;
extern "C" s16 g_00aebdde;
extern "C" s16 g_00aebde8;
extern "C" s16 g_00aebdea;
extern "C" s16 g_00aebdec;
extern "C" s16 g_00aebe04;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00b6b7c0;
extern "C" s32 g_00b74318;
extern "C" s32 g_00b74350;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00dd7ef0;
extern "C" s32 g_00de1d08;
extern "C" s32 g_00de1f44;
extern "C" u8 g_00de1f64[];
extern "C" u8 g_00de1f65[];
extern "C" s32 abs(s32);
s32 fn_0045cbe0(s32, s32, s32, s32);
void fn_004841d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s8 fn_004849f0(s32, s32, s32);
s32 fn_0053b3d0(s32);
s32 fn_0053b900(s32);
s8 fn_0053c590(s32, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
void fn_0053ee50(s32, s32, s32, s32);
s32 fn_00540a50(s32, s32, s32);
s32 fn_00542740(s32);
void fn_005428a0(s32, s32, s32, s32);
s8 fn_005431e0(s32, s32);
s8 fn_00543280(s32, s32, s32);
void fn_005b7810(s32, s32, s32, s32);
s16 fn_005e4800(s32, s32, s32, s32);
s32 fn_005e5cd0(s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_00600c90(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void fn_00487720();
struct T {
    s32 fn_00450a90(s32);
    void fn_00450aa0(s32, s32, s32);
    void fn_004567a0(s32, s32);
    void fn_0045cb60(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_004cc2e0(s32, s32, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_004cf5f0(s32, s32);
    s32 fn_004cf6d0(s32);
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_005a53c0();
    s32 fn_005b2ae0(s32, s32);
    void fn_005b31b0(s32, s32);
    s32 fn_005fbd00(s32);
    void fn_005fbe20(s32, s32, s32);
    s32 fn_005fe950(s32);
    void fn_00600ee0();
    s32 fn_00601070(s32, s32);
    s8 fn_00601880(s32, s32);
    s8 fn_0062c400(s32);
    s16 fn_0062c590(s32, s32);
    s32 fn_0068d1b0();
    s32 fn_0068d2e0();
    s32 fn_00729600(s32, s32);
    s8 fn_007754c0(s32, s32);
    s32 fn_00775790(s32);
    s32 fn_007757d0(s32, s32, s32, s32, s32);
    void fn_007c14b0(s32, s32, s32);
    void fn_007c1660(s32, s32, s32);
    void fn_007c1b20(s32, s32, s32);
    void fn_007c25b0(s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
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
    s32 fn_008968f0(s32, s32, s32);
    s32 fn_00897250(s32, s32);
    s8 fn_008972c0(s32, s32, s32);
    void fn_008b1750(s32, s32);
};

#pragma optimize("p", on)
void fn_00456900(s32 a1, s32 a2)
{
    u8 whole_frame[872];



    u8 frame__2c[4];







    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s8 v17;
    s16 v18;
    s32 v19;
    s8 v20;
    s32 v21;
    s8 v22;
    s16 v23;
    s32 v24;
    s8 v25;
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
    s16 v39;
    s32 v40;
    s16 v41;
    s16 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s8 v50;
    s16 v51;
    s16 v52;
    s16 v53;
    s32 v54;
    s32 v55;
    s8 v56;
    s8 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s8 v61;
    s8 v62;
    s32 v63;
    u8 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s16 v68;
    s16 v69;
    s8 v70;
    s32 v71;
    s8 v72;
    s32 v73;
    s16 v74;
    s8 v75;
    s32 v76;
    s32 v77;
    s8 v78;
    s8 v79;
    s32 v80;
    s32 v81;
    s8 v82;
    s16 v83;
    s16 v84;
    s32 v85;
    s8 v86;
    s8 v87;
    s32 v88;
    s32 v89;
    s8 v90;
    s16 v91;
    s32 v92;
    s8 v93;
    s32 v94;
    s32 v95;
    s8 v96;
    s8 v97;
    s8 v98;
    s32 v99;
    s8 v100;
    s16 v101;
    s32 v102;
    s8 v103;
    s8 v104;
    s16 v105;
    s32 v106;
    s32 v107;
    s32 v108;
    s16 v109;
    s16 v110;
    s8 v111;
    s16 v112;
    s32 v113;
    s32 v114;
    s32 v115;
    s16 v116;
    s16 v117;
    s16 v118;
    s16 v119;
    s32 v120;
    s16 v121;
    s16 v122;
    s32 v123;
    List o_frame_0;
    *(s8 *)(*(u8 (*)[8])(whole_frame + 92)) = 6;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 1) = 5;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 2) = 30;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 3) = 16;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 4) = 6;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 5) = 5;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 6) = 30;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 92)) + 7) = 16;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 0)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 3) = 14;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 4) = 14;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 5) = 15;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 6) = 11;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 7) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 8) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 9) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 10) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 11) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 12) = 10;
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
    *(s8 *)(*(u8 (*)[13])(whole_frame + 44)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 3) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 4) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 5) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 6) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 7) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 8) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 9) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 10) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 11) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 44)) + 12) = 10;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 76)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 3) = 8;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 4) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 5) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 6) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 7) = 10;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 8) = 12;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 9) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 10) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 11) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 76)) + 12) = 10;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 60)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 3) = 14;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 4) = 10;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 5) = 12;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 6) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 7) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 8) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 9) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 10) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 11) = 0;
    v15 = g_00b77c7a;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 60)) + 12) = 10;
    v14 = *(s32 *)((u32)g_00b74c26 + v15 * 768);
    v27 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v63 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v85 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v55 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    v11 = ((T *)(u32)g_00b74450)->fn_007ff010(7);
    v31 = ((T *)(u32)g_00b74450)->fn_007ff010(8);
    v20 = ((T *)(u32)g_00b74450)->fn_007ff010(9);
    v95 = ((T *)(u32)g_00b74450)->fn_007ff010(24);
    v97 = ((T *)(u32)g_00b74450)->fn_007ff010(25);
    v96 = ((T *)(u32)g_00b74450)->fn_007ff010(26);
    v49 = ((T *)(u32)g_00b74450)->fn_007ff010(32);
    v48 = ((T *)(u32)g_00b74450)->fn_007ff010(33);
    v47 = ((T *)(u32)g_00b74450)->fn_007ff010(34);
    if (fn_00600c90(v27, 0, 1) != 0) {
        v123 = ((T *)g_00b63c98)->fn_005fe950(0);
        *(s32 *)v123 = v11;
        *(s32 *)(v123 + 4) = v31;
        *(s8 *)(v123 + 12) = v20;
        *(s32 *)(v123 + 8) = v95;
        *(s8 *)(v123 + 13) = v97;
        *(s8 *)(v123 + 14) = v96;
        ((T *)g_00b63c98)->fn_005fbe20(v63, v27, 0);
    }
    v122 = g_00b77c7a;
    *(s8 *)&(*(u8 (*)[200])(whole_frame + 160)) = 0;
    v110 = ((T *)*(s32 *)((u32)g_00b74c4c + v122 * 768))->fn_0055fba0(110, a1, 360, a1 + 20, 2, 0, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00988004);
    v121 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_008040a0(v110, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eedc);
    v120 = v11 & 1;
    if (v120 != 0) {
        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098eed0);
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 1, v121);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 1, v121);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eec4);
    if ((s8)(v11 & 2) != 0) {
        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098eeb4);
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 2, v121);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 2, v121);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee88, (u32)g_00ad9c64);
    if ((v11 & 0x1000) != 0) {
        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098ee78);
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 0x1000, v121);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 0x1000, v121);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee70);
    v115 = v11 & 4;
    if (v115 != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 4, v121);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 4, v121);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee64);
    v114 = v11 & 8;
    if (v114 != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 8, v121);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 8, v121);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee58);
    v12 = v11 & 16;
    if (v12 != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 16, v121);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 16, v121);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee30, (u32)g_00ad9c64);
    if ((s8)(v11 & 32) != 0) {
        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098ee24);
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 32, v121);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 32, v121);
    }
    if (fn_00600c90(v27, 0, 1) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 0, 0, 0, 0, 0, 0, 0x1000010, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, 0, 0, 0, 0, v121);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee14);
        if ((v11 & 2048) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 2048, v121);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 2048, v121);
        }
    }
    if (v120 != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee0c);
        v116 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_008040a0(v110, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee04);
        v117 = g_00aebdea;
        v118 = g_00aebdec;
        v119 = g_00ae31aa;
        if ((s8)(v31 & 4) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, v119, v118, 1, 1, v117, (u32)g_00de1f64, 0, 12, 4, v116);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, v119, v118, 1, 1, v117, (u32)g_00de1f64, 0, 12, 4, v116);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098edf4);
        if ((s8)(v31 & 8) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 8, v116);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 8, v116);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ede4);
        if ((s8)(v31 & 32) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 32, v116);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 32, v116);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eddc);
        if ((s8)(v31 & 128) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 128, v116);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 128, v116);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098edd4);
        if ((v31 & 256) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 256, v116);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 256, v116);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098edc8);
        if ((v31 & 512) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 512, v116);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 512, v116);
        }
        if (((T *)g_00b74318)->fn_00775790(v27) == 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098edb8);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098edb0);
        }
        if ((v31 & 0x2000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x2000, v116);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x2000, v116);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eda8);
        if ((v31 & 0x4000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x4000, v116);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x4000, v116);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed9c);
        if ((v31 & 0x8000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x8000, v116);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x8000, v116);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed90);
        if ((v31 & 0x10000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x10000, v116);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x10000, v116);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed84);
        if ((v31 & 0x20000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x20000, v116);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x20000, v116);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed70);
        if ((v31 & 0x40000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x40000, v116);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x40000, v116);
        }
        if (g_00ae233c == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed5c);
            if ((v31 & 0x20000000) != 0) {
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x20000000, v116);
                strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
            } else {
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x20000000, v116);
            }
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed54);
        if ((v31 & 0x80000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x80000, v116);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x80000, v116);
        }
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 0, 0, 0, 0, 0, 0, 0x1000010, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, 0, 0, 0, 0, v116);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed4c);
        if ((v31 & 0x100000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x100000, v116);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x100000, v116);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed40);
        if ((v31 & 0x200000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x200000, v116);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x200000, v116);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed34);
        if ((v31 & 0x400000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x400000, v116);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x400000, v116);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed28);
        if ((v31 & 0x800000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x800000, v116);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 160)), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 12, 0x800000, v116);
        }
    }
    if (v115 != 0 || v114 != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed18);
        v112 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_008040a0(v110, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
        v111 = 1;
        v113 = 1;
        do {
            ((T *)g_00b74350)->fn_007c14b0(v111, (u32)(*(u8 (*)[200])(whole_frame + 360)), 200);
            fn_00944c9f((u32)g_00de1f64, (u32)g_0098ed14, (u32)(*(u8 (*)[200])(whole_frame + 360)));
            if (v111 == v20) {
                fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098ecf4, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, v113, v112);
            } else {
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, v113, v112);
            }
            v111 = v111 + 1;
            v113 = v113 + 1;
        } while (v111 <= 6);
    }
    if (v12 != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ece8);
        v109 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_008040a0(v110, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ecdc);
        if ((s8)(v11 & 64) != 0) {
            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098ecc8);
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 64, v109);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 64, v109);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ecc0);
        if ((s8)(v11 & 128) != 0) {
            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098ecac);
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 128, v109);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 128, v109);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eca0);
        if ((v11 & 256) != 0) {
            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098ec88);
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 256, v109);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 256, v109);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ec7c);
        if ((v11 & 512) != 0) {
            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098ec64);
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 512, v109);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 512, v109);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ec58);
        if ((v11 & 1024) != 0) {
            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 160)), (u32)g_0098ec40);
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 1024, v109);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 7, 1024, v109);
        }
    }
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(530, a1, 780, a1 + 20, 2, 0, 1, 0, 1, 0, -1);
    if (fn_00600c90(v27, 0, 1) != 0) {
        if ((v11 & 2048) == 0 && ((T *)g_00de1d08)->fn_00897250(v27, v63) != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ec0c, (u32)g_00ad9c64);
            ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 37, 1);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ec00);
            ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 37, 0);
        }
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ebf8);
    v105 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ebe8);
    if ((s8)(v95 & 1) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 1, v105);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 1, v105);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ebd8);
    if ((s8)(v95 & 2) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 2, v105);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 2, v105);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ebcc);
    if ((s8)(v95 & 4) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 4, v105);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 4, v105);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ebbc);
    if ((s8)(v95 & 8) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 8, v105);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 8, v105);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ebb0);
    if ((s8)(v95 & 16) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 16, v105);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 16, v105);
    }
    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 0, 0, 0, 0, 0, 0, 0x1000010, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, 0, 0, 0, 0, v105);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eba4);
    if ((s8)(v95 & 32) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 32, v105);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 32, v105);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eb98);
    if ((s8)(v95 & 64) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 64, v105);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 64, v105);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eb8c);
    if ((s8)(v95 & 128) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 128, v105);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 128, v105);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eb7c);
    if ((v95 & 256) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 256, v105);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 256, v105);
    }
    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 0, 0, 0, 0, 0, 0, 0x1000010, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, 0, 0, 0, 0, v105);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eb6c);
    if ((v95 & 0x1000) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 2048, v105);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 0x1000, v105);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eb40, (u32)g_00ad9c64);
    if ((v95 & 0x2000) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 2048, v105);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 0x2000, v105);
    }
    if (fn_0053b900(v27) == 0) {
        v108 = *(s32 *)(v27 + 83);
        if (v108 != 0) {
            v107 = *(s32 *)(v108 + 113);
            if (v107 != 0 && *(s32 *)v107 == g_009cfa10) {
                if (*(s32 *)(v27 + 475) == -1) {
                    v106 = fn_00540a50(v27, 0, 1);
                    if (v106 == 0 || *(s32 *)(v106 + 475) == -1) {
                        goto L230_l;
                    }
                }
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 0, 0, 0, 0, 0, 0, 0x1000010, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, 0, 0, 0, 0, v105);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eb30);
                if ((v95 & 0x8000) != 0) {
                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 0x4000, v105);
                } else {
                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 0x8000, v105);
                }
            }
        }
    }
L230_l:;
    ;
    if (fn_00542740(v27) != 0) {
        if (fn_0053b900(v27) != 0) {
            if ((v95 & 1024) != 0) {
            } else {
                goto L247_l;
            }
        } else {
            if (fn_00600c90(v27, 0, 1) != 0) {
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 0, 0, 0, 0, 0, 0, 0x1000010, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, 0, 0, 0, 0, v105);
                if (v63 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eb1c);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eb08);
                }
                if ((v95 & 1024) != 0) {
                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 512, v105);
                    goto L247_l;
                }
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, 1024, v105);
                goto L247_l;
            }
            if ((v95 & 1024) == 0) {
                goto L247_l;
            }
        }
        v95 = v95 - 1024;
    }
L247_l:;
    ;
    a1 = a1 + 25;
    ((T *)(u32)g_00b74450)->fn_00803fd0(110, a1, 780, a1 + 35, 2, 0, 12, 3, g_00aebdec, (u32)(*(u8 (*)[200])(whole_frame + 160)), 1);
    a1 = a1 + 40;
    if (fn_00600c90(v27, 0, 1) != 0 && fn_0053b900(v27) != 0) {
        if (v63 == 0) {
            v104 = fn_0053c590(v27, 4, 0);
        } else {
            v104 = fn_0053c590(v27, 8, 0);
        }
        v103 = ((T *)g_00b74318)->fn_007754c0(v27, v63);
        if (v104 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ead4, v103);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea88, v104, v103);
        }
        ((T *)(u32)g_00b74450)->fn_00803fd0(110, a2 - 20, 780, a2, 2, 0, 12, 2, g_00aebdec, (u32)g_00de1f64, 1);
        a2 = a2 - 25;
    }
    v60 = 0;
    if (fn_00600c90(v27, 0, 1) != 0) {
        ((T *)g_00b63c98)->fn_00600ee0();
        if ((v11 & 2048) != 0) {
            v101 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a1, 780, a1 + 20, 25, 0, 1, 0, 1, 0, -1);
            v100 = 0;
            v102 = 0;
            do {
                fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, v102 + 1);
                if (((T *)g_00b63c98)->fn_00601070(v100, 0) != 0) {
                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(70, 0, 0, 0, 0, v102, 0, 112, g_00ae3192, g_00ae3192, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 35, v102, v101);
                } else {
                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(70, 0, 0, 0, 0, v102, 0, 48, g_00ae3192, g_00ae3192, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 35, v102, v101);
                }
                v100 = v100 + 1;
                v102 = v102 + 1;
            } while (v100 < 25);
            a1 = a1 + 25;
            v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a2 - 20, 780, a2, 25, 0, 1, 0, 1, 0, -1);
            v98 = 25;
            v99 = 0;
            do {
                fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, v99 + 26);
                if (((T *)g_00b63c98)->fn_00601070(v98, 0) != 0) {
                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(70, 0, 0, 0, 0, v99, 0, 112, g_00ae3192, g_00ae3192, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 35, v99 + 25, v1);
                } else {
                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(70, 0, 0, 0, 0, v99, 0, 48, g_00ae3192, g_00ae3192, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 35, v99 + 25, v1);
                }
                v98 = v98 + 1;
                v99 = v99 + 1;
            } while (v98 < 50);
            a2 = a2 - 25;
        } else {
            v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a1, 780, a1 + 20, 20, 0, 1, 0, 1, 0, -1);
            v94 = ((T *)g_00b63c98)->fn_005fbd00(0);
            ((T *)v94)->fn_005b31b0((u32)(*(u8 (*)[12])(whole_frame + 148)), 11);
            if (v55 != 0) {
                v89 = (u8)(((Bits0_4 *)(v55 + 77))->field + 11);
            } else {
                v89 = 20;
            }
            v86 = 0;
            v88 = 0;
            do {
                if (v86 < 11) {
                    fn_005b7810(((T *)v94)->fn_005b2ae0(*(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 148)) + v88), 0), (u32)g_00de1f64, 2000, 0);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea6c, v88 - 10);
                }
                if (v86 < 11) {
                    v93 = *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 148)) + v88);
                } else {
                    v93 = v86;
                }
                v92 = ((T *)g_00de1d08)->fn_008968f0(v27, v93, v63);
                if (v92 != 0) {
                    if (fn_0045cbe0(v92, v55, v27, (u32)g_00ae2c90) != 0) {
                        v91 = g_00aebdec;
                    } else {
                        v91 = g_00ae31a8;
                    }
                    if (v86 < 11) {
                        v90 = *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 148)) + v88);
                    } else {
                        v90 = v86;
                    }
                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(70, 0, 0, 0, 0, v88, 0, 112, g_00ae3150, g_00ae3150, v86 < (s8)v89 ? 12 : 44, 1, v91, (u32)g_00de1f64, 0, 10, v90, v1);
                } else {
                    if (v86 < 11) {
                        v87 = *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 148)) + v88);
                    } else {
                        v87 = v86;
                    }
                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(70, 0, 0, 0, 0, v88, 0, 48, g_00ae3150, g_00ae3150, v86 < (s8)v89 ? 12 : 44, 1, g_00ae3184, (u32)g_00de1f64, 0, 10, v87, v1);
                }
                v86 = v86 + 1;
                v88 = v88 + 1;
            } while (v86 < 20);
            a1 = a1 + 25;
        }
    } else {
        if ((v11 & 2048) != 0) {
            v11 = v11 - 2048;
        }
        if (v85 != 0 && ((T *)g_00b6b7c0)->fn_00729600(*(s32 *)(v85 + 8), (u32)g_00ad9db8) != 0) {
            v60 = 1;
            fn_004841d0(v27, v63, v31, 3, v20, v97, v96, v95, (u32)(u8 *)&o_frame_0, (u32)g_00ad9db8, v55, 0, 0, v11 & 2048);
            goto L279_l;
        }
    }
    fn_004841d0(v27, v63, v31, 3, v20, v97, v96, v95, (u32)(u8 *)&o_frame_0, 0, v55, 0, 0, v11 & 2048);
L279_l:;
    ;
    if ((s8)(v11 & 1) != 0) {
        v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a1, 780, a2, 8, (u32)(*(u8 (*)[8])(whole_frame + 92)), (s8)((a2 - a1 - 16) / fn_005e5cd0(3)), 0, 2, 0, -1);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a1, 780, a2, 1, 0, 1, 0, 2, 0, -1);
        v65 = a2 - a1 - 16;
        v64 = v65 / fn_005e5cd0(2);
        v67 = v64;
        v66 = (s32)((double)v65 / (double)v67 + 0.5);
        if ((s8)(v11 & 2) != 0) {
            if (fn_0053b900(v27) != 0) {
                *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 3) = 18;
                *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 4) = 18;
                *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 5) = 18;
                *(s8 *)((*(u8 (*)[13])(whole_frame + 0)) + 6) = 0;
            }
            if (*(s16 *)&o_frame_0 > v67 - 1) {
                v84 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a1 + 8, 758, v66 + a1 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 0)), 1, 0, 1, 0, -1);
            } else {
                v84 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a1 + 8, 780, v66 + a1 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 0)), 1, 0, 1, 0, -1);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea68);
            ((T *)(u32)g_00b74450)->fn_008040a0(v84, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 1);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
            ((T *)(u32)g_00b74450)->fn_008040a0(v84, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v84, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 12, 4);
            if (((T *)g_00b74318)->fn_00775790(v27) == 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea4c);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea44);
            }
            ((T *)(u32)g_00b74450)->fn_008040a0(v84, 3, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 12, 16);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea34);
            ((T *)(u32)g_00b74450)->fn_008040a0(v84, 4, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 12, 0x20000);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea20);
            ((T *)(u32)g_00b74450)->fn_008040a0(v84, 5, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 12, 0x40000);
            if (fn_0053b900(v27) == 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea14);
                ((T *)(u32)g_00b74450)->fn_008040a0(v84, 6, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 12, 0x2000000);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea0c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v84, 12, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 0x80000);
            v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v66 + a1 + 8, 780, a2 - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 0)), (s8)(v64 - 1), 0, 1, 0, -1);
        } else if ((v11 & 0x1000) != 0) {
            if (*(s16 *)&o_frame_0 > v67 - 1) {
                v83 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a1 + 8, 758, v66 + a1 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 60)), 1, 0, 1, 0, -1);
            } else {
                v83 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a1 + 8, 780, v66 + a1 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 60)), 1, 0, 1, 0, -1);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea68);
            ((T *)(u32)g_00b74450)->fn_008040a0(v83, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 1);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
            ((T *)(u32)g_00b74450)->fn_008040a0(v83, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v83, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 12, 4);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea00);
            ((T *)(u32)g_00b74450)->fn_008040a0(v83, 3, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 12, 8);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9f8);
            ((T *)(u32)g_00b74450)->fn_008040a0(v83, 4, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 128);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9f0);
            ((T *)(u32)g_00b74450)->fn_008040a0(v83, 5, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 256);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9e8);
            ((T *)(u32)g_00b74450)->fn_008040a0(v83, 6, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 512);
            ((T *)g_00b74350)->fn_007c1b20(1, (u32)g_00de1f64, 2000);
            ((T *)(u32)g_00b74450)->fn_008040a0(v83, 7, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 0x10000000);
            ((T *)g_00b74350)->fn_007c1b20(17, (u32)g_00de1f64, 2000);
            ((T *)(u32)g_00b74450)->fn_008040a0(v83, 8, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 0x800000);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea0c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v83, 12, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 0x80000);
            v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v66 + a1 + 8, 780, a2 - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 60)), (s8)(v64 - 1), 0, 1, 0, -1);
        } else {
            if ((s8)(v11 & 4) != 0) {
                if (*(s16 *)&o_frame_0 > v67 - 1) {
                    v74 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a1 + 8, 758, v66 + a1 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), 1, 0, 1, 0, -1);
                } else {
                    v74 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a1 + 8, 780, v66 + a1 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), 1, 0, 1, 0, -1);
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea68);
                ((T *)(u32)g_00b74450)->fn_008040a0(v74, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 1);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
                ((T *)(u32)g_00b74450)->fn_008040a0(v74, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 2);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
                ((T *)(u32)g_00b74450)->fn_008040a0(v74, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 12, 4);
                v79 = *(s8 *)g_0098de84;
                v82 = 0;
                if (v79 != -1) {
                    v80 = (u32)g_0098de84;
                    v81 = 0;
                    do {
                        ((T *)g_00b74350)->fn_007c1b20(v79, (u32)g_00de1f64, 2000);
                        ((T *)(u32)g_00b74450)->fn_008040a0(v74, v81 + 3, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 13, *(s8 *)v80);
                        v82 = v82 + 1;
                        v81 = v82;
                        v80 = (u32)g_0098de84 + v81;
                        v79 = *(s8 *)v80;
                    } while (v79 != -1);
                }
            } else if ((s8)(v11 & 8) != 0) {
                if (*(s16 *)&o_frame_0 > v67 - 1) {
                    v74 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a1 + 8, 758, v66 + a1 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), 1, 0, 1, 0, -1);
                } else {
                    v74 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a1 + 8, 780, v66 + a1 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), 1, 0, 1, 0, -1);
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea68);
                ((T *)(u32)g_00b74450)->fn_008040a0(v74, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 1);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
                ((T *)(u32)g_00b74450)->fn_008040a0(v74, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 2);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
                ((T *)(u32)g_00b74450)->fn_008040a0(v74, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 12, 4);
                v75 = *(s8 *)g_0098de90;
                v78 = 0;
                if (v75 != -1) {
                    v76 = (u32)g_0098de90;
                    v77 = 0;
                    do {
                        ((T *)g_00b74350)->fn_007c1b20(v75, (u32)g_00de1f64, 2000);
                        ((T *)(u32)g_00b74450)->fn_008040a0(v74, v77 + 3, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 13, *(s8 *)v76);
                        v78 = v78 + 1;
                        v77 = v78;
                        v76 = (u32)g_0098de90 + v77;
                        v75 = *(s8 *)v76;
                    } while (v75 != -1);
                }
            } else {
                if ((s8)(v11 & 16) != 0) {
                    if (*(s16 *)&o_frame_0 > v67 - 1) {
                        v69 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a1 + 8, 758, v66 + a1 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 44)), 1, 0, 1, 0, -1);
                    } else {
                        v69 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a1 + 8, 780, v66 + a1 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 44)), 1, 0, 1, 0, -1);
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea68);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v69, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 1);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v69, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 2);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v69, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 12, 4);
                    if ((s8)(v11 & 64) == 0) {
                        if ((s8)(v11 & 128) != 0) {
                            v12 = (u32)g_0098dea8;
                            goto L375_l;
                        }
                        if ((v11 & 256) != 0) {
                            v12 = (u32)g_0098deb4;
                            goto L375_l;
                        }
                        if ((v11 & 512) != 0) {
                            v12 = (u32)g_0098dec0;
                            goto L375_l;
                        }
                        if ((v11 & 1024) != 0) {
                            v12 = (u32)g_0098decc;
                            goto L375_l;
                        }
                        v11 = v11 | 64;
                    }
                    v12 = (u32)g_0098de9c;
                L375_l:;
                    ;
                    fn_00945333(v12, 9, 1, (u32)fn_00487720);
                    v72 = 0;
                    v70 = *(s8 *)v12;
                    if (v70 != -1) {
                        v71 = 0;
                        v73 = v12;
                        do {
                            fn_005428a0(v70, (u32)g_00de1f64, 2000, 1);
                            ((T *)(u32)g_00b74450)->fn_008040a0(v69, v71 + 3, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 14, *(s8 *)v73);
                            v72 = v72 + 1;
                            v71 = v72;
                            v70 = *(s8 *)(v12 + v71);
                            v73 = v12 + v71;
                        } while (v70 != -1);
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea0c);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v69, 12, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 0x80000);
                    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v66 + a1 + 8, 780, a2 - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 44)), (s8)(v64 - 1), 0, 1, 0, -1);
                    goto L396_l;
                }
                if ((s8)(v11 & 32) != 0) {
                    if (*(s16 *)&o_frame_0 > v67 - 1) {
                        v68 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a1 + 8, 758, v66 + a1 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 76)), 1, 0, 1, 0, -1);
                    } else {
                        v68 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a1 + 8, 780, v66 + a1 + 7, 13, (u32)(*(u8 (*)[13])(whole_frame + 76)), 1, 0, 1, 0, -1);
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea68);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v68, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 1);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v68, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 2);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v68, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 12, 4);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9e0);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v68, 3, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 0x1000);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9dc);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v68, 4, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 0x4000);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9d4);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v68, 5, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 0x8000);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9cc);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v68, 6, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 0x10000);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9f8);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v68, 7, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 128);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9f0);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v68, 8, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 256);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9e8);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v68, 9, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 512);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea0c);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v68, 12, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 0x80000);
                    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v66 + a1 + 8, 780, a2 - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 76)), (s8)(v64 - 1), 0, 1, 0, -1);
                    goto L396_l;
                }
                goto L397_l;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea0c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v74, 12, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 12, 0x80000);
            v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v66 + a1 + 8, 780, a2 - 8, 13, (u32)(*(u8 (*)[13])(whole_frame + 24)), (s8)(v64 - 1), 0, 1, 0, -1);
        }
    }
L396_l:;
    ;
L397_l:;
    ;
    v2 = 0;
    v4 = 0;
    v3 = 0;
    *(s32 *)((u8 *)&o_frame_0 + 10) = *(s32 *)((u8 *)&o_frame_0 + 2);
    if (((T *)(u32)(u8 *)&o_frame_0)->fn_0068d2e0() != 0) {
        do {
            v5 = *(s32 *)((T *)(u32)(u8 *)&o_frame_0)->fn_0068d1b0();
            if (*(s32 *)(v5 + 97) != 0) {
                ((T *)g_00de1f44)->fn_008b1750(v5, 0);
                if (fn_00600c90(v27, 0, 1) != 0) {
                    if ((v11 & 2048) != 0) {
                        v62 = ((T *)g_00b63c98)->fn_00601880(v5, 0);
                        if (v62 > -1) {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, v62 + 1);
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(70, 0, 0, 0, 0, v4, v2, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 35, v62, v1);
                        } else {
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(6, 0, 0, 0, 0, v4, v2, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00ad9c64, 0, 36, v5, v1);
                        }
                    } else {
                        v61 = ((T *)g_00de1d08)->fn_008972c0(v27, v5, v63);
                        if (v61 > -1) {
                            if (v61 < 11) {
                                fn_005b7810(((T *)((T *)g_00b63c98)->fn_005fbd00(0))->fn_005b2ae0(v61, 0), (u32)g_00de1f64, 2000, 0);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea6c, v61 - 10);
                            }
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(70, 0, 0, 0, 0, v4, v2, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 10, v61, v1);
                        } else {
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(6, 0, 0, 0, 0, v4, v2, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00ad9c64, 0, 11, v5, v1);
                        }
                    }
                } else if (v60 != 0) {
                    v57 = 0;
                    v56 = -1;
                    v58 = *(s32 *)v27 != *(s32 *)g_00ad9db8 ? 1573 : 0;
                    v59 = (u32)g_00ad9f48 + v58;
                    do {
                        if (*(s32 *)v59 == *(s32 *)v5) {
                            v56 = v57;
                        }
                        v57 = v57 + 1;
                        v59 = v59 + 73;
                    } while (v57 < 20);
                    if (v56 > -1) {
                        if (v56 < 11) {
                            fn_005b7810(*(s16 *)((u32)g_00ad9f0c + (v58 + v56 * 2)), (u32)g_00de1f64, 2000, 0);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea6c, v56 - 10);
                        }
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4, v2, 48, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64);
                    } else {
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4, v2, 48, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00ad9c64);
                    }
                } else {
                    ((T *)(u32)g_00b74450)->fn_00804100(v1, v4, v2, 48, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00ad9c64);
                }
                v50 = fn_004849f0(v5, v27, v55);
                if (v50 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9c8);
                    if (fn_0053b900(v27) != 0) {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2016, v5, v1);
                    } else {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2011, v5, v1);
                    }
                } else if (v50 == 2) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e998, (u32)g_00ad9c64);
                    if (fn_0053b900(v27) != 0) {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2016, v5, v1);
                    } else {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2011, v5, v1);
                    }
                } else if (v50 == 3) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e994);
                    if (fn_0053b900(v27) != 0) {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2016, v5, v1);
                    } else {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2011, v5, v1);
                    }
                } else if (v50 == 4) {
                    v54 = ((T *)g_00b74318)->fn_007757d0(v5, (u32)g_00ae2c90, v27, 0, 0);
                    if (v54 != 0) {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2005, v54, v1);
                    } else {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(513, 0, 0, 0, 0, v4 + 1, v2, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0, 0, v1);
                    }
                } else if (v50 == 5) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e990);
                    if (fn_0053b900(v27) != 0) {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00aebdcc, g_00aebdcc, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2014, v5, v1);
                    } else {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00aebdcc, g_00aebdcc, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2009, v5, v1);
                    }
                } else if (v50 == 6) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e98c);
                    if (fn_0053b900(v27) != 0) {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00aebdcc, g_00aebdcc, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2013, v5, v1);
                    } else {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00aebdcc, g_00aebdcc, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2008, v5, v1);
                    }
                } else if (v50 == 21) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e988);
                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00aebdcc, g_00aebdcc, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2011, v5, v1);
                } else {
                    if (v50 == 7) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e984);
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2011, v5, v1);
                        goto L585_l;
                    }
                    if (v50 == 8) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e98c);
                        if (fn_0053b900(v27) != 0) {
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00ae3190, g_00ae3190, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2013, v5, v1);
                        } else {
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00ae3190, g_00ae3190, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2008, v5, v1);
                        }
                    } else if (v50 == 22) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e97c);
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00ae3190, g_00ae3190, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2008, v5, v1);
                    } else {
                        if (v50 == 9) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e984);
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2011, v5, v1);
                            goto L585_l;
                        }
                        if (v50 == 10) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e978);
                            if (fn_0053b900(v27) != 0) {
                                v52 = g_00aebdea;
                                v53 = fn_005e4800(-76, -76, 0, 0);
                                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, fn_005e4800(-76, -76, 0, 0), v53, 12, 1, v52, (u32)g_00de1f64, 0, 2014, v5, v1);
                                goto L585_l;
                            }
                            *(s16 *)&frame__2c = g_00aebdea;
                            v51 = fn_005e4800(-76, -76, 0, 0);
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, fn_005e4800(-76, -76, 0, 0), v51, 12, 1, *(s16 *)&frame__2c, (u32)g_00de1f64, 0, 2009, v5, v1);
                            goto L585_l;
                        }
                        if (v50 == 11) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e974);
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2011, v5, v1);
                        } else {
                            if (v50 == 24) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e970);
                            } else {
                                if (v50 == 12) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e96c);
                                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2011, v5, v1);
                                    goto L528_l;
                                }
                                if (v50 == 23) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e938, (u32)g_00ad9c64);
                                    if (fn_0053b900(v27) != 0) {
                                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2016, v5, v1);
                                        goto L528_l;
                                    }
                                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2011, v5, v1);
                                    goto L585_l;
                                }
                                if (v50 == 13) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e934);
                                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2011, v5, v1);
                                    goto L528_l;
                                }
                                if (v50 == 14) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e908, (u32)g_00ad9c64);
                                    goto L536_l;
                                }
                                if (v50 == 15) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e904);
                                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2011, v5, v1);
                                    goto L528_l;
                                }
                                if (v50 == 16) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e900);
                                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2010, v5, v1);
                                    goto L585_l;
                                }
                                if (v50 == 17) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8f8);
                                    if (fn_0053b900(v27) != 0) {
                                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2016, v5, v1);
                                        goto L528_l;
                                    }
                                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2011, v5, v1);
                                    goto L585_l;
                                }
                                if (v50 == 18) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8f0);
                                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2011, v5, v1);
                                    goto L528_l;
                                }
                                if (v50 == 19) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8e8);
                                } else {
                                    if (v50 == 20) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8e0);
                                        ((T *)(u32)g_00b74450)->fn_0045cb60(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2011, v5, v1);
                                        goto L588_l;
                                    }
                                    goto L588_l;
                                }
                            }
                        L536_l:;
                            ;
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v4 + 1, v2, 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2011, v5, v1);
                        }
                    }
                }
            L528_l:;
                ;
            L585_l:;
                ;
            L588_l:;
                ;
                if (v5 != 0 && *(s32 *)v5 >= *(s32 *)g_00ae2364) {
                    v28 = 0;
                } else {
                    v28 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v5, v27);
                }
                v26 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v5);
                v38 = v11 & 1;
                v40 = v38 != 0 ? 3 : 2;
                v43 = 0;
                if (fn_00600a50(v27, 0, 1, 0, 0) == 0) {
                    v46 = *(s32 *)v5;
                    if (v49 == v46 || v48 == v46 || v47 == v46) {
                        v43 = 1;
                        if (v38 != 0) {
                            fn_0053dba0(v5, (u32)(*(u8 (*)[300])(whole_frame + 560)), 2000, 4);
                        } else {
                            fn_0053dba0(v5, (u32)(*(u8 (*)[300])(whole_frame + 560)), 2000, 1);
                        }
                        fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8dc, (u32)(*(u8 (*)[300])(whole_frame + 560)));
                        goto L608_l;
                    }
                }
                if (v38 != 0) {
                    fn_0053dba0(v5, (u32)g_00de1f64, 2000, 4);
                } else {
                    fn_0053dba0(v5, (u32)g_00de1f64, 2000, 1);
                }
            L608_l:;
                ;
                if (fn_0053b900(v27) != 0) {
                    v45 = *(s32 *)(v5 + 57);
                    if (v45 != 0 && fn_00600c90(v45, 0, 1) != 0) {
                        ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 2, v2, 1, 0, 1, v40, g_00aebdec, (u32)g_00de1f64, 2012, v5);
                        goto L648_l;
                    }
                }
                if (fn_0053b900(v27) == 0) {
                    v44 = *(s32 *)(v5 + 36);
                    if (v44 != 0 && fn_00600c90(v44, 0, 1) != 0) {
                        ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 2, v2, 1, 0, 1, v40, g_00aebdec, (u32)g_00de1f64, 2007, v5);
                        goto L648_l;
                    }
                }
                if (fn_0053b900(v27) != 0 && v5 != 0 && *(s32 *)v5 >= *(s32 *)g_00ae2364) {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 2, v2, 1, 0, 1, v40, g_00ae317e, (u32)g_00de1f64, 2012, v5);
                } else if (fn_0053b900(v27) == 0 && v5 != 0 && *(s32 *)v5 >= *(s32 *)g_00ae2364) {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 2, v2, 1, 0, 1, v40, g_00ae317e, (u32)g_00de1f64, 2007, v5);
                } else if (fn_0053b900(v27) != 0) {
                    v42 = g_00ae31a2;
                    if ((s8)v43 == 0) {
                        v42 = g_00ae3184;
                    }
                    ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 2, v2, 1, 0, 1, v40, v42, (u32)g_00de1f64, 2012, v5);
                } else if ((v28 == 0 || ((Bits0_6 *)(v28 + 53))->field != 5) && ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v5) == 0) {
                    v39 = g_00ae31a2;
                    if ((s8)v43 == 0) {
                        v39 = g_00ae3184;
                    }
                    ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 2, v2, 1, 0, 1, v40, v39, (u32)g_00de1f64, 2007, v5);
                } else {
                    if (*(s32 *)(v5 + 57) == v27) {
                        v41 = g_00ae3152;
                    } else {
                        v41 = g_00aebdde;
                    }
                    ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 2, v2, 1, 0, 1, v40, v41, (u32)g_00de1f64, 2007, v5);
                }
            L648_l:;
                ;
                v9 = ((T *)g_00b63d28)->fn_0062c400(v5);
                if (v38 != 0) {
                    if ((s8)(v31 & 32) != 0) {
                        if (((T *)g_00dd7ef0)->fn_0085add0(v27, 0) != 0 && ((T *)g_00dd7ef0)->fn_0085a760(v5, v27) != 0) {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, abs(((T *)g_00dd7ef0)->fn_0085a760(v5, v27)));
                        } else {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098ba0c);
                        }
                    } else {
                        if ((s8)(v31 & 128) != 0) {
                            if (v5 != 0 && *(s32 *)v5 >= *(s32 *)g_00ae2364) {
                                strcpy((s8 *)g_00de1f64, (s8 *)g_0098ba0c);
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 3, v3, 1, 0, 12, 1, g_00aebdec, (u32)g_00de1f64);
                                v2 = v3;
                                goto L748_l;
                            }
                            ((T *)g_00b74350)->fn_007c1660(*(s32 *)(v5 + 97), (u32)g_00de1f64, 2000);
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 3, v2, 1, 0, 12, 1, g_00aebdec, (u32)g_00de1f64);
                            goto L748_l;
                        }
                        if ((v31 & 256) != 0) {
                            ((T *)*(s32 *)g_00ae1050)->fn_004cc2e0(v5, (u32)g_00de1f64, 2000);
                        } else if ((v31 & 512) != 0) {
                            if (v9 == 2) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e98c);
                                goto L681_l;
                            }
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8d4, ((T *)g_00b63d28)->fn_0062c590(v5, 1));
                        } else {
                            if ((v31 & 0x2000) != 0) {
                                if (((T *)g_00b74318)->fn_00775790(v27) == 0) {
                                    v37 = *(s32 *)(v5 + 26);
                                    if (v37 != 0) {
                                        ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 3, v2, 1, 0, 12, 2, g_00aebdec, *(s32 *)(v5 + 26) + 83, 2005, fn_0053b3d0(v37));
                                        goto L748_l;
                                    }
                                    goto L748_l;
                                }
                                v36 = *(s32 *)(v5 + 57);
                                if (v36 != 0) {
                                    ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 3, v2, 1, 0, 1, 2, g_00aebdec, v36 + 56, 2005, v36);
                                    goto L748_l;
                                }
                                goto L748_l;
                            }
                            if ((v31 & 0x4000) != 0) {
                                v35 = *(s8 *)(v5 + 24);
                            } else if ((v31 & 0x8000) != 0) {
                                v35 = *(u8 *)(v5 + 34);
                            } else if ((v31 & 0x10000) != 0) {
                                v35 = *(u8 *)(v5 + 35);
                            } else {
                                if ((v31 & 0x20000) != 0) {
                                    if (v28 == 0) {
                                        if (v26 == 0) {
                                            *(s8 *)g_00de1f64 = 0;
                                            goto L736_l;
                                        }
                                        ((T *)v26)->fn_0085e750((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 2);
                                        if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 360))) > 8) {
                                            ((T *)v26)->fn_0085e750((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 1);
                                        }
                                    } else {
                                        ((T *)v28)->fn_0085e750((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 2);
                                        if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 360))) > 8) {
                                            ((T *)v28)->fn_0085e750((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 1);
                                        }
                                    }
                                    fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                                } else {
                                    if ((v31 & 0x40000) != 0) {
                                        if (v28 == 0) {
                                            if (v26 == 0) {
                                                *(s8 *)g_00de1f64 = 0;
                                                goto L702_l;
                                            }
                                            ((T *)v26)->fn_0085e8f0((u32)(*(u8 (*)[200])(whole_frame + 360)));
                                        } else {
                                            ((T *)v28)->fn_0085e8f0((u32)(*(u8 (*)[200])(whole_frame + 360)));
                                        }
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                                    L702_l:;
                                        ;
                                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 3, v2, 1, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                                        goto L748_l;
                                    }
                                    if ((v31 & 0x20000000) != 0) {
                                        if (v26 != 0 && ((T *)v26)->fn_00868210(0, 0, 0) != 0) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
                                        } else {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
                                        }
                                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 3, v2, 1, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                                        goto L748_l;
                                    }
                                    if ((v31 & 0x80000) != 0) {
                                        if (*(s32 *)(v5 + 57) != 0) {
                                            v34 = *(s32 *)(v5 + 82);
                                            if (v34 != 0) {
                                                {
                                                Money o_frame_28;
                                                ((T *)(u32)(u8 *)&o_frame_28)->fn_00450a90(v34);
                                                v33 = (u32)&o_frame_28;
                                                ((T *)v33)->fn_00450aa0((u32)g_00de1f64, 2000, 5);
                                                ((T *)(u32)(u8 *)&o_frame_28)->fn_005a53c0();
                                                }
                                                goto L716_l;
                                            }
                                        }
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e614);
                                    L716_l:;
                                        ;
                                        if (v5 != 0 && *(s32 *)v5 >= *(s32 *)g_00ae2364) {
                                            goto L733_l;
                                        }
                                        v32 = *(s32 *)(v5 + 57);
                                        if (v32 != 0 && fn_00600c90(v32, 0, 1) != 0) {
                                            ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 3, v2, 1, 0, 12, 2, g_00aebdec, (u32)g_00de1f64, 15, v5);
                                            goto L748_l;
                                        }
                                        goto L733_l;
                                    }
                                    if ((v31 & 0x100000) != 0) {
                                        ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v5 + 97), 6, 2, (u32)g_00de1f64, 2000, 1, 0, 1);
                                        goto L733_l;
                                    }
                                    if ((v31 & 0x200000) != 0) {
                                        ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v5 + 97), 6, 3, (u32)g_00de1f64, 2000, 1, 0, 1);
                                        goto L733_l;
                                    }
                                    if ((v31 & 0x400000) != 0) {
                                        ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v5 + 97), 6, 5, (u32)g_00de1f64, 2000, 1, 0, 1);
                                        goto L733_l;
                                    }
                                    if ((v31 & 0x800000) != 0) {
                                        ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v5 + 97), 6, 17, (u32)g_00de1f64, 2000, 1, 0, 1);
                                        goto L733_l;
                                    }
                                    fn_0053ee50(*(s32 *)(v5 + 97), (u32)g_00de1f64, 2000, 1);
                                }
                            L736_l:;
                                ;
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 3, v2, 1, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                                goto L748_l;
                            }
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, v35);
                        }
                    L681_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 3, v2, 1, 0, 12, 2, g_00aebdec, (u32)g_00de1f64);
                        goto L748_l;
                    }
                L733_l:;
                    ;
                    ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 3, v2, 1, 0, 12, 2, g_00aebdec, (u32)g_00de1f64);
                L748_l:;
                    ;
                    v4 = v4 + 4;
                    if (v4 > 4) {
                        v2 = v2 + 1;
                        v4 = 0;
                        v3 = v2;
                    }
                } else {
                    if ((s8)(v11 & 2) != 0) {
                        v30 = ((T *)g_00b74318)->fn_00775790(v27);
                        if (v30 == 0) {
                            if (fn_00600c90(v27, v30, 1) != 0 && v28 != 0) {
                                ((T *)v28)->fn_00867ef0((u32)(*(u8 (*)[200])(whole_frame + 360)), 2000);
                                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                                ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 3, v2, 1, 0, 1, 2, g_00aebde8, (u32)g_00de1f64, 15, v5);
                            } else {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 3, v2, 1, 0, 1, 2, g_00aebde8, (u32)g_0098e8c8);
                            }
                        } else {
                            v29 = *(s32 *)(v5 + 57);
                            if (v29 != 0) {
                                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v29 + 56);
                                ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 3, v2, 1, 0, 1, 2, g_00aebde8, (u32)g_00de1f64, 2005, *(s32 *)(v5 + 57));
                            }
                        }
                        if (v28 == 0) {
                            if (v26 == 0) {
                                fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8c8);
                                goto L770_l;
                            }
                            ((T *)v26)->fn_0085e750((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 2);
                            if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 360))) > 8) {
                                ((T *)v26)->fn_0085e750((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 1);
                            }
                        } else {
                            ((T *)v28)->fn_0085e750((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 2);
                            if (strlen((s8 *)(*(u8 (*)[200])(whole_frame + 360))) > 8) {
                                ((T *)v28)->fn_0085e750((u32)(*(u8 (*)[200])(whole_frame + 360)), 0, 1);
                            }
                        }
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                    L770_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 4, v2, 1, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                        if (v28 == 0) {
                            if (v26 == 0) {
                                fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8c8);
                                goto L778_l;
                            }
                            ((T *)v26)->fn_0085e8f0((u32)(*(u8 (*)[200])(whole_frame + 360)));
                        } else {
                            ((T *)v28)->fn_0085e8f0((u32)(*(u8 (*)[200])(whole_frame + 360)));
                        }
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                    L778_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 5, v2, 1, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                        if (fn_0053b900(v27) == 0) {
                            if (v26 != 0) {
                                v25 = ((T *)v26)->fn_00868020((u32)(*(u8 (*)[200])(whole_frame + 360)), 2000);
                                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                                if (v25 == 2) {
                                    ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 6, v2, 1, 0, 1, 2, g_00ae31a8, (u32)g_00de1f64, 2010, v5);
                                } else if (v25 == 1) {
                                    ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 6, v2, 1, 0, 1, 2, g_00aebdd4, (u32)g_00de1f64, 2010, v5);
                                } else {
                                    ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 6, v2, 1, 0, 1, 2, g_00aebdd4, (u32)g_00de1f64);
                                }
                            } else {
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 6, v2, 1, 0, 1, 2, g_00aebdd4, (u32)g_0098e8c8);
                            }
                        }
                    } else if ((v11 & 0x1000) != 0) {
                        fn_0053ee50(*(s32 *)(v5 + 97), (u32)(*(u8 (*)[200])(whole_frame + 360)), 200, 1);
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[200])(whole_frame + 360)));
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 3, v2, 1, 0, 1, 2, g_00aebde8, (u32)g_00de1f64);
                        if (v5 != 0 && *(s32 *)v5 >= *(s32 *)g_00ae2364) {
                            strcpy((s8 *)g_00de1f64, (s8 *)g_0098ba0c);
                        } else {
                            ((T *)g_00b74350)->fn_007c1660(*(s32 *)(v5 + 97), (u32)g_00de1f64, 2000);
                            v3 = v2;
                        }
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 4, v3, 1, 0, 12, 1, g_00aebdec, (u32)g_00de1f64);
                        ((T *)*(s32 *)g_00ae1050)->fn_004cc2e0(v5, (u32)g_00de1f64, 2000);
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 5, v3, 1, 0, 12, 2, g_00aebdec, (u32)g_00de1f64);
                        if (v9 == 2) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e98c);
                        } else {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8d4, ((T *)g_00b63d28)->fn_0062c590(v5, 1));
                        }
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 6, v3, 1, 0, 12, 2, g_00aebdd4, (u32)g_00de1f64);
                        ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v5 + 97), 6, 1, (u32)g_00de1f64, 2000, 1, 0, 1);
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 7, v3, 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                        ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v5 + 97), 6, 17, (u32)g_00de1f64, 2000, 1, 0, 1);
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 8, v3, 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                        v2 = v3;
                    } else if ((s8)(v11 & 4) != 0) {
                        v22 = 0;
                        if (*(s8 *)g_0098de84 != -1) {
                            v21 = 0;
                            v24 = (u32)g_0098de84;
                            do {
                                ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v5 + 97), v20, *(s8 *)v24, (u32)g_00de1f64, 2000, 1, 0, 1);
                                if (*(s8 *)v24 == 17) {
                                    v23 = g_00aebdec;
                                } else {
                                    v23 = g_00aebde8;
                                }
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, v21 + v4 + 3, v2, 1, 0, 12, 2, v23, (u32)g_00de1f64);
                                v22 = v22 + 1;
                                v21 = v22;
                                v24 = (u32)g_0098de84 + v21;
                            } while (*(s8 *)((u32)g_0098de84 + v21) != -1);
                        }
                    } else if ((s8)(v11 & 8) != 0) {
                        v17 = 0;
                        if (*(s8 *)g_0098de90 != -1) {
                            v16 = 0;
                            v19 = (u32)g_0098de90;
                            do {
                                ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(v5 + 97), v20, *(s8 *)v19, (u32)g_00de1f64, 2000, 1, 0, 1);
                                if (*(s8 *)v19 == 17) {
                                    v18 = g_00aebdec;
                                } else {
                                    v18 = g_00aebde8;
                                }
                                ((T *)(u32)g_00b74450)->fn_00804100(v1, v16 + v4 + 3, v2, 1, 0, 12, 2, v18, (u32)g_00de1f64);
                                v17 = v17 + 1;
                                v16 = v17;
                                v19 = (u32)g_0098de90 + v16;
                            } while (*(s8 *)((u32)g_0098de90 + v16) != -1);
                        }
                    } else if ((s8)(v11 & 16) != 0) {
                        v13 = 0;
                        if (*(s8 *)v12 != -1) {
                            do {
                                if (v14 != 0 && fn_00543280(v14, v5, *(s8 *)(v13 + v12)) != 0) {
                                    fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, fn_005431e0(v5, *(s8 *)(v13 + v12)));
                                    ((T *)(u32)g_00b74450)->fn_00804100(v1, v13 + v4 + 3, v2, 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                                } else {
                                    ((T *)(u32)g_00b74450)->fn_00804100(v1, v13 + v4 + 3, v2, 1, 0, 12, 2, g_00aebde8, (u32)g_0098ba0c);
                                }
                                v13 = v13 + 1;
                            } while (*(s8 *)(v13 + v12) != -1);
                        }
                    } else if ((s8)(v11 & 32) != 0) {
                        v10 = *(s32 *)(v5 + 26);
                        if (v10 != 0) {
                            ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 3, v2, 1, 0, 12, 2, g_00aebde8, *(s32 *)(v5 + 26) + 83, 2005, fn_0053b3d0(v10));
                        }
                        fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, *(s8 *)(v5 + 24));
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 4, v2, 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                        fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, *(u8 *)(v5 + 34));
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 5, v2, 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                        fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, *(u8 *)(v5 + 35));
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 6, v2, 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                        if (v5 != 0 && *(s32 *)v5 >= *(s32 *)g_00ae2364) {
                            strcpy((s8 *)g_00de1f64, (s8 *)g_0098ba0c);
                        } else {
                            ((T *)g_00b74350)->fn_007c1660(*(s32 *)(v5 + 97), (u32)g_00de1f64, 2000);
                            v3 = v2;
                        }
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 7, v3, 1, 0, 12, 1, g_00aebdec, (u32)g_00de1f64);
                        ((T *)*(s32 *)g_00ae1050)->fn_004cc2e0(v5, (u32)g_00de1f64, 2000);
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 8, v3, 1, 0, 12, 2, g_00aebdec, (u32)g_00de1f64);
                        if (v9 == 2) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e98c);
                        } else {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8d4, ((T *)g_00b63d28)->fn_0062c590(v5, 1));
                        }
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 9, v3, 1, 0, 12, 2, g_00aebdd4, (u32)g_00de1f64);
                        v2 = v3;
                    }
                    if (*(s32 *)(v5 + 57) != 0) {
                        v8 = *(s32 *)(v5 + 82);
                        if (v8 != 0) {
                            {
                            Money o_frame_24;
                            ((T *)(u32)(u8 *)&o_frame_24)->fn_00450a90(v8);
                            v7 = (u32)&o_frame_24;
                            ((T *)v7)->fn_00450aa0((u32)g_00de1f64, 2000, 5);
                            ((T *)(u32)(u8 *)&o_frame_24)->fn_005a53c0();
                            }
                            goto L840_l;
                        }
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e614);
                L840_l:;
                    ;
                    if (v5 == 0 || *(s32 *)v5 < *(s32 *)g_00ae2364) {
                        v6 = *(s32 *)(v5 + 57);
                        if (v6 != 0 && fn_00600c90(v6, 0, 1) != 0) {
                            ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4 + 12, v2, 48, g_00ae3192, 12, 1, g_00ae3184, (u32)g_00de1f64, 15, v5);
                            goto L846_l;
                        }
                    }
                    ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 12, v2, 48, g_00ae3192, 12, 1, g_00ae3184, (u32)g_00de1f64);
                L846_l:;
                    ;
                    v2 = v2 + 1;
                    v3 = v2;
                }
            }
        } while (((T *)(u32)(u8 *)&o_frame_0)->fn_0068d2e0() != 0);
    }
    ((T *)(u32)g_00b74450)->fn_004567a0(v1, ((T *)(u32)g_00b74450)->fn_007ff010(10));
    ((T *)(u32)g_00b74450)->fn_007ff270(11, (s16)v1, 0);
}

#include "match.h"
// Emulator: differs, but only in bytes behind an argument that nothing has set, 55fba0 gets a pointer to fewer
#include "classes.h"
void before() {}
// number 0x00800000

struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00987ff0[];
extern "C" u8 g_00988004[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_009880a0[];
extern "C" u8 g_009880a8[];
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_0098de81[];
extern "C" u8 g_0098de84[];
extern "C" u8 g_0098de85[];
extern "C" u8 g_0098de8d[];
extern "C" u8 g_0098de90[];
extern "C" u8 g_0098de91[];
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
extern "C" u8 g_0098ea4c[];
extern "C" u8 g_0098ea5c[];
extern "C" u8 g_0098ea64[];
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
extern "C" u8 g_009913c8[];
extern "C" u8 g_00991438[];
extern "C" u8 g_00991488[];
extern "C" u8 g_00991494[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00ae2c90[];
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
extern "C" s16 g_00aebdf0;
extern "C" s16 g_00aebe04;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00b74318;
extern "C" s32 g_00b74350;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00dd7ef0;
extern "C" s32 g_00de1f44;
extern "C" s32 g_00de1f54;
extern "C" u8 g_00de1f64[];
extern "C" u8 g_00de1f65[];
extern "C" s32 abs(s32);
void fn_0041c790(s32, s32, s32);
void fn_00441c10(s32, s32, s64, s32);
void fn_004841d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s8 fn_004849f0(s32, s32, s32);
s32 fn_0053b3d0(s32);
void fn_0053b640(s32, s32, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
void fn_0053ee50(s32, s32, s32, s32);
void fn_005428a0(s32, s32, s32, s32);
s8 fn_005431e0(s32, s32);
s16 fn_005e4800(s32, s32, s32, s32);
s32 fn_005e5cd0(s32);
void fn_005ed200(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_00600c90(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void fn_00487720();
struct T {
    void fn_00403320(s32);
    s64 fn_0043f460(s32);
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_004cc2e0(s32, s32, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_004cf5f0(s32, s32);
    s32 fn_004cf6d0(s32);
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_005968d0(s32, s32);
    s32 fn_005a0590(s32);
    s8 fn_0062c400(s32);
    s16 fn_0062c590(s32, s32);
    void fn_0068d080();
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    s32 fn_007757d0(s32, s32, s32, s32, s32);
    void fn_007c14b0(s32, s32, s32);
    void fn_007c1660(s32, s32, s32);
    void fn_007c1b20(s32, s32, s32);
    void fn_007c25b0(s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007febb0();
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_00804030(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_00843800(s32, s32, s32, s32);
    s8 fn_0085a760(s32, s32);
    s32 fn_0085add0(s32, s32);
    void fn_0085e750(s32, s32, s32);
    void fn_0085e8f0(s32);
    s32 fn_0085fc50(s32, s32, s32, s32, s32, s32, s32);
    void fn_00867ef0(s32, s32);
    s8 fn_00868020(s32, s32);
    s32 fn_00868210(s32, s32, s32);
    void fn_008b1750(s32, s32);
    s32 fn_008c5cf0(s32, s32, s32);
    s32 fn_008c5e40(s32, s32);
    s32 fn_008c5fc0(s32, s32);
    s32 fn_008c61e0(s32);
    s32 fn_008c6200(s32);
    s32 fn_008ce990(s32, s32, s32, s32);
};

#pragma optimize("p", on)
struct Record_314 {
    Search at_0;
    u8 at_4f[25];
};

void fn_0047c180()
{
    u8 whole_frame[880];
    u32 o_frame_b8_plain[2];

    u8 frame__10e[518];
    u8 frame__ce[26];
    u8 frame__28[124];
    u8 frame__0[36];










    s16 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s8 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s16 v29;
    s8 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s16 v34;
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
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s8 v54;
    s32 v55;
    s16 v56;
    s16 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s16 v61;
    s32 v62;
    s32 v63;
    s16 v64;
    s8 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s16 v70;
    s8 v71;
    s32 v72;
    s32 v73;
    s16 v74;
    s8 v75;
    s32 v76;
    s32 v77;
    s16 v78;
    s32 v79;
    s16 v80;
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
    s16 v99;
    s16 v100;
    s32 v101;
    s16 v102;
    s8 v103;
    s32 v104;
    s16 v105;
    s16 v106;
    s32 v107;
    s32 v108;
    s32 v109;
    s16 v110;
    s32 v111;
    s32 v112;
    s32 v113;
    s32 v114;
    s32 v115;
    s32 v116;
    s16 v117;
    v117 = g_00aebdf0;
    v104 = 0;
    *(s16 *)&(*(s32 *)(whole_frame + 60)) = g_00ae3184;
    *(s16 *)(*(u8 (*)[12])(whole_frame + 64)) = v117;
    Text o_frame_e8(0);
    *(s32 *)((u8 *)&frame__10e + 14) = 0;
    List o_frame_f0;
    List o_frame_100;
    Record_314 o_frame_314;
    v15 = 0;
    List o_frame_c0;
    *(s8 *)(*(u8 (*)[8])(whole_frame + 140)) = 6;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 140)) + 1) = 5;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 140)) + 2) = 30;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 140)) + 3) = 16;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 140)) + 4) = 6;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 140)) + 5) = 5;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 140)) + 6) = 30;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 140)) + 7) = 16;
    *(s8 *)(*(u8 (*)[13])(whole_frame + 92)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 92)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 92)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 92)) + 3) = 14;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 92)) + 4) = 14;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 92)) + 5) = 15;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 92)) + 6) = 11;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 92)) + 7) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 92)) + 8) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 92)) + 9) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 92)) + 10) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 92)) + 11) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 92)) + 12) = 10;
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
    *(s8 *)(*(u8 (*)[13])(whole_frame + 108)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 108)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 108)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 108)) + 3) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 108)) + 4) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 108)) + 5) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 108)) + 6) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 108)) + 7) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 108)) + 8) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 108)) + 9) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 108)) + 10) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 108)) + 11) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 108)) + 12) = 10;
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
    *(s8 *)(*(u8 (*)[13])(whole_frame + 124)) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 124)) + 1) = 5;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 124)) + 2) = 24;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 124)) + 3) = 14;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 124)) + 4) = 10;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 124)) + 5) = 12;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 124)) + 6) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 124)) + 7) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 124)) + 8) = 6;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 124)) + 9) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 124)) + 10) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 124)) + 11) = 0;
    *(s8 *)((*(u8 (*)[13])(whole_frame + 124)) + 12) = 10;
    List o_frame_a8;
    v14 = 0;
    v13 = 0;
    v11 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    *(s32 *)((u8 *)&frame__ce + 10) = v11;
    *(s32 *)((u8 *)&frame__ce + 14) = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) = ((T *)(u32)g_00b74450)->fn_007ff010(5);
    *(s8 *)((*(u8 (*)[12])(whole_frame + 64)) + 8) = ((T *)(u32)g_00b74450)->fn_007ff010(6);
    *(s8 *)((u8 *)&o_frame_314.at_4f + 1) = ((T *)(u32)g_00b74450)->fn_007ff010(7);
    Money o_frame_a4(((T *)(u32)g_00b74450)->fn_007ff010(8));
    v116 = ((T *)(u32)g_00b74450)->fn_007ff010(9);
    v12 = *(s32 *)g_00ae23b4;
    *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) = v116;
    v10 = v12 + *(s32 *)(v11 + 8) * 581;
    v115 = *(s32 *)g_00ae23bc + *(s32 *)(v11 + 12) * 110;
    *(s32 *)((u8 *)&o_frame_314.at_4f + 17) = v115;
    v114 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v115);
    *(s32 *)g_00ae1080 = v114;
    if (v114 != 0) {
        *(s32 *)((*(u8 (*)[12])(whole_frame + 64)) + 4) = *(s32 *)g_00ae23b4 + *(s32 *)(v114 + 4) * 581;
    } else {
        *(s32 *)((*(u8 (*)[12])(whole_frame + 64)) + 4) = 0;
    }
    *(s32 *)&frame__28 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
    fn_0041c790(*(s32 *)((u8 *)&o_frame_314.at_4f + 17), 0, 0);
    fn_0053b640(v10, 1, (u32)(*(u8 (*)[12])(whole_frame + 64)), (u32)&(*(s32 *)(whole_frame + 60)));
    v113 = v10 + 56;
    *(s32 *)((u8 *)&frame__ce + 6) = v113;
    ((T *)(u32)g_00b74450)->fn_00803f30(*&(*(s32 *)(whole_frame + 60)), *(s32 *)(*(u8 (*)[12])(whole_frame + 64)), v113);
    fn_0053dba0(*(s32 *)((u8 *)&o_frame_314.at_4f + 17), (u32)(*(u8 (*)[300])(whole_frame + 488)), 300, 5);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00991494, 100, (u32)(*(u8 (*)[300])(whole_frame + 488)));
    ((T *)(u32)(u8 *)&o_frame_e8)->fn_004ae660((u32)g_00de1f64);
    ((T *)(u32)(u8 *)&o_frame_e8)->fn_004ae8a0((u32)(*(u8 (*)[300])(whole_frame + 488)), 2007, *(s32 *)((u8 *)&o_frame_314.at_4f + 17));
    v112 = *(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768);
    *(s32 *)(*(u8 (*)[21])(whole_frame + 4)) = 0;
    v111 = ((T *)v112)->fn_0055fba0(100, 80, 790, 125, 1, 0, 1, 0, 2, 0, -1);
    ((T *)(u32)(u8 *)&o_frame_e8)->fn_004aeaf0(v111, 100, 790, (u32)(*(u8 (*)[21])(whole_frame + 4)), 6, g_00aebdec, 1, 0);
    fn_0075db00(4, 0);
    v110 = g_00b77c7a;
    *(s8 *)((u8 *)&frame__10e + 18) = 0;
    v4 = ((T *)*(s32 *)((u32)g_00b74c4c + v110 * 768))->fn_0055fba0(110, 145, 360, 165, 2, 0, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00988004);
    v106 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_008040a0(v4, 0, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eedc);
    v50 = *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) & 1;
    if (v50 != 0) {
        fn_0066f4e0((u32)((u8 *)&frame__10e + 18), (u32)g_0098eed0);
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 1, v106);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 1, v106);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eec4);
    v109 = *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) & 2;
    *(s32 *)((u8 *)&frame__ce + 22) = v109;
    if (v109 != 0) {
        fn_0066f4e0((u32)((u8 *)&frame__10e + 18), (u32)g_0098eeb4);
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 2, v106);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 2, v106);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee88, (u32)g_00ad9c64);
    v108 = *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) & 0x1000;
    *(s32 *)((u8 *)&frame__ce + 18) = v108;
    if (v108 != 0) {
        fn_0066f4e0((u32)((u8 *)&frame__10e + 18), (u32)g_0098ee78);
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 0x1000, v106);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 0x1000, v106);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee70);
    v36 = *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) & 4;
    if (v36 != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 4, v106);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 4, v106);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee64);
    v31 = *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) & 8;
    if (v31 != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 8, v106);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 8, v106);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee58);
    v26 = *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) & 16;
    if (v26 != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 16, v106);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 16, v106);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee30, (u32)g_00ad9c64);
    v107 = *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) & 32;
    *(s32 *)((u8 *)&frame__ce + 2) = v107;
    if (v107 != 0) {
        fn_0066f4e0((u32)((u8 *)&frame__10e + 18), (u32)g_0098ee24);
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 32, v106);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 32, v106);
    }
    if (v50 != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee0c);
        v105 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_008040a0(v4, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ee04);
        if ((s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 4) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 4, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 4, v105);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098edf4);
        if ((s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 8) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 8, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 8, v105);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ede4);
        if ((s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 32) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 32, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 32, v105);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eddc);
        if ((s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 128) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 128, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 128, v105);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098edd4);
        if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 256) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 256, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 256, v105);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098edc8);
        if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 512) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 512, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 512, v105);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098edb8);
        if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 0x2000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x2000, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x2000, v105);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eda8);
        if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 0x4000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x4000, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x4000, v105);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed9c);
        if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 0x8000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x8000, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x8000, v105);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed90);
        if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 0x10000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x10000, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x10000, v105);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed84);
        if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 0x20000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x20000, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x20000, v105);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed70);
        if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 0x40000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x40000, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x40000, v105);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed5c);
        if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 0x20000000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x20000000, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x20000000, v105);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed54);
        if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 0x80000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x80000, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x80000, v105);
        }
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 0, 0, 0, 0, 0, 0, 0x1000010, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, 0, 0, 0, 0, v105);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed4c);
        if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 0x100000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x100000, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x100000, v105);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed40);
        if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 0x200000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x200000, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x200000, v105);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed34);
        if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 0x400000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x400000, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x400000, v105);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed28);
        if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 16) & 0x800000) != 0) {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x800000, v105);
            strcpy((s8 *)((u8 *)&frame__10e + 18), (s8 *)g_00de1f65);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 6, 0x800000, v105);
        }
        v104 = 0;
    }
    if (v36 != v104 || v31 != v104) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ed18);
        v102 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_008040a0(v4, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
        v103 = *(s8 *)((*(u8 (*)[12])(whole_frame + 64)) + 8);
        v101 = 1;
        do {
            ((T *)g_00b74350)->fn_007c14b0(v101, (u32)(*(u8 (*)[300])(whole_frame + 488)), 200);
            fn_00944c9f((u32)g_00de1f64, (u32)g_0098ed14, (u32)(*(u8 (*)[300])(whole_frame + 488)));
            if (v101 == v103) {
                fn_0066f4e0((u32)((u8 *)&frame__10e + 18), (u32)g_0098ecf4, (u32)(*(u8 (*)[300])(whole_frame + 488)));
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 5, v101, v102);
            } else {
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 5, v101, v102);
            }
            v101 = v101 + 1;
        } while (v101 <= 6);
    }
    if (v26 != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ece8);
        v100 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_008040a0(v4, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ecdc);
        if ((s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) & 64) != 0) {
            fn_0066f4e0((u32)((u8 *)&frame__10e + 18), (u32)g_0098ecc8);
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 64, v100);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 64, v100);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ecc0);
        if ((s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) & 128) != 0) {
            fn_0066f4e0((u32)((u8 *)&frame__10e + 18), (u32)g_0098ecac);
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 128, v100);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 128, v100);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eca0);
        if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) & 256) != 0) {
            fn_0066f4e0((u32)((u8 *)&frame__10e + 18), (u32)g_0098ec88);
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 256, v100);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 256, v100);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ec7c);
        if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) & 512) != 0) {
            fn_0066f4e0((u32)((u8 *)&frame__10e + 18), (u32)g_0098ec64);
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 512, v100);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 512, v100);
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ec58);
        if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) & 1024) != 0) {
            fn_0066f4e0((u32)((u8 *)&frame__10e + 18), (u32)g_0098ec40);
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 1024, v100);
        } else {
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 4, 1024, v100);
        }
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00991488);
    if (*(s32 *)((u8 *)&frame__ce + 14) != 0) {
        ((T *)(u32)g_00b74450)->fn_00804030(660, 4, 785, 24, 112, *(s32 *)(*(u8 (*)[12])(whole_frame + 64)), 12, 1, *&(*(s32 *)(whole_frame + 60)), (u32)g_00de1f64, 1, 0);
    } else {
        ((T *)(u32)g_00b74450)->fn_00804030(660, 4, 785, 24, 48, *(s32 *)(*(u8 (*)[12])(whole_frame + 64)), 12, 1, *&(*(s32 *)(whole_frame + 60)), (u32)g_00de1f64, 1, 1);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ebf8);
    v99 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_00804030(655, 145, 780, 165, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ebe8);
    if (((Bits0_1 *)((*(u8 (*)[21])(whole_frame + 4)) + 8))->field != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 1, v99);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 1, v99);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ebd8);
    if ((s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) & 2) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 2, v99);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 2, v99);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ebcc);
    if ((s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) & 4) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 4, v99);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 4, v99);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ebbc);
    if ((s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) & 8) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 8, v99);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 8, v99);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ebb0);
    if ((s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) & 16) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 16, v99);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 16, v99);
    }
    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 0, 0, 0, 0, 0, 0, 0x1000010, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, 0, 0, 0, 0, v99);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eba4);
    if ((s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) & 32) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 32, v99);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 32, v99);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eb98);
    if ((s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) & 64) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 64, v99);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 64, v99);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eb8c);
    if ((s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) & 128) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 128, v99);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 128, v99);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098eb7c);
    if ((*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) & 256) != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 256, v99);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 9, 256, v99);
    }
    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, 0, 0, 0, 0, 0, 0, 0x1000010, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, 0, 0, 0, 0, v99);
    ((T *)(u32)g_00b74450)->fn_00803fd0(110, 170, 780, 205, 2, 0, 12, 3, g_00aebdec, (u32)((u8 *)&frame__10e + 18), 1);
    fn_004841d0(v10, 0, *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 16), 3, *(s8 *)(s32 *)((*(u8 (*)[12])(whole_frame + 64)) + 8), *(s8 *)((u8 *)&o_frame_314.at_4f + 1), *(s32 *)&o_frame_a4, *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 8), (u32)(u8 *)&o_frame_c0, 0, 0, 0, 0, 0);
    v89 = *(s32 *)((u8 *)&frame__ce + 10);
    *(s32 *)&o_frame_b8_plain = *(s32 *)&o_frame_c0;
    v98 = *(s32 *)(v89 + 4);
    if (v98 != 0) {
        *(s32 *)(v98 + 10) = *(s32 *)(v98 + 2);
        v95 = ((T *)*(s32 *)(v89 + 4))->fn_0068d1b0();
        if (v95 != 0) {
            do {
                *(s32 *)((u8 *)&o_frame_c0 + 10) = *(s32 *)((u8 *)&o_frame_c0 + 2);
                v96 = ((T *)(u32)(u8 *)&o_frame_c0)->fn_0068d1b0();
                if (v96 != 0) {
                    do {
                        v97 = *(s32 *)v96;
                        if (v97 != 0 && *(s32 *)v97 == *(s32 *)v95) {
                            *(s32 *)v96 = 0;
                            break;
                        }
                        v96 = ((T *)(u32)(u8 *)&o_frame_c0)->fn_0068d1b0();
                    } while (v96 != 0);
                }
                v95 = ((T *)*(s32 *)(v89 + 4))->fn_0068d1b0();
            } while (v95 != 0);
        }
    }
    *(s32 *)((u8 *)&o_frame_c0 + 10) = *(s32 *)((u8 *)&o_frame_c0 + 2);
    v82 = ((T *)(u32)(u8 *)&o_frame_c0)->fn_0068d1b0();
    if (v82 != 0) {
        v84 = *(s32 *)((*(u8 (*)[12])(whole_frame + 64)) + 4);
        do {
            v94 = *(s32 *)v82;
            if (v94 != 0 && *(s32 *)v94 < *(s32 *)g_00ae2364) {
                *(s32 *)((u8 *)&o_frame_314.at_4f + 21) = v94;
                if (*(s32 *)(v94 + 97) != 0 && ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v94) == 0 && (((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(*(s32 *)((u8 *)&o_frame_314.at_4f + 21)) == 0 || ((Bits0_6 *)(((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(*(s32 *)((u8 *)&o_frame_314.at_4f + 21)) + 53))->field != 5) && *(s8 *)(*(s32 *)((u8 *)&o_frame_314.at_4f + 21) + 61) == 11) {
                    ((T *)(u32)(u8 *)&o_frame_f0)->fn_0068d080();
                    ((T *)(u32)(u8 *)&o_frame_100)->fn_0068d080();
                    if (((T *)g_00de1f54)->fn_008c5cf0(*(s32 *)((u8 *)&o_frame_314.at_4f + 21), 0, 0) != 0 || ((T *)g_00de1f54)->fn_008c5e40(*(s32 *)((u8 *)&o_frame_314.at_4f + 21), (u32)(u8 *)&o_frame_f0) != 0 || ((T *)g_00de1f54)->fn_008c5fc0(*(s32 *)((u8 *)&o_frame_314.at_4f + 21), (u32)(u8 *)&o_frame_100) != 0) {
                        if (*(s16 *)&o_frame_f0 == 1) {
                            *(s32 *)((u8 *)&o_frame_f0 + 10) = *(s32 *)((u8 *)&o_frame_f0 + 2);
                            v93 = ((T *)(u32)(u8 *)&o_frame_f0)->fn_0068d1b0();
                            if (v93 != 0) {
                                v92 = ((T *)g_00de1f54)->fn_008c61e0(*(s32 *)v93);
                                if (v92 != 0) {
                                    v91 = *(s32 *)v92;
                                    if (v91 != 0) {
                                        if (*(s32 *)(v89 + 12) == *(s32 *)(v91 + 12)) {
                                        } else {
                                            goto L237_l;
                                        }
                                    }
                                }
                            } else {
                                goto L237_l;
                            }
                        } else if (*(s16 *)&o_frame_100 == 1) {
                            *(s32 *)((u8 *)&o_frame_100 + 10) = *(s32 *)((u8 *)&o_frame_100 + 2);
                            v90 = ((T *)(u32)(u8 *)&o_frame_100)->fn_0068d1b0();
                            if (v90 != 0) {
                                v88 = ((T *)g_00de1f54)->fn_008c6200(*(s32 *)v90);
                                if (v88 != 0) {
                                    v87 = *(s32 *)v88;
                                    if (v87 != 0 && *(s32 *)(v89 + 12) != *(s32 *)(v87 + 12)) {
                                        goto L237_l;
                                    }
                                }
                            } else {
                                goto L237_l;
                            }
                        } else {
                            goto L237_l;
                        }
                    }
                    if (((T *)g_00de1f54)->fn_008ce990(*(s32 *)((u8 *)&o_frame_314.at_4f + 21), v84, 0, 1) != 0) {
                        if (*(s32 *)(*(s32 *)&frame__28 + 57) == v10) {
                            v86 = fn_00600a50(v84, 0, 1, 0, 0);
                            if (v86 == 0 && ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00843800(*(s32 *)((u8 *)&o_frame_314.at_4f + 21), v84, v86, v86) == 0) {
                                v14 = v14 + 1;
                                goto L237_l;
                            }
                        }
                        v85 = *(s32 *)((u8 *)&o_frame_314.at_4f + 21);
                        *(s32 *)((u8 *)&o_frame_314.at_4f + 9) = ((T *)((T *)g_00ae2a38)->fn_005a0590(v84))->fn_005968d0(v85, 2);
                        v83 = *(s32 *)((u8 *)&o_frame_314.at_4f + 9);
                        if (((T *)(u32)(u8 *)&o_frame_314)->fn_0085fc50(*(s32 *)((u8 *)&o_frame_314.at_4f + 21), v84, -1, 2, 11, 0, 0) > (s32)((double)v83 * 1.5)) {
                            v13 = v13 + 1;
                        } else {
                            ((T *)(u32)(u8 *)&o_frame_a8)->fn_0068d0d0((u32)((u8 *)&o_frame_314.at_4f + 21), 4);
                        }
                    }
                }
            }
        L237_l:;
            ;
            v82 = ((T *)(u32)(u8 *)&o_frame_c0)->fn_0068d1b0();
        } while (v82 != 0);
    }
    if (v50 != 0) {
        *(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) = 309 / fn_005e5cd0(3);
        v4 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 210, 780, 535, 8, (u32)(*(u8 (*)[8])(whole_frame + 140)), *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 8), 0, 2, 0, -1);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 210, 780, 535, 1, 0, 1, 0, 2, 0, -1);
        *(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) = 309 / fn_005e5cd0(2);
        v63 = (u8)*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 8);
        *(s32 *)&frame__28 = v63;
        v60 = (s32)(309.0 / (double)*(s32 *)&frame__28 + 0.5);
        if (*(s32 *)((u8 *)&frame__ce + 22) != 0) {
            v81 = v60 + 217;
            if (*(s16 *)&o_frame_a8 > v63 - 1) {
                v80 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 218, 758, v81, 13, (u32)(*(u8 (*)[13])(whole_frame + 92)), 1, 0, 1, 0, -1);
            } else {
                v80 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 218, 780, v81, 13, (u32)(*(u8 (*)[13])(whole_frame + 92)), 1, 0, 1, 0, -1);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
            ((T *)(u32)g_00b74450)->fn_008040a0(v80, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v80, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 4);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea4c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v80, 3, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 16);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea34);
            ((T *)(u32)g_00b74450)->fn_008040a0(v80, 4, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x20000);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea20);
            ((T *)(u32)g_00b74450)->fn_008040a0(v80, 5, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x40000);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea14);
            ((T *)(u32)g_00b74450)->fn_008040a0(v80, 6, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x2000000);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea0c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v80, 12, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x80000);
            v4 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v60 + 218, 780, 527, 13, (u32)(*(u8 (*)[13])(whole_frame + 92)), (s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) - 1), 0, 1, 0, -1);
        } else if (*(s32 *)((u8 *)&frame__ce + 18) != 0) {
            v79 = v60 + 217;
            if (*(s16 *)&o_frame_a8 > v63 - 1) {
                v78 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 218, 758, v79, 13, (u32)(*(u8 (*)[13])(whole_frame + 124)), 1, 0, 1, 0, -1);
            } else {
                v78 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 218, 780, v79, 13, (u32)(*(u8 (*)[13])(whole_frame + 124)), 1, 0, 1, 0, -1);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
            ((T *)(u32)g_00b74450)->fn_008040a0(v78, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v78, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 4);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea00);
            ((T *)(u32)g_00b74450)->fn_008040a0(v78, 3, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 8);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9f8);
            ((T *)(u32)g_00b74450)->fn_008040a0(v78, 4, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 128);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9f0);
            ((T *)(u32)g_00b74450)->fn_008040a0(v78, 5, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 256);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9e8);
            ((T *)(u32)g_00b74450)->fn_008040a0(v78, 6, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 512);
            ((T *)g_00b74350)->fn_007c1b20(1, (u32)g_00de1f64, 2000);
            ((T *)(u32)g_00b74450)->fn_008040a0(v78, 7, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x10000000);
            ((T *)g_00b74350)->fn_007c1b20(17, (u32)g_00de1f64, 2000);
            ((T *)(u32)g_00b74450)->fn_008040a0(v78, 8, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x800000);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea0c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v78, 12, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x80000);
            v4 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v60 + 218, 780, 527, 13, (u32)(*(u8 (*)[13])(whole_frame + 124)), (s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) - 1), 0, 1, 0, -1);
        } else if (v36 != 0) {
            v77 = v60 + 217;
            if (*(s16 *)&o_frame_a8 > v63 - 1) {
                v74 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 218, 758, v77, 13, (u32)(*(u8 (*)[13])(whole_frame + 44)), 1, 0, 1, 0, -1);
            } else {
                v74 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 218, 780, v77, 13, (u32)(*(u8 (*)[13])(whole_frame + 44)), 1, 0, 1, 0, -1);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
            ((T *)(u32)g_00b74450)->fn_008040a0(v74, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v74, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 4);
            v75 = *(s8 *)g_0098de84;
            if (v75 != -1) {
                v76 = (u32)g_0098de84;
                do {
                    ((T *)g_00b74350)->fn_007c1b20(v75, (u32)g_00de1f64, 2000);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v74, v76 - (u32)g_0098de81, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 7, *(s8 *)v76);
                    v75 = *(s8 *)(v76 + 1);
                    v76 = v76 + 1;
                } while (v75 != -1);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea0c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v74, 12, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x80000);
            v4 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v60 + 218, 780, 527, 13, (u32)(*(u8 (*)[13])(whole_frame + 44)), (s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) - 1), 0, 1, 0, -1);
        } else if (v31 != 0) {
            v73 = v60 + 217;
            if (*(s16 *)&o_frame_a8 > v63 - 1) {
                v70 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 218, 758, v73, 13, (u32)(*(u8 (*)[13])(whole_frame + 44)), 1, 0, 1, 0, -1);
            } else {
                v70 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 218, 780, v73, 13, (u32)(*(u8 (*)[13])(whole_frame + 44)), 1, 0, 1, 0, -1);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
            ((T *)(u32)g_00b74450)->fn_008040a0(v70, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v70, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 4);
            v71 = *(s8 *)g_0098de90;
            if (v71 != -1) {
                v72 = (u32)g_0098de90;
                do {
                    ((T *)g_00b74350)->fn_007c1b20(v71, (u32)g_00de1f64, 2000);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v70, v72 - (u32)g_0098de8d, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 7, *(s8 *)v72);
                    v71 = *(s8 *)(v72 + 1);
                    v72 = v72 + 1;
                } while (v71 != -1);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea0c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v70, 12, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x80000);
            v4 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v60 + 218, 780, 527, 13, (u32)(*(u8 (*)[13])(whole_frame + 44)), (s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) - 1), 0, 1, 0, -1);
        } else if (v26 != 0) {
            v69 = v60 + 217;
            if (*(s16 *)&o_frame_a8 > v63 - 1) {
                v64 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 218, 758, v69, 13, (u32)(*(u8 (*)[13])(whole_frame + 108)), 1, 0, 1, 0, -1);
            } else {
                v64 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 218, 780, v69, 13, (u32)(*(u8 (*)[13])(whole_frame + 108)), 1, 0, 1, 0, -1);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
            ((T *)(u32)g_00b74450)->fn_008040a0(v64, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v64, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 4);
            v68 = *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12);
            if ((s8)(v68 & 64) != 0) {
                *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) = (u32)g_0098de9c;
            }
            if ((s8)(v68 & 128) != 0) {
                *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) = (u32)g_0098dea8;
            }
            if ((v68 & 256) != 0) {
                *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) = (u32)g_0098deb4;
            }
            if ((v68 & 512) != 0) {
                *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) = (u32)g_0098dec0;
            }
            if ((v68 & 1024) != 0) {
                *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12) = (u32)g_0098decc;
            }
            v66 = *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12);
            fn_00945333(v66, 9, 1, (u32)fn_00487720);
            v65 = *(s8 *)v66;
            if (v65 != -1) {
                v67 = -v66 + 3;
                do {
                    fn_005428a0(v65, (u32)g_00de1f64, 2000, 1);
                    ((T *)(u32)g_00b74450)->fn_008040a0(v64, v66 + v67, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 8, *(s8 *)v66);
                    v65 = *(s8 *)(v66 + 1);
                    v66 = v66 + 1;
                } while (v65 != -1);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea0c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v64, 12, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x80000);
            v4 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v60 + 218, 780, 527, 13, (u32)(*(u8 (*)[13])(whole_frame + 108)), (s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) - 1), 0, 1, 0, -1);
        } else if (*(s32 *)((u8 *)&frame__ce + 2) != 0) {
            v62 = v60 + 217;
            if (*(s16 *)&o_frame_a8 > v63 - 1) {
                v61 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 218, 758, v62, 13, (u32)(*(u8 (*)[13])(whole_frame + 76)), 1, 0, 1, 0, -1);
            } else {
                v61 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 218, 780, v62, 13, (u32)(*(u8 (*)[13])(whole_frame + 76)), 1, 0, 1, 0, -1);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea64);
            ((T *)(u32)g_00b74450)->fn_008040a0(v61, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea5c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v61, 2, 0, 48, g_00ae317e, 1, 1, g_00ae3184, (u32)g_00de1f64, 6, 4);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9e0);
            ((T *)(u32)g_00b74450)->fn_008040a0(v61, 3, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x1000);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9dc);
            ((T *)(u32)g_00b74450)->fn_008040a0(v61, 4, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x4000);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9d4);
            ((T *)(u32)g_00b74450)->fn_008040a0(v61, 5, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x8000);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9cc);
            ((T *)(u32)g_00b74450)->fn_008040a0(v61, 6, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x10000);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9f8);
            ((T *)(u32)g_00b74450)->fn_008040a0(v61, 7, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 128);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9f0);
            ((T *)(u32)g_00b74450)->fn_008040a0(v61, 8, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 256);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9e8);
            ((T *)(u32)g_00b74450)->fn_008040a0(v61, 9, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 512);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ea0c);
            ((T *)(u32)g_00b74450)->fn_008040a0(v61, 12, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 6, 0x80000);
            v4 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v60 + 218, 780, 527, 13, (u32)(*(u8 (*)[13])(whole_frame + 76)), (s8)(*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) - 1), 0, 1, 0, -1);
        }
    }
    v17 = 0;
    *(s32 *)(*(u8 (*)[21])(whole_frame + 4)) = 0;
    *(s32 *)((u8 *)&o_frame_a8 + 10) = *(s32 *)((u8 *)&o_frame_a8 + 2);
    v16 = ((T *)(u32)(u8 *)&o_frame_a8)->fn_0068d1b0();
    if (v16 != 0) {
        do {
            v59 = *(s32 *)v16;
            v15 = v15 + 1;
            v58 = g_00de1f44;
            *(s32 *)&frame__0 = v59;
            ((T *)v58)->fn_008b1750(v59, 0);
            ((T *)(u32)g_00b74450)->fn_00804100(v4, v17, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 48, g_00aebe04, 12, 1, g_00aebdec, 0);
            v54 = fn_004849f0(*(s32 *)&frame__0, v10, 0);
            if (v54 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e9c8);
            } else {
                if (v54 == 2) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e998, (u32)g_00ad9c64);
                } else {
                    if (v54 == 3) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e994);
                        goto L346_l;
                    }
                    if (v54 == 4) {
                        v53 = ((T *)g_00b74318)->fn_007757d0(*(s32 *)&frame__0, (u32)g_00ae2c90, v10, 0, 0);
                        if (v53 != 0) {
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v17 + 1, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2005, v53, v4);
                            goto L401_l;
                        }
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(513, 0, 0, 0, 0, v17 + 1, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0, 0, v4);
                        goto L401_l;
                    }
                    if (v54 == 5) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e990);
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v17 + 1, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 48, g_00aebdcc, g_00aebdcc, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2009, *(s32 *)&frame__0, v4);
                        goto L401_l;
                    }
                    if (v54 == 6) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e98c);
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v17 + 1, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 48, g_00aebdcc, g_00aebdcc, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2008, *(s32 *)&frame__0, v4);
                        goto L401_l;
                    }
                    if (v54 != 7) {
                        if (v54 == 8) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e98c);
                        } else if (v54 == 22) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e97c);
                        } else {
                            if (v54 != 9) {
                                if (v54 == 23) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e938, (u32)g_00ad9c64);
                                    goto L345_l;
                                }
                                if (v54 == 10) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e978);
                                    v55 = *(s32 *)&frame__0;
                                    *(s16 *)&frame__28 = g_00aebdea;
                                    v56 = fn_005e4800(-76, -76, 0, 0);
                                    v57 = fn_005e4800(-76, -76, 0, 0);
                                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v17 + 1, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 48, v57, v56, 12, 1, *(s32 *)&frame__28, (u32)g_00de1f64, 0, 2009, v55, v4);
                                    goto L401_l;
                                }
                                if (v54 == 24) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e970);
                                } else if (v54 == 11) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e974);
                                } else if (v54 == 12) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e96c);
                                } else if (v54 == 13) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e934);
                                } else {
                                    if (v54 == 14) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e908, (u32)g_00ad9c64);
                                        goto L383_l;
                                    }
                                    if (v54 == 15) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e904);
                                    } else {
                                        if (v54 == 16) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e900);
                                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v17 + 1, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2010, *(s32 *)&frame__0, v4);
                                            goto L401_l;
                                        }
                                        if (v54 == 17) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8f8);
                                        } else if (v54 == 18) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8f0);
                                        } else if (v54 == 19) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8e8);
                                        } else if (v54 == 20) {
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8e0);
                                        } else {
                                            goto L401_l;
                                        }
                                    }
                                }
                            L383_l:;
                                ;
                                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v17 + 1, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 48, g_00ae317c, g_00ae317c, 12, 1, g_00aebdec, (u32)g_00de1f64, 0, 2011, *(s32 *)&frame__0, v4);
                                goto L401_l;
                            }
                            goto L332_l;
                        }
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v17 + 1, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 48, g_00ae3190, g_00ae3190, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2008, *(s32 *)&frame__0, v4);
                        goto L401_l;
                    }
                L332_l:;
                    ;
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e984);
                }
            L345_l:;
                ;
            }
        L346_l:;
            ;
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(514, 0, 0, 0, 0, v17 + 1, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 48, g_00aebe04, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 2011, *(s32 *)&frame__0, v4);
        L401_l:;
            ;
            v52 = *(s32 *)&frame__0;
            if (v52 != 0 && *(s32 *)v52 >= *(s32 *)g_00ae2364) {
                v39 = 0;
            } else {
                v39 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v52, v10);
            }
            *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(*(s32 *)&frame__0);
            if (v50 != 0) {
                v51 = 3;
                fn_0053dba0(*(s32 *)&frame__0, (u32)g_00de1f64, 2000, 4);
            } else {
                v51 = 2;
                fn_0053dba0(*(s32 *)&frame__0, (u32)g_00de1f64, 2000, 1);
            }
            if (*(s32 *)((u8 *)&frame__ce + 14) != 0) {
                ((T *)(u32)g_00b74450)->fn_008040a0(v4, v17 + 2, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 1, v51, g_00ae3184, (u32)g_00de1f64, 2, *(s32 *)&frame__0);
            } else {
                ((T *)(u32)g_00b74450)->fn_008040a0(v4, v17 + 2, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 1, v51, g_00ae3184, (u32)g_00de1f64, 2007, *(s32 *)&frame__0);
            }
            *(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 7) = ((T *)g_00b63d28)->fn_0062c400(*(s32 *)&frame__0);
            if (v50 != 0) {
                v40 = *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 16);
                if ((s8)(v40 & 32) != 0) {
                    if (((T *)g_00dd7ef0)->fn_0085add0(v10, 0) != 0 && ((T *)g_00dd7ef0)->fn_0085a760(*(s32 *)&frame__0, v10) != 0) {
                        fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, abs(((T *)g_00dd7ef0)->fn_0085a760(*(s32 *)&frame__0, v10)));
                    } else {
                        *(s8 *)g_00de1f64 = 0;
                    }
                } else {
                    if ((s8)(v40 & 128) != 0) {
                        v49 = *(s32 *)&frame__0;
                        if (v49 != 0 && *(s32 *)v49 >= *(s32 *)g_00ae2364) {
                            strcpy((s8 *)g_00de1f64, (s8 *)g_0098ba0c);
                            ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 3, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 1, g_00aebdec, (u32)g_00de1f64);
                            goto L508_l;
                        }
                        ((T *)g_00b74350)->fn_007c1660(*(s32 *)(v49 + 97), (u32)g_00de1f64, 2000);
                        ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 3, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 1, g_00aebdec, (u32)g_00de1f64);
                        goto L508_l;
                    }
                    if ((v40 & 256) != 0) {
                        ((T *)*(s32 *)g_00ae1050)->fn_004cc2e0(*(s32 *)&frame__0, (u32)g_00de1f64, 2000);
                    } else {
                        if ((v40 & 512) != 0) {
                            if (*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 7) == 2) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e98c);
                                goto L484_l;
                            }
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8d4, ((T *)g_00b63d28)->fn_0062c590(*(s32 *)&frame__0, 1));
                            goto L484_l;
                        }
                        if ((v40 & 0x2000) != 0) {
                            v48 = *(s32 *)(*(s32 *)&frame__0 + 26);
                            if (v48 != 0) {
                                ((T *)(u32)g_00b74450)->fn_008040a0(v4, v17 + 3, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, g_00aebdec, *(s32 *)(*(s32 *)&frame__0 + 26) + 83, 2005, fn_0053b3d0(v48));
                                goto L508_l;
                            }
                            goto L508_l;
                        }
                        if ((v40 & 0x4000) != 0) {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, *(s8 *)(*(s32 *)&frame__0 + 24));
                            ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 3, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, g_00aebdec, (u32)g_00de1f64);
                            goto L508_l;
                        }
                        if ((v40 & 0x8000) != 0) {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, *(u8 *)(*(s32 *)&frame__0 + 34));
                        } else {
                            if ((v40 & 0x10000) != 0) {
                                fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, *(u8 *)(*(s32 *)&frame__0 + 35));
                                goto L422_l;
                            }
                            if ((v40 & 0x20000) != 0) {
                                if (v39 == 0) {
                                    if (*(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 8) == 0) {
                                        *(s8 *)g_00de1f64 = 0;
                                        goto L455_l;
                                    }
                                    v47 = *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 8);
                                    ((T *)v47)->fn_0085e750((u32)(*(u8 (*)[300])(whole_frame + 488)), 0, 2);
                                    if (strlen((s8 *)(*(u8 (*)[300])(whole_frame + 488))) > 8) {
                                        ((T *)v47)->fn_0085e750((u32)(*(u8 (*)[300])(whole_frame + 488)), 0, 1);
                                    }
                                } else {
                                    ((T *)v39)->fn_0085e750((u32)(*(u8 (*)[300])(whole_frame + 488)), 0, 2);
                                    if (strlen((s8 *)(*(u8 (*)[300])(whole_frame + 488))) > 8) {
                                        ((T *)v39)->fn_0085e750((u32)(*(u8 (*)[300])(whole_frame + 488)), 0, 1);
                                    }
                                }
                                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[300])(whole_frame + 488)));
                            L455_l:;
                                ;
                                ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 3, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                                goto L508_l;
                            }
                            if ((v40 & 0x40000) != 0) {
                                if (v39 == 0) {
                                    v46 = *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 8);
                                    if (v46 == 0) {
                                        *(s8 *)g_00de1f64 = v46;
                                        goto L495_l;
                                    }
                                    ((T *)v46)->fn_0085e8f0((u32)(*(u8 (*)[300])(whole_frame + 488)));
                                } else {
                                    ((T *)v39)->fn_0085e8f0((u32)(*(u8 (*)[300])(whole_frame + 488)));
                                }
                                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[300])(whole_frame + 488)));
                            } else if ((v40 & 0x20000000) != 0) {
                                v45 = *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 8);
                                if (v45 != 0 && ((T *)v45)->fn_00868210(0, 0, 0) != 0) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
                                } else {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
                                }
                            } else {
                                if ((v40 & 0x80000) != 0) {
                                    v44 = *(s32 *)&frame__0;
                                    if (*(s32 *)(v44 + 57) != 0) {
                                        v43 = *(s32 *)(v44 + 82);
                                        if (v43 != 0) {
                                            fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)(u32)&Money(v43))->fn_0043f460(5), 5);
                                            goto L475_l;
                                        }
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e614);
                                L475_l:;
                                    ;
                                    v42 = *(s32 *)&frame__0;
                                    if (v42 == 0 || *(s32 *)v42 < *(s32 *)g_00ae2364) {
                                        v41 = *(s32 *)(v42 + 57);
                                        if (v41 != 0 && fn_00600c90(v41, 0, 1) != 0) {
                                            ((T *)(u32)g_00b74450)->fn_008040a0(v4, v17 + 3, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, g_00aebdec, (u32)g_00de1f64, 10, *(s32 *)&frame__0);
                                            goto L508_l;
                                        }
                                    }
                                } else {
                                    if ((v40 & 0x100000) != 0) {
                                        ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(*(s32 *)&frame__0 + 97), 6, 2, (u32)g_00de1f64, 2000, 1, 0, 1);
                                        goto L492_l;
                                    }
                                    if ((v40 & 0x200000) != 0) {
                                        ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(*(s32 *)&frame__0 + 97), 6, 3, (u32)g_00de1f64, 2000, 1, 0, 1);
                                        goto L484_l;
                                    }
                                    if ((v40 & 0x400000) != 0) {
                                        ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(*(s32 *)&frame__0 + 97), 6, 5, (u32)g_00de1f64, 2000, 1, 0, 1);
                                    } else {
                                        if ((v40 & 0x800000) != 0) {
                                            ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(*(s32 *)&frame__0 + 97), 6, 17, (u32)g_00de1f64, 2000, 1, 0, 1);
                                            goto L492_l;
                                        }
                                        fn_0053ee50(*(s32 *)(*(s32 *)&frame__0 + 97), (u32)g_00de1f64, 2000, 1);
                                        goto L495_l;
                                    }
                                }
                                ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 3, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, g_00aebdec, (u32)g_00de1f64);
                                goto L508_l;
                            }
                        L495_l:;
                            ;
                            ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 3, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                            goto L508_l;
                        }
                    }
                L492_l:;
                    ;
                    ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 3, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, g_00aebdec, (u32)g_00de1f64);
                    goto L508_l;
                }
            L422_l:;
                ;
            L484_l:;
                ;
                ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 3, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, g_00aebdec, (u32)g_00de1f64);
            L508_l:;
                ;
                v17 = v17 + 4;
                if (v17 > 4) {
                    v17 = 0;
                    *(s32 *)(*(u8 (*)[21])(whole_frame + 4)) += 1;
                }
            } else {
                if (*(s32 *)((u8 *)&frame__ce + 22) != 0) {
                    if (fn_00600c90(v10, 0, 1) != 0 && v39 != 0) {
                        ((T *)v39)->fn_00867ef0((u32)(*(u8 (*)[300])(whole_frame + 488)), 2000);
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[300])(whole_frame + 488)));
                        ((T *)(u32)g_00b74450)->fn_008040a0(v4, v17 + 3, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 1, 2, g_00aebde8, (u32)g_00de1f64, 10, *(s32 *)&frame__0);
                    } else {
                        ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 3, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 1, 2, g_00aebde8, (u32)g_0098e8c8);
                    }
                    if (v39 != 0) {
                        ((T *)v39)->fn_0085e750((u32)(*(u8 (*)[300])(whole_frame + 488)), 0, 2);
                        if (strlen((s8 *)(*(u8 (*)[300])(whole_frame + 488))) > 8) {
                            ((T *)v39)->fn_0085e750((u32)(*(u8 (*)[300])(whole_frame + 488)), 0, 1);
                        }
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[300])(whole_frame + 488)));
                    } else {
                        fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8c8);
                    }
                    ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 4, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                    if (v39 != 0) {
                        ((T *)v39)->fn_0085e8f0((u32)(*(u8 (*)[300])(whole_frame + 488)));
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[300])(whole_frame + 488)));
                    } else {
                        fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8c8);
                    }
                    ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 5, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 1, 2, g_00aebdec, (u32)g_00de1f64);
                    v38 = *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 8);
                    if (v38 != 0) {
                        *(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 7) = ((T *)v38)->fn_00868020((u32)(*(u8 (*)[300])(whole_frame + 488)), 2000);
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[300])(whole_frame + 488)));
                        if (*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 7) == 2) {
                            ((T *)(u32)g_00b74450)->fn_008040a0(v4, v17 + 6, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 1, 2, g_00ae31a8, (u32)g_00de1f64, 2010, *(s32 *)&frame__0);
                        } else if (*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 7) == 1) {
                            ((T *)(u32)g_00b74450)->fn_008040a0(v4, v17 + 6, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 1, 2, g_00aebdd4, (u32)g_00de1f64, 2010, *(s32 *)&frame__0);
                        } else {
                            ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 6, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 1, 2, g_00aebdd4, (u32)g_00de1f64);
                        }
                    } else {
                        ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 6, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 1, 2, g_00aebdd4, (u32)g_0098e8c8);
                    }
                } else if (*(s32 *)((u8 *)&frame__ce + 18) != 0) {
                    fn_0053ee50(*(s32 *)(*(s32 *)&frame__0 + 97), (u32)(*(u8 (*)[300])(whole_frame + 488)), 200, 1);
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[300])(whole_frame + 488)));
                    ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 3, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 1, 2, g_00aebde8, (u32)g_00de1f64);
                    v37 = *(s32 *)&frame__0;
                    if (v37 != 0 && *(s32 *)v37 >= *(s32 *)g_00ae2364) {
                        strcpy((s8 *)g_00de1f64, (s8 *)g_0098ba0c);
                    } else {
                        ((T *)g_00b74350)->fn_007c1660(*(s32 *)(v37 + 97), (u32)g_00de1f64, 2000);
                    }
                    ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 4, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 1, g_00aebdec, (u32)g_00de1f64);
                    ((T *)*(s32 *)g_00ae1050)->fn_004cc2e0(*(s32 *)&frame__0, (u32)g_00de1f64, 2000);
                    ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 5, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, g_00aebdec, (u32)g_00de1f64);
                    if (*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 7) == 2) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e98c);
                    } else {
                        fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8d4, ((T *)g_00b63d28)->fn_0062c590(*(s32 *)&frame__0, 1));
                    }
                    ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 6, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, g_00aebdd4, (u32)g_00de1f64);
                    ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(*(s32 *)&frame__0 + 97), 6, 1, (u32)g_00de1f64, 2000, 1, 0, 1);
                    ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 7, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                    ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(*(s32 *)&frame__0 + 97), 6, 17, (u32)g_00de1f64, 2000, 1, 0, 1);
                    ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 8, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                } else if (v36 != 0) {
                    v32 = 0;
                    if (*(s8 *)g_0098de84 != -1) {
                        v35 = *(s8 *)(s32 *)((*(u8 (*)[12])(whole_frame + 64)) + 8);
                        while (1) {
                            ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(*(s32 *)&frame__0 + 97), v35, *(s8 *)((u32)g_0098de84 + v32), (u32)g_00de1f64, 2000, 1, 0, 1);
                            v34 = g_00aebdec;
                            if (*(s8 *)((u32)g_0098de84 + v32) != 17) {
                                v34 = g_00aebde8;
                            }
                            ((T *)(u32)g_00b74450)->fn_00804100(v4, v32 + v17 + 3, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, v34, (u32)g_00de1f64);
                            v33 = v32 + 1;
                            if (*(s8 *)((u32)g_0098de85 + v32) == -1) {
                                break;
                            }
                            v32 = v33;
                        }
                    }
                } else if (v31 != 0) {
                    v27 = 0;
                    if (*(s8 *)g_0098de90 != -1) {
                        v30 = *(s8 *)(s32 *)((*(u8 (*)[12])(whole_frame + 64)) + 8);
                        while (1) {
                            ((T *)g_00b74350)->fn_007c25b0(*(s32 *)(*(s32 *)&frame__0 + 97), v30, *(s8 *)((u32)g_0098de90 + v27), (u32)g_00de1f64, 2000, 1, 0, 1);
                            v29 = g_00aebdec;
                            if (*(s8 *)((u32)g_0098de90 + v27) != 17) {
                                v29 = g_00aebde8;
                            }
                            ((T *)(u32)g_00b74450)->fn_00804100(v4, v27 + v17 + 3, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, v29, (u32)g_00de1f64);
                            v28 = v27 + 1;
                            if (*(s8 *)((u32)g_0098de91 + v27) == -1) {
                                break;
                            }
                            v27 = v28;
                        }
                    }
                } else if (v26 != 0) {
                    v24 = *(s32 *)((*(u8 (*)[21])(whole_frame + 4)) + 12);
                    v23 = *(s8 *)v24;
                    if (v23 != -1) {
                        v25 = v17 + 3;
                        do {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, fn_005431e0(*(s32 *)&frame__0, v23));
                            ((T *)(u32)g_00b74450)->fn_00804100(v4, v25, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                            v23 = *(s8 *)(v24 + 1);
                            v25 = v25 + 1;
                            v24 = v24 + 1;
                        } while (v23 != -1);
                    }
                } else if (*(s32 *)((u8 *)&frame__ce + 2) != 0) {
                    v22 = *(s32 *)(*(s32 *)&frame__0 + 26);
                    if (v22 != 0) {
                        ((T *)(u32)g_00b74450)->fn_008040a0(v4, v17 + 3, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, g_00aebde8, *(s32 *)(*(s32 *)&frame__0 + 26) + 83, 2005, fn_0053b3d0(v22));
                    }
                    fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, *(s8 *)(*(s32 *)&frame__0 + 24));
                    ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 4, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                    fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, *(u8 *)(*(s32 *)&frame__0 + 34));
                    ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 5, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                    fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, *(u8 *)(*(s32 *)&frame__0 + 35));
                    ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 6, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, g_00aebde8, (u32)g_00de1f64);
                    v21 = *(s32 *)&frame__0;
                    if (v21 != 0 && *(s32 *)v21 >= *(s32 *)g_00ae2364) {
                        strcpy((s8 *)g_00de1f64, (s8 *)g_0098ba0c);
                    } else {
                        ((T *)g_00b74350)->fn_007c1660(*(s32 *)(v21 + 97), (u32)g_00de1f64, 2000);
                    }
                    ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 7, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 1, g_00aebdec, (u32)g_00de1f64);
                    ((T *)*(s32 *)g_00ae1050)->fn_004cc2e0(*(s32 *)&frame__0, (u32)g_00de1f64, 2000);
                    ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 8, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, g_00aebdec, (u32)g_00de1f64);
                    if (*(s8 *)((*(u8 (*)[21])(whole_frame + 4)) + 7) == 2) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e98c);
                    } else {
                        fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8d4, ((T *)g_00b63d28)->fn_0062c590(*(s32 *)&frame__0, 1));
                    }
                    ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 9, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 1, 0, 12, 2, g_00aebdd4, (u32)g_00de1f64);
                }
                v20 = *(s32 *)&frame__0;
                if (*(s32 *)(v20 + 57) != 0) {
                    v19 = *(s32 *)(v20 + 82);
                    if (v19 != 0) {
                        *(s32 *)&o_frame_a4 = v19;
                        fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_a4)->fn_0043f460(5), 5);
                        goto L579_l;
                    }
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e614);
            L579_l:;
                ;
                v18 = *(s32 *)&frame__0;
                if ((v18 == 0 || *(s32 *)v18 < *(s32 *)g_00ae2364) && fn_00600c90(v10, 0, 1) != 0) {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v4, v17 + 12, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 48, g_00ae3192, 12, 1, g_00ae3184, (u32)g_00de1f64, 10, *(s32 *)&frame__0);
                } else {
                    ((T *)(u32)g_00b74450)->fn_00804100(v4, v17 + 12, *(s32 *)(*(u8 (*)[21])(whole_frame + 4)), 48, g_00ae3192, 12, 1, g_00ae3184, (u32)g_00de1f64);
                }
                *(s32 *)(*(u8 (*)[21])(whole_frame + 4)) += 1;
            }
            v16 = ((T *)(u32)(u8 *)&o_frame_a8)->fn_0068d1b0();
        } while (v16 != 0);
        if (v15 != 0) {
            goto L595_l;
        }
    }
    if (*(s32 *)(*(s32 *)((u8 *)&frame__ce + 10) + 4) == 0 && *(s16 *)&o_frame_b8_plain != 0) {
        if (v14 != 0) {
            v8 = *(s32 *)((*(u8 (*)[12])(whole_frame + 64)) + 4);
            v9 = v8 + 56;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00991438, *(s8 *)(v8 + 82), *(s8 *)(v8 + 82), v9);
        } else if (v13 != 0) {
            v8 = *(s32 *)((*(u8 (*)[12])(whole_frame + 64)) + 4);
            v9 = v8 + 56;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009913c8, *(s8 *)(v10 + 82), *(s8 *)(v10 + 82), *(s8 *)(v8 + 82), *(s8 *)(v8 + 82), *(s32 *)((u8 *)&frame__ce + 6), v9);
        } else {
            goto L595_l;
        }
        if (*(s8 *)g_00de1f64 != 0) {
            {
            Text o_frame_b8((u32)g_00de1f64);
            ((T *)(u32)(u8 *)&o_frame_b8)->fn_004ae8a0(v9, 2005, v8);
            ((T *)(u32)(u8 *)&o_frame_b8)->fn_004ae8a0(*(s32 *)((u8 *)&frame__ce + 6), 2005, v8);
            v7 = 325 / fn_005e5cd0(3);
            fn_005ed200(110, 210, 780, 535, 1, 0, v7, 3, g_00ae3184, (u32)(u8 *)&o_frame_b8);
            }
            goto L596_l;
        }
        goto L596_l;
    }
L595_l:;
    ;
    *(s8 *)g_00de1f64 = 0;
L596_l:;
    ;
    v6 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v5 = (u32)g_00b74c4c + g_00b77c7a * 768;
    if (v4 != -1) {
        ((T *)(v4 * 3057 + *(s32 *)v5 + 4))->fn_00403320(v6);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(2, v4, 0);
    v3 = *(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768);
    *(s8 *)&(*(s16 *)(whole_frame + 34)) = 3;
    *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 34)) + 1) = 1;
    v1 = ((T *)v3)->fn_0055fba0(100, 555, 790, 590, 2, (u32)&(*(s16 *)(whole_frame + 34)), 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009880a8);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 3, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009880a0);
    v2 = ((T *)(u32)g_00b74450)->fn_007febb0();
    if (v2 == 0) {
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, -3, v2);
    } else {
        ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, 0, 48, g_00ae317e, 44, 3, g_00ae3184, (u32)g_00de1f64);
    }
}

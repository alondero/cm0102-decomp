#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_009afe78[];
extern "C" u8 g_009afe7c[];
extern "C" u8 g_009aff20[];
extern "C" u8 g_009aff2c[];
extern "C" u8 g_009aff3c[];
extern "C" u8 g_009aff4c[];
extern "C" u8 g_009b0028[];
extern "C" u8 g_009b0090[];
extern "C" u8 g_009b00c0[];
extern "C" u8 g_009b00f4[];
extern "C" u8 g_009b01c4[];
extern "C" u8 g_009b0230[];
extern "C" u8 g_009b0244[];
extern "C" u8 g_009b026c[];
extern "C" u8 g_009b0278[];
extern "C" u8 g_009b0288[];
extern "C" u8 g_009b02b4[];
extern "C" u8 g_009b02c4[];
extern "C" u8 g_009b02d8[];
extern "C" u8 g_009b02ec[];
extern "C" u8 g_009b02fc[];
extern "C" u8 g_009b0308[];
extern "C" u8 g_009b0318[];
extern "C" u8 g_009b0324[];
extern "C" u8 g_009b036c[];
extern "C" u8 g_009b03d8[];
extern "C" u8 g_009b0450[];
extern "C" u8 g_009b04b0[];
extern "C" u8 g_009b0514[];
extern "C" u8 g_009b0590[];
extern "C" u8 g_009b05fc[];
extern "C" u8 g_009b0684[];
extern "C" u8 g_009b06e4[];
extern "C" u8 g_009b075c[];
extern "C" u8 g_009b07c4[];
extern "C" u8 g_009b0844[];
extern "C" u8 g_009b08ac[];
extern "C" u8 g_009b08f8[];
extern "C" u8 g_009b0964[];
extern "C" u8 g_009b09c8[];
extern "C" u8 g_009b0a30[];
extern "C" u8 g_009b0a94[];
extern "C" u8 g_009b0ae8[];
extern "C" u8 g_009b0b58[];
extern "C" u8 g_009b0c08[];
extern "C" u8 g_009b0cb8[];
extern "C" u8 g_009b0d58[];
extern "C" u8 g_009b0de4[];
extern "C" u8 g_009b0e4c[];
extern "C" s8 g_00a83608;
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae2c90;
extern "C" u16 g_00ae2c92;
extern "C" s32 g_00ae2c94;
extern "C" s32 g_00ae3138;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31aa;
extern "C" s16 g_00aebdea;
extern "C" s16 g_00aebdec;
extern "C" s16 g_00aebe04;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00de1f54;
extern "C" u8 g_00de1f64[];
void fn_00441c10(s32, s32, s64, s32);
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_00547810(s32, s32);
s32 fn_0054d210(s32);
s32 fn_005e5cd0(s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" u32 strlen(s8 *);
struct T {
    s64 fn_0043f460(s32);
    s32 fn_0043f4e0(s32);
    s32 fn_0043f720(s32, s32, s32);
    void fn_004ae660(s32);
    void fn_004ae770(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_004afa40();
    s32 fn_004cf5a0(s32);
    s32 fn_004d4660(s32);
    void fn_0054a650(s32, s32, s32);
    void fn_0054ba20(s32, s32, s32);
    s8 fn_0054cfb0();
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s16 fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_0085e750(s32, s32, s32);
    void fn_0085fa30(s32, s32);
    s8 fn_00867d30();
    void fn_008d0bb0(s32, s32);
    s8 fn_008e4ae0(s32, s32, s32, s32, s32, double, s32);
};

#pragma optimize("p", on)
inline void *operator new(unsigned int, void *place) { return place; }

void fn_004e06e0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    u8 whole_frame[2160];
    u8 record_3c[20];






    u8 frame__1c[4];
    u8 local_100040[8];
    s32 local_100038;
    s32 local_100030;
    u8 local_100028[16];
    u8 local_100018[16];
    u8 local_100008[8];





    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s8 v24;
    s32 v25;
    s16 v26;
    s8 v27;
    s32 v28;
    s32 v29;
    u16 v30;
    s8 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s16 v37;
    s64 v38;
    s16 v39;
    s32 v40;
    s16 v41;
    s32 v42;
    s32 v43;
    double v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s8 v50;
    u32 v51;
    s32 v52;
    double v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s8 v63;
    s16 v64;
    double v65;
    double v66;
    s32 v67;
    s8 v68;
    s16 v69;
    s32 v70;
    s16 v71;
    s16 v72;
    s16 v73;
    u32 v74;
    v59 = 0;
    *(s32 *)(*(u8 (*)[20])(whole_frame + 0)) = 0;
    *(s8 *)(*(u8 (*)[7])(whole_frame + 60)) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 60)) + 1) = 14;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 60)) + 2) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 60)) + 3) = 14;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 60)) + 4) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 60)) + 5) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 60)) + 6) = 2;
    Text o_frame_0(0);
    Search o_frame_224;
    *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8) = 0;
    *(s32 *)(*(u8 (*)[32])(whole_frame + 104)) = 0;
    *(s32 *)((*(u8 (*)[32])(whole_frame + 104)) + 4) = 0xc350;
    *(s32 *)((*(u8 (*)[32])(whole_frame + 104)) + 8) = 0x186a0;
    *(s32 *)((*(u8 (*)[32])(whole_frame + 104)) + 12) = 0x3d090;
    *(s32 *)((*(u8 (*)[32])(whole_frame + 104)) + 16) = 0x7a120;
    *(s32 *)((*(u8 (*)[32])(whole_frame + 104)) + 20) = 0xf4240;
    *(s32 *)((*(u8 (*)[32])(whole_frame + 104)) + 24) = 0x1e8480;
    *(s32 *)((*(u8 (*)[32])(whole_frame + 104)) + 28) = 0x2dc6c0;
    *(s8 *)&(*(u8 (*)[400])(whole_frame + 1548)) = 0;
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(28);
    v13 = ((T *)(u32)g_00b74450)->fn_007ff010(21);
    v22 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    *(s8 *)((*(u8 (*)[20])(whole_frame + 0)) + 14) = ((T *)(u32)g_00b74450)->fn_007ff010(8);
    *(s8 *)((*(u8 (*)[20])(whole_frame + 0)) + 15) = ((T *)(u32)g_00b74450)->fn_007ff010(13);
    *(s32 *)(local_100028 + 8) = ((T *)(u32)g_00b74450)->fn_007ff010(29);
    *(double *)local_100008 = (double)((T *)(u32)g_00b74450)->fn_007ff010(24);
    v54 = ((T *)(u32)g_00b74450)->fn_007ff010(25);
    *(float *)((*(u8 (*)[20])(whole_frame + 0)) + 16) = (double)((T *)(u32)g_00b74450)->fn_007ff010(26) * 0.0010000000474974513;
    *(s32 *)local_100040 = ((T *)(u32)g_00b74450)->fn_007ff010(27);
    v3 = *(s32 *)(a2 + 4);
    if (v3 > 0 && v3 < *(s32 *)g_00ae235c) {
        *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8) = *(s32 *)g_00ae23b4 + v3 * 581;
    }
    *(s8 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) = (a5 - a4) / fn_005e5cd0(3);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a4, 780, a5, 7, (u32)(*(u8 (*)[7])(whole_frame + 60)), *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4), 0, 2, 0, -1);
    v60 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a3);
    *(s32 *)g_00ae1080 = v60;
    if (v60 != 0 && ((Bits0_6 *)(v60 + 53))->field != 5) {
        v59 = *(s32 *)g_00ae23b4 + *(s32 *)(v60 + 4) * 581;
    }
    v70 = *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8);
    v64 = 0;
    v64 = 0;
    if (v70 != 0) {
        v74 = (s8)((Bits4_4 *)(a2 + 79))->field - 1;
        switch ((s32)v74) {
        case 0:
            v73 = *(s16 *)(v70 + 128);
            if (v73 > 0x1c52) {
                *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) = v73;
                v65 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) * 1.25 + 10000.0;
                goto L32_l;
            }
            if (v73 > 0x186a) {
                *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) = v73;
                v65 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) + 7500.0;
                goto L32_l;
            }
            if (v73 > 0x128e) {
                *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) = v73;
                v65 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) * 0.75 + 2500.0;
                goto L32_l;
            }
            goto L33_l;
        case 1:
            v72 = *(s16 *)(v70 + 128);
            if (v72 > 0x1c52) {
                *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) = v72;
                v65 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) + 7500.0;
                goto L32_l;
            }
            if (v72 > 0x186a) {
                *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) = v72;
                v65 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) * 0.75 + 5000.0;
                goto L32_l;
            }
            if (v72 > 0x128e) {
                *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) = v72;
                v65 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) * 0.5;
                goto L32_l;
            }
            goto L33_l;
        case 2:
            v71 = *(s16 *)(v70 + 128);
            if (v71 > 0x1c52) {
                *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) = v71;
                v65 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) * 0.75 + 5000.0;
                goto L32_l;
            }
            if (v71 > 0x186a) {
                *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) = v71;
                v65 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) * 0.5 + 2500.0;
                goto L32_l;
            }
            if (v71 > 0x128e) {
                *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) = v71;
                v66 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4);
            } else {
                goto L33_l;
            }
            break;
        case 4:
            v69 = *(s16 *)(v70 + 128);
            if (v69 > 0x1c52) {
                *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) = v69;
                v65 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) * 0.5;
                goto L32_l;
            }
            if (v69 > 0x186a) {
                *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) = v69;
                v66 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4);
            } else {
                goto L33_l;
            }
            break;
        default:
            goto L33_l;
        }
        v65 = v66 * 0.25;
    L32_l:;
        ;
        v64 = (s32)v65;
    }
L33_l:;
    ;
    if (((T *)*(s32 *)g_00ae1050)->fn_004d4660(a2) != 0) {
        v67 = *(s32 *)(a2 + 12);
        *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) = v67;
        if ((double)*(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) < *(double *)local_100008 * 1.5) {
            if (*(float *)((*(u8 (*)[20])(whole_frame + 0)) + 16) <= 2.75 && (v59 != *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8) || (s8)(*(s8 *)local_100040 & 2) == 0)) {
                v68 = *(s8 *)((*(u8 (*)[20])(whole_frame + 0)) + 14);
                if ((v68 != 8 && v68 != 10 && v68 != 9 || v67 >= 3200) && (*(s8 *)(a3 + 24) >= 24 || v67 >= v64 + 3250)) {
                    goto L63_l;
                }
            }
            fn_0053dba0(a3, (u32)(*(u8 (*)[400])(whole_frame + 168)), 2000, 1);
            ((T *)a2)->fn_0085e750((u32)(*(u8 (*)[400])(whole_frame + 948)), 2, 2);
            {
            Money o_local_100048(*(s32 *)(a2 + 8));
            fn_00441c10((u32)(*(u8 (*)[100])(whole_frame + 848)), 2000, ((T *)(u32)(u8 *)&o_local_100048)->fn_0043f460(6), 6);
            v63 = *(s8 *)(a2 + 53);
            if ((s8)(v63 & 63) == 1) {
                if ((s8)(v63 & 128) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0e4c, (u32)(*(u8 (*)[400])(whole_frame + 168)), (u32)(*(u8 (*)[400])(whole_frame + 948)));
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0de4, (u32)(*(u8 (*)[400])(whole_frame + 168)), (u32)(*(u8 (*)[400])(whole_frame + 948)));
                }
            } else {
                ((T *)a2)->fn_0085fa30((u32)(*(u8 (*)[200])(whole_frame + 648)), 1);
                if ((s8)(*(s8 *)(a2 + 53) & 128) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0d58, 100, (u32)(*(u8 (*)[400])(whole_frame + 168)), (u32)(*(u8 (*)[400])(whole_frame + 948)), (u32)(*(u8 (*)[200])(whole_frame + 648)));
                } else {
                    if (*(s32 *)(a2 + 8) != 0) {
                        if (*(s32 *)a3 % 2 != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0cb8, 100, (u32)(*(u8 (*)[400])(whole_frame + 168)), (u32)(*(u8 (*)[400])(whole_frame + 948)), (u32)(*(u8 (*)[200])(whole_frame + 648)), (u32)(*(u8 (*)[100])(whole_frame + 848)));
                            goto L61_l;
                        }
                        if (*(s8 *)(a3 + 91) > 10 && *(s8 *)(a3 + 89) > 10) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0c08, 100, (u32)(*(u8 (*)[400])(whole_frame + 168)), (u32)(*(u8 (*)[400])(whole_frame + 948)), (u32)(*(u8 (*)[200])(whole_frame + 648)), (u32)(*(u8 (*)[100])(whole_frame + 848)));
                            goto L61_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0b58, 100, (u32)(*(u8 (*)[400])(whole_frame + 168)), (u32)(*(u8 (*)[400])(whole_frame + 948)), (u32)(*(u8 (*)[200])(whole_frame + 648)), (u32)(*(u8 (*)[100])(whole_frame + 848)));
                        goto L61_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0ae8, 100, (u32)(*(u8 (*)[400])(whole_frame + 168)), (u32)(*(u8 (*)[400])(whole_frame + 948)), (u32)(*(u8 (*)[200])(whole_frame + 648)));
                }
            L61_l:;
                ;
                ((T *)(u32)(u8 *)&o_frame_0)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 648)), 11, 0);
            }
            ((T *)(u32)(u8 *)&o_frame_0)->fn_004ae660((u32)g_00de1f64);
            ((T *)(u32)(u8 *)&o_frame_0)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 168)), 2010, a3);
            ((T *)(u32)(u8 *)&o_frame_0)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 948)), 6, 0);
            }
            goto L138_l;
        }
    }
L63_l:;
    ;
    fn_0053dba0(a3, (u32)(*(u8 (*)[400])(whole_frame + 168)), 2000, 1);
    ((T *)a2)->fn_0085e750((u32)(*(u8 (*)[400])(whole_frame + 948)), 2, 2);
    v57 = -1;
    v55 = -1;
    v57 = -1;
    if (v59 != 0) {
        if (v59 == *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8)) {
            v62 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a3);
            if (v62 != 0) {
                v61 = *(s32 *)(v62 + 69);
                if ((s8)(v61 & 2) != 0 && *(s32 *)(a2 + 12) < 0x61a8 && *(s32 *)(v62 + 12) > 2100) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0a94, (u32)(*(u8 (*)[400])(whole_frame + 168)));
                    goto L136_l;
                }
                if ((v61 & 0x6214) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0a30, (u32)(*(u8 (*)[400])(whole_frame + 168)));
                    goto L136_l;
                }
                if ((s8)(v61 & 2) != 0) {
                    if (*(s8 *)((*(u8 (*)[20])(whole_frame + 0)) + 15) == 1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0a94, (u32)(*(u8 (*)[400])(whole_frame + 168)));
                        goto L136_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b09c8, (u32)(*(u8 (*)[400])(whole_frame + 168)));
                    goto L136_l;
                }
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0964, (u32)(*(u8 (*)[400])(whole_frame + 168)));
            goto L136_l;
        }
        v58 = *(s32 *)(v59 + 207);
        if (v58 != 0) {
            v57 = *(s32 *)v58;
        }
    }
    v56 = *(s32 *)(*(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8) + 207);
    if (v56 != 0) {
        v55 = *(s32 *)v56;
    }
    v53 = *(float *)((*(u8 (*)[20])(whole_frame + 0)) + 16);
    if (v59 != 0) {
        v50 = ((T *)g_00de1f54)->fn_008e4ae0(*(s32 *)v59, *(s32 *)*(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8), v57, v55, v54, v53, (u32)(*(u8 (*)[400])(whole_frame + 1548)));
        v52 = *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8);
    } else {
        v52 = *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8);
        v50 = ((T *)g_00de1f54)->fn_008e4ae0(-1, *(s32 *)v52, v57, v55, v54, v53, (u32)(*(u8 (*)[400])(whole_frame + 1548)));
    }
    *&local_100038 = ((T *)(u32)g_00b74450)->fn_007ff010(22);
    if ((double)*&local_100038 > *(double *)local_100008 * 1.5) {
        if (*(float *)((*(u8 (*)[20])(whole_frame + 0)) + 16) >= 3.15 && *(s32 *)(a2 + 12) < 0x2ab98 && ((Bits0_6 *)(a2 + 53))->field != 1) {
            ((T *)a2)->fn_0085fa30((u32)(*(u8 (*)[200])(whole_frame + 648)), 1);
            if ((s8)(*(s8 *)(a2 + 53) & 128) != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0d58, 100, (u32)(*(u8 (*)[400])(whole_frame + 168)), (u32)(*(u8 (*)[400])(whole_frame + 948)), (u32)(*(u8 (*)[200])(whole_frame + 648)));
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0ae8, 100, (u32)(*(u8 (*)[400])(whole_frame + 168)), (u32)(*(u8 (*)[400])(whole_frame + 948)), (u32)(*(u8 (*)[200])(whole_frame + 648)));
            }
            ((T *)(u32)(u8 *)&o_frame_0)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 648)), 11, 0);
            goto L137_l;
        }
        if (v50 == 0) {
            if (*(float *)((*(u8 (*)[20])(whole_frame + 0)) + 16) < 0.75) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b08f8, *(s8 *)(v52 + 55), *(s8 *)(v52 + 55), (u32)(*(u8 (*)[400])(whole_frame + 168)), v52 + 4);
                goto L137_l;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009b08ac, (u32)(*(u8 (*)[400])(whole_frame + 168)));
            goto L136_l;
        }
    } else {
        v51 = (s8)((Bits4_4 *)(a2 + 79))->field - 1;
        switch ((s32)v51) {
        case 0:
        case 1:
            if (v50 == 0 || *(float *)((*(u8 (*)[20])(whole_frame + 0)) + 16) <= 1.25) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b08ac, (u32)(*(u8 (*)[400])(whole_frame + 168)));
                goto L136_l;
            }
            break;
        case 2:
            if (v50 != 0 && *(float *)((*(u8 (*)[20])(whole_frame + 0)) + 16) > 1.25) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b07c4, (u32)(*(u8 (*)[400])(whole_frame + 168)), (u32)(*(u8 (*)[400])(whole_frame + 1548)));
                goto L137_l;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009b075c, (u32)(*(u8 (*)[400])(whole_frame + 168)));
            goto L136_l;
        case 3:
            if (v50 != 0 && *(float *)((*(u8 (*)[20])(whole_frame + 0)) + 16) > 1.25) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b06e4, (u32)(*(u8 (*)[400])(whole_frame + 168)), (u32)(*(u8 (*)[400])(whole_frame + 1548)));
                goto L137_l;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0684, (u32)(*(u8 (*)[400])(whole_frame + 168)));
            goto L136_l;
        case 4:
            if (v50 != 0 && *(float *)((*(u8 (*)[20])(whole_frame + 0)) + 16) > 1.25) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b05fc, (u32)(*(u8 (*)[400])(whole_frame + 168)), (u32)(*(u8 (*)[400])(whole_frame + 1548)));
                goto L137_l;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0590, (u32)(*(u8 (*)[400])(whole_frame + 168)));
            goto L136_l;
        case 5:
            if (v50 != 0 && *(float *)((*(u8 (*)[20])(whole_frame + 0)) + 16) > 1.25) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0514, (u32)(*(u8 (*)[400])(whole_frame + 168)), (u32)(*(u8 (*)[400])(whole_frame + 1548)));
                goto L137_l;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009b04b0, (u32)(*(u8 (*)[400])(whole_frame + 168)));
            goto L136_l;
        default:
            if (*(s32 *)(a3 + 105) != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0450, (u32)(*(u8 (*)[400])(whole_frame + 168)));
                goto L136_l;
            }
            goto L137_l;
        }
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0844, (u32)(*(u8 (*)[400])(whole_frame + 168)), (u32)(*(u8 (*)[400])(whole_frame + 1548)));
L136_l:;
    ;
L137_l:;
    ;
    ((T *)(u32)(u8 *)&o_frame_0)->fn_004ae660((u32)g_00de1f64);
    ((T *)(u32)(u8 *)&o_frame_0)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 168)), 2010, a3);
L138_l:;
    ;
    ((T *)(u32)(u8 *)&o_frame_0)->fn_004aeaf0(v1, 120, 770, (u32)(*(u8 (*)[20])(whole_frame + 0)), 3, g_00ae3184, 0, 0);
    ((T *)(u32)(u8 *)&o_frame_0)->fn_004afa40();
    v44 = *(double *)local_100008;
    *(s32 *)(*(u8 (*)[20])(whole_frame + 0)) += 2;
    v43 = (s32)v44;
    *(s32 *)((u8 *)&o_frame_224 + 12) = v43;
    Money o_frame_34(v43);
    ((T *)(u32)(u8 *)&o_frame_224)->fn_0085e750((u32)(*(u8 (*)[200])(whole_frame + 1348)), 2, 2);
    if (a3 != 0) {
        v46 = *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8);
        if (v46 != 0) {
            v49 = *(s32 *)(a3 + 97);
            if (v49 != 0 && *(s16 *)(v46 + 128) < *(s16 *)(v49 + 11) + 750) {
                if (fn_00547810(a3, *(s32 *)(v46 + 191)) != 0) {
                    v47 = club_unless_5(a3);
                    if (v47 == v46) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009b03d8, (u32)(*(u8 (*)[200])(whole_frame + 1348)));
                        goto L158_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b036c, (u32)(*(u8 (*)[200])(whole_frame + 1348)));
                    goto L158_l;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0324, (u32)(*(u8 (*)[200])(whole_frame + 1348)));
                goto L158_l;
            }
        }
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0324, (u32)(*(u8 (*)[200])(whole_frame + 1348)));
L158_l:;
    ;
    v45 = *(s32 *)&o_frame_34;
    if (*(s32 *)(a1 + 12) > v45) {
        *(s32 *)(a1 + 12) = v45;
    }
    ((T *)(u32)(u8 *)&o_frame_0)->fn_004ae660((u32)g_00de1f64);
    ((T *)(u32)(u8 *)&o_frame_0)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 1348)), 7, v43);
    ((T *)(u32)(u8 *)&o_frame_0)->fn_004aeaf0(v1, 120, 770, (u32)(*(u8 (*)[20])(whole_frame + 0)), 3, g_00ae3184, 0, 0);
    v41 = g_00ae3184;
    v42 = *(s32 *)(*(u8 (*)[20])(whole_frame + 0)) += 1;
    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v42, 1, 0, 12, 3, v41, 0);
    *(s32 *)(*(u8 (*)[20])(whole_frame + 0)) += 1;
    v40 = *(s32 *)(g_00ae3138 + 4);
    if ((v40 & 0x200000) != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0318);
    } else if ((v40 & 0x400000) != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0308);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009b02fc);
    }
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 1, g_00ae31aa, 1, 3, g_00ae3184, (u32)g_00de1f64, 0, 0);
    if (*(s32 *)(a1 + 12) <= 100) {
        v39 = ((T *)(u32)g_00b74450)->fn_00804100(v1, 2, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 48, g_00aebe04, 44, 3, g_00ae3184, (u32)g_0098ba0c);
    } else {
        v39 = ((T *)(u32)g_00b74450)->fn_008040a0(v1, 2, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 48, g_00aebe04, 12, 3, g_00ae3184, (u32)g_0098ba0c, 5, 0);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(15, v39, 0);
    ((T *)a1)->fn_0085e750((u32)(*(u8 (*)[400])(whole_frame + 948)), 0, 2);
    *(s32 *)local_100018 = ((T *)(u32)g_00b74450)->fn_008040a0(v1, 3, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 1, g_00aebdea, 12, 3, g_00ae3184, (u32)(*(u8 (*)[400])(whole_frame + 948)), 0, 0);
    Money o_frame_38(*(s32 *)(a1 + 12));
    ((T *)(u32)(u8 *)&o_frame_38)->fn_0043f4e0(8);
    v38 = ((T *)(u32)(u8 *)&o_frame_38)->fn_0043f460(8);
    if (v38 > ((T *)(u32)(u8 *)&o_frame_34)->fn_0043f460(8)) {
        ((T *)(u32)g_00b74450)->fn_00804100(v1, 4, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 48, g_00aebe04, 44, 3, g_00ae3184, (u32)g_009afe7c);
    } else {
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 4, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 48, g_00aebe04, 12, 3, g_00ae3184, (u32)g_009afe7c, 4, 0);
    }
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 5, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 48, g_00aebe04, 12, 3, g_00ae3184, (u32)g_009afe78, 6, 0);
    *(s32 *)(*(u8 (*)[20])(whole_frame + 0)) += 1;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b02ec);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 1, g_00ae31aa, 1, 3, g_00ae3184, (u32)g_00de1f64, 0, 0);
    if (*(s32 *)(a1 + 8) == 0) {
        v37 = ((T *)(u32)g_00b74450)->fn_00804100(v1, 2, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 48, g_00aebe04, 44, 3, g_00ae3184, (u32)g_0098ba0c);
    } else {
        v37 = ((T *)(u32)g_00b74450)->fn_008040a0(v1, 2, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 48, g_00aebe04, 12, 3, g_00ae3184, (u32)g_0098ba0c, 24, 0);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(16, v37, 0);
    Money o_frame_10(*(s32 *)(a1 + 8));
    fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_10)->fn_0043f460(6), 6);
    if (strlen((s8 *)g_00de1f64) > 8) {
        fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_10)->fn_0043f460(5), 5);
    }
    v10 = ((T *)(u32)g_00b74450)->fn_008040a0(v1, 3, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 1, g_00aebdea, 12, 3, g_00ae3184, (u32)g_00de1f64, 0, 0);
    Money o_frame_50(*(s32 *)(a1 + 8));
    if (((T *)(u32)(u8 *)&o_frame_50)->fn_0043f4e0(4) > v13) {
        ((T *)(u32)g_00b74450)->fn_00804100(v1, 4, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 48, g_00aebe04, 44, 3, g_00ae3184, (u32)g_009afe7c);
    } else {
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 4, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 48, g_00aebe04, 12, 3, g_00ae3184, (u32)g_009afe7c, 23, 0);
    }
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 5, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 48, g_00aebe04, 12, 3, g_00ae3184, (u32)g_009afe78, 22, 0);
    v36 = g_00ae2c90;
    v35 = g_00ae2c94;
    v34 = a1 + 37;
    *(s32 *)(*(u8 (*)[20])(whole_frame + 0)) += 1;
    Money o_frame_18(v36);
    *(s32 *)&frame__1c = v35;
    if (date_earlier((u32)(u8 *)&o_frame_18, v34) != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009b02d8);
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 1, g_00ae31aa, 1, 3, g_00ae3184, (u32)g_00de1f64, 0, 0);
        ((T *)v34)->fn_0054a650((u32)g_00de1f64, 2000, 255);
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 3, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 1, 0, 12, 3, g_00ae3184, (u32)g_00de1f64, 0, 0);
        *(s32 *)(*(u8 (*)[20])(whole_frame + 0)) += 1;
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b02c4);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 1, g_00ae31aa, 1, 3, g_00ae3184, (u32)g_00de1f64, 0, 0);
    *(s8 *)((*(u8 (*)[20])(whole_frame + 0)) + 14) = ((T *)(u32)g_00b74450)->fn_007ff010(9);
    *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4) = ((T *)(u32)g_00b74450)->fn_007ff010(10);
    v27 = ((T *)(u32)g_00b74450)->fn_007ff010(11);
    *(s8 *)((*(u8 (*)[20])(whole_frame + 0)) + 16) = v27;
    v28 = ((T *)(u32)g_00b74450)->fn_007ff010(12);
    v33 = (u16)v28;
    v32 = *(u16 *)(a1 + 39) + 1;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 0)) + 15) = v27;
    *&local_100030 = v28;
    *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8) = v33;
    if ((v33 != v32 || v27 <= ((T *)(a1 + 37))->fn_0054cfb0()) && *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8) <= *(u16 *)(a1 + 39) + 1) {
        v31 = v27 - 1;
        if (v31 < 0) {
            v30 = v28 - 1;
            v31 = 11;
        } else {
            v30 = *&local_100030;
        }
    } else {
        v31 = *(s8 *)((*(u8 (*)[20])(whole_frame + 0)) + 15);
        v30 = v28 - 1;
    }
    v29 = *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 4);
    if (v30 == (u16)v29) {
        if (v31 > *(s8 *)((*(u8 (*)[20])(whole_frame + 0)) + 14)) {
            if (v30 < (u16)v29) {
                goto L209_l;
            }
        } else {
            goto L209_l;
        }
    } else if (v30 < (u16)v29) {
        goto L209_l;
    }
    if (((Bits0_6 *)(a1 + 53))->field != 1 && ((s16)v28 == *(s16 *)(a1 + 39) && v27 == ((T *)(a1 + 37))->fn_0054cfb0() + 1 || *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8) == *(u16 *)(a1 + 39) + 1 && v27 == 0 && ((T *)(a1 + 37))->fn_0054cfb0() == 11)) {
        v26 = ((T *)(u32)g_00b74450)->fn_008040a0(v1, 2, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 48, g_00aebe04, 12, 3, g_00ae3184, (u32)g_0098ba0c, 29, 0);
        goto L210_l;
    }
    if (((Bits0_6 *)(a1 + 53))->field != 1) {
        v26 = ((T *)(u32)g_00b74450)->fn_008040a0(v1, 2, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 48, g_00aebe04, 12, 3, g_00ae3184, (u32)g_0098ba0c, 10, 0);
        goto L210_l;
    }
L209_l:;
    ;
    v26 = ((T *)(u32)g_00b74450)->fn_00804100(v1, 2, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 48, g_00aebe04, 44, 3, g_00ae3184, (u32)g_0098ba0c);
L210_l:;
    ;
    ((T *)(u32)g_00b74450)->fn_007ff270(17, v26, 0);
    if (((Bits0_6 *)(a1 + 53))->field == 1) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009b02b4);
        v25 = *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8);
    } else {
        v25 = *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0288, fn_0054d210(*(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 16)), v25);
    }
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 3, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 1, 0, 12, 3, g_00ae3184, (u32)g_00de1f64, 0, 0);
    v24 = ((Bits0_6 *)(a1 + 53))->field;
    if (v24 == 2 && v25 - g_00a83608 >= g_00ae2c92) {
        ((T *)(u32)g_00b74450)->fn_00804100(v1, 4, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 48, g_00aebe04, 44, 3, g_00ae3184, (u32)g_009afe7c);
    } else if (v24 == 1) {
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 4, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 48, g_00aebe04, 12, 3, g_00ae3184, (u32)g_009afe7c, 29, 0);
    } else {
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 4, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 48, g_00aebe04, 12, 3, g_00ae3184, (u32)g_009afe7c, 9, 0);
    }
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 5, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 48, g_00aebe04, 12, 3, g_00ae3184, (u32)g_009afe78, 11, 0);
    *(s32 *)(*(u8 (*)[20])(whole_frame + 0)) += 1;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0278);
    ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64);
    if ((s8)(*(s8 *)(a1 + 53) & 128) != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009b026c);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0244, (u32)g_00ad9c64);
    }
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 3, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 1, g_00ae31aa, 12, 3, g_00ae3184, (u32)g_00de1f64, 30, 0);
    v23 = *(s32 *)(a3 + 57);
    *(s32 *)(*(u8 (*)[20])(whole_frame + 0)) += 1;
    if ((v23 == 0 || *(s32 *)v23 != v3) && v22 == 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0230);
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 26, 0);
        if ((s8)((T *)(u32)g_00b74450)->fn_007ff010(7) == 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
            ((T *)(u32)g_00b74450)->fn_008040a0(v1, 3, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 1, 0, 12, 3, g_00ae3184, (u32)g_00de1f64, 26, 1);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
            ((T *)(u32)g_00b74450)->fn_008040a0(v1, 3, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 1, 0, 12, 3, g_00ae3184, (u32)g_00de1f64, 26, 0);
        }
    }
    *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8) = 1;
    v19 = 8;
    v21 = (u32)(*(u8 (*)[32])(whole_frame + 136));
    do {
        v20 = *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8);
        *(s32 *)v21 = (s32)((double)*(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8) * *(double *)local_100008 * 0.125);
        v21 = v21 + 4;
        v19 = v19 - 1;
        *(s32 *)((*(u8 (*)[20])(whole_frame + 0)) + 8) = v20 + 1;
    } while (v19 != 0);
    if (*(s32 *)(*(u8 (*)[32])(whole_frame + 136)) > 100) {
        v18 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, *(s32 *)local_100018);
        v17 = 0;
        do {
            *(s32 *)((u8 *)&o_frame_224 + 12) = ((T *)(u32)(u8 *)&o_frame_10)->fn_0043f720(v17, (u32)(*(u8 (*)[32])(whole_frame + 136)), 8);
            ((T *)(u32)(u8 *)&o_frame_224)->fn_0085e750((u32)g_00de1f64, 0, 2);
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 8, *(s32 *)((u8 *)&o_frame_224 + 12), v18);
            v17 = v17 + 1;
        } while ((s16)v17 < 8);
    }
    if ((s16)v10 != -1) {
        v14 = 0;
        v11 = 8;
        v15 = (u32)(*(u8 (*)[32])(whole_frame + 104));
        do {
            v12 = v13;
            if (v13 >= 0x2dc6c0) {
                v12 = 0x2dc6c0;
            }
            v16 = v15 + 4;
            *(s32 *)v15 = v14++ * v12 / 7;
            v11 = v11 - 1;
            v15 = v16;
        } while (v11 != 0);
        if (*(s32 *)((*(u8 (*)[32])(whole_frame + 104)) + 4) - *(s32 *)(*(u8 (*)[32])(whole_frame + 104)) > 1000) {
            v9 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, v10);
            if (v9 != -1) {
                v8 = 0;
                do {
                    ((T *)(u32)(u8 *)&o_frame_10)->fn_0043f720(v8, (u32)(*(u8 (*)[32])(whole_frame + 104)), 8);
                    fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_10)->fn_0043f460(5), 5);
                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 25, *(s32 *)&o_frame_10, v9);
                    v8 = v8 + 1;
                } while ((s16)v8 < 8);
            }
        }
    }
    *(s32 *)(*(u8 (*)[20])(whole_frame + 0)) += 2;
    if (*(s32 *)(local_100028 + 8) != 0) {
        if (((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a3) != 0 && ((T *)((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a3))->fn_00867d30() == 0) {
            Date o_frame_20;
            Date &o_frame_3c = *new (record_3c) Date;
            v7 = *(s32 *)(a3 + 57);
            if (v7 != 0 && *(s32 *)v7 == v3) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b01c4);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b00f4);
            }
            ((T *)(u32)(u8 *)&o_frame_0)->fn_004ae660((u32)g_00de1f64);
            ((T *)g_00de1f54)->fn_008d0bb0((u32)(u8 *)&o_frame_20, (u32)(u8 *)&o_frame_3c);
            v5 = g_00ae2c90;
            v6 = g_00ae2c94;
            *(s32 *)&(*(u8 (*)[12])(record_3c + 8)) = v5;
            *(s32 *)((u8 *)&(*(u8 (*)[12])(record_3c + 8)) + 4) = v6;
            if (*(s16 *)((u8 *)&(*(u8 (*)[12])(record_3c + 8)) + 2) == *(s16 *)((u8 *)&o_frame_20 + 2) && (s16)v5 == *(s16 *)&o_frame_20) {
                ((T *)(u32)(u8 *)&o_frame_3c)->fn_0054ba20((u32)(*(u8 (*)[200])(whole_frame + 1948)), 200, 255);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b00c0, (u32)(*(u8 (*)[200])(whole_frame + 1948)));
            } else {
                ((T *)(u32)(u8 *)&o_frame_20)->fn_0054ba20((u32)(*(u8 (*)[200])(whole_frame + 1948)), 200, 255);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0090, (u32)(*(u8 (*)[200])(whole_frame + 1948)));
            }
            ((T *)(u32)(u8 *)&o_frame_0)->fn_004ae770((u32)g_00de1f64);
            ((T *)(u32)(u8 *)&o_frame_0)->fn_004aeaf0(v1, 120, 770, (u32)(*(u8 (*)[20])(whole_frame + 0)), 3, g_00ae3184, 0, 0);
        } else if (((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a3) != 0 && ((T *)((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a3))->fn_00867d30() != 0) {
            v4 = *(s32 *)(a3 + 57);
            if (v4 != 0 && *(s32 *)v4 == v3) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0028);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009aff4c);
            }
            ((T *)(u32)(u8 *)&o_frame_0)->fn_004ae660((u32)g_00de1f64);
            ((T *)(u32)(u8 *)&o_frame_0)->fn_004aeaf0(v1, 120, 770, (u32)(*(u8 (*)[20])(whole_frame + 0)), 3, g_00ae3184, 0, 0);
            *(s32 *)(*(u8 (*)[20])(whole_frame + 0)) += 2;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009aff3c);
            ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64);
            if (v2 == 3) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009aff2c);
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, 3, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 1, 0, 12, 3, g_00ae3184, (u32)g_00de1f64, 48, 0);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009aff20);
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, 3, *(s32 *)(*(u8 (*)[20])(whole_frame + 0)), 1, 0, 12, 3, g_00ae3184, (u32)g_00de1f64, 48, 3);
            }
            *(s32 *)(*(u8 (*)[20])(whole_frame + 0)) += 1;
        }
    }
}

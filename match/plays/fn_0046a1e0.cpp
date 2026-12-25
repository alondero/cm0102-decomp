#include "match.h"
#include "classes.h"
void before() {}
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987ff0[];
extern "C" u8 g_00988004[];
extern "C" s32 g_0098ded8;
extern "C" u8 g_0098e598[];
extern "C" u8 g_0098e880[];
extern "C" u8 g_0098ed18[];
extern "C" u8 g_00990a80[];
extern "C" u8 g_00990a88[];
extern "C" u8 g_00990a94[];
extern "C" u8 g_00990a9c[];
extern "C" u8 g_00990aa8[];
extern "C" u8 g_00990ab4[];
extern "C" u8 g_00990abc[];
extern "C" u8 g_00990ac8[];
extern "C" s32 g_00ad9dac;
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdec;
extern "C" s16 g_00aebe04;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00dd7f00;
extern "C" u8 g_00de1f64[];
void fn_0041c8e0(s32, s32);
void fn_0046adc0(s32, s32);
void fn_0046c030(s32, s32);
void fn_0046c510(s32, s32);
void fn_0046c9e0(s32, s32);
void fn_0046ceb0(s32, s32);
void fn_0046d370(s32, s32);
void fn_0046d860(s32, s32);
void fn_00481ef0(s32, s32, s32, s32, s32, s32, s32, s32);
void fn_00482a40(s32, s32, s32);
void fn_0053b640(s32, s32, s32, s32);
s32 fn_0053b900(s32);
s32 fn_005e5cd0(s32);
void fn_005e8290(s32, s32, s32);
void fn_005ed780(s32, s32, s32, s32, s32, s32);
void fn_005edcc0(s32, s32);
void fn_005ede20(s32, s32, s32, s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_00415640(s32, s32, s32, s32);
    void fn_00448fa0(s32, s32, s32);
    void fn_004490b0(s32, s32, s32);
    s32 fn_00449590(s32, s32, s32);
    void fn_004496d0(s32, s32, s32, s32);
    void fn_004567a0(s32, s32);
    s32 fn_004567f0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_00456850(s32);
    void fn_0046ad90(s32, s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_0054a650(s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_0068d040();
    s32 fn_0068d1d0();
    s32 fn_007febb0();
    s32 fn_007fec60(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_00804030(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0086df90(s32, s32);
    void fn_0086f300(s32, s32);
};

void fn_0046a1e0()
{
    u8 whole_frame[7888];
    u32 o_frame_0_plain[2];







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
    s32 v29;
    s16 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s16 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    u32 v38;
    s8 v39;
    s16 v40;
    s16 v41;
    fn_004568f0_005a53c0 o_frame_224[25];
    v2 = 0;
    g_0098ded8 = 1;
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098e598, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2436);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v39 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    fn_0041c8e0(8, 0);
    fn_0053b640(v3, 1, (u32)&(*(s32 *)(whole_frame + 40)), (u32)&(*(s32 *)(whole_frame + 36)));
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00990ac8, *(s8 *)(v3 + 82), *(s8 *)(v3 + 82), v3 + 56);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&(*(s32 *)(whole_frame + 36)), *&(*(s32 *)(whole_frame + 40)), (u32)g_00de1f64);
    fn_0075db00(4, 0);
    fn_00482a40(v3, *&(*(s32 *)(whole_frame + 36)), *&(*(s32 *)(whole_frame + 40)));
    fn_0066f4e0((u32)((u8 *)&o_frame_224 + 4), (u32)g_0098ed18);
    *(s32 *)((u8 *)&o_frame_224 + 208) = 1;
    *(s32 *)((u8 *)&o_frame_224 + 204) = 2;
    fn_0066f4e0((u32)((u8 *)&o_frame_224 + 216), (u32)g_00990abc);
    *(s32 *)((u8 *)&o_frame_224 + 416) = 2;
    *(s32 *)((u8 *)&o_frame_224 + 420) = 2;
    fn_0066f4e0((u32)((u8 *)&o_frame_224 + 428), (u32)g_00990ab4);
    *(s32 *)((u8 *)&o_frame_224 + 628) = 2;
    *(s32 *)((u8 *)&o_frame_224 + 632) = 3;
    fn_0066f4e0((u32)((u8 *)&o_frame_224 + 640), (u32)g_00990aa8);
    if (fn_0053b900(v3) == 0) {
        *(s32 *)((u8 *)&o_frame_224 + 840) = 2;
        *(s32 *)((u8 *)&o_frame_224 + 844) = 4;
    } else {
        if (v39 == 4) {
            v39 = 1;
            ((T *)(u32)g_00b74450)->fn_007ff270(1, 1, 0);
        }
        v41 = g_00ae317e;
        *(s32 *)((u8 *)&o_frame_224 + 840) = 0;
        *(s16 *)((u8 *)&o_frame_224 + 638) = v41;
        *(s32 *)((u8 *)&o_frame_224 + 844) = 0;
    }
    fn_0066f4e0((u32)((u8 *)&o_frame_224 + 852), (u32)g_00990a9c);
    *(s32 *)((u8 *)&o_frame_224 + 1052) = 2;
    *(s32 *)((u8 *)&o_frame_224 + 1056) = 5;
    fn_0066f4e0((u32)((u8 *)&o_frame_224 + 1064), (u32)g_00990a94);
    *(s32 *)((u8 *)&o_frame_224 + 1264) = 2;
    *(s32 *)((u8 *)&o_frame_224 + 1268) = 6;
    fn_0066f4e0((u32)((u8 *)&o_frame_224 + 1276), (u32)g_00990a88);
    *(s32 *)((u8 *)&o_frame_224 + 1476) = 2;
    *(s32 *)((u8 *)&o_frame_224 + 1480) = 7;
    fn_0066f4e0((u32)((u8 *)&o_frame_224 + 1488), (u32)g_00990a80);
    *(s32 *)((u8 *)&o_frame_224 + 1688) = 2;
    *(s32 *)((u8 *)&o_frame_224 + 1692) = 8;
    fn_0066f4e0((u32)((u8 *)&o_frame_224 + 1700), (u32)g_0098e880);
    if (fn_0053b900(v3) == 0) {
        *(s32 *)((u8 *)&o_frame_224 + 1900) = 2;
        *(s32 *)((u8 *)&o_frame_224 + 1904) = 9;
    } else {
        if (v39 == 9) {
            v39 = 1;
            ((T *)(u32)g_00b74450)->fn_007ff270(1, 1, 0);
        }
        v40 = g_00ae317e;
        *(s32 *)((u8 *)&o_frame_224 + 1900) = 0;
        *(s16 *)((u8 *)&o_frame_224 + 1698) = v40;
        *(s32 *)((u8 *)&o_frame_224 + 1904) = 0;
    }
    *&(*(s32 *)(whole_frame + 16)) = 80;
    *&(*(s32 *)(whole_frame + 12)) = 545;
    fn_005ed780((u32)(u8 *)&o_frame_224, 9, v39, (u32)&(*(s32 *)(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 12)), 1);
    v38 = v39 - 1;
    switch ((s32)v38) {
    case 0:
        fn_0046adc0(*&(*(s32 *)(whole_frame + 16)), *&(*(s32 *)(whole_frame + 12)));
        break;
    case 1:
        v21 = *&(*(s32 *)(whole_frame + 12));
        v20 = *&(*(s32 *)(whole_frame + 16));
        *(s8 *)&(*(s32 *)(whole_frame + 24)) = 3;
        *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 24)) + 1) = 20;
        {
        Text o_frame_0(0);
        v36 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        v37 = ((T *)(u32)g_00b74450)->fn_007ff010(32);
        v35 = g_00dd7f00;
        *(s32 *)((*(u8 (*)[8])(whole_frame + 4)) + 4) = v37;
        v23 = ((T *)v35)->fn_0086df90(v36, 0);
        v32 = fn_005e5cd0(2);
        v33 = v21 - v20 - 25;
        if (v23 != 0) {
            v34 = *(s16 *)v23;
            if (v34 > 100) {
                v31 = (v34 % (u8)(v33 / v32) != 0) + v34 / (u8)(v33 / v32);
                ((T *)(u32)g_00b74450)->fn_007ff270(35, (s16)v31, 0);
                fn_005ede20(780, v20, *(s32 *)((*(u8 (*)[8])(whole_frame + 4)) + 4), v31, 0, 13, 14, 0);
                v20 = v20 + 25;
            }
        }
        v19 = (u8)((v21 - v20) / fn_005e5cd0(2));
        v18 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v20, 780, v21, 2, (u32)&(*(s32 *)(whole_frame + 24)), v19, 0, 1, 0, -1);
        *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = 0;
        if (v23 != 0) {
            v30 = *(s16 *)v23;
            if (v30 > v19 && v30 <= 100) {
                v25 = 758;
            } else {
                v25 = 780;
            }
            v28 = (*(s16 *)((*(u8 (*)[8])(whole_frame + 4)) + 4) - 1) * v19;
            v26 = (v25 * 3 - 330) / 23;
            *(s32 *)(v23 + 10) = *(s32 *)(v23 + 6);
            if (v28 > 0) {
                *(s32 *)((*(u8 (*)[8])(whole_frame + 4)) + 4) = v28;
                do {
                    ((T *)v23)->fn_0068d1d0();
                    v29 = *(s32 *)((*(u8 (*)[8])(whole_frame + 4)) + 4) -= 1;
                } while (v29 != 0);
            }
            *(s32 *)((*(u8 (*)[8])(whole_frame + 4)) + 4) = v28;
            while (1) {
                if ((*(s32 *)(*(u8 (*)[8])(whole_frame + 4)) < v19 || *(s16 *)v23 < 100) && *(s32 *)((*(u8 (*)[8])(whole_frame + 4)) + 4) < *(s16 *)v23) {
                    v27 = ((T *)v23)->fn_0068d1d0();
                    ((T *)v27)->fn_0054a650((u32)g_00de1f64, 2000, 255);
                    ((T *)(u32)g_00b74450)->fn_00804100(v18, 0, *(s32 *)(*(u8 (*)[8])(whole_frame + 4)), 48, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64);
                    ((T *)g_00dd7f00)->fn_0086f300(v27, (u32)(u8 *)&o_frame_0);
                    ((T *)(u32)g_00b74450)->fn_00804100(v18, 1, *(s32 *)(*(u8 (*)[8])(whole_frame + 4)), 2, 0, 1, 2, g_00aebdec, 0);
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_004aeaf0(v18, v26 + 110, v25, (u32)(*(u8 (*)[8])(whole_frame + 4)), 2, g_00aebdec, 2, 0);
                    v24 = *(s32 *)((*(u8 (*)[8])(whole_frame + 4)) + 4) + 1;
                    *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) += 1;
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 4)) + 4) = v24;
                } else {
                    break;
                }
            }
            ((T *)v23)->fn_0068d040();
            fn_00944c94(v23);
        }
        if (*(s32 *)(*(u8 (*)[8])(whole_frame + 4)) < v19) {
            do {
                ((T *)(u32)g_00b74450)->fn_00804100(v18, 0, *(s32 *)(*(u8 (*)[8])(whole_frame + 4)), 2, 0, 12, 2, g_00ae3184, 0);
                ((T *)(u32)g_00b74450)->fn_00804100(v18, 1, *(s32 *)(*(u8 (*)[8])(whole_frame + 4)), 2, 0, 12, 2, g_00ae3184, 0);
                ((T *)(u32)g_00b74450)->fn_00804100(v18, 2, *(s32 *)(*(u8 (*)[8])(whole_frame + 4)), 2, 0, 12, 2, g_00ae3184, 0);
                v22 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) += 1;
            } while (v22 < v19);
        }
        ((T *)(u32)g_00b74450)->fn_004567a0(v18, ((T *)(u32)g_00b74450)->fn_007ff010(33));
        ((T *)(u32)g_00b74450)->fn_007ff270(34, (s16)v18, 0);
        }
        v2 = 0;
        break;
    case 2:
        v13 = *&(*(s32 *)(whole_frame + 12));
        v15 = *&(*(s32 *)(whole_frame + 16));
        *(s8 *)&o_frame_0_plain = 1;
        *(s8 *)((u8 *)&o_frame_0_plain + 1) = 2;
        {
        Text o_frame_1c(0);
        v12 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        *(s8 *)((*(u8 (*)[8])(whole_frame + 4)) + 4) = ((T *)(u32)g_00b74450)->fn_007ff010(2);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00988004);
        v17 = ((T *)(u32)g_00b74450)->fn_00456850(((T *)(u32)g_00b74450)->fn_00804030(110, v15, 235, v15 + 20, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
        v16 = 1;
        *&(*(s32 *)(whole_frame + 24)) = *(s8 *)((*(u8 (*)[8])(whole_frame + 4)) + 4);
        do {
            ((T *)g_00ad9dac)->fn_00448fa0(v16, (u32)g_00de1f64, 2000);
            ((T *)(u32)g_00b74450)->fn_00415640(v17, (u32)g_00de1f64, 4, v16);
            if (v16 == *&(*(s32 *)(whole_frame + 24))) {
                strcpy((s8 *)(*(u8 (*)[2000])(whole_frame + 5876)), (s8 *)g_00de1f64);
            }
            v16 = v16 + 1;
        } while (v16 <= 2);
        v15 = v15 + 25;
        ((T *)(u32)g_00b74450)->fn_00803fd0(110, v15, 780, v15 + 35, 2, 0, 12, 3, g_00aebdec, (u32)(*(u8 (*)[2000])(whole_frame + 5876)), 1);
        v14 = v15 + 40;
        *(s8 *)&(*(s32 *)(whole_frame + 24)) = (v13 - v14) / fn_005e5cd0(2);
        v4 = ((T *)(u32)g_00b74450)->fn_004567f0(110, v14, 780, v13, 2, (u32)(u8 *)&o_frame_0_plain, *&(*(s32 *)(whole_frame + 24)), 0, 1, 0, -1);
        v10 = (u8)*(s32 *)&o_frame_0_plain;
        v11 = *(s32 *)((*(u8 (*)[8])(whole_frame + 4)) + 4);
        v9 = (u8)*(s32 *)((u8 *)&o_frame_0_plain + 1) + v10;
        *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = 0;
        v8 = v10 * 648 / v9 + 110;
        v7 = 1;
        do {
            if (((T *)g_00ad9dac)->fn_00449590(v7, v12, v11) != 0) {
                ((T *)g_00ad9dac)->fn_004490b0(v7, (u32)(*(u8 (*)[2000])(whole_frame + 5876)), 2000);
                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[2000])(whole_frame + 5876)));
                ((T *)(u32)g_00b74450)->fn_008040a0(v4, 0, *(s32 *)(*(u8 (*)[8])(whole_frame + 4)), 2, 0, 1, 2, g_00ae3184, (u32)g_00de1f64, 5, v7);
                ((T *)g_00ad9dac)->fn_004496d0(v12, v11, v7, (u32)(u8 *)&o_frame_1c);
                ((T *)(u32)g_00b74450)->fn_00804100(v4, 1, *(s32 *)(*(u8 (*)[8])(whole_frame + 4)), 2, 0, 1, 1, 0, 0);
                ((T *)(u32)(u8 *)&o_frame_1c)->fn_004aeaf0(v4, v8 + 8, 750, (u32)(*(u8 (*)[8])(whole_frame + 4)), 1, g_00aebdec, 2, 0);
                *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) += 1;
            }
            v7 = v7 + 1;
        } while (v7 <= 32);
        v5 = (u8)*&(*(s32 *)(whole_frame + 24));
        if (*(s32 *)(*(u8 (*)[8])(whole_frame + 4)) < v5) {
            do {
                ((T *)(u32)g_00b74450)->fn_00804100(v4, 0, *(s32 *)(*(u8 (*)[8])(whole_frame + 4)), 2, 0, 1, 2, g_00ae3184, 0);
                ((T *)(u32)g_00b74450)->fn_00804100(v4, 1, *(s32 *)(*(u8 (*)[8])(whole_frame + 4)), 2, 0, 1, 1, g_00ae3184, 0);
                v6 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) += 1;
            } while (v6 < v5);
        }
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0046ad90(v4, ((T *)(u32)g_00b74450)->fn_007ff010(3));
        ((T *)(u32)g_00b74450)->fn_007ff270(4, (s16)v4, 0);
        }
        v2 = 0;
        break;
    case 3:
        fn_0046c030(*&(*(s32 *)(whole_frame + 16)), *&(*(s32 *)(whole_frame + 12)));
        break;
    case 4:
        fn_0046c510(*&(*(s32 *)(whole_frame + 16)), *&(*(s32 *)(whole_frame + 12)));
        break;
    case 5:
        fn_0046c9e0(*&(*(s32 *)(whole_frame + 16)), *&(*(s32 *)(whole_frame + 12)));
        break;
    case 6:
        fn_0046ceb0(*&(*(s32 *)(whole_frame + 16)), *&(*(s32 *)(whole_frame + 12)));
        break;
    case 7:
        fn_0046d370(*&(*(s32 *)(whole_frame + 16)), *&(*(s32 *)(whole_frame + 12)));
        break;
    case 8:
        fn_0046d860(*&(*(s32 *)(whole_frame + 16)), *&(*(s32 *)(whole_frame + 12)));
        break;
    default:
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, *&(*(s32 *)(whole_frame + 16)), 780, *&(*(s32 *)(whole_frame + 12)), 1, 0, 1, 0, 2, 0, -1);
        break;
    }
    fn_00481ef0(v3, *&(*(s32 *)(whole_frame + 36)), *&(*(s32 *)(whole_frame + 40)), 1, 12, v2, v2, v2);
    v1 = ((T *)(u32)g_00b74450)->fn_007febb0();
    fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(v2) == 0, v1 == 0);
}

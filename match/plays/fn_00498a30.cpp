#include "match.h"
#include "classes.h"
void before() {}
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987ff0[];
extern "C" u8 g_00988004[];
extern "C" u8 g_0098ed14[];
extern "C" u8 g_00990a80[];
extern "C" u8 g_00990a88[];
extern "C" u8 g_00990a94[];
extern "C" u8 g_00990a9c[];
extern "C" u8 g_00990ab4[];
extern "C" u8 g_0099b7d0[];
extern "C" s32 g_0099c00c;
extern "C" u8 g_0099c15c[];
extern "C" u8 g_0099c75c[];
extern "C" u8 g_0099c764[];
extern "C" s32 g_00adae0c;
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31aa;
extern "C" s16 g_00aebdec;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
extern "C" u8 g_00de1f65[];
void fn_0041c8e0(s32, s32);
void fn_004991f0(s32, s32, s32);
void fn_00499900(s32, s32, s32);
void fn_00499e10(s32, s32, s32);
void fn_0049a320(s32, s32, s32);
void fn_0049a830(s32, s32, s32);
void fn_0049ad40(s32, s32, s32);
void fn_0049d070(s32, s32, s32, s32, s32);
void fn_0053b7c0(s32, s32, s32);
s32 fn_005e5cd0(s32);
void fn_005e8290(s32, s32, s32);
void fn_005ed780(s32, s32, s32, s32, s32, s32);
void fn_005edcc0(s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_00415640(s32, s32, s32, s32);
    s32 fn_004567f0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00456890(s32, s32, s32, s32);
    void fn_0046ad90(s32, s32);
    void fn_004a5010(s32, s32, s32);
    void fn_004a5120(s32, s32, s32);
    s32 fn_004a54c0(s32);
    void fn_004a5530(s32, s32, s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007febb0();
    s32 fn_007fec60(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_00804030(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};
struct V50_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s8 call(); };

void fn_00498a30()
{
    u8 whole_frame[8088];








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
    s8 v13;
    u32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    fn_004568f0_005a53c0 o_frame_2d0[25];
    g_0099c00c = 1;
    g_00adae0c = 0;
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099c15c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1524);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 7) = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        fn_0041c8e0(8, 0);
        fn_0053b7c0(*(s32 *)(v2 + 4), (u32)&(*(s32 *)(whole_frame + 32)), (u32)(*(u8 (*)[8])(whole_frame + 36)));
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c764, *(s8 *)(*(s32 *)(v2 + 4) + 82), *(s8 *)(*(s32 *)(v2 + 4) + 82), *(s32 *)(v2 + 4) + 56);
        ((T *)(u32)g_00b74450)->fn_00803f30(*(s32 *)(*(u8 (*)[8])(whole_frame + 36)), *&(*(s32 *)(whole_frame + 32)), (u32)g_00de1f64);
        fn_0075db00(4, 0);
        if (((V50_0 *)v2)->call() > 0) {
            fn_0066f4e0((u32)((u8 *)&o_frame_2d0 + 4), (u32)g_0099b7d0);
            v18 = 2;
            *(s32 *)((u8 *)&o_frame_2d0 + 204) = 2;
            *(s32 *)((u8 *)&o_frame_2d0 + 208) = 1;
            v16 = 1;
        } else {
            v18 = 2;
            v16 = 0;
        }
        v23 = v16 * 212;
        fn_0066f4e0((u32)((u8 *)&o_frame_2d0 + 4) + v23, (u32)g_00990ab4);
        v16 = v16 + 1;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + v23) = v18;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + v23) = v18;
        v22 = v16 * 212;
        fn_0066f4e0((u32)((u8 *)&o_frame_2d0 + 4) + v22, (u32)g_00990a9c);
        v16 = v16 + 1;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + v22) = v18;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + v22) = 3;
        v21 = v16 * 212;
        fn_0066f4e0((u32)((u8 *)&o_frame_2d0 + 4) + v21, (u32)g_00990a94);
        v16 = v16 + 1;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + v21) = v18;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + v21) = 4;
        v20 = v16 * 212;
        fn_0066f4e0((u32)((u8 *)&o_frame_2d0 + 4) + v20, (u32)g_00990a88);
        v16 = v16 + 1;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + v20) = v18;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + v20) = 5;
        v19 = v16 * 212;
        fn_0066f4e0((u32)((u8 *)&o_frame_2d0 + 4) + v19, (u32)g_0099c75c);
        v16 = v16 + 1;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + v19) = v18;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + v19) = 6;
        v17 = v16 * 212;
        fn_0066f4e0((u32)((u8 *)&o_frame_2d0 + 4) + v17, (u32)g_00990a80);
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + v17) = v18;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + v17) = 7;
        v15 = *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 7);
        *(s32 *)(*(u8 (*)[12])(whole_frame + 12)) = 80;
        *&(*(s32 *)(whole_frame + 8)) = 545;
        fn_005ed780((u32)(u8 *)&o_frame_2d0, v16 + 1, v15, (u32)(*(u8 (*)[12])(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 8)), 1);
        v14 = v15 - 1;
        switch ((s32)v14) {
        case 0:
            fn_004991f0(v2, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 8)));
            break;
        case 1:
            v8 = *&(*(s32 *)(whole_frame + 8));
            v10 = *(s32 *)(*(u8 (*)[12])(whole_frame + 12));
            *(s8 *)(*(u8 (*)[8])(whole_frame + 24)) = 1;
            *(s8 *)((*(u8 (*)[8])(whole_frame + 24)) + 1) = 2;
            {
            Text o_frame_0(0);
            *(s8 *)((*(u8 (*)[8])(whole_frame + 36)) + 4) = ((T *)(u32)g_00b74450)->fn_007ff010(6);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00988004);
            v11 = 1;
            v12 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_00804030(110, v10, 235, v10 + 20, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
            g_00adae0c = 1;
            v13 = *(s8 *)((*(u8 (*)[8])(whole_frame + 36)) + 4);
            *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) = 1;
            do {
                ((T *)*(s32 *)(v2 + 8))->fn_004a5010(v11, (u32)(*(u8 (*)[200])(whole_frame + 64)), 200);
                fn_00944c9f((u32)g_00de1f64, (u32)g_0098ed14, (u32)(*(u8 (*)[200])(whole_frame + 64)));
                if (v11 == v13) {
                    ((T *)(u32)g_00b74450)->fn_00456890(v12, (u32)g_00de1f64, 3, v11);
                    strcpy((s8 *)(*(u8 (*)[2000])(whole_frame + 6076)), (s8 *)g_00de1f65);
                    v11 = *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8);
                } else {
                    ((T *)(u32)g_00b74450)->fn_00415640(v12, (u32)g_00de1f64, 3, v11);
                }
                v11 = v11 + 1;
                *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) = v11;
            } while (v11 <= 2);
            v10 = v10 + 25;
            ((T *)(u32)g_00b74450)->fn_00803fd0(110, v10, 780, v10 + 35, 2, 0, 12, 3, g_00aebdec, (u32)(*(u8 (*)[2000])(whole_frame + 6076)), 1);
            v9 = v10 + 40;
            *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) = (v8 - v9) / fn_005e5cd0(2);
            v3 = ((T *)(u32)g_00b74450)->fn_004567f0(110, v9, 780, v8, 2, (u32)(*(u8 (*)[8])(whole_frame + 24)), *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8), 0, 1, 0, -1);
            *&(*(s32 *)(whole_frame + 4)) = 0;
            v7 = (u8)*(s32 *)(*(u8 (*)[8])(whole_frame + 24)) * 648 / ((u8)*(s32 *)((*(u8 (*)[8])(whole_frame + 24)) + 1) + (u8)*(s32 *)(*(u8 (*)[8])(whole_frame + 24))) + 110;
            v6 = 1;
            do {
                if (((T *)*(s32 *)(v2 + 8))->fn_004a54c0(v6) != 0) {
                    ((T *)*(s32 *)(v2 + 8))->fn_004a5120(v6, (u32)(*(u8 (*)[2000])(whole_frame + 6076)), 2000);
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[2000])(whole_frame + 6076)));
                    ((T *)(u32)g_00b74450)->fn_008040a0(v3, 0, *&(*(s32 *)(whole_frame + 4)), 2, 0, 1, 2, g_00ae3184, (u32)g_00de1f64, 4, v6);
                    ((T *)*(s32 *)(v2 + 8))->fn_004a5530(*(s8 *)(s32 *)((*(u8 (*)[8])(whole_frame + 36)) + 4), v6, (u32)(u8 *)&o_frame_0);
                    ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, *&(*(s32 *)(whole_frame + 4)), 2, 0, 1, 1, 0, 0);
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_004aeaf0(v3, v7 + 8, 750, (u32)&(*(s32 *)(whole_frame + 4)), 1, g_00aebdec, 2, 0);
                    *&(*(s32 *)(whole_frame + 4)) += 1;
                }
                v6 = v6 + 1;
            } while (v6 <= 22);
            v4 = (u8)*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8);
            if (*&(*(s32 *)(whole_frame + 4)) < v4) {
                do {
                    ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, *&(*(s32 *)(whole_frame + 4)), 2, 0, 1, 2, g_00ae3184, 0);
                    ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, *&(*(s32 *)(whole_frame + 4)), 2, 0, 1, 1, g_00ae3184, 0);
                    v5 = *&(*(s32 *)(whole_frame + 4)) += 1;
                } while (v5 < v4);
            }
            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0046ad90(v3, ((T *)(u32)g_00b74450)->fn_007ff010(7));
            ((T *)(u32)g_00b74450)->fn_007ff270(8, (s16)v3, 0);
            }
            break;
        case 2:
            fn_00499900(v2, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 8)));
            break;
        case 3:
            fn_00499e10(v2, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 8)));
            break;
        case 4:
            fn_0049a320(v2, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 8)));
            break;
        case 5:
            fn_0049a830(v2, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 8)));
            break;
        case 6:
            fn_0049ad40(v2, *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *&(*(s32 *)(whole_frame + 8)));
            break;
        default:
            ;
        }
        fn_0049d070(v2, *(s32 *)(*(u8 (*)[8])(whole_frame + 36)), *&(*(s32 *)(whole_frame + 32)), 1, 10);
        v1 = ((T *)(u32)g_00b74450)->fn_007febb0();
        fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, v1 == 0);
    }
}

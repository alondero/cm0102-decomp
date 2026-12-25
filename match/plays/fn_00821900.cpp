#include "match.h"

struct Words2 {
    u32 at[2];
};
struct Words3 {
    u32 at[3];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987ff0[];
extern "C" u8 g_0098ebf8[];
extern "C" u8 g_00990da4[];
extern "C" s32 g_009cf218;
extern "C" s32 g_009cf224;
extern "C" s32 g_009cf244;
extern "C" s32 g_009cf260;
extern "C" s32 g_009cf280;
extern "C" s32 g_009cf2ac;
extern "C" s32 g_009cf2c0;
extern "C" s32 g_009cf2dc;
extern "C" s32 g_009cf2e4;
extern "C" u8 g_009cf2fc[];
extern "C" s32 g_009cf314;
extern "C" s32 g_009cf31c;
extern "C" s32 g_009cf338;
extern "C" s32 g_009cf340;
extern "C" s32 g_009cf348;
extern "C" u8 g_009cf35c[];
extern "C" s32 g_009cf36c;
extern "C" s32 g_009cf3e4;
extern "C" s32 g_009cf408;
extern "C" u8 g_009cf430[];
extern "C" s32 g_009cf448;
extern "C" s32 g_009cf45c;
extern "C" s32 g_009cf46c;
extern "C" u8 g_009cf480[];
extern "C" s32 g_009cf4a8;
extern "C" s32 g_009cf4dc;
extern "C" s32 g_009cf4f8;
extern "C" s32 g_009cf510;
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a80288[];
extern "C" u8 g_00a8083c[];
extern "C" u8 g_00a8084c[];
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31a8;
extern "C" s16 g_00ae31aa;
extern "C" s16 g_00aebdea;
extern "C" s16 g_00aebdec;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00dd70a8[];
extern "C" u8 g_00de1f64[];
extern "C" s8 g_00de1f66;
void fn_0041bfb0();
s32 fn_005e5cd0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_005edcc0(s32, s32);
void fn_006181d0(s32, s32, s32, s32);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s8 fn_009471cd(s32);
void fn_00839530();
struct T {
    void fn_00403320(s32);
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s16 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007fec60(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    s32 fn_00804030(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

s32 fn_00821900()
{
    u8 whole_frame[1536];




    s16 v1;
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
    s16 v15;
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
    v39 = g_009cf224;
    v38 = g_009cf244;
    *(s32 *)(*(u8 (*)[136])(whole_frame + 24)) = g_009cf218;
    v37 = g_009cf260;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 4) = v39;
    v36 = g_009cf280;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 8) = v38;
    v35 = g_009cf2ac;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 12) = v37;
    v34 = g_009cf2c0;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 16) = v36;
    v33 = g_009cf2e4;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 20) = v35;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 24) = v34;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 28) = v33;
    v32 = g_009cf314;
    v31 = g_009cf31c;
    *(Words2 *)((*(u8 (*)[136])(whole_frame + 24)) + 32) = *(Words2 *)g_009cf2fc;
    v30 = g_009cf338;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 40) = v32;
    v29 = g_009cf340;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 44) = v31;
    v28 = g_009cf348;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 48) = v30;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 52) = v29;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 56) = v28;
    v27 = g_009cf36c;
    v26 = g_009cf3e4;
    *(Words2 *)((*(u8 (*)[136])(whole_frame + 24)) + 60) = *(Words2 *)g_009cf35c;
    v25 = g_009cf408;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 68) = v27;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 72) = v26;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 76) = v25;
    v24 = g_009cf2dc;
    v23 = g_009cf448;
    *(Words2 *)((*(u8 (*)[136])(whole_frame + 24)) + 80) = *(Words2 *)g_009cf430;
    v22 = g_009cf45c;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 88) = v24;
    v21 = g_009cf46c;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 92) = v23;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 96) = v22;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 100) = v21;
    v20 = g_009cf4a8;
    v19 = g_009cf4dc;
    *(Words3 *)((*(u8 (*)[136])(whole_frame + 24)) + 104) = *(Words3 *)g_009cf480;
    v18 = g_009cf4f8;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 116) = v20;
    v17 = g_009cf510;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 120) = v19;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 124) = v18;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 128) = v17;
    *(s32 *)((*(u8 (*)[136])(whole_frame + 24)) + 132) = -1;
    *(s8 *)(*(u8 (*)[12])(whole_frame + 4)) = 6;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 4)) + 1) = 1;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 4)) + 2) = 6;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 4)) + 3) = 1;
    v16 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    *(s32 *)((*(u8 (*)[12])(whole_frame + 4)) + 4) = v16;
    v8 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
    fn_0041bfb0();
    fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
    ((T *)(u32)g_00b74450)->fn_00803f30(g_00ae31a8, g_00ae3184, (u32)g_00dd70a8);
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8084c);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ebf8);
    v15 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_00804030(655, 145, 780, 165, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00990da4);
    if (v16 != 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 0, 0, v15);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 28, 0, v15);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8083c);
    if (v16 == 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 0, 0, v15);
    } else {
        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 29, 0, v15);
    }
    *(s8 *)((*(u8 (*)[12])(whole_frame + 4)) + 8) = 349 / fn_005e5cd0(3);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 170, 780, 535, 4, (u32)(*(u8 (*)[12])(whole_frame + 4)), *(s32 *)((*(u8 (*)[12])(whole_frame + 4)) + 8), 0, 2, 0, -1);
    v4 = 0;
    v7 = 0;
    v3 = 0;
    v9 = 0;
    v3 = 0;
    if (*(s32 *)g_00ae2350 > 0) {
        v13 = g_00ae23a8;
        v12 = (u32)(*(u8 (*)[136])(whole_frame + 24));
        v14 = (u32)(*(u8 (*)[1000])(whole_frame + 536));
        do {
            v10 = v13;
            if (*(s32 *)((*(u8 (*)[12])(whole_frame + 4)) + 4) == 0) {
                v11 = *(s32 *)v12;
                if (v11 != -1) {
                    v10 = g_00ae23a8 + v11 * 290;
                } else {
                    break;
                }
            }
            if (*(s32 *)(v10 + 113) != 0) {
                if (v3 >= 250) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x107b);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    break;
                }
                v3 = v3 + 1;
                *(s32 *)v14 = v10;
                v14 = v14 + 4;
            }
            v12 = v12 + 4;
            v9 = v9 + 1;
            v13 = v13 + 290;
        } while (v9 < *(s32 *)g_00ae2350);
        if (v3 != 0) {
            fn_00945333((u32)(*(u8 (*)[1000])(whole_frame + 536)), v3, 4, (u32)fn_00839530);
        } else {
            goto L37_l;
        }
    }
    if (v3 > 0) {
        v6 = (u32)(*(u8 (*)[1000])(whole_frame + 536));
        do {
            v5 = *(s32 *)v6;
            if (fn_0066f4d0() == 7) {
                fn_006181d0(v5, (u32)(*(u8 (*)[136])(whole_frame + 24)), 100, 12);
                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[136])(whole_frame + 24)));
            } else {
                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v5 + 87);
            }
            g_00de1f66 = fn_009471cd(g_00de1f66);
            if (v5 == *(s32 *)(v8 + 26)) {
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4, v7, 2049, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 30, v5);
                *(s32 *)((*(u8 (*)[12])(whole_frame + 4)) + 4) = v7;
            } else {
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, v4, v7, 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 30, v5);
            }
            ((T *)(u32)g_00b74450)->fn_00804100(v1, v4 + 1, v7, 1, 0, 12, 2, g_00aebdec, *(s32 *)(v5 + 113) + 31);
            v4 = v4 + 2;
            if (v4 > 3) {
                v4 = 0;
                v7 = v7 + 1;
            }
            v6 = v6 + 4;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
L37_l:;
    ;
    if (((T *)(u32)g_00b74450)->fn_007ff010(2) != 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, *(s32 *)((*(u8 (*)[12])(whole_frame + 4)) + 4) - ((u8)*(s32 *)((*(u8 (*)[12])(whole_frame + 4)) + 8) >> 1), 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
    }
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    if (v1 != -1) {
        ((T *)(*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + v1 * 3057 + 4))->fn_00403320(v2);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(1, v1, 0);
    return fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, 1);
}

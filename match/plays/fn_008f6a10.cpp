#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009880a8[];
extern "C" u8 g_00989680[];
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_0099cc54[];
extern "C" u8 g_009afcc0[];
extern "C" u8 g_009afe1c[];
extern "C" u8 g_009afe7c[];
extern "C" u8 g_00a9e98c[];
extern "C" u8 g_00aa0c30[];
extern "C" u8 g_00aa0c5c[];
extern "C" u8 g_00aa0c80[];
extern "C" u8 g_00aa0ca0[];
extern "C" u8 g_00aa0cb0[];
extern "C" u8 g_00aa0cdc[];
extern "C" u8 g_00aa0cec[];
extern "C" u8 g_00aa0d50[];
extern "C" u8 g_00aa0da4[];
extern "C" u8 g_00aa0dec[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31aa;
extern "C" s16 g_00aebdea;
extern "C" s16 g_00aebdec;
extern "C" s16 g_00aebe04;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00de1f54;
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
void fn_00441c10(s32, s32, s64, s32);
void fn_0053b640(s32, s32, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_005e5cd0(s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s64 fn_0043f460(s32);
    void fn_0043f720(s32, s32, s32);
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_004cf5f0(s32, s32);
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    s16 fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s16 fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_0084b330(s32, s32, s32);
    s32 fn_0084b4d0(s32, s32);
};

void fn_008f6a10()
{
    u8 whole_frame[1168];









    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s8 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s16 v25;
    s16 v26;
    s16 v27;
    s32 v28;
    s32 v29;
    *(s8 *)(*(u8 (*)[7])(whole_frame + 32)) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 32)) + 1) = 20;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 32)) + 2) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 32)) + 3) = 10;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 32)) + 4) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 32)) + 5) = 4;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 32)) + 6) = 3;
    *(s8 *)&(*(s16 *)(whole_frame + 24)) = 3;
    *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 24)) + 1) = 1;
    *(s8 *)(*(u8 (*)[6])(whole_frame + 26)) = 2;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 26)) + 1) = 17;
    Text o_frame_1c(0);
    *(s32 *)(*(u8 (*)[11])(whole_frame + 4)) = 0;
    Money o_frame_0(0);
    v12 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v11 = *(s32 *)g_00ae23bc + v12 * 110;
    v24 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(8);
    v22 = ((T *)(u32)g_00b74450)->fn_007ff010(10);
    v28 = ((T *)(u32)g_00b74450)->fn_007ff010(11);
    ((T *)(u32)g_00b74450)->fn_007ff010(12);
    *(s32 *)((*(u8 (*)[11])(whole_frame + 4)) + 4) = ((T *)(u32)g_00b74450)->fn_007ff010(12);
    v23 = ((T *)(u32)g_00b74450)->fn_007ff010(15);
    v29 = *(s32 *)g_00ae1050;
    *(s32 *)(*(u8 (*)[40])(whole_frame + 72)) = 0;
    *(s32 *)((*(u8 (*)[40])(whole_frame + 72)) + 4) = 0x186a0;
    *(s32 *)((*(u8 (*)[40])(whole_frame + 72)) + 8) = 0x3d090;
    *(s32 *)((*(u8 (*)[40])(whole_frame + 72)) + 12) = 0x7a120;
    *(s32 *)((*(u8 (*)[40])(whole_frame + 72)) + 16) = 0xf4240;
    *(s32 *)((*(u8 (*)[40])(whole_frame + 72)) + 20) = 0x2625a0;
    *(s32 *)((*(u8 (*)[40])(whole_frame + 72)) + 24) = 0x4c4b40;
    *(s32 *)((*(u8 (*)[40])(whole_frame + 72)) + 28) = (u32)g_00989680;
    *(s32 *)((*(u8 (*)[40])(whole_frame + 72)) + 32) = 0xe4e1c0;
    *(s32 *)((*(u8 (*)[40])(whole_frame + 72)) + 36) = 0x1312d00;
    v16 = ((T *)v29)->fn_004cf5f0(v11, v28);
    if (v16 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a9e98c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1d15);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v15 = (s8)(*(s8 *)(v16 + 53) * 4) >> 2;
        fn_0041c790(v11, 0, 0);
        fn_0053b640(v28, 1, (u32)&(*(s32 *)(whole_frame + 60)), (u32)&(*(s32 *)(whole_frame + 56)));
        fn_0053dba0(v11, (u32)(*(u8 (*)[500])(whole_frame + 144)), 500, 1);
        ((T *)(u32)g_00b74450)->fn_00803f30(*&(*(s32 *)(whole_frame + 56)), *&(*(s32 *)(whole_frame + 60)), (u32)(*(u8 (*)[500])(whole_frame + 144)));
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0dec);
        ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
        *(s8 *)((*(u8 (*)[6])(whole_frame + 26)) + 2) = 405 / fn_005e5cd0(3);
        v21 = *(s32 *)((*(u8 (*)[6])(whole_frame + 26)) + 2);
        v14 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 140, 780, 545, 7, (u32)(*(u8 (*)[7])(whole_frame + 32)), v21, 0, 2, 0, -1);
        if (v15 != 6) {
            if (v15 == 3) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0da4, (u32)(*(u8 (*)[500])(whole_frame + 144)));
            } else if (v15 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0d50, (u32)(*(u8 (*)[500])(whole_frame + 144)));
            } else {
                *(s32 *)&o_frame_0 = *(s32 *)(v11 + 82);
                fn_00441c10((u32)(*(u8 (*)[32])(whole_frame + 112)), 30, ((T *)(u32)(u8 *)&o_frame_0)->fn_0043f460(6), 6);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0cec, (u32)(*(u8 (*)[500])(whole_frame + 144)), (u32)(*(u8 (*)[32])(whole_frame + 112)));
                ((T *)(u32)(u8 *)&o_frame_1c)->fn_004ae8a0((u32)(*(u8 (*)[32])(whole_frame + 112)), 1, 0);
            }
            ((T *)(u32)(u8 *)&o_frame_1c)->fn_004ae660((u32)g_00de1f64);
            ((T *)(u32)(u8 *)&o_frame_1c)->fn_004ae8a0((u32)(*(u8 (*)[500])(whole_frame + 144)), 2007, v11);
            v27 = g_00ae3184;
            *(s32 *)(*(u8 (*)[11])(whole_frame + 4)) = 0;
            ((T *)(u32)(u8 *)&o_frame_1c)->fn_004aeaf0(v14, 110, 780, (u32)(*(u8 (*)[11])(whole_frame + 4)), 3, v27, 0, 0);
            *(s32 *)(*(u8 (*)[11])(whole_frame + 4)) += 2;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0cdc);
            ((T *)(u32)g_00b74450)->fn_00804100(v14, 1, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64);
            if (v24 > 0 && v15 != 3 && v15 != 1) {
                v26 = ((T *)(u32)g_00b74450)->fn_008040a0(v14, 2, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 48, g_00aebe04, 12, 3, g_00ae3184, (u32)g_0098ba0c, 2, 0);
            } else {
                v26 = ((T *)(u32)g_00b74450)->fn_00804100(v14, 2, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 48, g_00aebe04, 12, 3, g_00ae317e, (u32)g_0098ba0c);
            }
            ((T *)(u32)g_00b74450)->fn_007ff270(2, v26, 0);
            if (v15 != 3 && v15 != 1) {
                *(s32 *)&o_frame_0 = v24;
                fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_0)->fn_0043f460(5), 5);
                v25 = ((T *)(u32)g_00b74450)->fn_008040a0(v14, 3, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, g_00aebdea, 12, 3, g_00ae3184, (u32)g_00de1f64, 0, 0);
                if (*(s32 *)((*(u8 (*)[11])(whole_frame + 4)) + 4) == 0) {
                    v2 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, v25);
                    goto L19_l;
                }
            } else {
                ((T *)(u32)g_00b74450)->fn_00804100(v14, 3, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, g_00aebdea, 12, 3, g_00ae317e, (u32)g_0099cc54);
            }
            v2 = -1;
        L19_l:;
            ;
            if (v24 < 0x1c9c380 && v15 != 3 && v15 != 1 && (*(s32 *)((*(u8 (*)[11])(whole_frame + 4)) + 4) == 0 || v24 < v23)) {
                ((T *)(u32)g_00b74450)->fn_008040a0(v14, 4, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 48, g_00aebe04, 12, 3, g_00ae3184, (u32)g_009afe7c, 3, 0);
            } else {
                ((T *)(u32)g_00b74450)->fn_00804100(v14, 4, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 48, g_00aebe04, 12, 3, g_00ae317e, (u32)g_009afe7c);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0cb0, (u32)g_00ad9c64);
            if (v22 != 0) {
                ((T *)(u32)g_00b74450)->fn_008040a0(v14, 5, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 112, g_00aebe04, 12, 2, g_00ae3184, (u32)g_00de1f64, 5, 0);
            } else {
                ((T *)(u32)g_00b74450)->fn_008040a0(v14, 5, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 48, g_00aebe04, 12, 2, g_00ae3184, (u32)g_00de1f64, 5, 1);
            }
            *(s32 *)(*(u8 (*)[11])(whole_frame + 4)) += 2;
        } else {
            v2 = -1;
            *(s32 *)(*(u8 (*)[11])(whole_frame + 4)) = 0;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009afe1c);
        ((T *)(u32)g_00b74450)->fn_008040a0(v14, 1, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 0, 0);
        *(s32 *)(*(u8 (*)[11])(whole_frame + 4)) += 2;
        v6 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 140, 780, 545, 2, (u32)(*(u8 (*)[6])(whole_frame + 26)), v21, 0, 1, 0, -1);
        v19 = 1;
        *(s32 *)((*(u8 (*)[11])(whole_frame + 4)) + 4) = 1;
        do {
            ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_0084b330(*(s32 *)((*(u8 (*)[11])(whole_frame + 4)) + 4), (u32)g_00de1f64, 2000);
            v20 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_0084b4d0(v11, *(s32 *)((*(u8 (*)[11])(whole_frame + 4)) + 4));
            if (v20 == 0) {
                ((T *)(u32)g_00b74450)->fn_00804100(v6, 1, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, v20, 1, 3, g_00ae317e, (u32)g_00de1f64);
            } else if (v5 == *(s16 *)((*(u8 (*)[11])(whole_frame + 4)) + 4)) {
                ((T *)(u32)g_00b74450)->fn_008040a0(v6, 1, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, 0, 1, 3, g_00aebdec, (u32)g_00de1f64, 7, v19);
            } else {
                ((T *)(u32)g_00b74450)->fn_008040a0(v6, 1, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 7, v19);
            }
            v17 = *(s32 *)(*(u8 (*)[11])(whole_frame + 4)) + 1;
            v18 = *(s32 *)((*(u8 (*)[11])(whole_frame + 4)) + 4) + 1;
            v19 = v19 + 1;
            *(s32 *)(*(u8 (*)[11])(whole_frame + 4)) = v17;
            *(s32 *)((*(u8 (*)[11])(whole_frame + 4)) + 4) = v18;
        } while ((s16)v18 < 8);
        *(s32 *)(*(u8 (*)[11])(whole_frame + 4)) = v17 + 1;
        if (v15 != 6) {
            v9 = ((T *)(u32)g_00b74450)->fn_007ff010(6);
            *(s32 *)((*(u8 (*)[6])(whole_frame + 26)) + 2) = ((T *)(u32)g_00b74450)->fn_007ff010(14);
            v13 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
            v10 = ((T *)(u32)g_00b74450)->fn_007ff010(5);
            *(s32 *)((*(u8 (*)[11])(whole_frame + 4)) + 4) = ((T *)(u32)g_00b74450)->fn_007ff010(13);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0ca0);
            ((T *)(u32)g_00b74450)->fn_008040a0(v14, 1, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 0, 0);
            *(s32 *)(*(u8 (*)[11])(whole_frame + 4)) += 1;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0c80);
            v7 = *(s32 *)((*(u8 (*)[6])(whole_frame + 26)) + 2);
            if (v9 != 0 && v7 != 0) {
                ((T *)(u32)g_00b74450)->fn_00804100(v6, 1, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, 0, 1, 3, g_00ae317e, (u32)g_00de1f64);
            } else if (v13 != 0) {
                ((T *)(u32)g_00b74450)->fn_008040a0(v6, 1, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, 0, 1, 3, g_00aebdec, (u32)g_00de1f64, 9, 0);
            } else {
                ((T *)(u32)g_00b74450)->fn_008040a0(v6, 1, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 9, 0);
            }
            *(s32 *)(*(u8 (*)[11])(whole_frame + 4)) += 1;
            if (*(s8 *)(v11 + 61) != 15) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0c5c);
                if (v9 != 0 && v7 != 0) {
                    ((T *)(u32)g_00b74450)->fn_00804100(v6, 1, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, 0, 1, 3, g_00ae317e, (u32)g_00de1f64);
                } else if (v10 != 0) {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v6, 1, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, 0, 1, 3, g_00aebdec, (u32)g_00de1f64, 8, 0);
                } else {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v6, 1, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 8, 0);
                }
                *(s32 *)(*(u8 (*)[11])(whole_frame + 4)) += 1;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0c30);
            v8 = *(s32 *)((*(u8 (*)[11])(whole_frame + 4)) + 4);
            if (v9 != 0) {
                if (v8 == 0) {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v6, 1, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 10, 0);
                    goto L72_l;
                }
            } else if (v8 == 0) {
                goto L69_l;
            }
            if (v7 == 0) {
                ((T *)(u32)g_00b74450)->fn_008040a0(v6, 1, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, v7, 1, 3, g_00aebdec, (u32)g_00de1f64, 10, v7);
                goto L72_l;
            }
            if (*(s32 *)((*(u8 (*)[11])(whole_frame + 4)) + 4) != 0) {
                ((T *)(u32)g_00b74450)->fn_00804100(v6, 1, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, 0, 1, 3, g_00aebdec, (u32)g_00de1f64);
                goto L72_l;
            }
        L69_l:;
            ;
            ((T *)(u32)g_00b74450)->fn_00804100(v6, 1, *(s32 *)(*(u8 (*)[11])(whole_frame + 4)), 1, 0, 1, 3, g_00ae317e, (u32)g_00de1f64);
        }
    L72_l:;
        ;
        fn_0075db00(4, 0);
        v3 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&(*(s16 *)(whole_frame + 24)), 1, 0, 1, *&(*(s32 *)(whole_frame + 56)), -1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009880a8);
        ((T *)(u32)g_00b74450)->fn_008040a0(v3, 0, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 4, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009afcc0, (u32)g_00ad9c64);
        if (v5 == 0 && v4 != -1) {
            ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, 0, 48, g_00ae317e, 44, 3, g_00ae3184, (u32)g_00de1f64);
        } else {
            ((T *)(u32)g_00b74450)->fn_008040a0(v3, 1, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 6, 0);
        }
        if ((s16)v2 != -1) {
            v1 = 0;
            do {
                ((T *)(u32)(u8 *)&o_frame_0)->fn_0043f720(v1, (u32)(*(u8 (*)[40])(whole_frame + 72)), 10);
                fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_0)->fn_0043f460(5), 5);
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, 11, *(s32 *)&o_frame_0, v2);
                v1 = v1 + 1;
            } while ((s16)v1 < 10);
        }
    }
}

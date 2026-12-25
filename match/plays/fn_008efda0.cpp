#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_00a9e98c[];
extern "C" u8 g_00a9ee00[];
extern "C" u8 g_00a9ee38[];
extern "C" u8 g_00a9ee48[];
extern "C" u8 g_00a9ee54[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdec;
extern "C" s16 g_00aebdf0;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00de1f54;
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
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
    void fn_004ae660(s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_004afa40();
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0068d1b0();
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_008c5560(s32, s32);
    void fn_008c5690(s32, s32, s32);
    void fn_008c5cf0(s32, s32, s32);
    s32 fn_008c61e0(s32);
};

void fn_008efda0()
{
    u8 whole_frame[888];







    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s16 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s16 v22;
    s32 v23;
    s16 v24;
    s32 v25;
    s16 v26;
    s32 v27;
    s32 v28;
    s16 v29;
    s32 v30;
    s16 v31;
    s32 v32;
    s16 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s16 v37;
    v37 = g_00aebdf0;
    *(s16 *)&(*(s32 *)(whole_frame + 20)) = g_00ae3184;
    *(s16 *)&(*(s32 *)(whole_frame + 32)) = v37;
    *(s8 *)&(*(s16 *)(whole_frame + 6)) = 1;
    *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 6)) + 1) = 20;
    *(s8 *)&(*(s16 *)(whole_frame + 4)) = 3;
    *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 4)) + 1) = 1;
    *(s8 *)(*(u8 (*)[3])(whole_frame + 8)) = 2;
    *(s8 *)((*(u8 (*)[3])(whole_frame + 8)) + 1) = 1;
    *(s8 *)((*(u8 (*)[3])(whole_frame + 8)) + 2) = 1;
    List o_frame_14;
    *&(*(s32 *)(whole_frame + 0)) = 0;
    v10 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    if (v10 == 0) {
        v10 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    }
    v9 = *(s32 *)v10;
    v8 = *(s32 *)g_00ae23bc + *(s32 *)(v9 + 12) * 110;
    fn_0041c790(v8, 0, 0);
    v36 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
    if (v36 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a9e98c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3821);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v35 = *(s32 *)(v36 + 57);
        fn_0053b640(v35, 1, (u32)&(*(s32 *)(whole_frame + 32)), (u32)&(*(s32 *)(whole_frame + 20)));
        ((T *)(u32)g_00b74450)->fn_00803f30(*&(*(s32 *)(whole_frame + 20)), *&(*(s32 *)(whole_frame + 32)), v35 + 4);
        fn_0053dba0(v8, (u32)(*(u8 (*)[300])(whole_frame + 64)), 300, 1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9ee00, (u32)(*(u8 (*)[300])(whole_frame + 64)));
        ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
        v34 = 405 / fn_005e5cd0(3);
        v13 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 140, 780, 545, 2, (u32)&(*(s16 *)(whole_frame + 6)), (s8)v34, 0, 2, 0, -1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9ee54, (u32)(*(u8 (*)[300])(whole_frame + 64)));
        Text o_frame_0((u32)g_00de1f64);
        ((T *)(u32)(u8 *)&o_frame_0)->fn_004aeaf0(v13, 125, 775, (u32)&(*(s32 *)(whole_frame + 0)), 3, g_00ae3184, 0, 0);
        *&(*(s32 *)(whole_frame + 0)) += 2;
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9ee48);
        ((T *)(u32)(u8 *)&o_frame_0)->fn_004afa40();
        ((T *)(u32)(u8 *)&o_frame_0)->fn_004ae660((u32)g_00de1f64);
        ((T *)(u32)(u8 *)&o_frame_0)->fn_004aeaf0(v13, 125, 775, (u32)&(*(s32 *)(whole_frame + 0)), 3, g_00ae3184, 0, 0);
        *&(*(s32 *)(whole_frame + 0)) += 2;
        ((T *)g_00de1f54)->fn_008c5690(0, (u32)g_00de1f64, 2000);
        v32 = *&(*(s32 *)(whole_frame + 0));
        if (v7 == 0) {
            v33 = g_00aebdec;
            *&(*(s32 *)(whole_frame + 0)) = v32 + 1;
            ((T *)(u32)g_00b74450)->fn_00804100(v13, 1, v32, 1, 0, 1, 3, v33, (u32)g_00de1f64);
        } else {
            *&(*(s32 *)(whole_frame + 0)) = v32 + 1;
            ((T *)(u32)g_00b74450)->fn_008040a0(v13, 1, v32, 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 1, 0);
        }
        ((T *)g_00de1f54)->fn_008c5690(512, (u32)g_00de1f64, 2000);
        v30 = *&(*(s32 *)(whole_frame + 0));
        if (v7 == 512) {
            v31 = g_00aebdec;
            *&(*(s32 *)(whole_frame + 0)) = v30 + 1;
            ((T *)(u32)g_00b74450)->fn_00804100(v13, 1, v30, 1, 0, 1, 3, v31, (u32)g_00de1f64);
        } else {
            *&(*(s32 *)(whole_frame + 0)) = v30 + 1;
            ((T *)(u32)g_00b74450)->fn_008040a0(v13, 1, v30, 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 1, 512);
        }
        ((T *)g_00de1f54)->fn_008c5690(1024, (u32)g_00de1f64, 2000);
        v28 = *&(*(s32 *)(whole_frame + 0));
        if (v7 == 1024) {
            v29 = g_00aebdec;
            *&(*(s32 *)(whole_frame + 0)) = v28 + 1;
            ((T *)(u32)g_00b74450)->fn_00804100(v13, 1, v28, 1, 0, 1, 3, v29, (u32)g_00de1f64);
        } else {
            *&(*(s32 *)(whole_frame + 0)) = v28 + 1;
            ((T *)(u32)g_00b74450)->fn_008040a0(v13, 1, v28, 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 1, 1024);
        }
        if (((T *)g_00de1f54)->fn_008c5560(0x2000, v9) != 0) {
            ((T *)g_00de1f54)->fn_008c5690(0x2000, (u32)g_00de1f64, 2000);
            v27 = *&(*(s32 *)(whole_frame + 0));
            if (v7 == 0x2000) {
                v26 = g_00aebdec;
                *&(*(s32 *)(whole_frame + 0)) = v27 + 1;
                ((T *)(u32)g_00b74450)->fn_00804100(v13, 1, v27, 1, 0, 1, 3, v26, (u32)g_00de1f64);
            } else {
                *&(*(s32 *)(whole_frame + 0)) = v27 + 1;
                ((T *)(u32)g_00b74450)->fn_008040a0(v13, 1, v27, 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 1, 0x2000);
            }
        } else {
            ((T *)g_00de1f54)->fn_008c5690(0x2000, (u32)g_00de1f64, 2000);
            v24 = g_00ae317e;
            ((T *)(u32)g_00b74450)->fn_00804100(v13, 1, (*&(*(s32 *)(whole_frame + 0)))++, 1, 0, 1, 3, v24, (u32)g_00de1f64);
        }
        if (((T *)g_00de1f54)->fn_008c5560(0x1000, v9) != 0) {
            ((T *)g_00de1f54)->fn_008c5690(0x1000, (u32)g_00de1f64, 2000);
            v23 = *&(*(s32 *)(whole_frame + 0));
            if (v7 == 0x1000) {
                v22 = g_00aebdec;
                *&(*(s32 *)(whole_frame + 0)) = v23 + 1;
                ((T *)(u32)g_00b74450)->fn_00804100(v13, 1, v23, 1, 0, 1, 3, v22, (u32)g_00de1f64);
            } else {
                *&(*(s32 *)(whole_frame + 0)) = v23 + 1;
                ((T *)(u32)g_00b74450)->fn_008040a0(v13, 1, v23, 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 1, 0x1000);
            }
        } else {
            ((T *)g_00de1f54)->fn_008c5690(0x1000, (u32)g_00de1f64, 2000);
            v20 = g_00ae317e;
            ((T *)(u32)g_00b74450)->fn_00804100(v13, 1, (*&(*(s32 *)(whole_frame + 0)))++, 1, 0, 1, 3, v20, (u32)g_00de1f64);
        }
        if (((T *)g_00de1f54)->fn_008c5560(10, v9) != 0) {
            ((T *)g_00de1f54)->fn_008c5690(10, (u32)g_00de1f64, 2000);
            v19 = *&(*(s32 *)(whole_frame + 0));
            if (v7 == 10) {
                v18 = g_00aebdec;
                *&(*(s32 *)(whole_frame + 0)) = v19 + 1;
                ((T *)(u32)g_00b74450)->fn_00804100(v13, 1, v19, 1, 0, 1, 3, v18, (u32)g_00de1f64);
            } else {
                *&(*(s32 *)(whole_frame + 0)) = v19 + 1;
                ((T *)(u32)g_00b74450)->fn_008040a0(v13, 1, v19, 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 1, 10);
            }
        } else {
            ((T *)g_00de1f54)->fn_008c5690(10, (u32)g_00de1f64, 2000);
            v16 = g_00ae317e;
            ((T *)(u32)g_00b74450)->fn_00804100(v13, 1, (*&(*(s32 *)(whole_frame + 0)))++, 1, 0, 1, 3, v16, (u32)g_00de1f64);
        }
        if (((T *)g_00de1f54)->fn_008c5560(2048, v9) != 0) {
            ((T *)g_00de1f54)->fn_008c5690(2048, (u32)g_00de1f64, 2000);
            v15 = *&(*(s32 *)(whole_frame + 0));
            if (v7 == 2048) {
                v14 = g_00aebdec;
                *&(*(s32 *)(whole_frame + 0)) = v15 + 1;
                ((T *)(u32)g_00b74450)->fn_00804100(v13, 1, v15, 1, 0, 1, 3, v14, (u32)g_00de1f64);
            } else {
                *&(*(s32 *)(whole_frame + 0)) = v15 + 1;
                ((T *)(u32)g_00b74450)->fn_008040a0(v13, 1, v15, 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 1, 2048);
            }
        } else {
            ((T *)g_00de1f54)->fn_008c5690(2048, (u32)g_00de1f64, 2000);
            v11 = g_00ae317e;
            ((T *)(u32)g_00b74450)->fn_00804100(v13, 1, (*&(*(s32 *)(whole_frame + 0)))++, 1, 0, 1, 3, v11, (u32)g_00de1f64);
        }
        fn_0075db00(4, 0);
        ((T *)g_00de1f54)->fn_008c5cf0(v8, (u32)(u8 *)&o_frame_14, 0);
        *(s32 *)((u8 *)&o_frame_14 + 10) = *(s32 *)((u8 *)&o_frame_14 + 2);
        v5 = ((T *)(u32)(u8 *)&o_frame_14)->fn_0068d1b0();
        v3 = 1;
        v4 = 0;
        if (v5 != 0) {
            do {
                v6 = *(s32 *)((T *)g_00de1f54)->fn_008c61e0(*(s32 *)v5);
                if (*(s8 *)(v6 + 44) == 0) {
                    v4 = v4 + 1;
                    if (((T *)g_00de1f54)->fn_008c5560(v7, v6) == 0) {
                        v3 = 0;
                    }
                }
                v5 = ((T *)(u32)(u8 *)&o_frame_14)->fn_0068d1b0();
            } while (v5 != 0);
            if (v4 > 1) {
                v2 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 3, (u32)(*(u8 (*)[3])(whole_frame + 8)), 1, 0, 1, 0, -1);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
                ((T *)(u32)g_00b74450)->fn_008040a0(v2, 0, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 3, 0);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9ee38);
                if (v3 != 0) {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v2, 1, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 4, 0);
                } else {
                    ((T *)(u32)g_00b74450)->fn_00804100(v2, 1, 0, 48, g_00ae317e, 44, 3, g_00ae3184, (u32)g_00de1f64);
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
                ((T *)(u32)g_00b74450)->fn_008040a0(v2, 2, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 2, 0);
                goto L61_l;
            }
        }
        v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&(*(s16 *)(whole_frame + 4)), 1, 0, 1, 0, -1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 3, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 2, 0);
    L61_l:;
        ;
    }
}
